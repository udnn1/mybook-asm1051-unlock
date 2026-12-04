#!/bin/bash
set -euo pipefail

FW=${1:?podaj plik firmware}
HOST=${GHIDRA_HOST:-localhost}
GHIDRA=${GHIDRA:-/opt/ghidra}
JDK=${JDK_HOME:-/opt/jdk21}
HERE=$(cd "$(dirname "$0")" && pwd)

scp -q "$FW" "$HOST:/tmp/fw8051.bin"
scp -q "$HERE/ExportDecomp.java" "$HOST:/tmp/ExportDecomp.java"

ssh "$HOST" "JAVA_HOME=$JDK MB_OUT=/tmp/mb8051/out bash -c '
  rm -rf /tmp/mb8051 && mkdir -p /tmp/mb8051/proj /tmp/mb8051/out
  $GHIDRA/support/analyzeHeadless /tmp/mb8051/proj mb \
    -import /tmp/fw8051.bin \
    -loader BinaryLoader -processor \"8051:BE:16:default\" \
    -scriptPath /tmp -postScript ExportDecomp.java \
    -deleteProject > /tmp/mb8051/out/headless.log 2>&1
  grep -i \"ziaren\|utworzono\|eksport gotowy\|ERROR SCRIPT\" /tmp/mb8051/out/headless.log || true
'"

mkdir -p "$HERE/../firmware-re"
scp -q "$HOST:/tmp/mb8051/out/decomp.c" "$HERE/../firmware-re/decomp.c"
scp -q "$HOST:/tmp/mb8051/out/funkcje.txt" "$HERE/../firmware-re/funkcje.txt"
ssh "$HOST" "rm -rf /tmp/mb8051 /tmp/fw8051.bin /tmp/ExportDecomp.java"
echo "gotowe: firmware-re/decomp.c"
