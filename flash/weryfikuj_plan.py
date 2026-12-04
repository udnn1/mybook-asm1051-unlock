import struct, sys, os
sys.path.insert(0, 'skrypty'); import czytaj_pcap as C

OBRAZ = 'firmware-patch/cfu-1065-accept.bin'
dane = open(OBRAZ, 'rb').read()
assert len(dane) == 61440, len(dane)

plan = []
for off in range(0, 61440, 512):
    cdb = bytes([0x3B, 0x0E, 0x00, (off>>16)&0xFF, (off>>8)&0xFF, off&0xFF, 0x00, 0x02, 0x00, 0x00])
    plan.append((cdb, dane[off:off+512]))

rek = bytearray(61440)
for cdb, chunk in plan:
    off = int.from_bytes(cdb[3:6], 'big'); dl = int.from_bytes(cdb[6:9], 'big')
    assert dl == 512 and len(chunk) == 512
    rek[off:off+dl] = chunk
import hashlib
print('chunków:', len(plan), '(oczekiwane 120)')
print('rekonstrukcja planu == obraz łatki:', bytes(rek) == dane, hashlib.sha256(rek).hexdigest()[:16])

cap = {}
for ts, d in C.pakiety('dane/usb/nagranie.pcap'):
    if len(d) < 27: continue
    p = C.parsuj(d); pl = p['payload']
    if len(pl) >= 31 and pl[:4] == b'USBC':
        cl = pl[14]; cdb = pl[15:15+cl]
        if cdb and cdb[0] == 0x3B and cdb[1] == 0x0E:
            off = int.from_bytes(cdb[3:6], 'big'); cap[off] = cdb.hex()
plan_offsets = sorted(int.from_bytes(c[3:6],'big') for c,_ in plan)
cap_offsets = sorted(cap)
print('offsety planu == offsety z nagrania:', plan_offsets == cap_offsets)
print('CDB zgodne co do formatu (off=0, off=512, off=51200):')
for o in (0,512,51200):
    mine = '3b0e00%06x00020000' % o
    print(' off',o,'moje',mine,'nagranie',cap.get(o))
