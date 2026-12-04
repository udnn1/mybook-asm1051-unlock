import sys

R = ["R%d" % i for i in range(8)]


def op_table():
    t = {}
    t[0x00] = ("NOP", 1, "")
    t[0x02] = ("LJMP", 3, "a16")
    t[0x03] = ("RR A", 1, "")
    t[0x04] = ("INC A", 1, "")
    t[0x05] = ("INC", 2, "d")
    t[0x06] = ("INC @R0", 1, "")
    t[0x07] = ("INC @R1", 1, "")
    t[0x10] = ("JBC", 3, "b,r")
    t[0x12] = ("LCALL", 3, "a16")
    t[0x13] = ("RRC A", 1, "")
    t[0x14] = ("DEC A", 1, "")
    t[0x15] = ("DEC", 2, "d")
    t[0x16] = ("DEC @R0", 1, "")
    t[0x17] = ("DEC @R1", 1, "")
    t[0x20] = ("JB", 3, "b,r")
    t[0x22] = ("RET", 1, "")
    t[0x23] = ("RL A", 1, "")
    t[0x24] = ("ADD A,#", 2, "i")
    t[0x25] = ("ADD A,", 2, "d")
    t[0x26] = ("ADD A,@R0", 1, "")
    t[0x27] = ("ADD A,@R1", 1, "")
    t[0x30] = ("JNB", 3, "b,r")
    t[0x32] = ("RETI", 1, "")
    t[0x33] = ("RLC A", 1, "")
    t[0x34] = ("ADDC A,#", 2, "i")
    t[0x35] = ("ADDC A,", 2, "d")
    t[0x36] = ("ADDC A,@R0", 1, "")
    t[0x37] = ("ADDC A,@R1", 1, "")
    t[0x40] = ("JC", 2, "r")
    t[0x42] = ("ORL", 2, "d,A")
    t[0x43] = ("ORL", 3, "d,#")
    t[0x44] = ("ORL A,#", 2, "i")
    t[0x45] = ("ORL A,", 2, "d")
    t[0x46] = ("ORL A,@R0", 1, "")
    t[0x47] = ("ORL A,@R1", 1, "")
    t[0x50] = ("JNC", 2, "r")
    t[0x52] = ("ANL", 2, "d,A")
    t[0x53] = ("ANL", 3, "d,#")
    t[0x54] = ("ANL A,#", 2, "i")
    t[0x55] = ("ANL A,", 2, "d")
    t[0x56] = ("ANL A,@R0", 1, "")
    t[0x57] = ("ANL A,@R1", 1, "")
    t[0x60] = ("JZ", 2, "r")
    t[0x62] = ("XRL", 2, "d,A")
    t[0x63] = ("XRL", 3, "d,#")
    t[0x64] = ("XRL A,#", 2, "i")
    t[0x65] = ("XRL A,", 2, "d")
    t[0x66] = ("XRL A,@R0", 1, "")
    t[0x67] = ("XRL A,@R1", 1, "")
    t[0x70] = ("JNZ", 2, "r")
    t[0x72] = ("ORL C,", 2, "b")
    t[0x73] = ("JMP @A+DPTR", 1, "")
    t[0x74] = ("MOV A,#", 2, "i")
    t[0x75] = ("MOV", 3, "d,#")
    t[0x76] = ("MOV @R0,#", 2, "i")
    t[0x77] = ("MOV @R1,#", 2, "i")
    t[0x80] = ("SJMP", 2, "r")
    t[0x82] = ("ANL C,", 2, "b")
    t[0x83] = ("MOVC A,@A+PC", 1, "")
    t[0x84] = ("DIV AB", 1, "")
    t[0x85] = ("MOV", 3, "d,d2")
    t[0x86] = ("MOV d,@R0", 2, "d")
    t[0x87] = ("MOV d,@R1", 2, "d")
    t[0x90] = ("MOV DPTR,#", 3, "i16")
    t[0x92] = ("MOV", 2, "b,C")
    t[0x93] = ("MOVC A,@A+DPTR", 1, "")
    t[0x94] = ("SUBB A,#", 2, "i")
    t[0x95] = ("SUBB A,", 2, "d")
    t[0x96] = ("SUBB A,@R0", 1, "")
    t[0x97] = ("SUBB A,@R1", 1, "")
    t[0xA0] = ("ORL C,/", 2, "b")
    t[0xA2] = ("MOV C,", 2, "b")
    t[0xA3] = ("INC DPTR", 1, "")
    t[0xA4] = ("MUL AB", 1, "")
    t[0xA5] = ("???", 1, "")
    t[0xA6] = ("MOV @R0,", 2, "d")
    t[0xA7] = ("MOV @R1,", 2, "d")
    t[0xB0] = ("ANL C,/", 2, "b")
    t[0xB2] = ("CPL", 2, "b")
    t[0xB3] = ("CPL C", 1, "")
    t[0xB4] = ("CJNE A,#", 3, "i,r")
    t[0xB5] = ("CJNE A,", 3, "d,r")
    t[0xB6] = ("CJNE @R0,#", 3, "i,r")
    t[0xB7] = ("CJNE @R1,#", 3, "i,r")
    t[0xC0] = ("PUSH", 2, "d")
    t[0xC2] = ("CLR", 2, "b")
    t[0xC3] = ("CLR C", 1, "")
    t[0xC4] = ("SWAP A", 1, "")
    t[0xC5] = ("XCH A,", 2, "d")
    t[0xC6] = ("XCH A,@R0", 1, "")
    t[0xC7] = ("XCH A,@R1", 1, "")
    t[0xD0] = ("POP", 2, "d")
    t[0xD2] = ("SETB", 2, "b")
    t[0xD3] = ("SETB C", 1, "")
    t[0xD4] = ("DA A", 1, "")
    t[0xD5] = ("DJNZ", 3, "d,r")
    t[0xD6] = ("XCHD A,@R0", 1, "")
    t[0xD7] = ("XCHD A,@R1", 1, "")
    t[0xE0] = ("MOVX A,@DPTR", 1, "")
    t[0xE2] = ("MOVX A,@R0", 1, "")
    t[0xE3] = ("MOVX A,@R1", 1, "")
    t[0xE4] = ("CLR A", 1, "")
    t[0xE5] = ("MOV A,", 2, "d")
    t[0xE6] = ("MOV A,@R0", 1, "")
    t[0xE7] = ("MOV A,@R1", 1, "")
    t[0xF0] = ("MOVX @DPTR,A", 1, "")
    t[0xF2] = ("MOVX @R0,A", 1, "")
    t[0xF3] = ("MOVX @R1,A", 1, "")
    t[0xF4] = ("CPL A", 1, "")
    t[0xF5] = ("MOV", 2, "d,A")
    t[0xF6] = ("MOV @R0,A", 1, "")
    t[0xF7] = ("MOV @R1,A", 1, "")
    for a in range(8):
        base = a << 5
        t[base | 0x01] = ("AJMP", 2, "a11")
        t[base | 0x11] = ("ACALL", 2, "a11")
    for i in range(8):
        t[0x08 + i] = ("INC " + R[i], 1, "")
        t[0x18 + i] = ("DEC " + R[i], 1, "")
        t[0x28 + i] = ("ADD A," + R[i], 1, "")
        t[0x38 + i] = ("ADDC A," + R[i], 1, "")
        t[0x48 + i] = ("ORL A," + R[i], 1, "")
        t[0x58 + i] = ("ANL A," + R[i], 1, "")
        t[0x68 + i] = ("XRL A," + R[i], 1, "")
        t[0x78 + i] = ("MOV " + R[i] + ",#", 2, "i")
        t[0x88 + i] = ("MOV d," + R[i], 2, "d")
        t[0x98 + i] = ("SUBB A," + R[i], 1, "")
        t[0xA8 + i] = ("MOV " + R[i] + ",", 2, "d")
        t[0xB8 + i] = ("CJNE " + R[i] + ",#", 3, "i,r")
        t[0xC8 + i] = ("XCH A," + R[i], 1, "")
        t[0xD8 + i] = ("DJNZ " + R[i] + ",", 2, "r")
        t[0xE8 + i] = ("MOV A," + R[i], 1, "")
        t[0xF8 + i] = ("MOV " + R[i] + ",A", 1, "")
    return t


