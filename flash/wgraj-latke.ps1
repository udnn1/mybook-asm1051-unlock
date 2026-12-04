param([string]$Sg, [string]$Obraz = "latka.bin")

$ErrorActionPreference = "Continue"
$here = Split-Path -Parent $MyInvocation.MyCommand.Definition
Set-Location $here

function Znajdz-SgRaw {
    foreach ($p in @("$here\sg_raw.exe", "C:\sg3\sg_raw.exe")) {
        if (Test-Path $p) { return $p }
    }
    $c = Get-Command sg_raw.exe -ErrorAction SilentlyContinue
    if ($c) { return $c.Source }
    throw "Nie znalazlem sg_raw.exe. Uruchom: .\wgraj-latke.ps1 -Sg 'C:\sciezka\sg_raw.exe'"
}

if (-not $Sg) { $Sg = Znajdz-SgRaw }
if (-not (Test-Path $Sg)) { throw "sg_raw.exe nie istnieje: $Sg" }
Write-Host "sg_raw: $Sg"

function Inq($dev) {
    $tmp = [IO.Path]::GetTempFileName()
    & $Sg -r 96 -o $tmp $dev @('12','00','00','00','60','00') 2>$null | Out-Null
    $rc = $LASTEXITCODE
    if ($rc -ne 0 -or -not (Test-Path $tmp)) { Remove-Item $tmp -EA SilentlyContinue; return $null }
    $b = [IO.File]::ReadAllBytes($tmp); Remove-Item $tmp -EA SilentlyContinue
    if ($b.Length -lt 32) { return $null }
    return [Text.Encoding]::ASCII.GetString($b[8..31])
}

$dev = $null
for ($n = 0; $n -le 12; $n++) {
    $d = "PhysicalDrive$n"
    $id = Inq $d
    if ($id -and $id -match "WD\s+My Book 1230") { $dev = $d; Write-Host "Mostek WD My Book 1230: $d  [$id]"; break }
}
if (-not $dev) { throw "Nie znalazlem mostka 'WD My Book 1230'. Przerwano, nic nie zapisano." }

$img = [IO.File]::ReadAllBytes("$here\$Obraz")
if ($img.Length -ne 61440) { throw "$Obraz ma zly rozmiar: $($img.Length) (ma byc 61440)" }

Write-Host ""
Write-Host "Cel: $dev (WD My Book 1230).  Obraz: $Obraz 61440 B.  Zapis: 2 przebiegi x 120 blokow 512 B."
$ok = Read-Host "Wpisz TAK aby wgrac $Obraz"
if ($ok -ne "TAK") { Write-Host "Przerwano. Nic nie zapisano."; return }

$chunk = [IO.Path]::GetTempFileName()
try {
    for ($pass = 1; $pass -le 2; $pass++) {
        Write-Host "== Przebieg $pass/2 =="
        $out = & $Sg -v -r 48 -o $chunk $dev @('C0','45','00','00','00','00','00','00','30','00') 2>&1 | ForEach-Object { "$_" }
        if ($LASTEXITCODE -ne 0) { Write-Host ("  C0/45 kod={0}: {1}" -f $LASTEXITCODE, ($out -join ' | ')) }
        $out = & $Sg -v -r 4 -o $chunk $dev @('3C','03','00','00','00','00','00','00','04','00') 2>&1 | ForEach-Object { "$_" }
        if ($LASTEXITCODE -ne 0) { Write-Host ("  3C kod={0}: {1}" -f $LASTEXITCODE, ($out -join ' | ')) }
        for ($i = 0; $i -lt 120; $i++) {
            $off = $i * 512
            [IO.File]::WriteAllBytes($chunk, [byte[]]($img[$off..($off + 511)]))
            $h2 = '{0:X2}' -f (($off -shr 16) -band 0xFF)
            $h1 = '{0:X2}' -f (($off -shr 8) -band 0xFF)
            $h0 = '{0:X2}' -f ($off -band 0xFF)
            $t0 = Get-Date
            $out = & $Sg -v -s 512 -i $chunk $dev @('3B','0E','00',$h2,$h1,$h0,'00','02','00','00') 2>&1 | ForEach-Object { "$_" }
            $rc = $LASTEXITCODE
            if ($i -eq 119) { Write-Host ("  blok 119: kod={0}, czas {1:N0} ms" -f $rc, ((Get-Date) - $t0).TotalMilliseconds) }
            if ($rc -ne 0) {
                Write-Host ("  sg_raw kod={0}" -f $rc)
                $out | ForEach-Object { Write-Host "    $_" }
                throw "BLAD zapisu na bloku $i (offset $off), przebieg $pass. Zatrzymano. NIE odlaczaj zasilania, zglos to."
            }
            if ($i % 30 -eq 0) { Write-Host ("  {0}: {1}/120" -f $pass, $i) }
        }
        Write-Host "  przebieg $pass : 120/120 OK"
    }
}
finally { Remove-Item $chunk -EA SilentlyContinue }

Write-Host ""
Write-Host "GOTOWE. $Obraz wgrany (2 przebiegi, 240 blokow po 512 B)."
Write-Host "Teraz: zamknij okno, odlacz zasilacz obudowy na ~10 s, podlacz. Potem wloz dysk 6 TB i sprawdz montowanie."
