import zlib

b = open('firmware/cfu.bin', 'rb').read()
code = b[0x202:0xEFE8]
pole = (b[0xEFE8] << 8) | b[0xEFE9]
print('pole 0xEFE8-9 (BE) = %#06x' % pole)
print('bajt 0xEFE9 = %#04x   sum(code)&0xff = %#04x   %s' % (b[0xEFE9], sum(code) & 0xff, b[0xEFE9] == (sum(code) & 0xff)))
print('bajt 0xEFE8 = %#04x   sum(b[4:10])&0xff = %#04x' % (b[0xEFE8], sum(b[4:10]) & 0xff))
print('sum16(code)&0xffff = %#06x  (wysoki bajt %#04x != 0x87)' % (sum(code) & 0xffff, (sum(code) >> 8) & 0xff))
print('crc32(code) = %#010x   w pliku 0xEFEA = %#010x' % (zlib.crc32(code), int.from_bytes(b[0xEFEA:0xEFEE], 'little')))