T = op_table()


def rel(pc, n, off):
    if off >= 0x80:
        off -= 0x100
    return (pc + n + off) & 0xFFFF


def dis(b, pc):
    op = b[pc]
    nm, n, f = T.get(op, ("DB", 1, ""))
    a = b[pc + 1:pc + n]
    s = nm
    if f == "a16":
        s += " %04X" % (a[0] << 8 | a[1])
    elif f == "a11":
        s += " %04X" % (((pc + 2) & 0xF800) | ((op >> 5) << 8) | a[0])
    elif f == "i16":
        s += "%04X" % (a[0] << 8 | a[1])
    elif f == "i":
        s += "%02X" % a[0]
    elif f == "d":
        s += " %02X" % a[0] if not nm.endswith(",") else "%02X" % a[0]
    elif f == "r":
        s += " %04X" % rel(pc, n, a[0])
    elif f == "b,r" or f == "d,r":
        s += " %02X,%04X" % (a[0], rel(pc, n, a[1]))
    elif f == "i,r":
        s += "%02X,%04X" % (a[0], rel(pc, n, a[1]))
    elif f == "d,#":
        s += " %02X,#%02X" % (a[0], a[1])
    elif f == "d,d2":
        s += " %02X,%02X" % (a[1], a[0])
    elif f == "d,A":
        s += " %02X,A" % a[0]
    elif f == "b":
        s += "%02X" % a[0]
    elif f == "b,C":
        s += " %02X,C" % a[0]
    return n, s


def main():
    b = open(sys.argv[1], "rb").read()
    od = int(sys.argv[2], 16)
    do = int(sys.argv[3], 16)
    pc = od
    while pc < do:
        n, s = dis(b, pc)
        print("%04X: %-12s %s" % (pc, b[pc:pc + n].hex(" "), s))
        pc += n


main()
