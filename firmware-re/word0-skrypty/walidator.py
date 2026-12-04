import sys, zlib

def analiza(path):
    d = open(path,'rb').read()
    n = len(d)
    r = {'plik':path,'rozmiar':n}
    if n != 0xF000:
        r['uwaga'] = 'rozmiar != 0xF000'
        return r
    hdr_byte = d[0xEFE8]
    sum8 = sum(d[0x202:0xEFE8]) & 0xFF
    sum8_stored = d[0xEFE9]
    crc32_kodu = zlib.crc32(d[0x202:0xEFE8]) & 0xFFFFFFFF
    crc32_stored = int.from_bytes(d[0xEFEA:0xEFEE],'little')
    magic = d[0xEFEE:0xEFFA]
    word0 = d[0xEFFA:0xEFFC]
    finalcrc_stored = int.from_bytes(d[0xEFFC:0x10000],'big')
    finalcrc_calc = zlib.crc32(d[0:0xEFFC]) & 0xFFFFFFFF
    r['hdr_0xEFE8'] = hex(hdr_byte)
    r['sum8_calc'] = hex(sum8); r['sum8_stored'] = hex(sum8_stored); r['sum8_ok'] = (sum8==sum8_stored)
    r['crc32kodu_calc'] = hex(crc32_kodu); r['crc32kodu_stored'] = hex(crc32_stored); r['crc32kodu_ok'] = (crc32_kodu==crc32_stored)
    r['magic_raw'] = magic.hex()
    try: r['magic_ascii'] = magic.decode('latin1')
    except: r['magic_ascii'] = '?'
    r['word0_bajty'] = word0.hex(); r['word0_BE'] = hex(int.from_bytes(word0,'big')); r['word0_LE'] = hex(int.from_bytes(word0,'little'))
    r['finalCRC_calc'] = hex(finalcrc_calc); r['finalCRC_stored'] = hex(finalcrc_stored); r['finalCRC_ok'] = (finalcrc_calc==finalcrc_stored)
    r['GEN2_CFU'] = (sum8==sum8_stored and crc32_kodu==crc32_stored and finalcrc_calc==finalcrc_stored and magic[:4]==b'ASMT')
    return r

for p in sys.argv[1:]:
    r = analiza(p)
    print('='*60)
    for k,v in r.items(): print(f'{k:16} {v}')
