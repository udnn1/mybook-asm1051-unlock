/* === FUN_CODE_0000 @ CODE:0000 === */

void FUN_CODE_0000(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* === FUN_CODE_0002 @ CODE:0002 === */

void FUN_CODE_0002(void)

{
  char cVar1;
  
  func_0x0130();
  do {
    cVar1 = SP;
    SP = cVar1 + '\x01';
  } while( true );
}



/* === FUN_CODE_0004 @ CODE:0004 === */

void FUN_CODE_0004(void)

{
  char cVar1;
  
  do {
    cVar1 = SP;
    SP = cVar1 + '\x01';
  } while( true );
}



/* === FUN_CODE_0007 @ CODE:0007 === */

void FUN_CODE_0007(void)

{
  char cVar1;
  
  do {
    cVar1 = SP;
    SP = cVar1 + '\x01';
  } while( true );
}



/* === thunk_FUN_CODE_0004 @ CODE:0008 === */

void thunk_FUN_CODE_0004(void)

{
  char cVar1;
  
  do {
    cVar1 = SP;
    SP = cVar1 + '\x01';
  } while( true );
}



/* === thunk_FUN_CODE_0320 @ CODE:0010 === */

/* WARNING: Instruction at (CODE,0x0006) overlaps instruction at (CODE,0x0005)
    */

byte thunk_FUN_CODE_0320(byte param_1,short param_2,byte param_3,char *param_4,byte *param_5,
                        byte param_6,char param_7,byte param_8,byte param_9,byte param_10)

{
  char cVar1;
  byte bVar2;
  byte in_PSW;
  
  while( true ) {
    if (_0_0 == '\0') {
      return (param_8 + (param_7 - ((char)in_PSW >> 7))) -
             ((CARRY1(param_9,(char)((ushort)param_6 * (ushort)param_3 >> 8) -
                              ((CARRY1((byte)((ushort)param_6 * (ushort)param_3),param_8) << 7) >> 7
                              )) << 7) >> 7);
    }
    nop();
    if (_0_0 == '\0') {
      nop();
      return param_1;
    }
    nop();
    if (_0_0 == '\0') break;
    nop();
    if (_0_0 != '\0') {
      nop();
      if (_0_0 == '\0') goto LAB_CODE_0363;
      nop();
      if (_0_0 == '\0') goto LAB_CODE_0367;
      nop();
      if (_0_0 != '\0') {
        nop();
        *param_4 = *param_4 + -1;
        nop();
        nop();
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
LAB_CODE_036b:
      nop();
      if (_0_0 == '\x01') {
LAB_CODE_038f:
        nop();
        if (_0_0 != '\x01') {
LAB_CODE_0393:
          nop();
          goto LAB_CODE_0394;
        }
        goto LAB_CODE_03b3;
      }
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_0393;
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_0397;
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_039b;
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_039f;
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_03a3;
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_0387;
LAB_CODE_03a7:
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_03ab;
      nop();
      goto LAB_CODE_03c7;
    }
    nop();
LAB_CODE_0363:
    nop();
    if (_0_0 == '\x01') {
LAB_CODE_0387:
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_038b;
LAB_CODE_03ab:
      nop();
      if (_0_0 == '\x01') goto thunk_FUN_CODE_0004;
    }
    else {
LAB_CODE_0367:
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_036b;
LAB_CODE_038b:
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_038f;
    }
    nop();
    if (_0_0 == '\x01') {
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      cVar1 = *param_4;
      nop();
      bVar2 = *param_5;
      nop();
      nop();
      nop();
      nop();
      *param_5 = 0;
                    /* WARNING: Could not recover jumptable at 0x03ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      bVar2 = (*(code *)(param_2 +
                        (ushort)((byte)(param_4 + cVar1 + (param_1 - ((char)in_PSW >> 7)) + '\x01')
                                 & bVar2 ^ (byte)param_5 ^ param_9 ^ param_10)))();
      return bVar2;
    }
LAB_CODE_03b3:
    nop();
    if (param_1 != 0) {
      param_5 = param_5 + '\x01';
      goto LAB_CODE_03b7;
    }
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    bINTMEM4d = bINTMEM4d & 0x65;
    in_PSW = in_PSW & 0x5d;
    param_1 = ~param_10 ^ 0x69;
  }
  nop();
LAB_CODE_0394:
  if (_0_0 == '\x01') {
LAB_CODE_03b7:
    param_2 = 0x1203;
LAB_CODE_03bb:
    nop();
    BANK0_R0 = BANK0_R0 & 0x46;
  }
  else {
LAB_CODE_0397:
    nop();
    if (_0_0 == '\x01') goto LAB_CODE_03bb;
LAB_CODE_039b:
    nop();
    if (_0_0 != '\x01') {
LAB_CODE_039f:
      nop();
      if (_0_0 != '\x01') {
LAB_CODE_03a3:
        nop();
        if (_0_0 != '\x01') goto LAB_CODE_03a7;
        goto LAB_CODE_03c7;
      }
      nop();
    }
  }
  nop();
  FUN_CODE_0100(param_2);
  if (_0_0 == '\0') {
    nop();
    nop();
    *param_5 = *param_5 + 1;
    BANK0_R4 = BANK0_R4 + '\x01';
    func_0x0130();
  }
  else {
LAB_CODE_03c7:
    nop();
    nop();
    nop();
    nop();
  }
thunk_FUN_CODE_0004:
  do {
    cVar1 = SP;
    SP = cVar1 + '\x01';
  } while( true );
}



/* === FUN_CODE_0012 @ CODE:0012 === */

/* WARNING: Possible PIC construction at 0x0012: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x0014) */
/* WARNING: Removing unreachable block (CODE,0x001a) */
/* WARNING: Removing unreachable block (CODE,0x001d) */
/* WARNING: Removing unreachable block (CODE,0x004b) */
/* WARNING: Removing unreachable block (CODE,0x0052) */

char FUN_CODE_0012(byte param_1,byte param_2,char param_3,byte param_4,byte param_5)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return (param_4 + (param_3 - (in_PSW >> 7))) -
         ((CARRY1(param_5,(char)((ushort)param_2 * (ushort)param_1 >> 8) -
                          ((CARRY1((byte)((ushort)param_2 * (ushort)param_1),param_4) << 7) >> 7))
          << 7) >> 7);
}



/* === FUN_CODE_004c @ CODE:004c === */

char FUN_CODE_004c(byte param_1,byte param_2,char param_3,byte param_4,byte param_5)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return (param_4 + (param_3 - (in_PSW >> 7))) -
         ((CARRY1(param_5,(char)((ushort)param_2 * (ushort)param_1 >> 8) -
                          ((CARRY1((byte)((ushort)param_2 * (ushort)param_1),param_4) << 7) >> 7))
          << 7) >> 7);
}



/* === FUN_CODE_0090 @ CODE:0090 === */

char FUN_CODE_0090(byte param_1,byte param_2,char param_3,byte param_4,byte param_5)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return (param_4 + (param_3 - (in_PSW >> 7))) -
         ((CARRY1(param_5,(char)((ushort)param_2 * (ushort)param_1 >> 8) -
                          ((CARRY1((byte)((ushort)param_2 * (ushort)param_1),param_4) << 7) >> 7))
          << 7) >> 7);
}



/* === FUN_CODE_0100 @ CODE:0100 === */

char FUN_CODE_0100(byte param_1,byte param_2,char param_3,byte param_4,byte param_5)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return (param_4 + (param_3 - (in_PSW >> 7))) -
         ((CARRY1(param_5,(char)((ushort)param_2 * (ushort)param_1 >> 8) -
                          ((CARRY1((byte)((ushort)param_2 * (ushort)param_1),param_4) << 7) >> 7))
          << 7) >> 7);
}



/* === FUN_CODE_0101 @ CODE:0101 === */

char FUN_CODE_0101(byte param_1,byte param_2,char param_3,byte param_4,byte param_5)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return (param_4 + (param_3 - (in_PSW >> 7))) -
         ((CARRY1(param_5,(char)((ushort)param_2 * (ushort)param_1 >> 8) -
                          ((CARRY1((byte)((ushort)param_2 * (ushort)param_1),param_4) << 7) >> 7))
          << 7) >> 7);
}



/* === FUN_CODE_0110 @ CODE:0110 === */

char FUN_CODE_0110(byte param_1,byte param_2,char param_3,byte param_4,byte param_5)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return (param_4 + (param_3 - (in_PSW >> 7))) -
         ((CARRY1(param_5,(char)((ushort)param_2 * (ushort)param_1 >> 8) -
                          ((CARRY1((byte)((ushort)param_2 * (ushort)param_1),param_4) << 7) >> 7))
          << 7) >> 7);
}



/* === FUN_CODE_016b @ CODE:016b === */

char FUN_CODE_016b(byte param_1,byte param_2,char param_3,byte param_4,byte param_5)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return (param_4 + (param_3 - (in_PSW >> 7))) -
         ((CARRY1(param_5,(char)((ushort)param_2 * (ushort)param_1 >> 8) -
                          ((CARRY1((byte)((ushort)param_2 * (ushort)param_1),param_4) << 7) >> 7))
          << 7) >> 7);
}



/* === FUN_CODE_0200 @ CODE:0200 === */

char FUN_CODE_0200(byte param_1,byte param_2,char param_3,byte param_4,byte param_5)

{
  char in_PSW;
  
  return (param_4 + (param_3 - (in_PSW >> 7))) -
         ((CARRY1(param_5,(char)((ushort)param_2 * (ushort)param_1 >> 8) -
                          ((CARRY1((byte)((ushort)param_2 * (ushort)param_1),param_4) << 7) >> 7))
          << 7) >> 7);
}



/* === FUN_CODE_0207 @ CODE:0207 === */

/* WARNING: Instruction at (CODE,0x0006) overlaps instruction at (CODE,0x0005)
    */

byte FUN_CODE_0207(byte param_1,short param_2,byte param_3,char *param_4,byte *param_5,byte param_6,
                  char param_7,byte param_8,byte param_9,byte param_10)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  
  while( true ) {
    nop();
    nop();
    nop();
    nop();
    nop();
    bINTMEM4d = bINTMEM4d & 0x65;
    bVar3 = ~param_1 ^ 0x69;
    if (_0_0 == '\0') {
      return (param_8 + (param_7 - (in_PSW >> 7))) -
             ((CARRY1(param_9,(char)((ushort)param_6 * (ushort)param_3 >> 8) -
                              ((CARRY1((byte)((ushort)param_6 * (ushort)param_3),param_8) << 7) >> 7
                              )) << 7) >> 7);
    }
    nop();
    if (_0_0 == '\0') {
      nop();
      return bVar3;
    }
    nop();
    if (_0_0 == '\0') break;
    nop();
    if (_0_0 != '\0') {
      nop();
      if (_0_0 == '\0') goto LAB_CODE_0363;
      nop();
      if (_0_0 == '\0') goto LAB_CODE_0367;
      nop();
      if (_0_0 != '\0') {
        nop();
        *param_4 = *param_4 + -1;
        nop();
        nop();
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
LAB_CODE_036b:
      nop();
      if (_0_0 == '\x01') {
LAB_CODE_038f:
        nop();
        if (_0_0 != '\x01') {
LAB_CODE_0393:
          nop();
          goto LAB_CODE_0394;
        }
        goto LAB_CODE_03b3;
      }
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_0393;
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_0397;
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_039b;
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_039f;
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_03a3;
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_0387;
LAB_CODE_03a7:
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_03ab;
      nop();
      goto LAB_CODE_03c7;
    }
    nop();
LAB_CODE_0363:
    nop();
    if (_0_0 == '\x01') {
LAB_CODE_0387:
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_038b;
LAB_CODE_03ab:
      nop();
      if (_0_0 == '\x01') goto thunk_FUN_CODE_0004;
    }
    else {
LAB_CODE_0367:
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_036b;
LAB_CODE_038b:
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_038f;
    }
    nop();
    if (_0_0 == '\x01') {
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      cVar1 = *param_4;
      nop();
      bVar2 = *param_5;
      nop();
      nop();
      nop();
      nop();
      *param_5 = 0;
                    /* WARNING: Could not recover jumptable at 0x03ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      bVar3 = (*(code *)(param_2 +
                        (ushort)((byte)(param_4 + cVar1 + (bVar3 - (in_PSW >> 7)) + '\x01') & bVar2
                                 ^ (byte)param_5 ^ param_9 ^ param_10)))();
      return bVar3;
    }
LAB_CODE_03b3:
    nop();
    if (bVar3 != 0) {
      param_5 = param_5 + '\x01';
      goto LAB_CODE_03b7;
    }
    nop();
    nop();
    in_PSW = '\0';
    param_1 = param_10;
  }
  nop();
LAB_CODE_0394:
  if (_0_0 == '\x01') {
LAB_CODE_03b7:
    param_2 = 0x1203;
LAB_CODE_03bb:
    nop();
    BANK0_R0 = BANK0_R0 & 0x46;
  }
  else {
LAB_CODE_0397:
    nop();
    if (_0_0 == '\x01') goto LAB_CODE_03bb;
LAB_CODE_039b:
    nop();
    if (_0_0 != '\x01') {
LAB_CODE_039f:
      nop();
      if (_0_0 != '\x01') {
LAB_CODE_03a3:
        nop();
        if (_0_0 != '\x01') goto LAB_CODE_03a7;
        goto LAB_CODE_03c7;
      }
      nop();
    }
  }
  nop();
  FUN_CODE_0100(param_2);
  if (_0_0 == '\0') {
    nop();
    nop();
    *param_5 = *param_5 + 1;
    BANK0_R4 = BANK0_R4 + '\x01';
    func_0x0130();
  }
  else {
LAB_CODE_03c7:
    nop();
    nop();
    nop();
    nop();
  }
thunk_FUN_CODE_0004:
  do {
    cVar1 = SP;
    SP = cVar1 + '\x01';
  } while( true );
}



/* === FUN_CODE_0209 @ CODE:0209 === */

/* WARNING: Instruction at (CODE,0x0006) overlaps instruction at (CODE,0x0005)
    */

byte FUN_CODE_0209(byte param_1,short param_2,byte param_3,char *param_4,byte *param_5,byte param_6,
                  char param_7,byte param_8,byte param_9,byte param_10)

{
  char cVar1;
  byte bVar2;
  char in_PSW;
  
  while( true ) {
    nop();
    nop();
    nop();
    nop();
    bINTMEM4d = bINTMEM4d & 0x65;
    param_1 = param_1 ^ 0x69;
    if (_0_0 == '\0') {
      return (param_8 + (param_7 - (in_PSW >> 7))) -
             ((CARRY1(param_9,(char)((ushort)param_6 * (ushort)param_3 >> 8) -
                              ((CARRY1((byte)((ushort)param_6 * (ushort)param_3),param_8) << 7) >> 7
                              )) << 7) >> 7);
    }
    nop();
    if (_0_0 == '\0') {
      nop();
      return param_1;
    }
    nop();
    if (_0_0 == '\0') break;
    nop();
    if (_0_0 != '\0') {
      nop();
      if (_0_0 == '\0') goto LAB_CODE_0363;
      nop();
      if (_0_0 == '\0') goto LAB_CODE_0367;
      nop();
      if (_0_0 != '\0') {
        nop();
        *param_4 = *param_4 + -1;
        nop();
        nop();
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
LAB_CODE_036b:
      nop();
      if (_0_0 == '\x01') {
LAB_CODE_038f:
        nop();
        if (_0_0 != '\x01') {
LAB_CODE_0393:
          nop();
          goto LAB_CODE_0394;
        }
        goto LAB_CODE_03b3;
      }
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_0393;
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_0397;
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_039b;
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_039f;
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_03a3;
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_0387;
LAB_CODE_03a7:
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_03ab;
      nop();
      goto LAB_CODE_03c7;
    }
    nop();
LAB_CODE_0363:
    nop();
    if (_0_0 == '\x01') {
LAB_CODE_0387:
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_038b;
LAB_CODE_03ab:
      nop();
      if (_0_0 == '\x01') goto thunk_FUN_CODE_0004;
    }
    else {
LAB_CODE_0367:
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_036b;
LAB_CODE_038b:
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_038f;
    }
    nop();
    if (_0_0 == '\x01') {
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      cVar1 = *param_4;
      nop();
      bVar2 = *param_5;
      nop();
      nop();
      nop();
      nop();
      *param_5 = 0;
                    /* WARNING: Could not recover jumptable at 0x03ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      bVar2 = (*(code *)(param_2 +
                        (ushort)((byte)(param_4 + cVar1 + (param_1 - (in_PSW >> 7)) + '\x01') &
                                 bVar2 ^ (byte)param_5 ^ param_9 ^ param_10)))();
      return bVar2;
    }
LAB_CODE_03b3:
    nop();
    if (param_1 != 0) {
      param_5 = param_5 + '\x01';
      goto LAB_CODE_03b7;
    }
    nop();
    nop();
    in_PSW = '\0';
    param_1 = ~param_10;
    nop();
  }
  nop();
LAB_CODE_0394:
  if (_0_0 == '\x01') {
LAB_CODE_03b7:
    param_2 = 0x1203;
LAB_CODE_03bb:
    nop();
    BANK0_R0 = BANK0_R0 & 0x46;
  }
  else {
LAB_CODE_0397:
    nop();
    if (_0_0 == '\x01') goto LAB_CODE_03bb;
LAB_CODE_039b:
    nop();
    if (_0_0 != '\x01') {
LAB_CODE_039f:
      nop();
      if (_0_0 != '\x01') {
LAB_CODE_03a3:
        nop();
        if (_0_0 != '\x01') goto LAB_CODE_03a7;
        goto LAB_CODE_03c7;
      }
      nop();
    }
  }
  nop();
  FUN_CODE_0100(param_2);
  if (_0_0 == '\0') {
    nop();
    nop();
    *param_5 = *param_5 + 1;
    BANK0_R4 = BANK0_R4 + '\x01';
    func_0x0130();
  }
  else {
LAB_CODE_03c7:
    nop();
    nop();
    nop();
    nop();
  }
thunk_FUN_CODE_0004:
  do {
    cVar1 = SP;
    SP = cVar1 + '\x01';
  } while( true );
}



/* === thunk_FUN_CODE_3ff5 @ CODE:0212 === */

void thunk_FUN_CODE_3ff5(byte param_1,undefined1 *param_2,undefined1 param_3)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  
  nop();
  nop();
  nop();
  if (param_1 == 4) {
    *param_2 = 4;
  }
  else {
    *param_2 = 2;
  }
  if (param_1 < 4) {
    uEXTMEM0045 = param_3;
  }
  pbVar3 = (byte *)0x3cd;
  cVar1 = bEXTMEM03cd;
  bVar2 = bEXTMEM071d;
  func_0xa940();
  *pbVar3 = bVar2;
  func_0xa94a();
  *pbVar3 = 1;
  if (bVar2 < 0x12) {
    puVar4 = (undefined1 *)0x71d;
    FUN_CODE_260d(bVar2 - 0x12);
    *puVar4 = 3;
  }
  bEXTMEM03cd = cVar1 + 1U & 7;
  return;
}



/* === thunk_FUN_CODE_0004 @ CODE:0253 === */

void thunk_FUN_CODE_0004(void)

{
  char cVar1;
  
  do {
    cVar1 = SP;
    SP = cVar1 + '\x01';
  } while( true );
}



/* === FUN_CODE_026a @ CODE:026a === */

void FUN_CODE_026a(void)

{
  char cVar1;
  
  nop();
  nop();
  nop();
  do {
    cVar1 = SP;
    SP = cVar1 + '\x01';
  } while( true );
}



/* === FUN_CODE_027f @ CODE:027f === */

void FUN_CODE_027f(char *param_1)

{
  char cVar1;
  
  nop();
  nop();
  nop();
  *param_1 = *param_1 + '\x01';
  do {
    cVar1 = SP;
    SP = cVar1 + '\x01';
  } while( true );
}



/* === FUN_CODE_0280 @ CODE:0280 === */

void FUN_CODE_0280(char *param_1)

{
  char cVar1;
  
  nop();
  nop();
  nop();
  *param_1 = *param_1 + '\x01';
  do {
    cVar1 = SP;
    SP = cVar1 + '\x01';
  } while( true );
}



/* === thunk_FUN_CODE_0007 @ CODE:0301 === */

void thunk_FUN_CODE_0007(void)

{
  char cVar1;
  
  do {
    cVar1 = SP;
    SP = cVar1 + '\x01';
  } while( true );
}



/* === FUN_CODE_0320 @ CODE:0320 === */

/* WARNING: Instruction at (CODE,0x0006) overlaps instruction at (CODE,0x0005)
    */

byte FUN_CODE_0320(byte param_1,short param_2,byte param_3,char *param_4,byte *param_5,byte param_6,
                  char param_7,byte param_8,byte param_9,byte param_10)

{
  char cVar1;
  byte bVar2;
  byte in_PSW;
  
  while( true ) {
    if (_0_0 == '\0') {
      return (param_8 + (param_7 - ((char)in_PSW >> 7))) -
             ((CARRY1(param_9,(char)((ushort)param_6 * (ushort)param_3 >> 8) -
                              ((CARRY1((byte)((ushort)param_6 * (ushort)param_3),param_8) << 7) >> 7
                              )) << 7) >> 7);
    }
    nop();
    if (_0_0 == '\0') {
      nop();
      return param_1;
    }
    nop();
    if (_0_0 == '\0') break;
    nop();
    if (_0_0 != '\0') {
      nop();
      if (_0_0 == '\0') goto LAB_CODE_0363;
      nop();
      if (_0_0 == '\0') goto LAB_CODE_0367;
      nop();
      if (_0_0 != '\0') {
        nop();
        *param_4 = *param_4 + -1;
        nop();
        nop();
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
LAB_CODE_036b:
      nop();
      if (_0_0 == '\x01') {
LAB_CODE_038f:
        nop();
        if (_0_0 != '\x01') {
LAB_CODE_0393:
          nop();
          goto LAB_CODE_0394;
        }
        goto LAB_CODE_03b3;
      }
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_0393;
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_0397;
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_039b;
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_039f;
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_03a3;
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_0387;
LAB_CODE_03a7:
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_03ab;
      nop();
      goto LAB_CODE_03c7;
    }
    nop();
LAB_CODE_0363:
    nop();
    if (_0_0 == '\x01') {
LAB_CODE_0387:
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_038b;
LAB_CODE_03ab:
      nop();
      if (_0_0 == '\x01') goto thunk_FUN_CODE_0004;
    }
    else {
LAB_CODE_0367:
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_036b;
LAB_CODE_038b:
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_038f;
    }
    nop();
    if (_0_0 == '\x01') {
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      cVar1 = *param_4;
      nop();
      bVar2 = *param_5;
      nop();
      nop();
      nop();
      nop();
      *param_5 = 0;
                    /* WARNING: Could not recover jumptable at 0x03ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      bVar2 = (*(code *)(param_2 +
                        (ushort)((byte)(param_4 + cVar1 + (param_1 - ((char)in_PSW >> 7)) + '\x01')
                                 & bVar2 ^ (byte)param_5 ^ param_9 ^ param_10)))();
      return bVar2;
    }
LAB_CODE_03b3:
    nop();
    if (param_1 != 0) {
      param_5 = param_5 + '\x01';
      goto LAB_CODE_03b7;
    }
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    bINTMEM4d = bINTMEM4d & 0x65;
    in_PSW = in_PSW & 0x5d;
    param_1 = ~param_10 ^ 0x69;
  }
  nop();
LAB_CODE_0394:
  if (_0_0 == '\x01') {
LAB_CODE_03b7:
    param_2 = 0x1203;
LAB_CODE_03bb:
    nop();
    BANK0_R0 = BANK0_R0 & 0x46;
  }
  else {
LAB_CODE_0397:
    nop();
    if (_0_0 == '\x01') goto LAB_CODE_03bb;
LAB_CODE_039b:
    nop();
    if (_0_0 != '\x01') {
LAB_CODE_039f:
      nop();
      if (_0_0 != '\x01') {
LAB_CODE_03a3:
        nop();
        if (_0_0 != '\x01') goto LAB_CODE_03a7;
        goto LAB_CODE_03c7;
      }
      nop();
    }
  }
  nop();
  FUN_CODE_0100(param_2);
  if (_0_0 == '\0') {
    nop();
    nop();
    *param_5 = *param_5 + 1;
    BANK0_R4 = BANK0_R4 + '\x01';
    func_0x0130();
  }
  else {
LAB_CODE_03c7:
    nop();
    nop();
    nop();
    nop();
  }
thunk_FUN_CODE_0004:
  do {
    cVar1 = SP;
    SP = cVar1 + '\x01';
  } while( true );
}



/* === FUN_CODE_034d @ CODE:034d === */

void FUN_CODE_034d(void)

{
  char cVar1;
  
  nop();
  do {
    cVar1 = SP;
    SP = cVar1 + '\x01';
  } while( true );
}



/* === FUN_CODE_037f @ CODE:037f === */

/* WARNING: Instruction at (CODE,0x0006) overlaps instruction at (CODE,0x0005)
    */

byte FUN_CODE_037f(byte param_1,short param_2,byte param_3,char *param_4,byte *param_5,byte param_6,
                  char param_7,byte param_8,byte param_9,byte param_10)

{
  char cVar1;
  byte bVar2;
  byte in_PSW;
  
code_c0x037f:
  nop();
  if (_0_0 == '\x01') goto LAB_CODE_03a3;
  nop();
  if (_0_0 == '\x01') goto LAB_CODE_03a7;
LAB_CODE_0387:
  nop();
  if (_0_0 == '\x01') goto LAB_CODE_03ab;
LAB_CODE_038b:
  nop();
  if (_0_0 == '\x01') goto LAB_CODE_03af;
LAB_CODE_038f:
  nop();
  if (_0_0 == '\x01') goto LAB_CODE_03b3;
LAB_CODE_0393:
  nop();
LAB_CODE_0394:
  if (_0_0 == '\x01') {
LAB_CODE_03b7:
    param_2 = 0x1203;
  }
  else {
LAB_CODE_0397:
    nop();
    if (_0_0 != '\x01') {
LAB_CODE_039b:
      nop();
      if (_0_0 != '\x01') {
        do {
          nop();
          if (_0_0 == '\x01') {
            nop();
            break;
          }
LAB_CODE_03a3:
          nop();
          if (_0_0 == '\x01') goto LAB_CODE_03c7;
LAB_CODE_03a7:
          nop();
          if (_0_0 == '\x01') {
            nop();
            goto LAB_CODE_03c7;
          }
LAB_CODE_03ab:
          nop();
          if (_0_0 == '\x01') goto thunk_FUN_CODE_0004;
LAB_CODE_03af:
          nop();
          if (_0_0 == '\x01') {
            nop();
            nop();
            nop();
            nop();
            nop();
            nop();
            nop();
            cVar1 = *param_4;
            nop();
            bVar2 = *param_5;
            nop();
            nop();
            nop();
            nop();
            *param_5 = 0;
                    /* WARNING: Could not recover jumptable at 0x03ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            bVar2 = (*(code *)(param_2 +
                              (ushort)((byte)(param_4 +
                                             cVar1 + (param_1 - ((char)in_PSW >> 7)) + '\x01') &
                                       bVar2 ^ (byte)param_5 ^ param_9 ^ param_10)))();
            return bVar2;
          }
LAB_CODE_03b3:
          nop();
          if (param_1 != 0) {
            param_5 = param_5 + '\x01';
            goto LAB_CODE_03b7;
          }
          nop();
          nop();
          nop();
          nop();
          nop();
          nop();
          nop();
          bINTMEM4d = bINTMEM4d & 0x65;
          in_PSW = in_PSW & 0x5d;
          param_1 = ~param_10 ^ 0x69;
          if (_0_0 == '\0') {
            return (param_8 + param_7) -
                   ((CARRY1(param_9,(char)((ushort)param_6 * (ushort)param_3 >> 8) -
                                    ((CARRY1((byte)((ushort)param_6 * (ushort)param_3),param_8) << 7
                                     ) >> 7)) << 7) >> 7);
          }
          nop();
          if (_0_0 == '\0') {
            nop();
            return param_1;
          }
          nop();
          if (_0_0 == '\0') {
            nop();
            goto LAB_CODE_0394;
          }
          nop();
          if (_0_0 == '\0') {
            nop();
LAB_CODE_0363:
            nop();
            if (_0_0 == '\x01') goto LAB_CODE_0387;
LAB_CODE_0367:
            nop();
            if (_0_0 == '\x01') goto LAB_CODE_038b;
          }
          else {
            nop();
            if (_0_0 == '\0') goto LAB_CODE_0363;
            nop();
            if (_0_0 == '\0') goto LAB_CODE_0367;
            nop();
            if (_0_0 != '\0') {
              nop();
              *param_4 = *param_4 + -1;
              nop();
              nop();
              do {
                    /* WARNING: Do nothing block with infinite loop */
              } while( true );
            }
          }
          nop();
          if (_0_0 == '\x01') goto LAB_CODE_038f;
          nop();
          if (_0_0 == '\x01') goto LAB_CODE_0393;
          nop();
          if (_0_0 == '\x01') goto LAB_CODE_0397;
          nop();
          if (_0_0 == '\x01') goto LAB_CODE_039b;
          nop();
          if (_0_0 != '\x01') goto code_c0x037f;
        } while( true );
      }
      goto LAB_CODE_03bf;
    }
  }
  nop();
  BANK0_R0 = BANK0_R0 & 0x46;
LAB_CODE_03bf:
  nop();
  FUN_CODE_0100(param_2);
  if (_0_0 == '\0') {
    nop();
    nop();
    *param_5 = *param_5 + 1;
    BANK0_R4 = BANK0_R4 + '\x01';
    func_0x0130();
  }
  else {
LAB_CODE_03c7:
    nop();
    nop();
    nop();
    nop();
  }
thunk_FUN_CODE_0004:
  do {
    cVar1 = SP;
    SP = cVar1 + '\x01';
  } while( true );
}



/* === thunk_FUN_CODE_0000 @ CODE:0408 === */

void thunk_FUN_CODE_0000(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* === FUN_CODE_0431 @ CODE:0431 === */

/* WARNING: Instruction at (CODE,0x0006) overlaps instruction at (CODE,0x0005)
    */

byte FUN_CODE_0431(byte param_1,short param_2,byte param_3,char *param_4,byte *param_5,byte param_6,
                  char param_7,byte param_8,byte param_9,byte param_10)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  
  nop();
  do {
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    bINTMEM4d = bINTMEM4d & 0x65;
    bVar4 = ~(param_1 + param_10) ^ 0x69;
    cVar3 = (CARRY1(param_1,param_10) << 7) >> 7;
    if (_0_0 == '\0') {
      return (param_8 + (param_7 - cVar3)) -
             ((CARRY1(param_9,(char)((ushort)param_6 * (ushort)param_3 >> 8) -
                              ((CARRY1((byte)((ushort)param_6 * (ushort)param_3),param_8) << 7) >> 7
                              )) << 7) >> 7);
    }
    nop();
    if (_0_0 == '\0') {
      nop();
      return bVar4;
    }
    nop();
    if (_0_0 == '\0') {
      nop();
LAB_CODE_0394:
      if (_0_0 == '\x01') goto LAB_CODE_03b7;
LAB_CODE_0397:
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_03bb;
LAB_CODE_039b:
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_03bf;
LAB_CODE_039f:
      nop();
      if (_0_0 == '\x01') {
        nop();
        goto LAB_CODE_03bf;
      }
LAB_CODE_03a3:
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_03c7;
LAB_CODE_03a7:
      nop();
      if (_0_0 == '\x01') {
        nop();
        goto LAB_CODE_03c7;
      }
LAB_CODE_03ab:
      nop();
      if (_0_0 == '\x01') goto thunk_FUN_CODE_0004;
LAB_CODE_03af:
      nop();
      if (_0_0 == '\x01') {
        nop();
        nop();
        nop();
        nop();
        nop();
        nop();
        nop();
        cVar1 = *param_4;
        nop();
        bVar2 = *param_5;
        nop();
        nop();
        nop();
        nop();
        *param_5 = 0;
                    /* WARNING: Could not recover jumptable at 0x03ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        bVar4 = (*(code *)(param_2 +
                          (ushort)((byte)(param_4 + cVar1 + (bVar4 - cVar3) + '\x01') & bVar2 ^
                                   (byte)param_5 ^ param_9 ^ param_10)))();
        return bVar4;
      }
    }
    else {
      nop();
      if (_0_0 == '\0') {
        nop();
LAB_CODE_0363:
        nop();
        if (_0_0 == '\x01') {
LAB_CODE_0387:
          nop();
          if (_0_0 != '\x01') goto LAB_CODE_038b;
          goto LAB_CODE_03ab;
        }
LAB_CODE_0367:
        nop();
        if (_0_0 != '\x01') goto LAB_CODE_036b;
LAB_CODE_038b:
        nop();
        if (_0_0 != '\x01') goto LAB_CODE_038f;
        goto LAB_CODE_03af;
      }
      nop();
      if (_0_0 == '\0') goto LAB_CODE_0363;
      nop();
      if (_0_0 == '\0') goto LAB_CODE_0367;
      nop();
      if (_0_0 != '\0') {
        nop();
        *param_4 = *param_4 + -1;
        nop();
        nop();
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
LAB_CODE_036b:
      nop();
      if (_0_0 != '\x01') {
        nop();
        if (_0_0 == '\x01') goto LAB_CODE_0393;
        nop();
        if (_0_0 == '\x01') goto LAB_CODE_0397;
        nop();
        if (_0_0 == '\x01') goto LAB_CODE_039b;
        nop();
        if (_0_0 == '\x01') goto LAB_CODE_039f;
        nop();
        if (_0_0 == '\x01') goto LAB_CODE_03a3;
        nop();
        if (_0_0 != '\x01') goto LAB_CODE_0387;
        goto LAB_CODE_03a7;
      }
LAB_CODE_038f:
      nop();
      if (_0_0 != '\x01') {
LAB_CODE_0393:
        nop();
        goto LAB_CODE_0394;
      }
    }
    nop();
    param_1 = 0;
    if (bVar4 != 0) {
      param_5 = param_5 + '\x01';
LAB_CODE_03b7:
      param_2 = 0x1203;
LAB_CODE_03bb:
      nop();
      BANK0_R0 = BANK0_R0 & 0x46;
LAB_CODE_03bf:
      nop();
      FUN_CODE_0100(param_2);
      if (_0_0 == '\0') {
        nop();
        nop();
        *param_5 = *param_5 + 1;
        BANK0_R4 = BANK0_R4 + '\x01';
        func_0x0130();
      }
      else {
LAB_CODE_03c7:
        nop();
        nop();
        nop();
        nop();
      }
thunk_FUN_CODE_0004:
      do {
        cVar3 = SP;
        SP = cVar3 + '\x01';
      } while( true );
    }
  } while( true );
}



/* === thunk_FUN_CODE_0000 @ CODE:0560 === */

void thunk_FUN_CODE_0000(void)

{
  nop();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* === FUN_CODE_0690 @ CODE:0690 === */

void FUN_CODE_0690(byte param_1,byte *param_2)

{
  nop();
  nop();
  param_1 = param_1 & *param_2;
  if (_4_0 == '\x01') {
code_c0x06b8:
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
code_c0x06c7:
    nop();
    nop();
    nop();
code_c0x06ca:
    nop();
    nop();
    nop();
code_c0x06cd:
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
  }
  else {
    if (_4_0 == '\x01') goto code_c0x06f1;
    param_1 = param_1 ^ (byte)param_2;
    DAT_INTMEM_61 = 0x6c;
    if (_8_3 != '\x01') {
      if (_4_0 == '\x01') goto code_c0x06c7;
      if (_4_0 == '\x01') goto code_c0x06ca;
      if (_4_0 != '\0') {
        nop();
        nop();
        nop();
        nop();
        nop();
        nop();
        nop();
        nop();
        goto code_c0x06b8;
      }
      goto code_c0x06cd;
    }
  }
  nop();
  nop();
  BANK0_R0 = BANK0_R0 ^ param_1 & 3;
  FUN_CODE_0101();
code_c0x06f1:
  nop();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* === FUN_CODE_06d9 @ CODE:06d9 === */

void FUN_CODE_06d9(byte param_1)

{
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  BANK0_R0 = BANK0_R0 ^ param_1 & 3;
  FUN_CODE_0101();
  nop();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* === FUN_CODE_06ff @ CODE:06ff === */

/* WARNING: Possible PIC construction at 0x0002: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x0004) */
/* WARNING: Removing unreachable block (CODE,0x0253) */

char FUN_CODE_06ff(byte param_1,byte param_2,undefined1 *param_3,char param_4,char param_5,
                  char param_6,byte param_7,byte param_8)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  char in_PSW;
  
  bVar2 = param_5 - (in_PSW >> 7);
  bVar1 = CARRY1(param_1,bVar2);
  param_1 = param_1 + bVar2;
  if (param_1 == 0) {
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
  }
  else {
    *param_3 = 0;
    bVar1 = CARRY1(param_1 >> 1 | param_1 * -0x80,param_8);
    nop();
  }
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  sVar3 = (ushort)(param_4 - 1) * (ushort)param_2;
  return (param_7 + (param_6 - ((bVar1 << 7) >> 7))) -
         ((CARRY1(param_8,(char)((ushort)sVar3 >> 8) - ((CARRY1((byte)sVar3,param_7) << 7) >> 7)) <<
          7) >> 7);
}



/* === thunk_FUN_CODE_0000 @ CODE:0710 === */

void thunk_FUN_CODE_0000(void)

{
  nop();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* === thunk_FUN_CODE_0000 @ CODE:0718 === */

void thunk_FUN_CODE_0000(void)

{
  nop();
  nop();
  nop();
  nop();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* === FUN_CODE_0745 @ CODE:0745 === */

char FUN_CODE_0745(byte param_1,char param_2,char param_3,byte param_4,byte param_5)

{
  short sVar1;
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  sVar1 = (ushort)(param_2 + 1) * (ushort)param_1;
  return (param_4 + (param_3 - (in_PSW >> 7))) -
         ((CARRY1(param_5,(char)((ushort)sVar1 >> 8) - ((CARRY1((byte)sVar1,param_4) << 7) >> 7)) <<
          7) >> 7);
}



/* === FUN_CODE_0767 @ CODE:0767 === */

char FUN_CODE_0767(char param_1,byte param_2,byte param_3,char param_4,byte param_5,byte param_6)

{
  char in_PSW;
  
  if (param_1 != '\0') {
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return (param_5 + (param_4 - (in_PSW >> 7))) -
         ((CARRY1(param_6,(char)((ushort)param_3 * (ushort)param_2 >> 8) -
                          ((CARRY1((byte)((ushort)param_3 * (ushort)param_2),param_5) << 7) >> 7))
          << 7) >> 7);
}



/* === FUN_CODE_0779 @ CODE:0779 === */

char FUN_CODE_0779(byte param_1,byte param_2,char param_3,byte param_4,byte param_5)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  if (_0_0 != '\0') {
    _0_0 = '\0';
  }
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return (param_4 + (param_3 - (in_PSW >> 7))) -
         ((CARRY1(param_5,(char)((ushort)param_2 * (ushort)param_1 >> 8) -
                          ((CARRY1((byte)((ushort)param_2 * (ushort)param_1),param_4) << 7) >> 7))
          << 7) >> 7);
}



/* === FUN_CODE_0790 @ CODE:0790 === */

char FUN_CODE_0790(byte param_1,byte param_2,char param_3,byte param_4,byte param_5)

{
  char in_PSW;
  
  nop();
  if (_0_0 != '\0') {
    _0_0 = '\0';
  }
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return (param_4 + (param_3 - (in_PSW >> 7))) -
         ((CARRY1(param_5,(char)((ushort)param_2 * (ushort)param_1 >> 8) -
                          ((CARRY1((byte)((ushort)param_2 * (ushort)param_1),param_4) << 7) >> 7))
          << 7) >> 7);
}



/* === FUN_CODE_079b @ CODE:079b === */

char FUN_CODE_079b(byte param_1,byte param_2,char param_3,byte param_4,byte param_5)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return (param_4 + (param_3 - (in_PSW >> 7))) -
         ((CARRY1(param_5,(char)((ushort)param_2 * (ushort)param_1 >> 8) -
                          ((CARRY1((byte)((ushort)param_2 * (ushort)param_1),param_4) << 7) >> 7))
          << 7) >> 7);
}



/* === FUN_CODE_07a3 @ CODE:07a3 === */

char FUN_CODE_07a3(byte param_1,byte param_2,char param_3,byte param_4,byte param_5)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return (param_4 + (param_3 - (in_PSW >> 7))) -
         ((CARRY1(param_5,(char)((ushort)param_2 * (ushort)param_1 >> 8) -
                          ((CARRY1((byte)((ushort)param_2 * (ushort)param_1),param_4) << 7) >> 7))
          << 7) >> 7);
}



/* === FUN_CODE_07ad @ CODE:07ad === */

char FUN_CODE_07ad(byte param_1,byte param_2,char param_3,byte param_4,byte param_5)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return (param_4 + (param_3 - (in_PSW >> 7))) -
         ((CARRY1(param_5,(char)((ushort)param_2 * (ushort)param_1 >> 8) -
                          ((CARRY1((byte)((ushort)param_2 * (ushort)param_1),param_4) << 7) >> 7))
          << 7) >> 7);
}



/* === FUN_CODE_07c3 @ CODE:07c3 === */

/* WARNING: Instruction at (CODE,0x0004) overlaps instruction at (CODE,0x0003)
    */

char FUN_CODE_07c3(byte param_1,byte param_2,char param_3,byte param_4,byte param_5)

{
  char cVar1;
  char in_PSW;
  
  if (_6_5 != '\0') {
    do {
      cVar1 = SP;
      SP = cVar1 + '\x01';
    } while( true );
  }
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return (param_4 + (param_3 - (in_PSW >> 7))) -
         ((CARRY1(param_5,(char)((ushort)param_2 * (ushort)param_1 >> 8) -
                          ((CARRY1((byte)((ushort)param_2 * (ushort)param_1),param_4) << 7) >> 7))
          << 7) >> 7);
}



/* === FUN_CODE_07e4 @ CODE:07e4 === */

/* WARNING: Instruction at (CODE,0x0006) overlaps instruction at (CODE,0x0005)
    */

byte FUN_CODE_07e4(byte param_1,short param_2,byte param_3,byte *param_4,byte *param_5,byte param_6,
                  char param_7,byte param_8,byte param_9,byte param_10)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  char in_PSW;
  undefined1 *puVar6;
  
  if (_2_1 == '\0') {
    *param_5 = *param_5 + 1;
    *param_4 = 0x20;
    if (_0_1 != '\x01') {
      nop();
      while( true ) {
        nop();
        nop();
        nop();
        nop();
        nop();
        bINTMEM4d = bINTMEM4d & 0x65;
        bVar4 = ~param_1 ^ 0x69;
        if (_0_0 == '\0') {
          return (param_8 + (param_7 - (in_PSW >> 7))) -
                 ((CARRY1(param_9,(char)((ushort)param_6 * (ushort)param_3 >> 8) -
                                  ((CARRY1((byte)((ushort)param_6 * (ushort)param_3),param_8) << 7)
                                  >> 7)) << 7) >> 7);
        }
        nop();
        if (_0_0 == '\0') {
          nop();
          return bVar4;
        }
        nop();
        if (_0_0 == '\0') break;
        nop();
        if (_0_0 != '\0') {
          nop();
          if (_0_0 == '\0') goto LAB_CODE_0363;
          nop();
          if (_0_0 == '\0') goto LAB_CODE_0367;
          nop();
          if (_0_0 != '\0') {
            nop();
            *param_4 = *param_4 - 1;
            nop();
            nop();
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
LAB_CODE_036b:
          nop();
          if (_0_0 == '\x01') {
LAB_CODE_038f:
            nop();
            if (_0_0 != '\x01') {
LAB_CODE_0393:
              nop();
              goto LAB_CODE_0394;
            }
            goto LAB_CODE_03b3;
          }
          nop();
          if (_0_0 == '\x01') goto LAB_CODE_0393;
          nop();
          if (_0_0 == '\x01') goto LAB_CODE_0397;
          nop();
          if (_0_0 == '\x01') goto LAB_CODE_039b;
          nop();
          if (_0_0 == '\x01') goto LAB_CODE_039f;
          nop();
          if (_0_0 == '\x01') goto LAB_CODE_03a3;
          nop();
          if (_0_0 != '\x01') goto LAB_CODE_0387;
LAB_CODE_03a7:
          nop();
          if (_0_0 != '\x01') goto LAB_CODE_03ab;
          nop();
          goto LAB_CODE_03c7;
        }
        nop();
LAB_CODE_0363:
        nop();
        if (_0_0 == '\x01') {
LAB_CODE_0387:
          nop();
          if (_0_0 != '\x01') goto LAB_CODE_038b;
LAB_CODE_03ab:
          nop();
          if (_0_0 == '\x01') goto thunk_FUN_CODE_0004;
        }
        else {
LAB_CODE_0367:
          nop();
          if (_0_0 != '\x01') goto LAB_CODE_036b;
LAB_CODE_038b:
          nop();
          if (_0_0 != '\x01') goto LAB_CODE_038f;
        }
        nop();
        if (_0_0 == '\x01') {
          nop();
          nop();
          nop();
          nop();
          nop();
          nop();
          nop();
          bVar1 = *param_4;
          nop();
          bVar2 = *param_5;
          nop();
          nop();
          nop();
          nop();
          *param_5 = 0;
                    /* WARNING: Could not recover jumptable at 0x03ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          bVar4 = (*(code *)(param_2 +
                            (ushort)((byte)(param_4 + bVar1 + (bVar4 - (in_PSW >> 7)) + '\x01') &
                                     bVar2 ^ (byte)param_5 ^ param_9 ^ param_10)))();
          return bVar4;
        }
LAB_CODE_03b3:
        nop();
        if (bVar4 != 0) {
          param_5 = param_5 + '\x01';
          goto LAB_CODE_03b7;
        }
        nop();
        nop();
        in_PSW = '\0';
        param_1 = param_10;
      }
      nop();
LAB_CODE_0394:
      if (_0_0 == '\x01') {
LAB_CODE_03b7:
        param_2 = 0x1203;
LAB_CODE_03bb:
        nop();
        BANK0_R0 = BANK0_R0 & 0x46;
      }
      else {
LAB_CODE_0397:
        nop();
        if (_0_0 == '\x01') goto LAB_CODE_03bb;
LAB_CODE_039b:
        nop();
        if (_0_0 != '\x01') {
LAB_CODE_039f:
          nop();
          if (_0_0 != '\x01') {
LAB_CODE_03a3:
            nop();
            if (_0_0 != '\x01') goto LAB_CODE_03a7;
            goto LAB_CODE_03c7;
          }
          nop();
        }
      }
      nop();
      FUN_CODE_0100(param_2);
      if (_0_0 == '\0') {
        nop();
        nop();
        *param_5 = *param_5 + 1;
        BANK0_R4 = BANK0_R4 + '\x01';
        func_0x0130();
      }
      else {
LAB_CODE_03c7:
        nop();
        nop();
        nop();
        nop();
      }
thunk_FUN_CODE_0004:
      do {
        cVar3 = SP;
        SP = cVar3 + '\x01';
      } while( true );
    }
    decimal_adjust(param_1);
    puVar6 = (undefined1 *)CONCAT11(param_6,param_5);
    do {
      uVar5 = *puVar6;
      puVar6 = puVar6 + 1;
      *(undefined1 *)ZEXT12(param_4) = uVar5;
      param_4 = param_4 + '\x01';
      param_10 = param_10 - 1;
    } while (param_10 != 0);
  }
  else {
    _2_1 = '\0';
    while( true ) {
      *param_4 = param_1;
      param_4 = param_4 + '\x01';
      param_10 = param_10 - 1;
      if (param_10 == 0) break;
      param_1 = *(byte *)ZEXT12(param_5);
      param_5 = param_5 + '\x01';
    }
  }
  return param_8;
}



/* === thunk_FUN_CODE_0207 @ CODE:07ee === */

/* WARNING: Instruction at (CODE,0x0006) overlaps instruction at (CODE,0x0005)
    */

byte thunk_FUN_CODE_0207(byte param_1,short param_2,byte param_3,char *param_4,byte *param_5,
                        byte param_6,char param_7,byte param_8,byte param_9,byte param_10)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  
  while( true ) {
    nop();
    nop();
    nop();
    nop();
    nop();
    bINTMEM4d = bINTMEM4d & 0x65;
    bVar3 = ~param_1 ^ 0x69;
    if (_0_0 == '\0') {
      return (param_8 + (param_7 - (in_PSW >> 7))) -
             ((CARRY1(param_9,(char)((ushort)param_6 * (ushort)param_3 >> 8) -
                              ((CARRY1((byte)((ushort)param_6 * (ushort)param_3),param_8) << 7) >> 7
                              )) << 7) >> 7);
    }
    nop();
    if (_0_0 == '\0') {
      nop();
      return bVar3;
    }
    nop();
    if (_0_0 == '\0') break;
    nop();
    if (_0_0 != '\0') {
      nop();
      if (_0_0 == '\0') goto LAB_CODE_0363;
      nop();
      if (_0_0 == '\0') goto LAB_CODE_0367;
      nop();
      if (_0_0 != '\0') {
        nop();
        *param_4 = *param_4 + -1;
        nop();
        nop();
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
LAB_CODE_036b:
      nop();
      if (_0_0 == '\x01') {
LAB_CODE_038f:
        nop();
        if (_0_0 != '\x01') {
LAB_CODE_0393:
          nop();
          goto LAB_CODE_0394;
        }
        goto LAB_CODE_03b3;
      }
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_0393;
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_0397;
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_039b;
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_039f;
      nop();
      if (_0_0 == '\x01') goto LAB_CODE_03a3;
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_0387;
LAB_CODE_03a7:
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_03ab;
      nop();
      goto LAB_CODE_03c7;
    }
    nop();
LAB_CODE_0363:
    nop();
    if (_0_0 == '\x01') {
LAB_CODE_0387:
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_038b;
LAB_CODE_03ab:
      nop();
      if (_0_0 == '\x01') goto thunk_FUN_CODE_0004;
    }
    else {
LAB_CODE_0367:
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_036b;
LAB_CODE_038b:
      nop();
      if (_0_0 != '\x01') goto LAB_CODE_038f;
    }
    nop();
    if (_0_0 == '\x01') {
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      nop();
      cVar1 = *param_4;
      nop();
      bVar2 = *param_5;
      nop();
      nop();
      nop();
      nop();
      *param_5 = 0;
                    /* WARNING: Could not recover jumptable at 0x03ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      bVar3 = (*(code *)(param_2 +
                        (ushort)((byte)(param_4 + cVar1 + (bVar3 - (in_PSW >> 7)) + '\x01') & bVar2
                                 ^ (byte)param_5 ^ param_9 ^ param_10)))();
      return bVar3;
    }
LAB_CODE_03b3:
    nop();
    if (bVar3 != 0) {
      param_5 = param_5 + '\x01';
      goto LAB_CODE_03b7;
    }
    nop();
    nop();
    in_PSW = '\0';
    param_1 = param_10;
  }
  nop();
LAB_CODE_0394:
  if (_0_0 == '\x01') {
LAB_CODE_03b7:
    param_2 = 0x1203;
LAB_CODE_03bb:
    nop();
    BANK0_R0 = BANK0_R0 & 0x46;
  }
  else {
LAB_CODE_0397:
    nop();
    if (_0_0 == '\x01') goto LAB_CODE_03bb;
LAB_CODE_039b:
    nop();
    if (_0_0 != '\x01') {
LAB_CODE_039f:
      nop();
      if (_0_0 != '\x01') {
LAB_CODE_03a3:
        nop();
        if (_0_0 != '\x01') goto LAB_CODE_03a7;
        goto LAB_CODE_03c7;
      }
      nop();
    }
  }
  nop();
  FUN_CODE_0100(param_2);
  if (_0_0 == '\0') {
    nop();
    nop();
    *param_5 = *param_5 + 1;
    BANK0_R4 = BANK0_R4 + '\x01';
    func_0x0130();
  }
  else {
LAB_CODE_03c7:
    nop();
    nop();
    nop();
    nop();
  }
thunk_FUN_CODE_0004:
  do {
    cVar1 = SP;
    SP = cVar1 + '\x01';
  } while( true );
}



/* === FUN_CODE_07fb @ CODE:07fb === */

undefined1
FUN_CODE_07fb(undefined1 param_1,undefined1 *param_2,undefined1 *param_3,char *param_4,
             undefined1 param_5,char param_6)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  *param_4 = *param_4 + '\x01';
  if (*param_4 == '\0') {
    *param_4 = *param_4 + '\x01';
    if (param_3 != (undefined1 *)0x0) {
      uVar1 = IT1;
      goto LAB_CODE_0847;
    }
    *param_4 = *param_4 + '\x01';
    if (param_4 == (char *)0x0) {
      BANK0_R0 = BANK0_R0 + '\x01';
      puVar2 = (undefined1 *)0x0;
      puVar3 = (undefined1 *)0x0;
      do {
        uVar1 = *puVar3;
        puVar3 = puVar3 + '\x01';
        *puVar2 = uVar1;
        puVar2 = puVar2 + '\x01';
        param_6 = param_6 + -1;
      } while (param_6 != '\0');
    }
    else {
      while( true ) {
        param_2 = param_2 + 1;
        *param_3 = param_1;
        param_3 = param_3 + '\x01';
        param_6 = param_6 + -1;
        if (param_6 == '\0') break;
LAB_CODE_0847:
        param_1 = *param_2;
      }
    }
  }
  return param_5;
}



/* === FUN_CODE_0875 @ CODE:0875 === */

undefined1 FUN_CODE_0875(undefined1 param_1)

{
  return param_1;
}



/* === FUN_CODE_0894 @ CODE:0894 === */

undefined1
FUN_CODE_0894(byte param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4,char param_5,
             char param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  uVar2 = *(undefined1 *)((ushort)param_1 + 0x895);
  while ((param_6 = param_6 + -1, param_6 != '\0' || (param_5 = param_5 + -1, param_5 != '\0'))) {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    *(undefined1 *)CONCAT11(uVar2,param_3) = uVar1;
    puVar3 = (undefined1 *)CONCAT11(uVar2,param_3) + 1;
    param_3 = SUB21(puVar3,0);
    uVar2 = (undefined1)((ushort)puVar3 >> 8);
  }
  return param_4;
}



/* === FUN_CODE_08e4 @ CODE:08e4 === */

char FUN_CODE_08e4(undefined1 param_1,char param_2,char param_3)

{
  byte bVar1;
  char cVar2;
  
  if ((param_3 + 2U < 4) && (bVar1 = param_2 + 2, bVar1 < 4)) {
    bVar1 = (bVar1 * '\x02' | bVar1 >> 7) << 1 | (bVar1 & 0x7f) >> 6 | param_3 + 2U;
                    /* WARNING: Could not recover jumptable at 0x0900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    cVar2 = (*(code *)((ushort)(bVar1 << 1 | bVar1 >> 7) + 0x659))(param_1);
    return cVar2;
  }
  return param_3;
}



/* === FUN_CODE_0926 @ CODE:0926 === */

undefined1 FUN_CODE_0926(undefined1 *param_1)

{
  return *param_1;
}



/* === FUN_CODE_0933 @ CODE:0933 === */

undefined1 FUN_CODE_0933(char param_1,char *param_2,char param_3)

{
  *param_2 = *param_2 + '\x01';
  return *(undefined1 *)(ushort)(byte)(param_3 + param_1);
}



/* === FUN_CODE_0940 @ CODE:0940 === */

undefined1 FUN_CODE_0940(byte param_1,undefined1 param_2,char param_3)

{
  char in_PSW;
  
  return *(undefined1 *)
          CONCAT11(*(char *)((ushort)param_1 + 0x941) + (param_3 - (in_PSW >> 7)),param_2);
}



/* === FUN_CODE_0951 @ CODE:0951 === */

void FUN_CODE_0951(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return;
}



/* === FUN_CODE_0964 @ CODE:0964 === */

char FUN_CODE_0964(char param_1,char *param_2)

{
  return *param_2 + param_1;
}



/* === FUN_CODE_0977 @ CODE:0977 === */

undefined1 FUN_CODE_0977(byte param_1,byte param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  if (3 < param_1) {
    return param_3;
  }
  param_2 = (param_1 << 1 | param_1 >> 7) << 1 | (param_1 & 0x7f) >> 6 | param_2;
                    /* WARNING: Could not recover jumptable at 0x0900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)((ushort)(param_2 << 1 | param_2 >> 7) + 0x659))(param_1);
  return uVar1;
}



/* === FUN_CODE_0983 @ CODE:0983 === */

void FUN_CODE_0983(byte param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  byte in_PSW;
  
  *(undefined1 *)
   CONCAT11(*(char *)((ushort)param_1 + 0x986) +
            (param_4 - ((char)((in_PSW >> 7 & param_1 >> 5 & 1) << 7) >> 7)),param_2) = param_3;
  return;
}



/* === FUN_CODE_098f @ CODE:098f === */

void FUN_CODE_098f(char param_1,char param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + param_2) = param_3;
  return;
}



/* === FUN_CODE_099f @ CODE:099f === */

char FUN_CODE_099f(byte param_1,byte *param_2,byte param_3,char param_4,char param_5,char param_6,
                  char param_7)

{
  *param_2 = param_1;
  return param_6 * param_5 + param_7 * param_4 + (char)((ushort)param_1 * (ushort)param_3 >> 8);
}



/* === FUN_CODE_09ab @ CODE:09ab === */

char FUN_CODE_09ab(char param_1,char param_2,char param_3)

{
  return param_1 * param_2 + param_3;
}



/* === FUN_CODE_09c2 @ CODE:09c2 === */

void FUN_CODE_09c2(char param_1,char *param_2,char param_3)

{
  char in_PSW;
  
  *param_2 = param_1 + (param_3 - (in_PSW >> 7));
  return;
}



/* === FUN_CODE_09dc @ CODE:09dc === */

undefined1 FUN_CODE_09dc(char *param_1)

{
  *param_1 = *param_1 + '\x01';
  return *(undefined1 *)ZEXT12(param_1 + '\x01');
}



/* === FUN_CODE_09e5 @ CODE:09e5 === */

undefined1 FUN_CODE_09e5(short param_1)

{
  undefined1 uVar1;
  
  uVar1 = IT1;
  return *(undefined1 *)(param_1 + 1);
}



/* === FUN_CODE_09e8 @ CODE:09e8 === */

undefined1 FUN_CODE_09e8(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}



/* === FUN_CODE_09f1 @ CODE:09f1 === */

char FUN_CODE_09f1(byte param_1,char param_2,char param_3,char param_4,byte param_5,char param_6,
                  byte param_7,byte param_8)

{
  return param_6 + (param_2 -
                   ((CARRY1(param_7,param_3 - ((CARRY1(param_8,param_4 - ((CARRY1(param_1,param_5)
                                                                          << 7) >> 7)) << 7) >> 7))
                    << 7) >> 7));
}



/* === FUN_CODE_09fa @ CODE:09fa === */

char FUN_CODE_09fa(char param_1,char param_2)

{
  char in_PSW;
  
  return param_1 + (param_2 - (in_PSW >> 7));
}



/* === FUN_CODE_0a12 @ CODE:0a12 === */

char FUN_CODE_0a12(char param_1,char param_2,byte param_3,byte param_4,byte param_5,char param_6,
                  byte param_7,byte param_8,byte param_9)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  
  bVar3 = (byte)((ushort)param_4 * (ushort)param_8);
  bVar4 = (byte)((ushort)param_7 * (ushort)param_5);
  bVar5 = bVar4 + bVar3;
  bVar6 = (byte)((ushort)param_3 * (ushort)param_9);
  bVar7 = bVar6 + bVar5;
  bVar8 = (byte)((ushort)param_5 * (ushort)param_8);
  bVar2 = (byte)((ushort)param_5 * (ushort)param_9 >> 8);
  bVar1 = (char)((ushort)param_5 * (ushort)param_8 >> 8) - ((CARRY1(bVar2,bVar8) << 7) >> 7);
  return ((param_7 * param_4 + param_3 * param_8 + param_1 * param_2 + param_6 +
           ((char)((ushort)param_4 * (ushort)param_8 >> 8) - ((CARRY1(bVar4,bVar3) << 7) >> 7)) +
           (char)((ushort)param_7 * (ushort)param_5 >> 8) +
          ((char)((ushort)param_3 * (ushort)param_9 >> 8) - ((CARRY1(bVar6,bVar5) << 7) >> 7))) -
         ((CARRY1(bVar7,bVar1) << 7) >> 7)) -
         ((CARRY1(bVar7 + bVar1,
                  (char)((ushort)param_4 * (ushort)param_9 >> 8) -
                  ((CARRY1((byte)((ushort)param_4 * (ushort)param_9),bVar2 + bVar8) << 7) >> 7)) <<
          7) >> 7);
}



/* === FUN_CODE_0a20 @ CODE:0a20 === */

char FUN_CODE_0a20(char param_1,byte param_2,byte param_3,byte param_4,byte param_5,byte param_6,
                  byte param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  
  bVar3 = (byte)((ushort)param_3 * (ushort)param_6);
  bVar4 = (byte)((ushort)param_5 * (ushort)param_4);
  bVar5 = bVar4 + bVar3;
  bVar6 = (byte)((ushort)param_2 * (ushort)param_7);
  bVar7 = bVar6 + bVar5;
  bVar8 = (byte)((ushort)param_4 * (ushort)param_6);
  bVar2 = (byte)((ushort)param_4 * (ushort)param_7 >> 8);
  bVar1 = (char)((ushort)param_4 * (ushort)param_6 >> 8) - ((CARRY1(bVar2,bVar8) << 7) >> 7);
  return ((param_1 + ((char)((ushort)param_3 * (ushort)param_6 >> 8) -
                     ((CARRY1(bVar4,bVar3) << 7) >> 7)) +
           (char)((ushort)param_5 * (ushort)param_4 >> 8) +
          ((char)((ushort)param_2 * (ushort)param_7 >> 8) - ((CARRY1(bVar6,bVar5) << 7) >> 7))) -
         ((CARRY1(bVar7,bVar1) << 7) >> 7)) -
         ((CARRY1(bVar7 + bVar1,
                  (char)((ushort)param_3 * (ushort)param_7 >> 8) -
                  ((CARRY1((byte)((ushort)param_3 * (ushort)param_7),bVar2 + bVar8) << 7) >> 7)) <<
          7) >> 7);
}



/* === FUN_CODE_0a4d @ CODE:0a4d === */

char FUN_CODE_0a4d(char param_1,byte param_2,byte param_3,char param_4,byte param_5,byte param_6)

{
  char in_PSW;
  
  return (param_1 + (param_4 - (in_PSW >> 7))) -
         ((CARRY1(param_6,(char)((ushort)param_3 * (ushort)param_2 >> 8) -
                          ((CARRY1((byte)((ushort)param_3 * (ushort)param_2),param_5) << 7) >> 7))
          << 7) >> 7);
}



/* === FUN_CODE_0a94 @ CODE:0a94 === */

/* WARNING: Instruction at (CODE,0x0a95) overlaps instruction at (CODE,0x0a94)
    */

byte FUN_CODE_0a94(char param_1,char param_2,char param_3,byte param_4,byte param_5,byte param_6,
                  byte param_7,byte param_8)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  
  if (param_1 != '\0') {
    cVar4 = '\b';
    bVar7 = 0;
    do {
      bVar1 = CARRY1(param_8,param_8);
      param_8 = param_8 * '\x02';
      bVar10 = param_7 << 1 | bVar1;
      bVar8 = param_6 << 1 | param_7 >> 7;
      bVar9 = param_5 << 1 | param_6 >> 7;
      bVar6 = bVar7 << 1 | param_5 >> 7;
      bVar5 = param_1 - (((bVar9 < (byte)(param_2 -
                                         (((bVar8 < (byte)(param_3 -
                                                          (((bVar10 < param_4 - ((char)bVar7 >> 7))
                                                           << 7) >> 7))) << 7) >> 7))) << 7) >> 7);
      bVar7 = bVar6;
      if (bVar6 >= bVar5) {
        bVar7 = param_4 - (((bVar6 < bVar5) << 7) >> 7);
        bVar1 = bVar10 < bVar7;
        bVar10 = bVar10 - bVar7;
        bVar7 = param_3 - ((bVar1 << 7) >> 7);
        bVar1 = bVar8 < bVar7;
        bVar8 = bVar8 - bVar7;
        bVar9 = bVar9 - (param_2 - ((bVar1 << 7) >> 7));
        param_8 = param_8 + 1;
        bVar7 = bVar6 - bVar5;
      }
      cVar4 = cVar4 + -1;
      param_5 = bVar9;
      param_6 = bVar8;
      param_7 = bVar10;
    } while (cVar4 != '\0');
    return bVar9;
  }
  if (param_2 != '\0') {
    cVar4 = '\x10';
    bVar7 = 0;
    do {
      bVar1 = CARRY1(param_8,param_8);
      param_8 = param_8 * '\x02';
      bVar10 = param_6 << 1 | param_7 >> 7;
      bVar8 = param_5 << 1 | param_6 >> 7;
      bVar9 = bVar7 << 1 | param_5 >> 7;
      bVar5 = bVar7 & 0x80;
      cVar3 = C;
      if (cVar3 == '\0') {
        bVar2 = bVar9 < (byte)(param_2 -
                              (((bVar8 < (byte)(param_3 -
                                               (((bVar10 < param_4 - ((char)bVar7 >> 7)) << 7) >> 7)
                                               )) << 7) >> 7));
        bVar5 = bVar2 << 7;
        if (!bVar2) goto LAB_CODE_0b11;
      }
      else {
        C = 0;
LAB_CODE_0b11:
        bVar7 = param_4 - ((char)bVar5 >> 7);
        bVar2 = bVar10 < bVar7;
        bVar10 = bVar10 - bVar7;
        bVar7 = param_3 - ((bVar2 << 7) >> 7);
        bVar2 = bVar8 < bVar7;
        bVar8 = bVar8 - bVar7;
        bVar9 = bVar9 - (param_2 - ((bVar2 << 7) >> 7));
        param_8 = param_8 + 1;
      }
      cVar4 = cVar4 + -1;
      bVar7 = bVar9;
      param_5 = bVar8;
      param_6 = bVar10;
      param_7 = param_7 << 1 | bVar1;
      if (cVar4 == '\0') {
        return bVar9;
      }
    } while( true );
  }
  if (param_3 != '\0') {
    cVar4 = '\x18';
    bVar7 = 0;
    do {
      bVar1 = CARRY1(param_8,param_8);
      param_8 = param_8 * '\x02';
      bVar8 = param_5 << 1 | param_6 >> 7;
      bVar9 = bVar7 << 1 | param_5 >> 7;
      bVar5 = bVar7 & 0x80;
      cVar3 = C;
      if (cVar3 == '\0') {
        bVar2 = bVar9 < (byte)(param_3 - (((bVar8 < param_4 - ((char)bVar7 >> 7)) << 7) >> 7));
        bVar5 = bVar2 << 7;
        if (!bVar2) goto LAB_CODE_0ae5;
      }
      else {
        C = 0;
LAB_CODE_0ae5:
        bVar7 = param_4 - ((char)bVar5 >> 7);
        bVar2 = bVar8 < bVar7;
        bVar8 = bVar8 - bVar7;
        bVar9 = bVar9 - (param_3 - ((bVar2 << 7) >> 7));
        param_8 = param_8 + 1;
      }
      cVar4 = cVar4 + -1;
      bVar7 = bVar9;
      param_5 = bVar8;
      param_6 = param_6 << 1 | param_7 >> 7;
      param_7 = param_7 << 1 | bVar1;
      if (cVar4 == '\0') {
        return bVar8;
      }
    } while( true );
  }
  bVar5 = 0;
  bVar7 = param_5;
  if (param_4 != 0) {
    bVar7 = param_5 / param_4;
    bVar5 = param_5 % param_4;
  }
  cVar4 = '\x18';
  do {
    bVar1 = CARRY1(bVar7,bVar7);
    bVar7 = bVar7 * '\x02';
    bVar8 = bVar5 << 1 | param_6 >> 7;
    bVar9 = bVar5 & 0x80;
    cVar3 = C;
    if (cVar3 == '\0') {
      bVar2 = bVar8 < param_4 - ((char)bVar5 >> 7);
      bVar9 = bVar2 << 7;
      if (!bVar2) goto LAB_CODE_0ac2;
    }
    else {
      C = 0;
LAB_CODE_0ac2:
      bVar8 = bVar8 - (param_4 - ((char)bVar9 >> 7));
      bVar7 = bVar7 + 1;
    }
    cVar4 = cVar4 + -1;
    bVar5 = bVar8;
    param_6 = param_6 << 1 | param_7 >> 7;
    param_7 = param_7 << 1 | param_8 >> 7;
    param_8 = param_8 << 1 | bVar1;
    if (cVar4 == '\0') {
      return 0;
    }
  } while( true );
}



/* === FUN_CODE_0c12 @ CODE:0c12 === */

void FUN_CODE_0c12(code *UNRECOVERED_JUMPTABLE)

{
  undefined1 uVar1;
  
  uVar1 = IT0;
                    /* WARNING: Could not recover jumptable at 0x0c16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* === FUN_CODE_0d75 @ CODE:0d75 === */

undefined1
FUN_CODE_0d75(undefined1 param_1,undefined1 *param_2,undefined1 *param_3,char *param_4,
             undefined1 param_5,char param_6)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  nop();
  if (param_3 == (undefined1 *)0x0) {
    *param_4 = *param_4 + '\x01';
    if (param_4 != (char *)0x0) goto LAB_CODE_0848;
    BANK0_R0 = BANK0_R0 + '\x01';
    puVar2 = (undefined1 *)0x0;
    puVar3 = (undefined1 *)0x0;
    do {
      uVar1 = *puVar3;
      puVar3 = puVar3 + '\x01';
      *puVar2 = uVar1;
      puVar2 = puVar2 + '\x01';
      param_6 = param_6 + -1;
    } while (param_6 != '\0');
  }
  else {
    uVar1 = IT1;
    do {
      param_1 = *param_2;
LAB_CODE_0848:
      param_2 = param_2 + 1;
      *param_3 = param_1;
      param_3 = param_3 + '\x01';
      param_6 = param_6 + -1;
    } while (param_6 != '\0');
  }
  return param_5;
}



/* === FUN_CODE_0d90 @ CODE:0d90 === */

undefined1 FUN_CODE_0d90(char *param_1,char *param_2,undefined1 param_3,char param_4)

{
  char cVar1;
  
  nop();
  *param_2 = *param_2 + '\x01';
  do {
    cVar1 = *param_2;
    param_2 = param_2 + '\x01';
    *param_1 = cVar1;
    param_1 = param_1 + '\x01';
    param_4 = param_4 + -1;
  } while (param_4 != '\0');
  return param_3;
}



/* === FUN_CODE_0de2 @ CODE:0de2 === */

undefined1 FUN_CODE_0de2(undefined1 *param_1,undefined1 *param_2,undefined1 param_3,char param_4)

{
  undefined1 uVar1;
  
  nop();
  do {
    uVar1 = *param_2;
    param_2 = param_2 + '\x01';
    *param_1 = uVar1;
    param_1 = param_1 + '\x01';
    param_4 = param_4 + -1;
  } while (param_4 != '\0');
  return param_3;
}



/* === FUN_CODE_0df1 @ CODE:0df1 === */

char FUN_CODE_0df1(char param_1,char param_2)

{
  char in_PSW;
  
  nop();
  return param_2 - (param_1 - (in_PSW >> 7));
}



/* === FUN_CODE_0e12 @ CODE:0e12 === */

undefined1
FUN_CODE_0e12(undefined1 param_1,undefined1 *param_2,undefined1 *param_3,char *param_4,
             undefined1 param_5,char param_6)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  nop();
  if (param_3 == (undefined1 *)0x0) {
    *param_4 = *param_4 + '\x01';
    if (param_4 != (char *)0x0) goto LAB_CODE_0848;
    BANK0_R0 = BANK0_R0 + '\x01';
    puVar2 = (undefined1 *)0x0;
    puVar3 = (undefined1 *)0x0;
    do {
      uVar1 = *puVar3;
      puVar3 = puVar3 + '\x01';
      *puVar2 = uVar1;
      puVar2 = puVar2 + '\x01';
      param_6 = param_6 + -1;
    } while (param_6 != '\0');
  }
  else {
    uVar1 = IT1;
    do {
      param_1 = *param_2;
LAB_CODE_0848:
      param_2 = param_2 + 1;
      *param_3 = param_1;
      param_3 = param_3 + '\x01';
      param_6 = param_6 + -1;
    } while (param_6 != '\0');
  }
  return param_5;
}



/* === FUN_CODE_0e43 @ CODE:0e43 === */

undefined1
FUN_CODE_0e43(undefined1 param_1,undefined1 *param_2,undefined1 *param_3,char *param_4,
             undefined1 param_5,char param_6)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  nop();
  nop();
  nop();
  nop();
  if (param_3 == (undefined1 *)0x0) {
    *param_4 = *param_4 + '\x01';
    if (param_4 != (char *)0x0) goto LAB_CODE_0848;
    BANK0_R0 = BANK0_R0 + '\x01';
    puVar2 = (undefined1 *)0x0;
    puVar3 = (undefined1 *)0x0;
    do {
      uVar1 = *puVar3;
      puVar3 = puVar3 + '\x01';
      *puVar2 = uVar1;
      puVar2 = puVar2 + '\x01';
      param_6 = param_6 + -1;
    } while (param_6 != '\0');
  }
  else {
    uVar1 = IT1;
    do {
      param_1 = *param_2;
LAB_CODE_0848:
      param_2 = param_2 + 1;
      *param_3 = param_1;
      param_3 = param_3 + '\x01';
      param_6 = param_6 + -1;
    } while (param_6 != '\0');
  }
  return param_5;
}



/* === FUN_CODE_0f24 @ CODE:0f24 === */

char FUN_CODE_0f24(char param_1,char param_2)

{
  char in_PSW;
  
  nop();
  return param_2 - (param_1 - (in_PSW >> 7));
}



/* === FUN_CODE_0f90 @ CODE:0f90 === */

/* WARNING: Removing unreachable block (CODE,0x0f94) */
/* WARNING: Removing unreachable block (CODE,0x0f97) */
/* WARNING: Removing unreachable block (CODE,0x0f9c) */

void FUN_CODE_0f90(void)

{
                    /* WARNING: Do nothing block with infinite loop */
                    /* WARNING: Could not recover jumptable at 0x0fa6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  do {
  } while( true );
}



/* === FUN_CODE_0f9e @ CODE:0f9e === */

void FUN_CODE_0f9e(byte param_1,short param_2,byte *param_3)

{
  nop();
                    /* WARNING: Could not recover jumptable at 0x0fa6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(param_2 + (ushort)((param_1 >> 1 | param_1 << 7) & *param_3 ^ BANK0_R0)))(param_1,0x20)
  ;
  return;
}



/* === FUN_CODE_0f9f @ CODE:0f9f === */

void FUN_CODE_0f9f(byte param_1,short param_2,byte *param_3)

{
  nop();
                    /* WARNING: Could not recover jumptable at 0x0fa6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(param_2 + (ushort)((param_1 >> 1 | param_1 << 7) & *param_3 ^ BANK0_R0)))(0x20);
  return;
}



/* === FUN_CODE_0fca @ CODE:0fca === */

char FUN_CODE_0fca(char param_1,char param_2,byte param_3)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return param_2 - ((CARRY1(param_3,param_1 - (in_PSW >> 7)) << 7) >> 7);
}



/* === FUN_CODE_0fd2 @ CODE:0fd2 === */

char FUN_CODE_0fd2(char param_1,char param_2,byte param_3)

{
  char in_PSW;
  
  nop();
  nop();
  return param_2 - ((CARRY1(param_3,param_1 - (in_PSW >> 7)) << 7) >> 7);
}



/* === FUN_CODE_0fdb @ CODE:0fdb === */

void FUN_CODE_0fdb(byte param_1,undefined1 *param_2,byte param_3,undefined1 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  do {
    param_1 = param_1 | DAT_INTMEM_20 | DAT_INTMEM_52;
    DAT_INTMEM_4f = DAT_INTMEM_4f & param_1;
    DAT_INTMEM_20 = DAT_INTMEM_20 & param_1;
  } while ((param_1 >> 4 & 1) == 1);
  bVar1 = param_1 ^ param_3;
  do {
    uVar2 = (undefined1)((ushort)param_2 >> 8);
    func_0x0e3b(bVar1);
    func_0x0e37(CONCAT11(uVar2,DAT_INTMEM_6b + 0xf));
    func_0x0e37(DAT_INTMEM_6b + 0x12);
    param_2 = (undefined1 *)
              CONCAT11('\x02' - (((0x51 < DAT_INTMEM_6b) << 7) >> 7),DAT_INTMEM_6b + 0xae);
    *param_2 = param_4;
    DAT_INTMEM_6b = DAT_INTMEM_6b + 1;
    bVar1 = DAT_INTMEM_6b;
  } while (DAT_INTMEM_6b != 0x10);
  DAT_INTMEM_6b = '\0';
  do {
    func_0x163b();
    puVar3 = (undefined1 *)0x930;
    func_0x11dc(DAT_INTMEM_6b,2);
    *puVar3 = param_4;
    DAT_INTMEM_6b = DAT_INTMEM_6b + '\x01';
  } while (DAT_INTMEM_6b != '\x0e');
  uEXTMEM092e = 0x1e;
  uEXTMEM080a = 0;
  uEXTMEM080b = 0;
  return;
}



/* === FUN_CODE_0fdd @ CODE:0fdd === */

void FUN_CODE_0fdd(byte param_1,undefined1 *param_2,byte param_3,undefined1 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  while( true ) {
    param_1 = param_1 | DAT_INTMEM_52;
    DAT_INTMEM_4f = DAT_INTMEM_4f & param_1;
    DAT_INTMEM_20 = DAT_INTMEM_20 & param_1;
    if ((param_1 >> 4 & 1) != 1) break;
    param_1 = param_1 | DAT_INTMEM_20;
  }
  bVar1 = param_1 ^ param_3;
  do {
    uVar2 = (undefined1)((ushort)param_2 >> 8);
    func_0x0e3b(bVar1);
    func_0x0e37(CONCAT11(uVar2,DAT_INTMEM_6b + 0xf));
    func_0x0e37(DAT_INTMEM_6b + 0x12);
    param_2 = (undefined1 *)
              CONCAT11('\x02' - (((0x51 < DAT_INTMEM_6b) << 7) >> 7),DAT_INTMEM_6b + 0xae);
    *param_2 = param_4;
    DAT_INTMEM_6b = DAT_INTMEM_6b + 1;
    bVar1 = DAT_INTMEM_6b;
  } while (DAT_INTMEM_6b != 0x10);
  DAT_INTMEM_6b = '\0';
  do {
    func_0x163b();
    puVar3 = (undefined1 *)0x930;
    func_0x11dc(DAT_INTMEM_6b,2);
    *puVar3 = param_4;
    DAT_INTMEM_6b = DAT_INTMEM_6b + '\x01';
  } while (DAT_INTMEM_6b != '\x0e');
  uEXTMEM092e = 0x1e;
  uEXTMEM080a = 0;
  uEXTMEM080b = 0;
  return;
}



/* === FUN_CODE_0fe4 @ CODE:0fe4 === */

void FUN_CODE_0fe4(undefined1 *param_1,undefined1 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  DAT_INTMEM_6b = 0;
  do {
    uVar1 = (undefined1)((ushort)param_1 >> 8);
    func_0x0e3b();
    func_0x0e37(CONCAT11(uVar1,DAT_INTMEM_6b + 0xf));
    func_0x0e37(DAT_INTMEM_6b + 0x12);
    param_1 = (undefined1 *)
              CONCAT11('\x02' - (((0x51 < DAT_INTMEM_6b) << 7) >> 7),DAT_INTMEM_6b + 0xae);
    *param_1 = param_2;
    DAT_INTMEM_6b = DAT_INTMEM_6b + 1;
  } while (DAT_INTMEM_6b != 0x10);
  DAT_INTMEM_6b = '\0';
  do {
    func_0x163b();
    puVar2 = (undefined1 *)0x930;
    func_0x11dc(DAT_INTMEM_6b,2);
    *puVar2 = param_2;
    DAT_INTMEM_6b = DAT_INTMEM_6b + '\x01';
  } while (DAT_INTMEM_6b != '\x0e');
  uEXTMEM092e = 0x1e;
  uEXTMEM080a = 0;
  uEXTMEM080b = 0;
  return;
}



/* === FUN_CODE_0fe5 @ CODE:0fe5 === */

void FUN_CODE_0fe5(byte param_1,undefined1 *param_2,undefined1 param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  DAT_INTMEM_6b = param_1;
  do {
    uVar1 = (undefined1)((ushort)param_2 >> 8);
    func_0x0e3b();
    func_0x0e37(CONCAT11(uVar1,DAT_INTMEM_6b + 0xf));
    func_0x0e37(DAT_INTMEM_6b + 0x12);
    param_2 = (undefined1 *)
              CONCAT11('\x02' - (((0x51 < DAT_INTMEM_6b) << 7) >> 7),DAT_INTMEM_6b + 0xae);
    *param_2 = param_3;
    DAT_INTMEM_6b = DAT_INTMEM_6b + 1;
  } while (DAT_INTMEM_6b != 0x10);
  DAT_INTMEM_6b = '\0';
  do {
    func_0x163b();
    puVar2 = (undefined1 *)0x930;
    func_0x11dc(DAT_INTMEM_6b,2);
    *puVar2 = param_3;
    DAT_INTMEM_6b = DAT_INTMEM_6b + '\x01';
  } while (DAT_INTMEM_6b != '\x0e');
  uEXTMEM092e = 0x1e;
  uEXTMEM080a = 0;
  uEXTMEM080b = 0;
  return;
}



/* === FUN_CODE_0fef @ CODE:0fef === */

void FUN_CODE_0fef(char param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  
  while( true ) {
    func_0x0e37(param_1);
    func_0x0e37(DAT_INTMEM_6b + 0x12);
    *(undefined1 *)CONCAT11('\x02' - (((0x51 < DAT_INTMEM_6b) << 7) >> 7),DAT_INTMEM_6b + 0xae) =
         param_2;
    DAT_INTMEM_6b = DAT_INTMEM_6b + 1;
    if (DAT_INTMEM_6b == 0x10) break;
    func_0x0e3b();
    param_1 = DAT_INTMEM_6b + 0xf;
  }
  DAT_INTMEM_6b = '\0';
  do {
    func_0x163b();
    puVar1 = (undefined1 *)0x930;
    func_0x11dc(DAT_INTMEM_6b,2);
    *puVar1 = param_2;
    DAT_INTMEM_6b = DAT_INTMEM_6b + '\x01';
  } while (DAT_INTMEM_6b != '\x0e');
  uEXTMEM092e = 0x1e;
  uEXTMEM080a = 0;
  uEXTMEM080b = 0;
  return;
}



/* === FUN_CODE_0ff6 @ CODE:0ff6 === */

void FUN_CODE_0ff6(char param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  
  while( true ) {
    func_0x0e37(param_1 + DAT_INTMEM_6b);
    *(undefined1 *)CONCAT11('\x02' - (((0x51 < DAT_INTMEM_6b) << 7) >> 7),DAT_INTMEM_6b + 0xae) =
         param_2;
    DAT_INTMEM_6b = DAT_INTMEM_6b + 1;
    if (DAT_INTMEM_6b == 0x10) break;
    func_0x0e3b();
    func_0x0e37(DAT_INTMEM_6b + 0xf);
    param_1 = '\x12';
  }
  DAT_INTMEM_6b = '\0';
  do {
    func_0x163b();
    puVar1 = (undefined1 *)0x930;
    func_0x11dc(DAT_INTMEM_6b,2);
    *puVar1 = param_2;
    DAT_INTMEM_6b = DAT_INTMEM_6b + '\x01';
  } while (DAT_INTMEM_6b != '\x0e');
  uEXTMEM092e = 0x1e;
  uEXTMEM080a = 0;
  uEXTMEM080b = 0;
  return;
}



/* === FUN_CODE_1044 @ CODE:1044 === */

void FUN_CODE_1044(void)

{
  return;
}



/* === FUN_CODE_104b @ CODE:104b === */

char FUN_CODE_104b(byte param_1,char param_2)

{
  code cVar1;
  byte bVar2;
  char cVar3;
  char in_PSW;
  code *pcVar4;
  
  func_0xe395();
  do {
  } while ((bEXTMEMcc57 >> 1 & 1) == 0);
  bEXTMEMcc57 = 2;
  bVar2 = func_0x1724();
  bVar2 = bVar2 ^ 3;
  if (bVar2 != 0) {
LAB_CODE_1703:
    return bVar2 + (param_2 - (in_PSW >> 7));
  }
  if (cEXTMEM075b != '\0') {
    uEXTMEM075c = 0;
    FUN_CODE_09e8(0x13);
    in_PSW = (0xe9 < param_1) << 7;
    bVar2 = 0;
    goto LAB_CODE_1703;
  }
  do {
  } while ((bEXTMEMa003 & 1) == 0);
  FUN_CODE_412e();
  FUN_CODE_3fc3();
  if ((cEXTMEM00fb == '\0') && (cVar3 = func_0xaf59(), cVar3 == '\0')) {
    return '\0';
  }
  pcVar4 = (code *)0x7a9;
  if (cEXTMEM07a9 == '\0') {
    cVar3 = func_0x17ef();
    bVar2 = DAT_INTMEM_61;
    if (cVar3 == '\0') {
      DAT_INTMEM_61 = DAT_INTMEM_61 + 1;
      if (DAT_INTMEM_61 < 0x14) {
        bVar2 = bVar2 + (param_1 - 0x12);
        *(undefined1 *)CONCAT11(DAT_INTMEM_38 + (-0x48 - (((0xf9 < bVar2) << 7) >> 7)),bVar2 + 6) =
             DAT_INTMEM_3d;
        *(undefined1 *)
         CONCAT11(DAT_INTMEM_38 + (-0x48 - (((0xf7 < DAT_INTMEM_39) << 7) >> 7)),DAT_INTMEM_39 + 8)
             = DAT_INTMEM_3c;
        return DAT_INTMEM_38 + (-0x48 - (((0xf6 < DAT_INTMEM_39) << 7) >> 7));
      }
      goto LAB_CODE_1115;
    }
    DAT_INTMEM_62 = '\0';
    do {
      FUN_CODE_17c4(DAT_INTMEM_62 + -0x5b);
      cVar1 = *pcVar4;
      if (cVar1 != (code)0x0) {
        pcVar4 = (code *)0x8f0;
        func_0x11dc(DAT_INTMEM_62,2);
        *pcVar4 = cVar1;
      }
      DAT_INTMEM_62 = DAT_INTMEM_62 + '\x01';
    } while (DAT_INTMEM_62 != '\x14');
    func_0x2e39();
    func_0x1d40();
    cVar3 = func_0x1d30();
    if (cVar3 == '\0') {
LAB_CODE_10df:
      func_0x15e2();
      cEXTMEM0780 = '\x01';
    }
    else {
      DAT_INTMEM_61 = 0;
      do {
        FUN_CODE_35ff(DAT_INTMEM_61 + 6);
        func_0x17ca(DAT_INTMEM_61 + 0xa5,*pcVar4);
        if (*pcVar4 != BANK0_R7) break;
        DAT_INTMEM_61 = DAT_INTMEM_61 + 1;
      } while (DAT_INTMEM_61 != 0x14);
      if (DAT_INTMEM_61 != 0x14) goto LAB_CODE_10df;
    }
    if ((cEXTMEM0780 == '\0') && (cEXTMEM00a4 == '\x01')) {
      FUN_CODE_bde2();
    }
  }
  pcVar4 = (code *)0x782;
  if ((cEXTMEM0782 != '\0') || (pcVar4 = (code *)0x783, cEXTMEM0783 != '\0')) {
    func_0x15e2();
  }
LAB_CODE_1115:
  cVar3 = func_0x1724();
  if (cVar3 == '\0') {
    cVar3 = FUN_CODE_af68();
    if (cVar3 != '\0') {
      *pcVar4 = (code)0x2;
      return '\x02';
    }
    cVar3 = '\x01';
    *pcVar4 = (code)0x1;
  }
  return cVar3;
}



/* === FUN_CODE_1107 @ CODE:1107 === */

char FUN_CODE_1107(undefined1 param_1,undefined1 *param_2,char param_3)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = DAT_INTMEM_61;
  _0_4 = 0;
  *param_2 = param_1;
  DAT_INTMEM_61 = DAT_INTMEM_61 + 1;
  if (DAT_INTMEM_61 < 0x14) {
    bVar2 = cVar1 + param_3 + -0x12;
    *(undefined1 *)CONCAT11(DAT_INTMEM_38 + (-0x48 - (((0xf9 < bVar2) << 7) >> 7)),bVar2 + 6) =
         DAT_INTMEM_3d;
    *(undefined1 *)
     CONCAT11(DAT_INTMEM_38 + (-0x48 - (((0xf7 < DAT_INTMEM_39) << 7) >> 7)),DAT_INTMEM_39 + 8) =
         DAT_INTMEM_3c;
    return DAT_INTMEM_38 + (-0x48 - (((0xf6 < DAT_INTMEM_39) << 7) >> 7));
  }
  cVar1 = func_0x1724();
  if (cVar1 == '\0') {
    cVar1 = FUN_CODE_af68();
    if (cVar1 != '\0') {
      *param_2 = 2;
      return '\x02';
    }
    cVar1 = '\x01';
    *param_2 = 1;
  }
  return cVar1;
}



/* === FUN_CODE_115c @ CODE:115c === */

void FUN_CODE_115c(char param_1,char param_2)

{
  char cVar1;
  char in_PSW;
  byte *pbVar2;
  
  pbVar2 = (byte *)0xcc30;
  FUN_CODE_17ba(param_1 + (param_2 - (in_PSW >> 7)));
  FUN_CODE_87ba();
  FUN_CODE_115c();
  *pbVar2 = *pbVar2 & 0xfb;
  DAT_INTMEM_60 = '\0';
  do {
    DAT_INTMEM_60 = DAT_INTMEM_60 + '\x01';
  } while (DAT_INTMEM_60 != -1);
  FUN_CODE_cc07();
  func_0x1ffc();
  func_0x17bc(0xc40a);
  func_0x17bc(0x9280);
  FUN_CODE_2889();
  cVar1 = FUN_CODE_e876();
  if (cVar1 == '\0') {
    FUN_CODE_17d0();
  }
  else {
    FUN_CODE_37f1();
  }
  FUN_CODE_cc21();
  cVar1 = func_0x17c3();
  if (cVar1 != '\0') {
    FUN_CODE_47e4();
  }
  return;
}



/* === FUN_CODE_1162 @ CODE:1162 === */

void FUN_CODE_1162(byte *param_1)

{
  char cVar1;
  
  FUN_CODE_87ba();
  FUN_CODE_115c();
  *param_1 = *param_1 & 0xfb;
  DAT_INTMEM_60 = '\0';
  do {
    DAT_INTMEM_60 = DAT_INTMEM_60 + '\x01';
  } while (DAT_INTMEM_60 != -1);
  FUN_CODE_cc07();
  func_0x1ffc();
  FUN_CODE_17ba(0xc40a);
  func_0x17bc(0x9280);
  FUN_CODE_2889();
  cVar1 = FUN_CODE_e876();
  if (cVar1 == '\0') {
    FUN_CODE_17d0();
  }
  else {
    FUN_CODE_37f1();
  }
  FUN_CODE_cc21();
  cVar1 = func_0x17c3();
  if (cVar1 != '\0') {
    FUN_CODE_47e4();
  }
  return;
}



/* === FUN_CODE_1166 @ CODE:1166 === */

void FUN_CODE_1166(byte *param_1)

{
  char cVar1;
  
  func_0x105c();
  *param_1 = *param_1 & 0xfb;
  DAT_INTMEM_60 = '\0';
  do {
    DAT_INTMEM_60 = DAT_INTMEM_60 + '\x01';
  } while (DAT_INTMEM_60 != -1);
  FUN_CODE_cc07();
  func_0x1ffc();
  FUN_CODE_17ba(0xc40a);
  func_0x17bc(0x9280);
  FUN_CODE_2889();
  cVar1 = FUN_CODE_e876();
  if (cVar1 == '\0') {
    FUN_CODE_17d0();
  }
  else {
    FUN_CODE_37f1();
  }
  FUN_CODE_cc21();
  cVar1 = func_0x17c3();
  if (cVar1 != '\0') {
    FUN_CODE_47e4();
  }
  return;
}



/* === FUN_CODE_1174 @ CODE:1174 === */

void FUN_CODE_1174(undefined1 param_1)

{
  char cVar1;
  
  FUN_CODE_cc07(param_1,param_1);
  func_0x1ffc();
  FUN_CODE_17ba(0xc40a);
  func_0x17bc(0x9280);
  FUN_CODE_2889();
  cVar1 = FUN_CODE_e876();
  if (cVar1 == '\0') {
    FUN_CODE_17d0();
  }
  else {
    FUN_CODE_37f1();
  }
  FUN_CODE_cc21();
  cVar1 = func_0x17c3();
  if (cVar1 != '\0') {
    FUN_CODE_47e4();
  }
  return;
}



/* === FUN_CODE_1198 @ CODE:1198 === */

void FUN_CODE_1198(void)

{
  char cVar1;
  
  cVar1 = func_0x17c3();
  if (cVar1 != '\0') {
    FUN_CODE_47e4();
  }
  return;
}



/* === FUN_CODE_11b7 @ CODE:11b7 === */

void FUN_CODE_11b7(byte *param_1)

{
  nop();
  *param_1 = *param_1 & 0xfe;
  param_1[1] = param_1[1] & 0xfe | 1;
  return;
}



/* === FUN_CODE_1206 @ CODE:1206 === */

void FUN_CODE_1206(byte *param_1,char param_2)

{
  if (param_2 == -0x70) {
    *param_1 = *param_1 & 0xf8 | 2;
    FUN_CODE_1166(0xca31);
    bEXTMEMca2b = bEXTMEMca2b & 0xf8 | 3;
    FUN_CODE_1044(0xca31);
    bEXTMEMca39 = bEXTMEMca39 & 0xf0;
    bEXTMEMca38 = bEXTMEMca38 & 0xfe;
    bEXTMEMca3a = bEXTMEMca3a & 0x8f;
    FUN_CODE_1044(0xca88);
    uEXTMEM078a = uEXTMEMc8ff;
    return;
  }
  return;
}



/* === FUN_CODE_1209 @ CODE:1209 === */

void FUN_CODE_1209(byte *param_1)

{
  *param_1 = *param_1 & 0xf8 | 2;
  FUN_CODE_1166(0xca31);
  bEXTMEMca2b = bEXTMEMca2b & 0xf8 | 3;
  FUN_CODE_1044(0xca31);
  bEXTMEMca39 = bEXTMEMca39 & 0xf0;
  bEXTMEMca38 = bEXTMEMca38 & 0xfe;
  bEXTMEMca3a = bEXTMEMca3a & 0x8f;
  FUN_CODE_1044(0xca88);
  uEXTMEM078a = uEXTMEMc8ff;
  return;
}



/* === FUN_CODE_1235 @ CODE:1235 === */

void FUN_CODE_1235(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 0x8f;
  FUN_CODE_1044(0xca88);
  uEXTMEM078a = uEXTMEMc8ff;
  return;
}



/* === FUN_CODE_1237 @ CODE:1237 === */

void FUN_CODE_1237(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_1044(0xca88);
  uEXTMEM078a = uEXTMEMc8ff;
  return;
}



/* === FUN_CODE_12e4 @ CODE:12e4 === */

void FUN_CODE_12e4(void)

{
  byte *pbVar1;
  
  FUN_CODE_1166(FUN_CODE_9003);
  bEXTMEM9410 = bEXTMEM9410 & 0xfb;
  bEXTMEMa617 = bEXTMEMa617 & 0xdf;
  uEXTMEMc200 = 0xe4;
  func_0x116d(0x9090);
  bEXTMEMca60 = bEXTMEMca60 & 0x8f | 0x10;
  FUN_CODE_1044();
  uEXTMEMc208 = 0x12;
  bEXTMEMc203 = 0x45;
  uEXTMEMc206 = 0xf7;
  FUN_CODE_1166(0x90d0);
  bEXTMEMc22a = bEXTMEMc22a & 0x9f | 0x60;
  bEXTMEMc22b = bEXTMEMc22b & 0x3f | 0xc0;
  pbVar1 = (byte *)0xc207;
  FUN_CODE_e112();
  *pbVar1 = *pbVar1 & 199 | 0x18;
  bEXTMEMc22d = bEXTMEMc22d & 0xfd;
  bEXTMEMc203 = bEXTMEMc203 & 0xcf | 0x30;
  bEXTMEMc234 = bEXTMEMc234 & 0xfb | 4;
  return;
}



/* === FUN_CODE_1322 @ CODE:1322 === */

void FUN_CODE_1322(void)

{
  byte *pbVar1;
  
  uEXTMEMc206 = 0xf7;
  FUN_CODE_1166(0x90d0);
  bEXTMEMc22a = bEXTMEMc22a & 0x9f | 0x60;
  bEXTMEMc22b = bEXTMEMc22b & 0x3f | 0xc0;
  pbVar1 = (byte *)0xc207;
  FUN_CODE_e112();
  *pbVar1 = *pbVar1 & 199 | 0x18;
  bEXTMEMc22d = bEXTMEMc22d & 0xfd;
  bEXTMEMc203 = bEXTMEMc203 & 0xcf | 0x30;
  bEXTMEMc234 = bEXTMEMc234 & 0xfb | 4;
  return;
}



/* === FUN_CODE_1460 @ CODE:1460 === */

void FUN_CODE_1460(undefined1 param_1,byte *param_2,byte param_3,char param_4)

{
  char cVar1;
  char cVar2;
  undefined1 *puVar3;
  
  FUN_CODE_1237(param_3 & *param_2,param_1);
  func_0x17c1();
  uEXTMEMcc58 = 2;
  FUN_CODE_e3a6(0x58,0xcc59);
  do {
    FUN_CODE_46a0();
    if (param_4 == '\x01') {
      bEXTMEMcc57 = 2;
      return;
    }
  } while ((bEXTMEMcc57 >> 1 & 1) == 0);
  func_0x123c();
  cVar1 = cEXTMEM0a0c;
  puVar3 = (undefined1 *)0xa0c;
  if (cEXTMEM0a0c != '\x06') {
    if (cEXTMEM0a0c != '\x02') goto code_c0x14a6;
    if (cEXTMEM0753 == '\x01') {
      puVar3 = (undefined1 *)0xa0d;
    }
    else {
      puVar3 = (undefined1 *)0xa0c;
    }
  }
  *puVar3 = 1;
code_c0x14a6:
  if (DAT_INTMEM_75 != '\0') {
    return;
  }
  func_0x57de();
  cVar2 = FUN_CODE_17ba();
  if ((((cVar2 != '\0') || (FUN_CODE_7e73(), cVar1 != '\x01')) || (cEXTMEM074b == '\0')) ||
     ((bEXTMEM079d == 0 || (func_0x95a7(), cVar1 != '\0')))) {
    cVar2 = FUN_CODE_17ba();
    if ((cVar2 == '\0') && ((FUN_CODE_7e73(), cVar1 == '\x01' && (bEXTMEM079d != 0)))) {
      cVar1 = -0x20;
      FUN_CODE_7eed();
      if (cVar1 == '\0') {
        func_0x7b70();
        bEXTMEM079d = 0;
        return;
      }
    }
    bEXTMEM079d = bEXTMEM079d ^ 1;
    if (bEXTMEM079d == 0) {
      if (cEXTMEM0784 == '\0') {
        FUN_CODE_cbf0();
        FUN_CODE_e562();
        FUN_CODE_1162();
        FUN_CODE_cc1a();
        uEXTMEM07a4 = 0;
        uEXTMEM00fb = 0;
      }
      else {
        FUN_CODE_7e73();
        if (cVar1 == '\x01') {
          uEXTMEM078b = 1;
        }
      }
      DAT_INTMEM_75 = 1;
      return;
    }
  }
  bEXTMEM079d = 0;
  return;
}



/* === FUN_CODE_1471 @ CODE:1471 === */

void FUN_CODE_1471(char param_1,undefined1 *param_2,undefined1 param_3)

{
  byte bVar1;
  byte in_PSW;
  undefined1 *puVar2;
  
  *param_2 = BANK2_R2;
  bVar1 = IP_7;
  bVar1 = in_PSW >> 7 | bVar1 ^ 1;
  while( true ) {
    *(undefined1 *)CONCAT11('\x02' - ((char)(bVar1 << 7) >> 7),param_1) = param_3;
    DAT_INTMEM_6b = DAT_INTMEM_6b + 1;
    if (DAT_INTMEM_6b == 0x10) break;
    func_0x0e3b();
    func_0x0e37(DAT_INTMEM_6b + 0xf);
    func_0x0e37(DAT_INTMEM_6b + 0x12);
    bVar1 = 0x51 < DAT_INTMEM_6b;
    param_1 = DAT_INTMEM_6b + 0xae;
  }
  DAT_INTMEM_6b = '\0';
  do {
    func_0x163b();
    puVar2 = (undefined1 *)0x930;
    func_0x11dc(DAT_INTMEM_6b,2);
    *puVar2 = param_3;
    DAT_INTMEM_6b = DAT_INTMEM_6b + '\x01';
  } while (DAT_INTMEM_6b != '\x0e');
  uEXTMEM092e = 0x1e;
  uEXTMEM080a = 0;
  uEXTMEM080b = 0;
  return;
}



/* === thunk_FUN_CODE_151f @ CODE:14e7 === */

void thunk_FUN_CODE_151f(undefined1 param_1)

{
  uEXTMEM079d = param_1;
  return;
}



/* === FUN_CODE_14f0 @ CODE:14f0 === */

void FUN_CODE_14f0(char param_1,char *param_2,char param_3,char param_4)

{
  *param_2 = param_1 + param_3;
  if (cEXTMEM0784 == '\0') {
    FUN_CODE_cbf0();
    FUN_CODE_e562();
    FUN_CODE_1162();
    FUN_CODE_cc1a();
    uEXTMEM07a4 = 0;
    uEXTMEM00fb = 0;
  }
  else {
    FUN_CODE_7e73();
    if (param_4 == '\x01') {
      uEXTMEM078b = 1;
    }
  }
  DAT_INTMEM_75 = 1;
  return;
}



/* === FUN_CODE_14f5 @ CODE:14f5 === */

void FUN_CODE_14f5(char *param_1,char param_2)

{
  if (*param_1 == '\0') {
    FUN_CODE_cbf0();
    FUN_CODE_e562();
    FUN_CODE_1162();
    FUN_CODE_cc1a();
    uEXTMEM07a4 = 0;
    uEXTMEM00fb = 0;
  }
  else {
    FUN_CODE_7e73();
    if (param_2 == '\x01') {
      uEXTMEM078b = 1;
    }
  }
  DAT_INTMEM_75 = 1;
  return;
}



/* === FUN_CODE_14f6 @ CODE:14f6 === */

void FUN_CODE_14f6(char param_1,char param_2)

{
  if (param_1 == '\0') {
    FUN_CODE_cbf0();
    FUN_CODE_e562();
    FUN_CODE_1162();
    FUN_CODE_cc1a();
    uEXTMEM07a4 = 0;
    uEXTMEM00fb = 0;
  }
  else {
    FUN_CODE_7e73();
    if (param_2 == '\x01') {
      uEXTMEM078b = 1;
    }
  }
  DAT_INTMEM_75 = 1;
  return;
}



/* === FUN_CODE_14ff @ CODE:14ff === */

void FUN_CODE_14ff(byte param_1)

{
  BANK2_R2 = BANK2_R2 ^ param_1;
  uEXTMEM07a4 = 0;
  uEXTMEM00fb = 0;
  DAT_INTMEM_75 = 1;
  return;
}



/* === FUN_CODE_1507 @ CODE:1507 === */

void FUN_CODE_1507(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEM00fb = param_1;
  DAT_INTMEM_75 = 1;
  return;
}



/* === FUN_CODE_151f @ CODE:151f === */

void FUN_CODE_151f(undefined1 param_1)

{
  uEXTMEM079d = param_1;
  return;
}



/* === FUN_CODE_1583 @ CODE:1583 === */

void FUN_CODE_1583(char param_1)

{
  char cVar1;
  
  while( true ) {
    func_0x146a(0,param_1);
    cVar1 = func_0x13fc();
    if (cVar1 == '\x13') break;
    param_1 = DAT_INTMEM_63 + '\x01';
  }
  DAT_INTMEM_63 = '\0';
  do {
    func_0x146a(0,DAT_INTMEM_63 + '\x15');
    cVar1 = func_0x13fc();
  } while (cVar1 != '\x13');
  DAT_INTMEM_63 = '\0';
  do {
    func_0x146a(0,DAT_INTMEM_63 + ')');
    cVar1 = func_0x13fc();
  } while (cVar1 != '\x13');
  DAT_INTMEM_63 = '\0';
  do {
    func_0x146a(0,DAT_INTMEM_63 + '=');
    cVar1 = func_0x13fc();
  } while (cVar1 != '\x13');
  DAT_INTMEM_63 = '\0';
  do {
    func_0x146a(0,DAT_INTMEM_63 + 'Q');
    cVar1 = func_0x13fc();
  } while (cVar1 != '\x13');
  DAT_INTMEM_63 = '\0';
  do {
    func_0x146a(0,DAT_INTMEM_63 + 'e');
    cVar1 = func_0x13fc();
  } while (cVar1 != '\x13');
  DAT_INTMEM_63 = '\0';
  do {
    func_0x146a(0,DAT_INTMEM_63 + 'y');
    cVar1 = func_0x13fc();
  } while (cVar1 != '\x13');
  DAT_INTMEM_63 = '\0';
  do {
    func_0x146a(0,DAT_INTMEM_63 + -0x73);
    cVar1 = func_0x13fc();
  } while (cVar1 != '\x13');
  return;
}



/* === FUN_CODE_1674 @ CODE:1674 === */

void FUN_CODE_1674(byte *param_1,char param_2,char param_3,byte param_4)

{
  byte bVar1;
  
  FUN_CODE_1460();
  func_0x179f();
  func_0x1732();
  FUN_CODE_14ff();
  DAT_INTMEM_3b = FUN_CODE_17cb();
  while (param_2 = param_2 + -1, param_2 != '\0') {
    param_4 = param_4 << 1 | DAT_INTMEM_3b >> 7;
    DAT_INTMEM_3b = DAT_INTMEM_3b << 1;
  }
  DAT_INTMEM_3a = param_4;
  FUN_CODE_1734();
  FUN_CODE_14ff();
  FUN_CODE_dc28();
  func_0x17f1();
  FUN_CODE_1734();
  FUN_CODE_14ff();
  DAT_INTMEM_41 = FUN_CODE_17cb();
  while (param_2 = param_2 + -1, param_2 != '\0') {
    param_4 = param_4 << 1 | DAT_INTMEM_41 >> 7;
    DAT_INTMEM_41 = DAT_INTMEM_41 << 1;
  }
  DAT_INTMEM_40 = param_4;
  if (param_3 != '\0') {
    FUN_CODE_1734();
    FUN_CODE_14ff();
    bVar1 = func_0xdc34(*param_1);
    while (param_2 = param_2 + -1, param_2 != '\0') {
      bVar1 = bVar1 >> 1;
    }
    DAT_INTMEM_41 = DAT_INTMEM_41 | bVar1;
  }
  func_0x1403();
  *param_1 = DAT_INTMEM_41;
  func_0x1467(DAT_INTMEM_39 + '\n');
  *param_1 = DAT_INTMEM_40;
  func_0x1467(DAT_INTMEM_39 + '\a');
  bVar1 = FUN_CODE_da7c();
  func_0x17b0(DAT_INTMEM_39 + '\x02');
  *param_1 = bVar1;
  return;
}



/* === FUN_CODE_16e4 @ CODE:16e4 === */

void FUN_CODE_16e4(undefined1 *param_1,undefined1 param_2)

{
  func_0x17b0();
  *param_1 = param_2;
  return;
}



/* === FUN_CODE_1733 @ CODE:1733 === */

void FUN_CODE_1733(void)

{
  return;
}



/* === FUN_CODE_17ba @ CODE:17ba === */

void FUN_CODE_17ba(void)

{
  func_0x1700();
  FUN_CODE_3729();
  return;
}



/* === FUN_CODE_194d @ CODE:194d === */

void FUN_CODE_194d(byte param_1,byte *param_2,char param_3,char param_4,byte param_5)

{
  byte bVar1;
  byte in_PSW;
  
  while( true ) {
    param_1 = param_1 << 1 | in_PSW >> 7;
    param_3 = param_3 + -1;
    if (param_3 == '\0') break;
    in_PSW = param_5 & 0x80;
    param_5 = param_5 << 1;
  }
  DAT_INTMEM_3a = param_1;
  DAT_INTMEM_3b = param_5;
  func_0x1f34();
  func_0x1cff();
  FUN_CODE_dc28();
  func_0x1ff1();
  DAT_INTMEM_40 = 0;
  if (param_4 != '\0') {
    func_0x1f34();
    func_0x1cff();
    DAT_INTMEM_40 = FUN_CODE_e593(*param_2);
    while (param_3 = param_3 + -1, param_3 != '\0') {
      DAT_INTMEM_40 = DAT_INTMEM_40 >> 1;
    }
  }
  func_0x1c03();
  *param_2 = DAT_INTMEM_40;
  func_0x1c67(DAT_INTMEM_39 + '\n');
  *param_2 = 0;
  func_0x1c67(DAT_INTMEM_39 + '\a');
  bVar1 = FUN_CODE_da7c();
  func_0x1fb0(DAT_INTMEM_39 + '\x02');
  *param_2 = bVar1;
  return;
}



/* === FUN_CODE_194e @ CODE:194e === */

void FUN_CODE_194e(byte param_1,byte *param_2,char param_3,char param_4,byte param_5)

{
  byte bVar1;
  
  while (param_3 = param_3 + -1, param_3 != '\0') {
    param_1 = param_1 << 1 | param_5 >> 7;
    param_5 = param_5 << 1;
  }
  DAT_INTMEM_3a = param_1;
  DAT_INTMEM_3b = param_5;
  func_0x1f34();
  func_0x1cff();
  FUN_CODE_dc28();
  func_0x1ff1();
  DAT_INTMEM_40 = 0;
  if (param_4 != '\0') {
    func_0x1f34();
    func_0x1cff();
    DAT_INTMEM_40 = FUN_CODE_e593(*param_2);
    while (param_3 = param_3 + -1, param_3 != '\0') {
      DAT_INTMEM_40 = DAT_INTMEM_40 >> 1;
    }
  }
  func_0x1c03();
  *param_2 = DAT_INTMEM_40;
  func_0x1c67(DAT_INTMEM_39 + '\n');
  *param_2 = 0;
  func_0x1c67(DAT_INTMEM_39 + '\a');
  bVar1 = FUN_CODE_da7c();
  func_0x1fb0(DAT_INTMEM_39 + '\x02');
  *param_2 = bVar1;
  return;
}



/* === FUN_CODE_1989 @ CODE:1989 === */

void FUN_CODE_1989(char param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  
  func_0x1c67(param_1 + '\a');
  uVar1 = FUN_CODE_da7c();
  func_0x1fb0(DAT_INTMEM_39 + '\x02');
  *param_2 = uVar1;
  return;
}



/* === FUN_CODE_1aea @ CODE:1aea === */

void FUN_CODE_1aea(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0x11;
  uEXTMEM0787 = 0;
  uEXTMEM00f5 = 0;
  FUN_CODE_09ab(0xa72);
  nop();
  nop();
  nop();
  nop();
  uEXTMEM03b8 = 0x10;
  uEXTMEM03b9 = 0x10;
  uEXTMEM03ba = 0x10;
  uEXTMEM078b = 0;
  uEXTMEM078c = 0;
  return;
}



/* === FUN_CODE_1aee @ CODE:1aee === */

void FUN_CODE_1aee(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEM0787 = 0;
  uEXTMEM00f5 = 0;
  FUN_CODE_09ab(0xa72);
  nop();
  nop();
  nop();
  nop();
  uEXTMEM03b8 = 0x10;
  uEXTMEM03b9 = 0x10;
  uEXTMEM03ba = 0x10;
  uEXTMEM078b = 0;
  uEXTMEM078c = 0;
  return;
}



/* === FUN_CODE_1afa @ CODE:1afa === */

void FUN_CODE_1afa(void)

{
  func_0x1965(0x761);
  uEXTMEM0787 = 0;
  uEXTMEM00f5 = 0;
  FUN_CODE_09ab(0xa72);
  nop();
  nop();
  nop();
  nop();
  uEXTMEM03b8 = 0x10;
  uEXTMEM03b9 = 0x10;
  uEXTMEM03ba = 0x10;
  uEXTMEM078b = 0;
  uEXTMEM078c = 0;
  return;
}



/* === FUN_CODE_1d38 @ CODE:1d38 === */

/* WARNING: Possible PIC construction at 0x1dcf: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x1dd1) */

void FUN_CODE_1d38(undefined1 param_1,undefined1 *param_2,char param_3,byte param_4)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  char in_PSW;
  short sVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  
  puVar4 = (undefined1 *)0x0;
code_c0x1d38:
  nop();
  *param_2 = param_1;
  nop();
  uEXTMEM0717 = func_0xbdf8(0x77d);
  pbVar7 = (byte *)0x717;
                    /* WARNING: Call to offcut address within same function */
  func_0x1d20();
  if (-1 < in_PSW) {
code_c0x1d09:
    do {
      *pbVar7 = 1;
      if (param_3 == '\0') {
        bVar3 = 0;
        goto LAB_CODE_1c96;
      }
      puVar6 = (undefined1 *)0x713;
      if (cEXTMEM0713 == '\x03') goto LAB_CODE_1c47;
      if ((cEXTMEM0713 == '\x05') || (cEXTMEM0713 == '\x06')) {
        uEXTMEM0301 = 0;
        uEXTMEM0742 = uEXTMEM0741;
        uEXTMEM073f = 0;
        if ((cEXTMEM0788 == '\x01') || (cEXTMEM0764 == '\x01')) {
          uEXTMEM073f = 1;
        }
        uEXTMEM0740 = uEXTMEM073f;
        sVar5 = 0x74f;
        uEXTMEM0751 = uEXTMEM0301;
        uEXTMEM0752 = uEXTMEM0301;
        uVar1 = FUN_CODE_e781(0);
        *(undefined1 *)(sVar5 + 1) = uVar1;
        puVar6 = (undefined1 *)0x755;
        uVar1 = 1;
LAB_CODE_1c13:
        *puVar6 = uVar1;
        puVar6[1] = uVar1;
        if (cEXTMEM075d == '\x01') {
          uEXTMEM0753 = 0;
          uEXTMEM0754 = 0;
        }
        uEXTMEM074c = 1;
                    /* WARNING: Call to offcut address within same function */
        bVar3 = func_0x1d30();
        if ((bVar3 ^ 1) == 0) {
          DAT_INTMEM_3e = 0;
          goto LAB_CODE_1c34;
        }
        param_4 = (bVar3 ^ 1) & 0xf8 | param_4;
        cVar2 = FUN_CODE_194d(0xc893);
        bEXTMEM0785 = (bEXTMEMc891 & 2) >> 1 | cVar2 * '\x02' | param_4;
        if (bEXTMEM0785 == 1) {
          puVar6 = (undefined1 *)0x80a;
          func_0x1975(0x74);
          uVar1 = 0x74;
        }
        else {
          if (bEXTMEM0785 != 3) {
            if (bEXTMEM0785 == 4) {
              func_0x1965(0x80a);
              func_0x1965(0x761);
            }
            else if (bEXTMEM0785 == 10) {
              func_0x195d(0x80a);
              func_0x195d(0x761);
            }
            else if (bEXTMEM0785 == 0xb) {
              func_0x1955(0x80a);
              func_0x1955(0x761);
            }
            else {
              uEXTMEM0783 = 1;
              FUN_CODE_0de2(bEXTMEMc891 & 2);
            }
            goto LAB_CODE_1b2a;
          }
          puVar6 = (undefined1 *)0x80a;
          func_0x1975(0x72);
          uVar1 = 0x72;
        }
        *puVar6 = uVar1;
        puVar6[1] = 0x11;
LAB_CODE_1b2a:
        uEXTMEM0787 = 0;
        uEXTMEM00f5 = 0;
        FUN_CODE_09ab(0xa72);
        nop();
        nop();
        nop();
        nop();
        uEXTMEM03b8 = 0x10;
        uEXTMEM03b9 = 0x10;
        uEXTMEM03ba = 0x10;
        uEXTMEM078b = 0;
        uEXTMEM078c = 0;
        return;
      }
      if (cEXTMEM0713 == '\a') {
        uVar1 = 0;
        goto LAB_CODE_1c13;
      }
      in_PSW = (0xf9 < cEXTMEM0713 - 7U) << 7;
      if (cEXTMEM0713 + -1 == '\0') goto LAB_CODE_1d31;
      pbVar7 = (byte *)0x75a;
      cEXTMEM0713 = cEXTMEM0713 + -1;
    } while( true );
  }
  FUN_CODE_a69b();
                    /* WARNING: Call to offcut address within same function */
  cVar2 = func_0x1d12();
  if (cVar2 == '\0') {
    pbVar7 = (byte *)0x716;
    param_4 = bEXTMEM0716;
    if ((bEXTMEM0716 & 0xf) == 0) goto code_c0x1d09;
    if ((bEXTMEM0716 >> 3 & 1) != 0) {
      if (cEXTMEM8181 == 'Z') {
        DAT_INTMEM_6c = '\x1d';
      }
      else {
        if (cEXTMEM8181 != '[') {
          DAT_INTMEM_6b = 0;
          goto LAB_CODE_1dcf;
        }
        DAT_INTMEM_6c = '@';
      }
    }
    DAT_INTMEM_6b = 0;
    if (((((bEXTMEM0716 & 1) == 0) ||
         ((pbVar7 = (byte *)0x8005, cEXTMEM8005 == 'Z' && (func_0x1ff0(), *pbVar7 == param_4)))) &&
        (((bEXTMEM0716 >> 1 & 1) == 0 ||
         ((cEXTMEM8081 == 'Z' && (bVar3 = FUN_CODE_e62b(), bVar3 == param_4)))))) &&
       (((pbVar7 = (byte *)0x716, (bEXTMEM0716 >> 2 & 1) == 0 ||
         (FUN_CODE_2fb4(), *pbVar7 == param_4)) &&
        ((pbVar7 = (byte *)0x716, (bEXTMEM0716 >> 3 & 1) != 1 ||
         (func_0x5dab(DAT_INTMEM_6c + -1), *pbVar7 == BANK0_R7)))))) goto LAB_CODE_1c8d;
  }
LAB_CODE_1dcf:
  puVar4 = &BANK0_R2;
LAB_CODE_1c47:
  while (DAT_INTMEM_3e = DAT_INTMEM_3e + 1, DAT_INTMEM_3e != 0x1a) {
LAB_CODE_1c34:
    param_4 = *(byte *)((ushort)DAT_INTMEM_3e + 0xad9);
    *(byte *)CONCAT11(0x81,DAT_INTMEM_3e) = param_4;
  }
  uEXTMEM8107 = uEXTMEM075f;
  uEXTMEM8116 = uEXTMEM0760;
  uEXTMEM8117 = uEXTMEM0761;
  puVar4['\x01'] = 0x6c;
  puVar4['\x02'] = 0x1c;
  cVar2 = func_0xe72b(0x762);
  if (cVar2 == '\x01') {
    puVar4['\x01'] = 0x72;
    puVar4['\x02'] = 0x1c;
    FUN_CODE_e56b();
  }
  if (cEXTMEM075e == '\0') {
    uEXTMEM8109 = 1;
    uEXTMEM8106 = 0;
  }
  if (cEXTMEM0788 != '\x01') {
    pbVar7 = (byte *)0x764;
LAB_CODE_1c8d:
    if (*pbVar7 != 1) goto LAB_CODE_1c97;
  }
  pbVar7 = (byte *)0x8108;
  bVar3 = 1;
LAB_CODE_1c96:
  *pbVar7 = bVar3;
LAB_CODE_1c97:
  puVar4['\x01'] = 0x9a;
  puVar4['\x02'] = 0x1c;
  FUN_CODE_2fb4();
  *pbVar7 = param_4;
  puVar6 = (undefined1 *)0x76e;
  if (cEXTMEM076e == '[') {
    uVar1 = 0x80;
    puVar4['\x01'] = 0xaa;
    puVar4['\x02'] = 0x1c;
    FUN_CODE_5d9b(0x40);
    *puVar6 = uVar1;
  }
  puVar4['\x01'] = 0xae;
  puVar4['\x02'] = 0x1c;
  FUN_CODE_1ef2();
  puVar4['\x01'] = 0xb2;
  puVar4['\x02'] = 0x1c;
  FUN_CODE_1afa(2);
  uEXTMEM8000 = 0xe;
  puVar4['\x01'] = 0xc3;
  puVar4['\x02'] = 0x1c;
  func_0xafa6(0x10,0x8001);
  puVar4['\x01'] = 0xc5;
  puVar4['\x02'] = 0x1c;
  FUN_CODE_1ef2();
  puVar4['\x01'] = 0xc9;
  puVar4['\x02'] = 0x1c;
  FUN_CODE_1afa(7);
  return;
LAB_CODE_1d31:
  param_2 = (undefined1 *)0x779;
  param_1 = FUN_CODE_09ab();
  nop();
  goto code_c0x1d38;
}



/* === FUN_CODE_1dd5 @ CODE:1dd5 === */

/* WARNING: Possible PIC construction at 0x1dcf: Changing call to branch */
/* WARNING: Possible PIC construction at 0x1e11: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x1dd1) */
/* WARNING: Removing unreachable block (CODE,0x1e13) */

void FUN_CODE_1dd5(byte param_1,byte *param_2,char *param_3,char param_4,byte param_5)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  char in_PSW;
  short sVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  
  puVar4 = (undefined1 *)0x0;
  *param_3 = *param_3 + '\x01';
  *param_3 = *param_3 + -1;
  *param_2 = param_1;
                    /* WARNING: Call to offcut address within same function */
  func_0x1d20();
  if (in_PSW < '\0') {
    if (cEXTMEM0713 == '\x05') {
      param_5 = 0x80;
    }
    else {
      param_5 = 0x98;
    }
    FUN_CODE_4ecf();
    DAT_INTMEM_6b = param_5;
    if (param_5 != 1) {
LAB_CODE_1e11:
      puVar4 = &BANK0_R2;
      goto LAB_CODE_1c47;
    }
    param_2 = (byte *)0x716;
    if ((bEXTMEM0716 >> 4 & 1) != 1) goto code_c0x1d09;
    param_2 = (byte *)0x800a;
    if ((cEXTMEM800a != 'Z') || (func_0x1f78(), *param_2 != BANK0_R7)) {
      DAT_INTMEM_6b = 0;
      goto LAB_CODE_1e11;
    }
LAB_CODE_1c8d:
    if (*param_2 != 1) goto LAB_CODE_1c97;
  }
  else {
code_c0x1d09:
    do {
      do {
        *param_2 = 1;
        if (param_4 == '\0') {
          bVar3 = 0;
          goto LAB_CODE_1c96;
        }
        puVar6 = (undefined1 *)0x713;
        if (cEXTMEM0713 == '\x03') goto LAB_CODE_1c47;
        if ((cEXTMEM0713 == '\x05') || (cEXTMEM0713 == '\x06')) {
          uEXTMEM0301 = 0;
          uEXTMEM0742 = uEXTMEM0741;
          uEXTMEM073f = 0;
          if ((cEXTMEM0788 == '\x01') || (cEXTMEM0764 == '\x01')) {
            uEXTMEM073f = 1;
          }
          uEXTMEM0740 = uEXTMEM073f;
          sVar5 = 0x74f;
          uEXTMEM0751 = uEXTMEM0301;
          uEXTMEM0752 = uEXTMEM0301;
          uVar1 = FUN_CODE_e781(0);
          *(undefined1 *)(sVar5 + 1) = uVar1;
          puVar6 = (undefined1 *)0x755;
          uVar1 = 1;
LAB_CODE_1c13:
          *puVar6 = uVar1;
          puVar6[1] = uVar1;
          if (cEXTMEM075d == '\x01') {
            uEXTMEM0753 = 0;
            uEXTMEM0754 = 0;
          }
          uEXTMEM074c = 1;
                    /* WARNING: Call to offcut address within same function */
          bVar3 = func_0x1d30();
          if ((bVar3 ^ 1) == 0) {
            DAT_INTMEM_3e = 0;
            goto LAB_CODE_1c34;
          }
          param_5 = (bVar3 ^ 1) & 0xf8 | param_5;
          cVar2 = FUN_CODE_194d(0xc893);
          bEXTMEM0785 = (bEXTMEMc891 & 2) >> 1 | cVar2 * '\x02' | param_5;
          if (bEXTMEM0785 == 1) {
            puVar6 = (undefined1 *)0x80a;
            func_0x1975(0x74);
            uVar1 = 0x74;
          }
          else {
            if (bEXTMEM0785 != 3) {
              if (bEXTMEM0785 == 4) {
                func_0x1965(0x80a);
                func_0x1965(0x761);
              }
              else if (bEXTMEM0785 == 10) {
                func_0x195d(0x80a);
                func_0x195d(0x761);
              }
              else if (bEXTMEM0785 == 0xb) {
                func_0x1955(0x80a);
                func_0x1955(0x761);
              }
              else {
                uEXTMEM0783 = 1;
                FUN_CODE_0de2(bEXTMEMc891 & 2);
              }
              goto LAB_CODE_1b2a;
            }
            puVar6 = (undefined1 *)0x80a;
            func_0x1975(0x72);
            uVar1 = 0x72;
          }
          *puVar6 = uVar1;
          puVar6[1] = 0x11;
LAB_CODE_1b2a:
          uEXTMEM0787 = 0;
          uEXTMEM00f5 = 0;
          FUN_CODE_09ab(0xa72);
          nop();
          nop();
          nop();
          nop();
          uEXTMEM03b8 = 0x10;
          uEXTMEM03b9 = 0x10;
          uEXTMEM03ba = 0x10;
          uEXTMEM078b = 0;
          uEXTMEM078c = 0;
          return;
        }
        if (cEXTMEM0713 == '\a') {
          uVar1 = 0;
          goto LAB_CODE_1c13;
        }
        cVar2 = (0xf9 < cEXTMEM0713 - 7U) << 7;
        if (cEXTMEM0713 + -1 != '\0') {
          param_2 = (byte *)0x75a;
          cEXTMEM0713 = cEXTMEM0713 + -1;
          goto code_c0x1d09;
        }
        puVar6 = (undefined1 *)0x779;
        uVar1 = FUN_CODE_09ab();
        nop();
        nop();
        *puVar6 = uVar1;
        nop();
        uEXTMEM0717 = func_0xbdf8(0x77d);
        param_2 = (byte *)0x717;
                    /* WARNING: Call to offcut address within same function */
        func_0x1d20();
      } while (-1 < cVar2);
      FUN_CODE_a69b();
                    /* WARNING: Call to offcut address within same function */
      cVar2 = func_0x1d12();
      if (cVar2 != '\0') goto LAB_CODE_1dcf;
      param_2 = (byte *)0x716;
      param_5 = bEXTMEM0716;
    } while ((bEXTMEM0716 & 0xf) == 0);
    if ((bEXTMEM0716 >> 3 & 1) == 0) {
LAB_CODE_1d7e:
      DAT_INTMEM_6b = 0;
      if (((((bEXTMEM0716 & 1) == 0) ||
           ((pbVar7 = (byte *)0x8005, cEXTMEM8005 == 'Z' && (func_0x1ff0(), *pbVar7 == param_5))))
          && (((bEXTMEM0716 >> 1 & 1) == 0 ||
              ((cEXTMEM8081 == 'Z' && (bVar3 = FUN_CODE_e62b(), bVar3 == param_5)))))) &&
         (((pbVar7 = (byte *)0x716, (bEXTMEM0716 >> 2 & 1) == 0 ||
           (FUN_CODE_2fb4(), *pbVar7 == param_5)) &&
          ((param_2 = (byte *)0x716, (bEXTMEM0716 >> 3 & 1) != 1 ||
           (func_0x5dab(DAT_INTMEM_6c + -1), *param_2 == BANK0_R7)))))) goto LAB_CODE_1c8d;
    }
    else {
      if (cEXTMEM8181 == 'Z') {
        DAT_INTMEM_6c = '\x1d';
        goto LAB_CODE_1d7e;
      }
      if (cEXTMEM8181 == '[') {
        DAT_INTMEM_6c = '@';
        goto LAB_CODE_1d7e;
      }
      DAT_INTMEM_6b = 0;
    }
LAB_CODE_1dcf:
    puVar4 = &BANK0_R2;
LAB_CODE_1c47:
    while (DAT_INTMEM_3e = DAT_INTMEM_3e + 1, DAT_INTMEM_3e != 0x1a) {
LAB_CODE_1c34:
      param_5 = *(byte *)((ushort)DAT_INTMEM_3e + 0xad9);
      *(byte *)CONCAT11(0x81,DAT_INTMEM_3e) = param_5;
    }
    uEXTMEM8107 = uEXTMEM075f;
    uEXTMEM8116 = uEXTMEM0760;
    uEXTMEM8117 = uEXTMEM0761;
    puVar4['\x01'] = 0x6c;
    puVar4['\x02'] = 0x1c;
    cVar2 = func_0xe72b(0x762);
    if (cVar2 == '\x01') {
      puVar4['\x01'] = 0x72;
      puVar4['\x02'] = 0x1c;
      FUN_CODE_e56b();
    }
    if (cEXTMEM075e == '\0') {
      uEXTMEM8109 = 1;
      uEXTMEM8106 = 0;
    }
    if (cEXTMEM0788 != '\x01') {
      param_2 = (byte *)0x764;
      goto LAB_CODE_1c8d;
    }
  }
  param_2 = (byte *)0x8108;
  bVar3 = 1;
LAB_CODE_1c96:
  *param_2 = bVar3;
LAB_CODE_1c97:
  puVar4['\x01'] = 0x9a;
  puVar4['\x02'] = 0x1c;
  FUN_CODE_2fb4();
  *param_2 = param_5;
  puVar6 = (undefined1 *)0x76e;
  if (cEXTMEM076e == '[') {
    uVar1 = 0x80;
    puVar4['\x01'] = 0xaa;
    puVar4['\x02'] = 0x1c;
    FUN_CODE_5d9b(0x40);
    *puVar6 = uVar1;
  }
  puVar4['\x01'] = 0xae;
  puVar4['\x02'] = 0x1c;
  FUN_CODE_1ef2();
  puVar4['\x01'] = 0xb2;
  puVar4['\x02'] = 0x1c;
  FUN_CODE_1afa(2);
  uEXTMEM8000 = 0xe;
  puVar4['\x01'] = 0xc3;
  puVar4['\x02'] = 0x1c;
  func_0xafa6(0x10,0x8001);
  puVar4['\x01'] = 0xc5;
  puVar4['\x02'] = 0x1c;
  FUN_CODE_1ef2();
  puVar4['\x01'] = 0xc9;
  puVar4['\x02'] = 0x1c;
  FUN_CODE_1afa(7);
  return;
}



/* === FUN_CODE_1eaa @ CODE:1eaa === */

void FUN_CODE_1eaa(byte param_1,byte param_2,undefined1 param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  DAT_INTMEM_70 = DAT_INTMEM_70 + '\x01';
  puVar2 = (undefined1 *)0x779;
  uVar1 = FUN_CODE_09ab(param_1 & param_2);
  nop();
  nop();
  *puVar2 = uVar1;
  nop();
  uEXTMEM077d = 2;
  uEXTMEM077e = 0;
  FUN_CODE_a5c8();
  DAT_INTMEM_6b = param_3;
  uEXTMEM075a = 0;
  return;
}



/* === FUN_CODE_1ef2 @ CODE:1ef2 === */

void FUN_CODE_1ef2(char param_1)

{
  FUN_CODE_09ab(FUN_CODE_0779);
  nop();
  if (param_1 != '\0') {
    return;
  }
  uEXTMEM0a0c = 0;
  return;
}



/* === FUN_CODE_1ef5 @ CODE:1ef5 === */

void FUN_CODE_1ef5(char param_1)

{
  FUN_CODE_09ab();
  nop();
  if (param_1 != '\0') {
    return;
  }
  uEXTMEM0a0c = 0;
  return;
}



/* === FUN_CODE_1efd @ CODE:1efd === */

void FUN_CODE_1efd(undefined1 *param_1,undefined1 param_2,char *param_3,undefined1 param_4)

{
  *param_3 = *param_3 + '\x01';
  *param_1 = param_2;
  FUN_CODE_a5c8();
  DAT_INTMEM_6b = param_4;
  uEXTMEM075a = 0;
  return;
}



/* === FUN_CODE_2108 @ CODE:2108 === */

void FUN_CODE_2108(undefined1 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  
  uEXTMEM0709 = *param_1;
  uEXTMEM0708 = uEXTMEM0737;
  pbVar2 = (byte *)0x712;
  if ((bEXTMEM0712 & 1) != 0) {
    if ((bEXTMEM0712 >> 2 & 1) == 0) {
      bVar1 = bEXTMEM0712;
      func_0x274a();
      *pbVar2 = bVar1;
    }
    else {
      FUN_CODE_e86e();
    }
    func_0x26f4();
    func_0x22fa(5);
  }
  pbVar2 = (byte *)0x712;
  if ((bEXTMEM0712 >> 1 & 1) != 0) {
    if ((bEXTMEM0712 >> 2 & 1) == 0) {
      bVar1 = bEXTMEM0712;
      func_0x274a();
      *pbVar2 = bVar1;
    }
    else {
      FUN_CODE_e86e();
    }
    func_0x26f4();
    func_0x22fa(6);
  }
  return;
}



/* === FUN_CODE_212b @ CODE:212b === */

void FUN_CODE_212b(void)

{
  byte bVar1;
  byte *pbVar2;
  
  func_0x26f4();
  func_0x22fa(5);
  pbVar2 = (byte *)0x712;
  if ((bEXTMEM0712 >> 1 & 1) != 0) {
    if ((bEXTMEM0712 >> 2 & 1) == 0) {
      bVar1 = bEXTMEM0712;
      func_0x274a();
      *pbVar2 = bVar1;
    }
    else {
      FUN_CODE_e86e();
    }
    func_0x26f4();
    func_0x22fa(6);
  }
  return;
}



/* === FUN_CODE_2141 @ CODE:2141 === */

void FUN_CODE_2141(undefined1 *param_1,undefined1 param_2)

{
  func_0x274a();
  *param_1 = param_2;
  func_0x26f4();
  func_0x22fa(6);
  return;
}



/* === FUN_CODE_2145 @ CODE:2145 === */

void FUN_CODE_2145(void)

{
  func_0x26f4();
  func_0x22fa(6);
  return;
}



/* === FUN_CODE_2154 @ CODE:2154 === */

void FUN_CODE_2154(void)

{
  uEXTMEM8009 = uEXTMEM0709;
  FUN_CODE_0977(0x70a);
  FUN_CODE_099f(0x8000);
  FUN_CODE_0977(0x70e);
  FUN_CODE_099f(FUN_CODE_8004);
  uEXTMEM800a = 0x5a;
  func_0x22ca(0xb,0x80,0);
  return;
}



/* === FUN_CODE_2177 @ CODE:2177 === */

void FUN_CODE_2177(undefined1 *param_1)

{
  *param_1 = 0x5a;
  func_0x22ca(0xb,0x80,0);
  return;
}



/* === FUN_CODE_217c @ CODE:217c === */

void FUN_CODE_217c(void)

{
  func_0x22ca(0x80,0);
  return;
}



/* === FUN_CODE_217e @ CODE:217e === */

void FUN_CODE_217e(void)

{
  func_0x22ca(0x80);
  return;
}



/* === FUN_CODE_2193 @ CODE:2193 === */

void FUN_CODE_2193(byte param_1,byte param_2,byte param_3,char param_4)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = FUN_CODE_2541();
  FUN_CODE_56d2((char)((ushort)bVar2 * (ushort)param_1),(char)((ushort)bVar2 * (ushort)param_1 >> 8)
               );
  if (param_4 != '\0') {
    return;
  }
  FUN_CODE_1734();
  cVar1 = FUN_CODE_3735();
  if (cVar1 == '\0') {
    if (cEXTMEM0a5e != '\0') goto LAB_CODE_20a6;
    func_0xbb0f();
    func_0xbed2(0xa5f);
    func_0xbec5(0xa61);
    cVar1 = '\0';
    do {
      FUN_CODE_e74c(cVar1,0xca4,0xb);
      bVar2 = bEXTMEM0737 ^ param_2;
      if (bVar2 == 0) {
        bVar2 = bEXTMEM0738 ^ param_3;
      }
      if (((bVar2 == 0) && (FUN_CODE_e74c(cVar1,0xca2,0xb), cEXTMEM0739 == BANK0_R4)) &&
         (cEXTMEM073a == BANK0_R5)) {
        FUN_CODE_e5b0(cVar1,0xb);
        func_0xe650(cVar1);
        break;
      }
      cVar1 = cVar1 + '\x01';
    } while (cVar1 != '\b');
    FUN_CODE_6b06();
    FUN_CODE_baec();
    func_0x26fd();
    cVar1 = func_0x2530();
    if (cVar1 == '\x01') {
      func_0x26bf();
      cVar1 = func_0x252c();
      if (cVar1 != '\0') {
        cEXTMEM0a5e = '\x01';
        goto LAB_CODE_20a6;
      }
    }
    else {
      FUN_CODE_8760();
    }
  }
  else {
    func_0x1798();
  }
  func_0x1700();
LAB_CODE_20a6:
  FUN_CODE_3729();
  return;
}



/* === FUN_CODE_21a3 @ CODE:21a3 === */

/* WARNING: Instruction at (CODE,0x25f7) overlaps instruction at (CODE,0x25f6)
    */
/* WARNING: Possible PIC construction at 0x25ab: Changing call to branch */
/* WARNING: Possible PIC construction at 0x25fd: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2624: Changing call to branch */
/* WARNING: Possible PIC construction at 0x262e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2701: Changing call to branch */
/* WARNING: Possible PIC construction at 0x270b: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2759: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2761: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x275b) */
/* WARNING: Removing unreachable block (CODE,0x270d) */
/* WARNING: Removing unreachable block (CODE,0x2703) */
/* WARNING: Removing unreachable block (CODE,0x2630) */
/* WARNING: Removing unreachable block (CODE,0x2635) */
/* WARNING: Removing unreachable block (CODE,0x2626) */
/* WARNING: Removing unreachable block (CODE,0x2628) */
/* WARNING: Removing unreachable block (CODE,0x24a6) */
/* WARNING: Removing unreachable block (CODE,0x24ab) */
/* WARNING: Removing unreachable block (CODE,0x24b4) */
/* WARNING: Removing unreachable block (CODE,0x24bd) */
/* WARNING: Removing unreachable block (CODE,0x24ca) */
/* WARNING: Removing unreachable block (CODE,0x24a3) */
/* WARNING: Removing unreachable block (CODE,0x24d5) */
/* WARNING: Removing unreachable block (CODE,0x24e5) */
/* WARNING: Removing unreachable block (CODE,0x24fe) */
/* WARNING: Removing unreachable block (CODE,0x2514) */
/* WARNING: Removing unreachable block (CODE,0x251f) */
/* WARNING: Removing unreachable block (CODE,0x2523) */
/* WARNING: Removing unreachable block (CODE,0x2536) */
/* WARNING: Removing unreachable block (CODE,0x254b) */
/* WARNING: Removing unreachable block (CODE,0x253d) */
/* WARNING: Removing unreachable block (CODE,0x24dc) */
/* WARNING: Removing unreachable block (CODE,0x25ff) */
/* WARNING: Removing unreachable block (CODE,0x2607) */
/* WARNING: Removing unreachable block (CODE,0x25ad) */
/* WARNING: Removing unreachable block (CODE,0x25c5) */
/* WARNING: Removing unreachable block (CODE,0x25cd) */
/* WARNING: Removing unreachable block (CODE,0x25dc) */
/* WARNING: Removing unreachable block (CODE,0x25d4) */
/* WARNING: Removing unreachable block (CODE,0x25d9) */
/* WARNING: Removing unreachable block (CODE,0x2763) */

void FUN_CODE_21a3(char *param_1,code param_2,byte param_3)

{
  byte bVar1;
  code cVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 uVar18;
  code *pcVar15;
  byte *pbVar16;
  undefined1 *puVar17;
  undefined1 *puVar9;
  
  puVar8 = (undefined1 *)0x0;
  *param_1 = *param_1 + '\x01';
  param_1 = param_1 + '\x01';
  FUN_CODE_578c();
  func_0x1700();
LAB_CODE_26a4:
  uVar6 = 9;
LAB_CODE_26ad:
  puVar8['\x01'] = 0xb0;
  puVar8['\x02'] = 0x26;
  FUN_CODE_7247(uVar6);
  do {
    while( true ) {
      cVar3 = DAT_INTMEM_34 + '\x1d';
      puVar8['\x01'] = 0x76;
      puVar8['\x02'] = 0x25;
      cVar3 = FUN_CODE_5466(cVar3);
      if (cVar3 == '\x10') break;
      puVar8['\x01'] = 0x6a;
      puVar8['\x02'] = 0x25;
      FUN_CODE_e642();
    }
    bVar1 = 0x1d;
    puVar8['\x01'] = 0x82;
    puVar8['\x02'] = 0x25;
    FUN_CODE_e46a(6,1);
    bEXTMEM069b = 0xff;
    puVar8['\x01'] = 0x8b;
    puVar8['\x02'] = 0x25;
    FUN_CODE_e6fd();
    do {
      cVar3 = (bEXTMEM069a < 0x12) << 7;
      if (bEXTMEM069a >= 0x12) break;
      if (bEXTMEM069b != bEXTMEM069a) {
        uVar18 = 0x9c;
        puVar8['\x01'] = 0x9e;
        puVar8['\x02'] = 0x25;
        bVar4 = bEXTMEM069a;
        FUN_CODE_09e8();
        puVar8['\x01'] = 0xa0;
        puVar8['\x02'] = 0x25;
        param_2 = (code)FUN_CODE_27c4();
        puVar8['\x01'] = 0xa5;
        puVar8['\x02'] = 0x25;
        uVar6 = FUN_CODE_e6ab(bVar4);
        pcVar15 = (code *)CONCAT11(uVar6,uVar18);
        if (*pcVar15 == param_2) {
          puVar8['\x01'] = 0xad;
          puVar7 = puVar8 + '\x02';
          puVar8 = puVar8 + '\x02';
          *puVar7 = 0x25;
          goto SUB_CODE_2618;
        }
      }
      puVar8['\x01'] = 0xe4;
      puVar8['\x02'] = 0x25;
      FUN_CODE_261f(bEXTMEM069a);
      puVar8['\x01'] = 0xe7;
      puVar8['\x02'] = 0x25;
      FUN_CODE_e66a();
    } while (cVar3 < '\0');
    pcVar15 = (code *)(s_WD_SES_Device_0_1130_CODE_062e + 1);
    if (cEXTMEM062f != '\x01') goto LAB_CODE_261d;
    while( true ) {
                    /* WARNING: Call to offcut address within same function */
      puVar8['\x01'] = 0xf3;
      puVar8['\x02'] = 0x25;
      func_0x25fe();
      puVar8['\x01'] = 0xf5;
      puVar8['\x02'] = 0x25;
      FUN_CODE_27c4();
      pcVar15 = (code *)0x62d;
      if (cEXTMEM062d == BANK0_R7) break;
LAB_CODE_261d:
                    /* WARNING: Call to offcut address within same function */
      puVar8['\x01'] = 0x1f;
      puVar8['\x02'] = 0x26;
      func_0x25fe();
      puVar8['\x01'] = 0x21;
      puVar8['\x02'] = 0x26;
      bVar4 = FUN_CODE_27c4();
      if (bVar4 == 0) {
        puVar8['\x01'] = 0x26;
        puVar10 = puVar8 + '\x02';
        puVar8 = puVar8 + '\x02';
        *puVar10 = 0x26;
        goto SUB_CODE_2618;
      }
      if (bVar4 == 0xff) {
        puVar8['\x01'] = 0x30;
        puVar11 = puVar8 + '\x02';
        puVar8 = puVar8 + '\x02';
        *puVar11 = 0x26;
        goto SUB_CODE_2618;
      }
      pbVar16 = (byte *)0x699;
      if (cEXTMEM0699 != '\x01') {
        pbVar16 = (byte *)(s_WD_Virtual_CD_0_CODE_0692 + 7);
        if (cEXTMEM0699 == '\x05') {
          puVar8['\x01'] = 0x69;
          puVar8['\x02'] = 0x26;
          cVar3 = FUN_CODE_e8be();
          if (cVar3 == '\x10' && param_3 == 0) {
                    /* WARNING: Call to offcut address within same function */
            puVar8['\x01'] = 0x72;
            puVar8['\x02'] = 0x26;
            func_0x25fe();
            puVar8['\x01'] = 0x78;
            puVar8['\x02'] = 0x26;
            FUN_CODE_14ff();
            param_3 = *pbVar16;
            pbVar16 = pbVar16 + 1;
            puVar8['\x01'] = 0x7d;
            puVar8['\x02'] = 0x26;
            func_0x27f0();
            cVar3 = ((bVar4 < (char)param_2 + 1U) << 7) >> 7;
            if (param_3 < (byte)-cVar3) {
                    /* WARNING: Call to offcut address within same function */
              puVar8['\x01'] = 0x87;
              puVar8['\x02'] = 0x26;
              func_0x25fe(param_3 + cVar3);
              puVar8['\x01'] = 0x8d;
              puVar8['\x02'] = 0x26;
              FUN_CODE_14ff();
              param_3 = *pbVar16;
              if (pbVar16[1] == 0 && param_3 == 0) {
                    /* WARNING: Call to offcut address within same function */
                puVar8['\x01'] = 0x96;
                puVar8['\x02'] = 0x26;
                func_0x25fe();
                cVar3 = (0xf3 < bVar1) << 7;
                puVar8['\x01'] = 0x9c;
                puVar8['\x02'] = 0x26;
                FUN_CODE_14ff();
                puVar8['\x01'] = 0x9f;
                puVar8['\x02'] = 0x26;
                cVar5 = FUN_CODE_2fac();
                if (cVar5 == '\0') goto LAB_CODE_26b2;
              }
            }
            goto LAB_CODE_26a4;
          }
        }
LAB_CODE_26a8:
        uVar6 = 2;
        goto LAB_CODE_26ad;
      }
      puVar8['\x01'] = 0x45;
      puVar8['\x02'] = 0x26;
      FUN_CODE_14ff();
      param_3 = 0xdf < (*pbVar16 & 0xfc);
      cVar3 = '\0';
      bVar4 = bEXTMEM940f ^ (*pbVar16 & 0xfc) + 0x20;
      if (bVar4 == 0) {
        bVar4 = bEXTMEM940e ^ param_3;
      }
      if (bVar4 != 0) goto LAB_CODE_26a8;
LAB_CODE_26b2:
      pcVar15 = (code *)(s_WD_Virtual_CD_0_CODE_0692 + 7);
      if (cEXTMEM0699 == '\x01') {
        puVar8['\x01'] = 0xbd;
        puVar8['\x02'] = 0x26;
        FUN_CODE_e822();
        if (cVar3 < '\0') {
                    /* WARNING: Call to offcut address within same function */
          puVar8['\x01'] = 0xc4;
          puVar8['\x02'] = 0x26;
          func_0x2610();
          cVar2 = *pcVar15;
          cVar3 = (char)cVar2 - 0x10;
          if ((((byte)cVar2 < 0x10) && (cVar3 = '\0', cVar2 != (code)0x4)) &&
             (cVar3 = '\0', cVar2 != (code)0x5)) {
            pcVar15 = (code *)0x7a8;
            cVar3 = '\0';
            if (cEXTMEM07a8 != '\x01') goto LAB_CODE_2708;
          }
          puVar8['\x01'] = 0xe0;
          puVar8['\x02'] = 0x26;
          func_0x72b6(cVar3);
          puVar17 = (undefined1 *)0x43;
          param_3 = bEXTMEM0044;
          if ((cEXTMEM0043 == BANK0_R6) && ((cVar2 == (code)0x4 || (cVar2 == (code)0x5)))) {
            puVar8['\x01'] = 0xf8;
            puVar8['\x02'] = 0x26;
            uVar6 = FUN_CODE_e8b6();
            *puVar17 = uVar6;
          }
          uEXTMEM007d = 0;
          puVar8['\x01'] = 3;
          puVar12 = puVar8 + '\x02';
          puVar8 = puVar8 + '\x02';
          *puVar12 = 0x27;
          uEXTMEM0091 = 10;
          pcVar15 = (code *)0x7d;
          goto SUB_CODE_2618;
        }
LAB_CODE_2708:
        puVar8['\x01'] = 0xb;
        puVar8['\x02'] = 0x27;
        FUN_CODE_e8b6();
        puVar8['\x01'] = 0xd;
        puVar13 = puVar8 + '\x02';
        puVar8 = puVar8 + '\x02';
        *puVar13 = 0x27;
        break;
      }
                    /* WARNING: Call to offcut address within same function */
      puVar8['\x01'] = 0x14;
      puVar8['\x02'] = 0x27;
      func_0x25fe();
      puVar8['\x01'] = 0x17;
      puVar8['\x02'] = 0x27;
      FUN_CODE_996b();
      puVar8['\x01'] = 0x19;
      puVar8['\x02'] = 0x27;
      FUN_CODE_27e1();
      puVar17 = (undefined1 *)0x699;
      if (cEXTMEM0699 != '\x01') {
        pcVar15 = (code *)0x62f;
        puVar8['\x01'] = 0x5b;
        puVar14 = puVar8 + '\x02';
        puVar8 = puVar8 + '\x02';
        *puVar14 = 0x27;
        break;
      }
      puVar8['\x01'] = 0x44;
      puVar8['\x02'] = 0x27;
      FUN_CODE_1734();
      puVar8['\x01'] = 0x4a;
      puVar8['\x02'] = 0x27;
      FUN_CODE_14ff();
      uEXTMEM03b4 = *puVar17;
      puVar8['\x01'] = 0x52;
      puVar8['\x02'] = 0x27;
      FUN_CODE_72bd();
      *param_1 = *param_1 + '\x01';
    }
    puVar8['\x01'] = 0xff;
    puVar9 = puVar8 + '\x02';
    puVar8 = puVar8 + '\x02';
    *puVar9 = 0x25;
SUB_CODE_2618:
    *pcVar15 = (code)0x30;
  } while( true );
}



/* === FUN_CODE_21bd @ CODE:21bd === */

void FUN_CODE_21bd(char param_1,char param_2)

{
  char cVar1;
  
  if (param_1 == '\x01') {
    do {
    } while ((bEXTMEMc408 & 1) != 1);
  }
  else {
    FUN_CODE_46d1();
    if (param_2 == '\x01') {
      FUN_CODE_4a5f();
      return;
    }
  }
  FUN_CODE_4a5a(1,0xc408);
  cVar1 = FUN_CODE_94fb();
  if (cVar1 != '\0') {
    return;
  }
  return;
}



/* === FUN_CODE_21c7 @ CODE:21c7 === */

void FUN_CODE_21c7(void)

{
  char cVar1;
  
  do {
  } while ((bEXTMEMc408 & 1) != 1);
  FUN_CODE_4a5a(1,0xc408);
  cVar1 = FUN_CODE_94fb();
  if (cVar1 != '\0') {
    return;
  }
  return;
}



/* === FUN_CODE_21d2 @ CODE:21d2 === */

void FUN_CODE_21d2(void)

{
  return;
}



/* === FUN_CODE_21d5 @ CODE:21d5 === */

void FUN_CODE_21d5(void)

{
  char cVar1;
  
  FUN_CODE_4a5a(1,0xc408);
  cVar1 = FUN_CODE_94fb();
  if (cVar1 != '\0') {
    return;
  }
  return;
}



/* === FUN_CODE_2212 @ CODE:2212 === */

void FUN_CODE_2212(char param_1,char *param_2)

{
  *param_2 = param_1;
  cEXTMEM075d = param_1 + '\x01';
  cEXTMEM075e = param_1 + '\x01';
  uEXTMEM00f3 = 0;
  uEXTMEM00f4 = 0;
  uEXTMEM07a7 = 0;
  uEXTMEM07a8 = 0;
  uEXTMEM0788 = 0;
  uEXTMEM01d5 = 0;
  uEXTMEM076f = 0;
  return;
}



/* === FUN_CODE_2229 @ CODE:2229 === */

void FUN_CODE_2229(undefined1 param_1)

{
  uEXTMEM07a8 = param_1;
  uEXTMEM0788 = param_1;
  uEXTMEM01d5 = param_1;
  uEXTMEM076f = param_1;
  return;
}



/* === FUN_CODE_2536 @ CODE:2536 === */

/* WARNING: Instruction at (CODE,0x25f7) overlaps instruction at (CODE,0x25f6)
    */
/* WARNING: Possible PIC construction at 0x25ab: Changing call to branch */
/* WARNING: Possible PIC construction at 0x25fd: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2624: Changing call to branch */
/* WARNING: Possible PIC construction at 0x262e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2701: Changing call to branch */
/* WARNING: Possible PIC construction at 0x270b: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2759: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2761: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x275b) */
/* WARNING: Removing unreachable block (CODE,0x270d) */
/* WARNING: Removing unreachable block (CODE,0x2703) */
/* WARNING: Removing unreachable block (CODE,0x2630) */
/* WARNING: Removing unreachable block (CODE,0x2635) */
/* WARNING: Removing unreachable block (CODE,0x2626) */
/* WARNING: Removing unreachable block (CODE,0x2628) */
/* WARNING: Removing unreachable block (CODE,0x24a6) */
/* WARNING: Removing unreachable block (CODE,0x24ab) */
/* WARNING: Removing unreachable block (CODE,0x24b4) */
/* WARNING: Removing unreachable block (CODE,0x24bd) */
/* WARNING: Removing unreachable block (CODE,0x24ca) */
/* WARNING: Removing unreachable block (CODE,0x24a3) */
/* WARNING: Removing unreachable block (CODE,0x24d5) */
/* WARNING: Removing unreachable block (CODE,0x24e5) */
/* WARNING: Removing unreachable block (CODE,0x24fe) */
/* WARNING: Removing unreachable block (CODE,0x2514) */
/* WARNING: Removing unreachable block (CODE,0x251f) */
/* WARNING: Removing unreachable block (CODE,0x2523) */
/* WARNING: Removing unreachable block (CODE,0x24dc) */
/* WARNING: Removing unreachable block (CODE,0x25ff) */
/* WARNING: Removing unreachable block (CODE,0x2607) */
/* WARNING: Removing unreachable block (CODE,0x25ad) */
/* WARNING: Removing unreachable block (CODE,0x25c5) */
/* WARNING: Removing unreachable block (CODE,0x25cd) */
/* WARNING: Removing unreachable block (CODE,0x25dc) */
/* WARNING: Removing unreachable block (CODE,0x25d4) */
/* WARNING: Removing unreachable block (CODE,0x25d9) */
/* WARNING: Removing unreachable block (CODE,0x2763) */

void FUN_CODE_2536(char *param_1,byte param_2,code param_3,code param_4)

{
  code cVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 uVar17;
  code *pcVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  undefined1 *puVar8;
  
  puVar7 = (undefined1 *)0x0;
  if (cEXTMEM0044 == (code)0xff) {
    cEXTMEM0043 = cEXTMEM069b;
    cEXTMEM0044 = cEXTMEM069b;
  }
  else {
    pcVar14 = (code *)0x44;
    param_3 = cEXTMEM0044;
    cVar1 = cEXTMEM069b;
    FUN_CODE_261f();
    *pcVar14 = cVar1;
    FUN_CODE_27c4();
    *pcVar14 = param_3;
    cEXTMEM0044 = param_4;
  }
  do {
    puVar7['\x01'] = 0x8b;
    puVar7['\x02'] = 0x25;
    FUN_CODE_e6fd();
    do {
      cVar2 = ((byte)cEXTMEM069a < 0x12) << 7;
      if ((byte)cEXTMEM069a >= 0x12) break;
      if (cEXTMEM069b != cEXTMEM069a) {
        uVar17 = 0x9c;
        puVar7['\x01'] = 0x9e;
        puVar7['\x02'] = 0x25;
        cVar1 = cEXTMEM069a;
        FUN_CODE_09e8();
        puVar7['\x01'] = 0xa0;
        puVar7['\x02'] = 0x25;
        param_3 = (code)FUN_CODE_27c4();
        puVar7['\x01'] = 0xa5;
        puVar7['\x02'] = 0x25;
        uVar3 = FUN_CODE_e6ab(cVar1);
        pcVar14 = (code *)CONCAT11(uVar3,uVar17);
        if (*pcVar14 == param_3) {
          puVar7['\x01'] = 0xad;
          puVar6 = puVar7 + '\x02';
          puVar7 = puVar7 + '\x02';
          *puVar6 = 0x25;
          goto SUB_CODE_2618;
        }
      }
      puVar7['\x01'] = 0xe4;
      puVar7['\x02'] = 0x25;
      FUN_CODE_261f(cEXTMEM069a);
      puVar7['\x01'] = 0xe7;
      puVar7['\x02'] = 0x25;
      FUN_CODE_e66a();
    } while (cVar2 < '\0');
    pcVar14 = (code *)(s_WD_SES_Device_0_1130_CODE_062e + 1);
    if (cEXTMEM062f != '\x01') goto LAB_CODE_261d;
    while( true ) {
                    /* WARNING: Call to offcut address within same function */
      puVar7['\x01'] = 0xf3;
      puVar7['\x02'] = 0x25;
      func_0x25fe();
      puVar7['\x01'] = 0xf5;
      puVar7['\x02'] = 0x25;
      FUN_CODE_27c4();
      pcVar14 = (code *)0x62d;
      if (cEXTMEM062d == BANK0_R7) break;
LAB_CODE_261d:
                    /* WARNING: Call to offcut address within same function */
      puVar7['\x01'] = 0x1f;
      puVar7['\x02'] = 0x26;
      func_0x25fe();
      puVar7['\x01'] = 0x21;
      puVar7['\x02'] = 0x26;
      bVar4 = FUN_CODE_27c4();
      if (bVar4 == 0) {
        puVar7['\x01'] = 0x26;
        puVar9 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar9 = 0x26;
        goto SUB_CODE_2618;
      }
      if (bVar4 == 0xff) {
        puVar7['\x01'] = 0x30;
        puVar10 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar10 = 0x26;
        goto SUB_CODE_2618;
      }
      pbVar15 = (byte *)0x699;
      if (cEXTMEM0699 != '\x01') {
        pcVar14 = (code *)(s_WD_Virtual_CD_0_CODE_0692 + 7);
        if (cEXTMEM0699 == '\x05') {
          puVar7['\x01'] = 0x69;
          puVar7['\x02'] = 0x26;
          cVar2 = FUN_CODE_e8be();
          if (cVar2 != '\x10' || param_4 != (code)0x0) goto LAB_CODE_26a8;
                    /* WARNING: Call to offcut address within same function */
          puVar7['\x01'] = 0x72;
          puVar7['\x02'] = 0x26;
          func_0x25fe();
          puVar7['\x01'] = 0x78;
          puVar7['\x02'] = 0x26;
          FUN_CODE_14ff();
          param_4 = *pcVar14;
          pcVar14 = pcVar14 + 1;
          puVar7['\x01'] = 0x7d;
          puVar7['\x02'] = 0x26;
          func_0x27f0();
          cVar2 = ((bVar4 < (char)param_3 + 1U) << 7) >> 7;
          if ((byte)param_4 < (byte)-cVar2) {
                    /* WARNING: Call to offcut address within same function */
            puVar7['\x01'] = 0x87;
            puVar7['\x02'] = 0x26;
            func_0x25fe((char)param_4 + cVar2);
            puVar7['\x01'] = 0x8d;
            puVar7['\x02'] = 0x26;
            FUN_CODE_14ff();
            param_4 = *pcVar14;
            if (pcVar14[1] == (code)0x0 && param_4 == (code)0x0) {
                    /* WARNING: Call to offcut address within same function */
              puVar7['\x01'] = 0x96;
              puVar7['\x02'] = 0x26;
              func_0x25fe();
              cVar2 = (0xf3 < param_2) << 7;
              puVar7['\x01'] = 0x9c;
              puVar7['\x02'] = 0x26;
              FUN_CODE_14ff();
              puVar7['\x01'] = 0x9f;
              puVar7['\x02'] = 0x26;
              cVar5 = FUN_CODE_2fac();
              if (cVar5 == '\0') goto LAB_CODE_26b2;
            }
          }
          uVar3 = 9;
        }
        else {
LAB_CODE_26a8:
          uVar3 = 2;
        }
        puVar7['\x01'] = 0xb0;
        puVar7['\x02'] = 0x26;
        FUN_CODE_7247(uVar3,0x91);
        goto LAB_CODE_256a;
      }
      puVar7['\x01'] = 0x45;
      puVar7['\x02'] = 0x26;
      FUN_CODE_14ff();
      param_4 = (code)(0xdf < (*pbVar15 & 0xfc));
      cVar2 = '\0';
      bVar4 = bEXTMEM940f ^ (*pbVar15 & 0xfc) + 0x20;
      if (bVar4 == 0) {
        bVar4 = bEXTMEM940e ^ (byte)param_4;
      }
      if (bVar4 != 0) goto LAB_CODE_26a8;
LAB_CODE_26b2:
      pcVar14 = (code *)(s_WD_Virtual_CD_0_CODE_0692 + 7);
      if (cEXTMEM0699 == '\x01') {
        puVar7['\x01'] = 0xbd;
        puVar7['\x02'] = 0x26;
        FUN_CODE_e822();
        if (cVar2 < '\0') {
                    /* WARNING: Call to offcut address within same function */
          puVar7['\x01'] = 0xc4;
          puVar7['\x02'] = 0x26;
          func_0x2610();
          cVar1 = *pcVar14;
          cVar2 = (char)cVar1 - 0x10;
          if ((((byte)cVar1 < 0x10) && (cVar2 = '\0', cVar1 != (code)0x4)) &&
             (cVar2 = '\0', cVar1 != (code)0x5)) {
            pcVar14 = (code *)0x7a8;
            cVar2 = '\0';
            if (cEXTMEM07a8 != '\x01') goto LAB_CODE_2708;
          }
          puVar7['\x01'] = 0xe0;
          puVar7['\x02'] = 0x26;
          func_0x72b6(cVar2);
          puVar16 = (undefined1 *)0x43;
          param_4 = cEXTMEM0044;
          if ((cEXTMEM0043 == BANK0_R6) && ((cVar1 == (code)0x4 || (cVar1 == (code)0x5)))) {
            puVar7['\x01'] = 0xf8;
            puVar7['\x02'] = 0x26;
            uVar3 = FUN_CODE_e8b6();
            *puVar16 = uVar3;
          }
          uEXTMEM007d = 0;
          puVar7['\x01'] = 3;
          puVar11 = puVar7 + '\x02';
          puVar7 = puVar7 + '\x02';
          *puVar11 = 0x27;
          uEXTMEM0091 = 10;
          pcVar14 = (code *)0x7d;
          goto SUB_CODE_2618;
        }
LAB_CODE_2708:
        puVar7['\x01'] = 0xb;
        puVar7['\x02'] = 0x27;
        FUN_CODE_e8b6();
        puVar7['\x01'] = 0xd;
        puVar12 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar12 = 0x27;
        break;
      }
                    /* WARNING: Call to offcut address within same function */
      puVar7['\x01'] = 0x14;
      puVar7['\x02'] = 0x27;
      func_0x25fe();
      puVar7['\x01'] = 0x17;
      puVar7['\x02'] = 0x27;
      FUN_CODE_996b();
      puVar7['\x01'] = 0x19;
      puVar7['\x02'] = 0x27;
      FUN_CODE_27e1();
      puVar16 = (undefined1 *)0x699;
      if (cEXTMEM0699 != '\x01') {
        pcVar14 = (code *)0x62f;
        puVar7['\x01'] = 0x5b;
        puVar13 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar13 = 0x27;
        break;
      }
      puVar7['\x01'] = 0x44;
      puVar7['\x02'] = 0x27;
      FUN_CODE_1734();
      puVar7['\x01'] = 0x4a;
      puVar7['\x02'] = 0x27;
      FUN_CODE_14ff();
      uEXTMEM03b4 = *puVar16;
      puVar7['\x01'] = 0x52;
      puVar7['\x02'] = 0x27;
      FUN_CODE_72bd();
      *param_1 = *param_1 + '\x01';
    }
    puVar7['\x01'] = 0xff;
    puVar8 = puVar7 + '\x02';
    puVar7 = puVar7 + '\x02';
    *puVar8 = 0x25;
SUB_CODE_2618:
    *pcVar14 = (code)0x30;
LAB_CODE_256a:
    while( true ) {
      cVar2 = DAT_INTMEM_34 + '\x1d';
      puVar7['\x01'] = 0x76;
      puVar7['\x02'] = 0x25;
      cVar2 = FUN_CODE_5466(cVar2);
      if (cVar2 == '\x10') break;
      puVar7['\x01'] = 0x6a;
      puVar7['\x02'] = 0x25;
      FUN_CODE_e642();
    }
    param_2 = 0x1d;
    puVar7['\x01'] = 0x82;
    puVar7['\x02'] = 0x25;
    FUN_CODE_e46a(6,1);
    cEXTMEM069b = (code)0xff;
  } while( true );
}



/* === FUN_CODE_2539 @ CODE:2539 === */

/* WARNING: Instruction at (CODE,0x25f7) overlaps instruction at (CODE,0x25f6)
    */
/* WARNING: Possible PIC construction at 0x25ab: Changing call to branch */
/* WARNING: Possible PIC construction at 0x25fd: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2624: Changing call to branch */
/* WARNING: Possible PIC construction at 0x262e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2701: Changing call to branch */
/* WARNING: Possible PIC construction at 0x270b: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2759: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2761: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x275b) */
/* WARNING: Removing unreachable block (CODE,0x270d) */
/* WARNING: Removing unreachable block (CODE,0x2703) */
/* WARNING: Removing unreachable block (CODE,0x2630) */
/* WARNING: Removing unreachable block (CODE,0x2635) */
/* WARNING: Removing unreachable block (CODE,0x2626) */
/* WARNING: Removing unreachable block (CODE,0x2628) */
/* WARNING: Removing unreachable block (CODE,0x24a6) */
/* WARNING: Removing unreachable block (CODE,0x24ab) */
/* WARNING: Removing unreachable block (CODE,0x24b4) */
/* WARNING: Removing unreachable block (CODE,0x24bd) */
/* WARNING: Removing unreachable block (CODE,0x24ca) */
/* WARNING: Removing unreachable block (CODE,0x24a3) */
/* WARNING: Removing unreachable block (CODE,0x24d5) */
/* WARNING: Removing unreachable block (CODE,0x24e5) */
/* WARNING: Removing unreachable block (CODE,0x24fe) */
/* WARNING: Removing unreachable block (CODE,0x2514) */
/* WARNING: Removing unreachable block (CODE,0x251f) */
/* WARNING: Removing unreachable block (CODE,0x2523) */
/* WARNING: Removing unreachable block (CODE,0x2536) */
/* WARNING: Removing unreachable block (CODE,0x24dc) */
/* WARNING: Removing unreachable block (CODE,0x25ff) */
/* WARNING: Removing unreachable block (CODE,0x2607) */
/* WARNING: Removing unreachable block (CODE,0x25ad) */
/* WARNING: Removing unreachable block (CODE,0x25c5) */
/* WARNING: Removing unreachable block (CODE,0x25cd) */
/* WARNING: Removing unreachable block (CODE,0x25dc) */
/* WARNING: Removing unreachable block (CODE,0x25d4) */
/* WARNING: Removing unreachable block (CODE,0x25d9) */
/* WARNING: Removing unreachable block (CODE,0x2763) */

void FUN_CODE_2539(char *param_1,char *param_2,byte param_3,code param_4,code param_5)

{
  code cVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 uVar17;
  code *pcVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  undefined1 *puVar8;
  
  puVar7 = (undefined1 *)0x0;
  if (*param_1 == -1) {
    cEXTMEM0043 = cEXTMEM069b;
    cEXTMEM0044 = cEXTMEM069b;
  }
  else {
    pcVar14 = (code *)0x44;
    param_4 = cEXTMEM0044;
    cVar1 = cEXTMEM069b;
    FUN_CODE_261f();
    *pcVar14 = cVar1;
    FUN_CODE_27c4();
    *pcVar14 = param_4;
    cEXTMEM0044 = param_5;
  }
  do {
    puVar7['\x01'] = 0x8b;
    puVar7['\x02'] = 0x25;
    FUN_CODE_e6fd();
    do {
      cVar2 = ((byte)cEXTMEM069a < 0x12) << 7;
      if ((byte)cEXTMEM069a >= 0x12) break;
      if (cEXTMEM069b != cEXTMEM069a) {
        uVar17 = 0x9c;
        puVar7['\x01'] = 0x9e;
        puVar7['\x02'] = 0x25;
        cVar1 = cEXTMEM069a;
        FUN_CODE_09e8();
        puVar7['\x01'] = 0xa0;
        puVar7['\x02'] = 0x25;
        param_4 = (code)FUN_CODE_27c4();
        puVar7['\x01'] = 0xa5;
        puVar7['\x02'] = 0x25;
        uVar3 = FUN_CODE_e6ab(cVar1);
        pcVar14 = (code *)CONCAT11(uVar3,uVar17);
        if (*pcVar14 == param_4) {
          puVar7['\x01'] = 0xad;
          puVar6 = puVar7 + '\x02';
          puVar7 = puVar7 + '\x02';
          *puVar6 = 0x25;
          goto SUB_CODE_2618;
        }
      }
      puVar7['\x01'] = 0xe4;
      puVar7['\x02'] = 0x25;
      FUN_CODE_261f(cEXTMEM069a);
      puVar7['\x01'] = 0xe7;
      puVar7['\x02'] = 0x25;
      FUN_CODE_e66a();
    } while (cVar2 < '\0');
    pcVar14 = (code *)(s_WD_SES_Device_0_1130_CODE_062e + 1);
    if (cEXTMEM062f != '\x01') goto LAB_CODE_261d;
    while( true ) {
                    /* WARNING: Call to offcut address within same function */
      puVar7['\x01'] = 0xf3;
      puVar7['\x02'] = 0x25;
      func_0x25fe();
      puVar7['\x01'] = 0xf5;
      puVar7['\x02'] = 0x25;
      FUN_CODE_27c4();
      pcVar14 = (code *)0x62d;
      if (cEXTMEM062d == BANK0_R7) break;
LAB_CODE_261d:
                    /* WARNING: Call to offcut address within same function */
      puVar7['\x01'] = 0x1f;
      puVar7['\x02'] = 0x26;
      func_0x25fe();
      puVar7['\x01'] = 0x21;
      puVar7['\x02'] = 0x26;
      bVar4 = FUN_CODE_27c4();
      if (bVar4 == 0) {
        puVar7['\x01'] = 0x26;
        puVar9 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar9 = 0x26;
        goto SUB_CODE_2618;
      }
      if (bVar4 == 0xff) {
        puVar7['\x01'] = 0x30;
        puVar10 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar10 = 0x26;
        goto SUB_CODE_2618;
      }
      pbVar15 = (byte *)0x699;
      if (cEXTMEM0699 != '\x01') {
        pcVar14 = (code *)(s_WD_Virtual_CD_0_CODE_0692 + 7);
        if (cEXTMEM0699 == '\x05') {
          puVar7['\x01'] = 0x69;
          puVar7['\x02'] = 0x26;
          cVar2 = FUN_CODE_e8be();
          if (cVar2 != '\x10' || param_5 != (code)0x0) goto LAB_CODE_26a8;
                    /* WARNING: Call to offcut address within same function */
          puVar7['\x01'] = 0x72;
          puVar7['\x02'] = 0x26;
          func_0x25fe();
          puVar7['\x01'] = 0x78;
          puVar7['\x02'] = 0x26;
          FUN_CODE_14ff();
          param_5 = *pcVar14;
          pcVar14 = pcVar14 + 1;
          puVar7['\x01'] = 0x7d;
          puVar7['\x02'] = 0x26;
          func_0x27f0();
          cVar2 = ((bVar4 < (char)param_4 + 1U) << 7) >> 7;
          if ((byte)param_5 < (byte)-cVar2) {
                    /* WARNING: Call to offcut address within same function */
            puVar7['\x01'] = 0x87;
            puVar7['\x02'] = 0x26;
            func_0x25fe((char)param_5 + cVar2);
            puVar7['\x01'] = 0x8d;
            puVar7['\x02'] = 0x26;
            FUN_CODE_14ff();
            param_5 = *pcVar14;
            if (pcVar14[1] == (code)0x0 && param_5 == (code)0x0) {
                    /* WARNING: Call to offcut address within same function */
              puVar7['\x01'] = 0x96;
              puVar7['\x02'] = 0x26;
              func_0x25fe();
              cVar2 = (0xf3 < param_3) << 7;
              puVar7['\x01'] = 0x9c;
              puVar7['\x02'] = 0x26;
              FUN_CODE_14ff();
              puVar7['\x01'] = 0x9f;
              puVar7['\x02'] = 0x26;
              cVar5 = FUN_CODE_2fac();
              if (cVar5 == '\0') goto LAB_CODE_26b2;
            }
          }
          uVar3 = 9;
        }
        else {
LAB_CODE_26a8:
          uVar3 = 2;
        }
        puVar7['\x01'] = 0xb0;
        puVar7['\x02'] = 0x26;
        FUN_CODE_7247(uVar3,0x91);
        goto LAB_CODE_256a;
      }
      puVar7['\x01'] = 0x45;
      puVar7['\x02'] = 0x26;
      FUN_CODE_14ff();
      param_5 = (code)(0xdf < (*pbVar15 & 0xfc));
      cVar2 = '\0';
      bVar4 = bEXTMEM940f ^ (*pbVar15 & 0xfc) + 0x20;
      if (bVar4 == 0) {
        bVar4 = bEXTMEM940e ^ (byte)param_5;
      }
      if (bVar4 != 0) goto LAB_CODE_26a8;
LAB_CODE_26b2:
      pcVar14 = (code *)(s_WD_Virtual_CD_0_CODE_0692 + 7);
      if (cEXTMEM0699 == '\x01') {
        puVar7['\x01'] = 0xbd;
        puVar7['\x02'] = 0x26;
        FUN_CODE_e822();
        if (cVar2 < '\0') {
                    /* WARNING: Call to offcut address within same function */
          puVar7['\x01'] = 0xc4;
          puVar7['\x02'] = 0x26;
          func_0x2610();
          cVar1 = *pcVar14;
          cVar2 = (char)cVar1 - 0x10;
          if ((((byte)cVar1 < 0x10) && (cVar2 = '\0', cVar1 != (code)0x4)) &&
             (cVar2 = '\0', cVar1 != (code)0x5)) {
            pcVar14 = (code *)0x7a8;
            cVar2 = '\0';
            if (cEXTMEM07a8 != '\x01') goto LAB_CODE_2708;
          }
          puVar7['\x01'] = 0xe0;
          puVar7['\x02'] = 0x26;
          func_0x72b6(cVar2);
          puVar16 = (undefined1 *)0x43;
          param_5 = cEXTMEM0044;
          if ((cEXTMEM0043 == BANK0_R6) && ((cVar1 == (code)0x4 || (cVar1 == (code)0x5)))) {
            puVar7['\x01'] = 0xf8;
            puVar7['\x02'] = 0x26;
            uVar3 = FUN_CODE_e8b6();
            *puVar16 = uVar3;
          }
          uEXTMEM007d = 0;
          puVar7['\x01'] = 3;
          puVar11 = puVar7 + '\x02';
          puVar7 = puVar7 + '\x02';
          *puVar11 = 0x27;
          uEXTMEM0091 = 10;
          pcVar14 = (code *)0x7d;
          goto SUB_CODE_2618;
        }
LAB_CODE_2708:
        puVar7['\x01'] = 0xb;
        puVar7['\x02'] = 0x27;
        FUN_CODE_e8b6();
        puVar7['\x01'] = 0xd;
        puVar12 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar12 = 0x27;
        break;
      }
                    /* WARNING: Call to offcut address within same function */
      puVar7['\x01'] = 0x14;
      puVar7['\x02'] = 0x27;
      func_0x25fe();
      puVar7['\x01'] = 0x17;
      puVar7['\x02'] = 0x27;
      FUN_CODE_996b();
      puVar7['\x01'] = 0x19;
      puVar7['\x02'] = 0x27;
      FUN_CODE_27e1();
      puVar16 = (undefined1 *)0x699;
      if (cEXTMEM0699 != '\x01') {
        pcVar14 = (code *)0x62f;
        puVar7['\x01'] = 0x5b;
        puVar13 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar13 = 0x27;
        break;
      }
      puVar7['\x01'] = 0x44;
      puVar7['\x02'] = 0x27;
      FUN_CODE_1734();
      puVar7['\x01'] = 0x4a;
      puVar7['\x02'] = 0x27;
      FUN_CODE_14ff();
      uEXTMEM03b4 = *puVar16;
      puVar7['\x01'] = 0x52;
      puVar7['\x02'] = 0x27;
      FUN_CODE_72bd();
      *param_2 = *param_2 + '\x01';
    }
    puVar7['\x01'] = 0xff;
    puVar8 = puVar7 + '\x02';
    puVar7 = puVar7 + '\x02';
    *puVar8 = 0x25;
SUB_CODE_2618:
    *pcVar14 = (code)0x30;
LAB_CODE_256a:
    while( true ) {
      cVar2 = DAT_INTMEM_34 + '\x1d';
      puVar7['\x01'] = 0x76;
      puVar7['\x02'] = 0x25;
      cVar2 = FUN_CODE_5466(cVar2);
      if (cVar2 == '\x10') break;
      puVar7['\x01'] = 0x6a;
      puVar7['\x02'] = 0x25;
      FUN_CODE_e642();
    }
    param_3 = 0x1d;
    puVar7['\x01'] = 0x82;
    puVar7['\x02'] = 0x25;
    FUN_CODE_e46a(6,1);
    cEXTMEM069b = (code)0xff;
  } while( true );
}



/* === FUN_CODE_2541 @ CODE:2541 === */

/* WARNING: Instruction at (CODE,0x25f7) overlaps instruction at (CODE,0x25f6)
    */
/* WARNING: Possible PIC construction at 0x25ab: Changing call to branch */
/* WARNING: Possible PIC construction at 0x25fd: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2624: Changing call to branch */
/* WARNING: Possible PIC construction at 0x262e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2701: Changing call to branch */
/* WARNING: Possible PIC construction at 0x270b: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2759: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2761: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x275b) */
/* WARNING: Removing unreachable block (CODE,0x270d) */
/* WARNING: Removing unreachable block (CODE,0x2703) */
/* WARNING: Removing unreachable block (CODE,0x2630) */
/* WARNING: Removing unreachable block (CODE,0x2635) */
/* WARNING: Removing unreachable block (CODE,0x2626) */
/* WARNING: Removing unreachable block (CODE,0x2628) */
/* WARNING: Removing unreachable block (CODE,0x24a6) */
/* WARNING: Removing unreachable block (CODE,0x24ab) */
/* WARNING: Removing unreachable block (CODE,0x24b4) */
/* WARNING: Removing unreachable block (CODE,0x24bd) */
/* WARNING: Removing unreachable block (CODE,0x24ca) */
/* WARNING: Removing unreachable block (CODE,0x24a3) */
/* WARNING: Removing unreachable block (CODE,0x24d5) */
/* WARNING: Removing unreachable block (CODE,0x24e5) */
/* WARNING: Removing unreachable block (CODE,0x24fe) */
/* WARNING: Removing unreachable block (CODE,0x2514) */
/* WARNING: Removing unreachable block (CODE,0x251f) */
/* WARNING: Removing unreachable block (CODE,0x2523) */
/* WARNING: Removing unreachable block (CODE,0x2536) */
/* WARNING: Removing unreachable block (CODE,0x254b) */
/* WARNING: Removing unreachable block (CODE,0x253d) */
/* WARNING: Removing unreachable block (CODE,0x24dc) */
/* WARNING: Removing unreachable block (CODE,0x25ff) */
/* WARNING: Removing unreachable block (CODE,0x2607) */
/* WARNING: Removing unreachable block (CODE,0x25ad) */
/* WARNING: Removing unreachable block (CODE,0x25c5) */
/* WARNING: Removing unreachable block (CODE,0x25cd) */
/* WARNING: Removing unreachable block (CODE,0x25dc) */
/* WARNING: Removing unreachable block (CODE,0x25d4) */
/* WARNING: Removing unreachable block (CODE,0x25d9) */
/* WARNING: Removing unreachable block (CODE,0x2763) */

void FUN_CODE_2541(byte param_1,char *param_2,byte param_3,code param_4,byte param_5)

{
  code cVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 uVar17;
  code *pcVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  undefined1 *puVar8;
  
  puVar7 = (undefined1 *)0x0;
  bEXTMEM0043 = param_1;
  bEXTMEM0044 = param_1;
  do {
    puVar7['\x01'] = 0x8b;
    puVar7['\x02'] = 0x25;
    FUN_CODE_e6fd();
    do {
      cVar2 = (bEXTMEM069a < 0x12) << 7;
      if (bEXTMEM069a >= 0x12) break;
      if (bEXTMEM069b != bEXTMEM069a) {
        uVar17 = 0x9c;
        puVar7['\x01'] = 0x9e;
        puVar7['\x02'] = 0x25;
        bVar4 = bEXTMEM069a;
        FUN_CODE_09e8();
        puVar7['\x01'] = 0xa0;
        puVar7['\x02'] = 0x25;
        param_4 = (code)FUN_CODE_27c4();
        puVar7['\x01'] = 0xa5;
        puVar7['\x02'] = 0x25;
        uVar3 = FUN_CODE_e6ab(bVar4);
        pcVar14 = (code *)CONCAT11(uVar3,uVar17);
        if (*pcVar14 == param_4) {
          puVar7['\x01'] = 0xad;
          puVar6 = puVar7 + '\x02';
          puVar7 = puVar7 + '\x02';
          *puVar6 = 0x25;
          goto SUB_CODE_2618;
        }
      }
      puVar7['\x01'] = 0xe4;
      puVar7['\x02'] = 0x25;
      FUN_CODE_261f(bEXTMEM069a);
      puVar7['\x01'] = 0xe7;
      puVar7['\x02'] = 0x25;
      FUN_CODE_e66a();
    } while (cVar2 < '\0');
    pcVar14 = (code *)(s_WD_SES_Device_0_1130_CODE_062e + 1);
    if (cEXTMEM062f != '\x01') goto LAB_CODE_261d;
    while( true ) {
                    /* WARNING: Call to offcut address within same function */
      puVar7['\x01'] = 0xf3;
      puVar7['\x02'] = 0x25;
      func_0x25fe();
      puVar7['\x01'] = 0xf5;
      puVar7['\x02'] = 0x25;
      FUN_CODE_27c4();
      pcVar14 = (code *)0x62d;
      if (cEXTMEM062d == BANK0_R7) break;
LAB_CODE_261d:
                    /* WARNING: Call to offcut address within same function */
      puVar7['\x01'] = 0x1f;
      puVar7['\x02'] = 0x26;
      func_0x25fe();
      puVar7['\x01'] = 0x21;
      puVar7['\x02'] = 0x26;
      bVar4 = FUN_CODE_27c4();
      if (bVar4 == 0) {
        puVar7['\x01'] = 0x26;
        puVar9 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar9 = 0x26;
        goto SUB_CODE_2618;
      }
      if (bVar4 == 0xff) {
        puVar7['\x01'] = 0x30;
        puVar10 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar10 = 0x26;
        goto SUB_CODE_2618;
      }
      pbVar15 = (byte *)0x699;
      if (cEXTMEM0699 != '\x01') {
        pbVar15 = (byte *)(s_WD_Virtual_CD_0_CODE_0692 + 7);
        if (cEXTMEM0699 == '\x05') {
          puVar7['\x01'] = 0x69;
          puVar7['\x02'] = 0x26;
          cVar2 = FUN_CODE_e8be();
          if (cVar2 != '\x10' || param_5 != 0) goto LAB_CODE_26a8;
                    /* WARNING: Call to offcut address within same function */
          puVar7['\x01'] = 0x72;
          puVar7['\x02'] = 0x26;
          func_0x25fe();
          puVar7['\x01'] = 0x78;
          puVar7['\x02'] = 0x26;
          FUN_CODE_14ff();
          param_5 = *pbVar15;
          pbVar15 = pbVar15 + 1;
          puVar7['\x01'] = 0x7d;
          puVar7['\x02'] = 0x26;
          func_0x27f0();
          cVar2 = ((bVar4 < (char)param_4 + 1U) << 7) >> 7;
          if (param_5 < (byte)-cVar2) {
                    /* WARNING: Call to offcut address within same function */
            puVar7['\x01'] = 0x87;
            puVar7['\x02'] = 0x26;
            func_0x25fe(param_5 + cVar2);
            puVar7['\x01'] = 0x8d;
            puVar7['\x02'] = 0x26;
            FUN_CODE_14ff();
            param_5 = *pbVar15;
            if (pbVar15[1] == 0 && param_5 == 0) {
                    /* WARNING: Call to offcut address within same function */
              puVar7['\x01'] = 0x96;
              puVar7['\x02'] = 0x26;
              func_0x25fe();
              cVar2 = (0xf3 < param_3) << 7;
              puVar7['\x01'] = 0x9c;
              puVar7['\x02'] = 0x26;
              FUN_CODE_14ff();
              puVar7['\x01'] = 0x9f;
              puVar7['\x02'] = 0x26;
              cVar5 = FUN_CODE_2fac();
              if (cVar5 == '\0') goto LAB_CODE_26b2;
            }
          }
          uVar3 = 9;
        }
        else {
LAB_CODE_26a8:
          uVar3 = 2;
        }
        puVar7['\x01'] = 0xb0;
        puVar7['\x02'] = 0x26;
        FUN_CODE_7247(uVar3,0x91);
        goto LAB_CODE_256a;
      }
      puVar7['\x01'] = 0x45;
      puVar7['\x02'] = 0x26;
      FUN_CODE_14ff();
      param_5 = 0xdf < (*pbVar15 & 0xfc);
      cVar2 = '\0';
      bVar4 = bEXTMEM940f ^ (*pbVar15 & 0xfc) + 0x20;
      if (bVar4 == 0) {
        bVar4 = bEXTMEM940e ^ param_5;
      }
      if (bVar4 != 0) goto LAB_CODE_26a8;
LAB_CODE_26b2:
      pcVar14 = (code *)(s_WD_Virtual_CD_0_CODE_0692 + 7);
      if (cEXTMEM0699 == '\x01') {
        puVar7['\x01'] = 0xbd;
        puVar7['\x02'] = 0x26;
        FUN_CODE_e822();
        if (cVar2 < '\0') {
                    /* WARNING: Call to offcut address within same function */
          puVar7['\x01'] = 0xc4;
          puVar7['\x02'] = 0x26;
          func_0x2610();
          cVar1 = *pcVar14;
          cVar2 = (char)cVar1 - 0x10;
          if ((((byte)cVar1 < 0x10) && (cVar2 = '\0', cVar1 != (code)0x4)) &&
             (cVar2 = '\0', cVar1 != (code)0x5)) {
            pcVar14 = (code *)0x7a8;
            cVar2 = '\0';
            if (cEXTMEM07a8 != '\x01') goto LAB_CODE_2708;
          }
          puVar7['\x01'] = 0xe0;
          puVar7['\x02'] = 0x26;
          func_0x72b6(cVar2);
          puVar16 = (undefined1 *)0x43;
          param_5 = bEXTMEM0044;
          if ((bEXTMEM0043 == BANK0_R6) && ((cVar1 == (code)0x4 || (cVar1 == (code)0x5)))) {
            puVar7['\x01'] = 0xf8;
            puVar7['\x02'] = 0x26;
            uVar3 = FUN_CODE_e8b6();
            *puVar16 = uVar3;
          }
          uEXTMEM007d = 0;
          puVar7['\x01'] = 3;
          puVar11 = puVar7 + '\x02';
          puVar7 = puVar7 + '\x02';
          *puVar11 = 0x27;
          uEXTMEM0091 = 10;
          pcVar14 = (code *)0x7d;
          goto SUB_CODE_2618;
        }
LAB_CODE_2708:
        puVar7['\x01'] = 0xb;
        puVar7['\x02'] = 0x27;
        FUN_CODE_e8b6();
        puVar7['\x01'] = 0xd;
        puVar12 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar12 = 0x27;
        break;
      }
                    /* WARNING: Call to offcut address within same function */
      puVar7['\x01'] = 0x14;
      puVar7['\x02'] = 0x27;
      func_0x25fe();
      puVar7['\x01'] = 0x17;
      puVar7['\x02'] = 0x27;
      FUN_CODE_996b();
      puVar7['\x01'] = 0x19;
      puVar7['\x02'] = 0x27;
      FUN_CODE_27e1();
      puVar16 = (undefined1 *)0x699;
      if (cEXTMEM0699 != '\x01') {
        pcVar14 = (code *)0x62f;
        puVar7['\x01'] = 0x5b;
        puVar13 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar13 = 0x27;
        break;
      }
      puVar7['\x01'] = 0x44;
      puVar7['\x02'] = 0x27;
      FUN_CODE_1734();
      puVar7['\x01'] = 0x4a;
      puVar7['\x02'] = 0x27;
      FUN_CODE_14ff();
      uEXTMEM03b4 = *puVar16;
      puVar7['\x01'] = 0x52;
      puVar7['\x02'] = 0x27;
      FUN_CODE_72bd();
      *param_2 = *param_2 + '\x01';
    }
    puVar7['\x01'] = 0xff;
    puVar8 = puVar7 + '\x02';
    puVar7 = puVar7 + '\x02';
    *puVar8 = 0x25;
SUB_CODE_2618:
    *pcVar14 = (code)0x30;
LAB_CODE_256a:
    while( true ) {
      cVar2 = DAT_INTMEM_34 + '\x1d';
      puVar7['\x01'] = 0x76;
      puVar7['\x02'] = 0x25;
      cVar2 = FUN_CODE_5466(cVar2);
      if (cVar2 == '\x10') break;
      puVar7['\x01'] = 0x6a;
      puVar7['\x02'] = 0x25;
      FUN_CODE_e642();
    }
    param_3 = 0x1d;
    puVar7['\x01'] = 0x82;
    puVar7['\x02'] = 0x25;
    FUN_CODE_e46a(6,1);
    bEXTMEM069b = 0xff;
  } while( true );
}



/* === FUN_CODE_2604 @ CODE:2604 === */

/* WARNING: Instruction at (CODE,0x25f7) overlaps instruction at (CODE,0x25f6)
    */
/* WARNING: Possible PIC construction at 0x25ab: Changing call to branch */
/* WARNING: Possible PIC construction at 0x25fd: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2624: Changing call to branch */
/* WARNING: Possible PIC construction at 0x262e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2701: Changing call to branch */
/* WARNING: Possible PIC construction at 0x270b: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2759: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2761: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x275b) */
/* WARNING: Removing unreachable block (CODE,0x270d) */
/* WARNING: Removing unreachable block (CODE,0x2703) */
/* WARNING: Removing unreachable block (CODE,0x2630) */
/* WARNING: Removing unreachable block (CODE,0x2635) */
/* WARNING: Removing unreachable block (CODE,0x2626) */
/* WARNING: Removing unreachable block (CODE,0x2628) */
/* WARNING: Removing unreachable block (CODE,0x24a6) */
/* WARNING: Removing unreachable block (CODE,0x24ab) */
/* WARNING: Removing unreachable block (CODE,0x24b4) */
/* WARNING: Removing unreachable block (CODE,0x24bd) */
/* WARNING: Removing unreachable block (CODE,0x24ca) */
/* WARNING: Removing unreachable block (CODE,0x24a3) */
/* WARNING: Removing unreachable block (CODE,0x24d5) */
/* WARNING: Removing unreachable block (CODE,0x24e5) */
/* WARNING: Removing unreachable block (CODE,0x24fe) */
/* WARNING: Removing unreachable block (CODE,0x2514) */
/* WARNING: Removing unreachable block (CODE,0x251f) */
/* WARNING: Removing unreachable block (CODE,0x2523) */
/* WARNING: Removing unreachable block (CODE,0x2536) */
/* WARNING: Removing unreachable block (CODE,0x254b) */
/* WARNING: Removing unreachable block (CODE,0x253d) */
/* WARNING: Removing unreachable block (CODE,0x24dc) */
/* WARNING: Removing unreachable block (CODE,0x25ff) */
/* WARNING: Removing unreachable block (CODE,0x25ad) */
/* WARNING: Removing unreachable block (CODE,0x25c5) */
/* WARNING: Removing unreachable block (CODE,0x25cd) */
/* WARNING: Removing unreachable block (CODE,0x25dc) */
/* WARNING: Removing unreachable block (CODE,0x25d4) */
/* WARNING: Removing unreachable block (CODE,0x25d9) */
/* WARNING: Removing unreachable block (CODE,0x2763) */

void FUN_CODE_2604(char param_1,code *param_2,char *param_3,byte param_4,code param_5,byte param_6)

{
  char cVar1;
  code cVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 uVar16;
  byte *pbVar14;
  undefined1 *puVar15;
  undefined1 *puVar8;
  
  puVar7 = (undefined1 *)0x0;
  if (param_1 != BANK0_R7) goto LAB_CODE_261d;
  cVar1 = -4;
  FUN_CODE_a8b4();
FUN_CODE_260d:
  if (cVar1 != '\0') goto LAB_CODE_261d;
  uEXTMEM0091 = 10;
  param_2 = (code *)0x7d;
SUB_CODE_2618:
  *param_2 = (code)0x30;
  do {
    while( true ) {
      cVar1 = DAT_INTMEM_34 + '\x1d';
      puVar7['\x01'] = 0x76;
      puVar7['\x02'] = 0x25;
      cVar1 = FUN_CODE_5466(cVar1);
      if (cVar1 == '\x10') break;
      puVar7['\x01'] = 0x6a;
      puVar7['\x02'] = 0x25;
      FUN_CODE_e642();
    }
    param_4 = 0x1d;
    puVar7['\x01'] = 0x82;
    puVar7['\x02'] = 0x25;
    FUN_CODE_e46a(6,1);
    bEXTMEM069b = 0xff;
    puVar7['\x01'] = 0x8b;
    puVar7['\x02'] = 0x25;
    FUN_CODE_e6fd();
    do {
      cVar1 = (bEXTMEM069a < 0x12) << 7;
      if (bEXTMEM069a >= 0x12) break;
      if (bEXTMEM069b != bEXTMEM069a) {
        uVar16 = 0x9c;
        puVar7['\x01'] = 0x9e;
        puVar7['\x02'] = 0x25;
        bVar4 = bEXTMEM069a;
        FUN_CODE_09e8();
        puVar7['\x01'] = 0xa0;
        puVar7['\x02'] = 0x25;
        param_5 = (code)FUN_CODE_27c4();
        puVar7['\x01'] = 0xa5;
        puVar7['\x02'] = 0x25;
        uVar3 = FUN_CODE_e6ab(bVar4);
        param_2 = (code *)CONCAT11(uVar3,uVar16);
        if (*param_2 == param_5) {
          puVar7['\x01'] = 0xad;
          puVar6 = puVar7 + '\x02';
          puVar7 = puVar7 + '\x02';
          *puVar6 = 0x25;
          goto SUB_CODE_2618;
        }
      }
      puVar7['\x01'] = 0xe4;
      puVar7['\x02'] = 0x25;
      FUN_CODE_261f(bEXTMEM069a);
      puVar7['\x01'] = 0xe7;
      puVar7['\x02'] = 0x25;
      FUN_CODE_e66a();
    } while (cVar1 < '\0');
    param_2 = (code *)(s_WD_SES_Device_0_1130_CODE_062e + 1);
    if (cEXTMEM062f != '\x01') goto LAB_CODE_261d;
code_c0x25f1:
                    /* WARNING: Call to offcut address within same function */
    puVar7['\x01'] = 0xf3;
    puVar7['\x02'] = 0x25;
    func_0x25fe();
    puVar7['\x01'] = 0xf5;
    puVar7['\x02'] = 0x25;
    FUN_CODE_27c4();
    param_2 = (code *)0x62d;
    if (cEXTMEM062d == BANK0_R7) {
SUB_CODE_25fd:
      puVar7['\x01'] = 0xff;
      puVar8 = puVar7 + '\x02';
      puVar7 = puVar7 + '\x02';
      *puVar8 = 0x25;
      goto SUB_CODE_2618;
    }
LAB_CODE_261d:
    puVar7['\x01'] = 0x1f;
    puVar7['\x02'] = 0x26;
    func_0x25fe();
    puVar7['\x01'] = 0x21;
    puVar7['\x02'] = 0x26;
    bVar4 = FUN_CODE_27c4();
    if (bVar4 == 0) {
      puVar7['\x01'] = 0x26;
      puVar9 = puVar7 + '\x02';
      puVar7 = puVar7 + '\x02';
      *puVar9 = 0x26;
      goto SUB_CODE_2618;
    }
    if (bVar4 == 0xff) {
      puVar7['\x01'] = 0x30;
      puVar10 = puVar7 + '\x02';
      puVar7 = puVar7 + '\x02';
      *puVar10 = 0x26;
      goto SUB_CODE_2618;
    }
    pbVar14 = (byte *)0x699;
    if (cEXTMEM0699 == '\x01') {
      puVar7['\x01'] = 0x45;
      puVar7['\x02'] = 0x26;
      FUN_CODE_14ff();
      param_6 = 0xdf < (*pbVar14 & 0xfc);
      cVar1 = '\0';
      bVar4 = bEXTMEM940f ^ (*pbVar14 & 0xfc) + 0x20;
      if (bVar4 == 0) {
        bVar4 = bEXTMEM940e ^ param_6;
      }
      if (bVar4 != 0) goto LAB_CODE_26a8;
LAB_CODE_26b2:
      param_2 = (code *)(s_WD_Virtual_CD_0_CODE_0692 + 7);
      if (cEXTMEM0699 == '\x01') {
        puVar7['\x01'] = 0xbd;
        puVar7['\x02'] = 0x26;
        FUN_CODE_e822();
        if (-1 < cVar1) {
LAB_CODE_2708:
          puVar7['\x01'] = 0xb;
          puVar7['\x02'] = 0x27;
          FUN_CODE_e8b6();
          puVar7['\x01'] = 0xd;
          puVar12 = puVar7 + '\x02';
          puVar7 = puVar7 + '\x02';
          *puVar12 = 0x27;
          goto SUB_CODE_25fd;
        }
                    /* WARNING: Call to offcut address within same function */
        puVar7['\x01'] = 0xc4;
        puVar7['\x02'] = 0x26;
        func_0x2610();
        cVar2 = *param_2;
        cVar1 = (char)cVar2 - 0x10;
        if ((((byte)cVar2 < 0x10) && (cVar1 = '\0', cVar2 != (code)0x4)) &&
           (cVar1 = '\0', cVar2 != (code)0x5)) {
          param_2 = (code *)0x7a8;
          cVar1 = '\0';
          if (cEXTMEM07a8 != '\x01') goto LAB_CODE_2708;
        }
        puVar7['\x01'] = 0xe0;
        puVar7['\x02'] = 0x26;
        func_0x72b6(cVar1);
        puVar15 = (undefined1 *)0x43;
        param_6 = bEXTMEM0044;
        if ((cEXTMEM0043 == BANK0_R6) && ((cVar2 == (code)0x4 || (cVar2 == (code)0x5)))) {
          puVar7['\x01'] = 0xf8;
          puVar7['\x02'] = 0x26;
          uVar3 = FUN_CODE_e8b6();
          *puVar15 = uVar3;
        }
        cVar1 = '\0';
        uEXTMEM007d = 0;
        param_2 = (code *)(s_WD_Virtual_CD_0_CODE_0692 + 9);
        puVar7['\x01'] = 3;
        puVar11 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar11 = 0x27;
        goto FUN_CODE_260d;
      }
                    /* WARNING: Call to offcut address within same function */
      puVar7['\x01'] = 0x14;
      puVar7['\x02'] = 0x27;
      func_0x25fe();
      puVar7['\x01'] = 0x17;
      puVar7['\x02'] = 0x27;
      FUN_CODE_996b();
      puVar7['\x01'] = 0x19;
      puVar7['\x02'] = 0x27;
      FUN_CODE_27e1();
      puVar15 = (undefined1 *)0x699;
      if (cEXTMEM0699 != '\x01') {
        param_2 = (code *)0x62f;
        puVar7['\x01'] = 0x5b;
        puVar13 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar13 = 0x27;
        goto SUB_CODE_25fd;
      }
      puVar7['\x01'] = 0x44;
      puVar7['\x02'] = 0x27;
      FUN_CODE_1734();
      puVar7['\x01'] = 0x4a;
      puVar7['\x02'] = 0x27;
      FUN_CODE_14ff();
      uEXTMEM03b4 = *puVar15;
      puVar7['\x01'] = 0x52;
      puVar7['\x02'] = 0x27;
      FUN_CODE_72bd();
      *param_3 = *param_3 + '\x01';
      goto code_c0x25f1;
    }
    pbVar14 = (byte *)(s_WD_Virtual_CD_0_CODE_0692 + 7);
    if (cEXTMEM0699 == '\x05') {
      puVar7['\x01'] = 0x69;
      puVar7['\x02'] = 0x26;
      cVar1 = FUN_CODE_e8be();
      if (cVar1 == '\x10' && param_6 == 0) {
                    /* WARNING: Call to offcut address within same function */
        puVar7['\x01'] = 0x72;
        puVar7['\x02'] = 0x26;
        func_0x25fe();
        puVar7['\x01'] = 0x78;
        puVar7['\x02'] = 0x26;
        FUN_CODE_14ff();
        param_6 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        puVar7['\x01'] = 0x7d;
        puVar7['\x02'] = 0x26;
        func_0x27f0();
        cVar1 = ((bVar4 < (char)param_5 + 1U) << 7) >> 7;
        if (param_6 < (byte)-cVar1) {
                    /* WARNING: Call to offcut address within same function */
          puVar7['\x01'] = 0x87;
          puVar7['\x02'] = 0x26;
          func_0x25fe(param_6 + cVar1);
          puVar7['\x01'] = 0x8d;
          puVar7['\x02'] = 0x26;
          FUN_CODE_14ff();
          param_6 = *pbVar14;
          if (pbVar14[1] == 0 && param_6 == 0) {
                    /* WARNING: Call to offcut address within same function */
            puVar7['\x01'] = 0x96;
            puVar7['\x02'] = 0x26;
            func_0x25fe();
            cVar1 = (0xf3 < param_4) << 7;
            puVar7['\x01'] = 0x9c;
            puVar7['\x02'] = 0x26;
            FUN_CODE_14ff();
            puVar7['\x01'] = 0x9f;
            puVar7['\x02'] = 0x26;
            cVar5 = FUN_CODE_2fac();
            if (cVar5 == '\0') goto LAB_CODE_26b2;
          }
        }
        uVar3 = 9;
        goto LAB_CODE_26ad;
      }
    }
LAB_CODE_26a8:
    uVar3 = 2;
LAB_CODE_26ad:
    puVar7['\x01'] = 0xb0;
    puVar7['\x02'] = 0x26;
    FUN_CODE_7247(uVar3,0x91);
  } while( true );
}



/* === FUN_CODE_2607 @ CODE:2607 === */

/* WARNING: Instruction at (CODE,0x25f7) overlaps instruction at (CODE,0x25f6)
    */
/* WARNING: Possible PIC construction at 0x25ab: Changing call to branch */
/* WARNING: Possible PIC construction at 0x25fd: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2624: Changing call to branch */
/* WARNING: Possible PIC construction at 0x262e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2701: Changing call to branch */
/* WARNING: Possible PIC construction at 0x270b: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2759: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2761: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x275b) */
/* WARNING: Removing unreachable block (CODE,0x270d) */
/* WARNING: Removing unreachable block (CODE,0x2703) */
/* WARNING: Removing unreachable block (CODE,0x2630) */
/* WARNING: Removing unreachable block (CODE,0x2635) */
/* WARNING: Removing unreachable block (CODE,0x2626) */
/* WARNING: Removing unreachable block (CODE,0x2628) */
/* WARNING: Removing unreachable block (CODE,0x24a6) */
/* WARNING: Removing unreachable block (CODE,0x24ab) */
/* WARNING: Removing unreachable block (CODE,0x24b4) */
/* WARNING: Removing unreachable block (CODE,0x24bd) */
/* WARNING: Removing unreachable block (CODE,0x24ca) */
/* WARNING: Removing unreachable block (CODE,0x24a3) */
/* WARNING: Removing unreachable block (CODE,0x24d5) */
/* WARNING: Removing unreachable block (CODE,0x24e5) */
/* WARNING: Removing unreachable block (CODE,0x24fe) */
/* WARNING: Removing unreachable block (CODE,0x2514) */
/* WARNING: Removing unreachable block (CODE,0x251f) */
/* WARNING: Removing unreachable block (CODE,0x2523) */
/* WARNING: Removing unreachable block (CODE,0x2536) */
/* WARNING: Removing unreachable block (CODE,0x254b) */
/* WARNING: Removing unreachable block (CODE,0x253d) */
/* WARNING: Removing unreachable block (CODE,0x24dc) */
/* WARNING: Removing unreachable block (CODE,0x25ff) */
/* WARNING: Removing unreachable block (CODE,0x25ad) */
/* WARNING: Removing unreachable block (CODE,0x25c5) */
/* WARNING: Removing unreachable block (CODE,0x25cd) */
/* WARNING: Removing unreachable block (CODE,0x25dc) */
/* WARNING: Removing unreachable block (CODE,0x25d4) */
/* WARNING: Removing unreachable block (CODE,0x25d9) */
/* WARNING: Removing unreachable block (CODE,0x2763) */

void FUN_CODE_2607(code *param_1,char *param_2,byte param_3,code param_4,byte param_5)

{
  char cVar1;
  code cVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 uVar16;
  byte *pbVar14;
  undefined1 *puVar15;
  undefined1 *puVar8;
  
  puVar7 = (undefined1 *)0x0;
  cVar1 = -4;
  FUN_CODE_a8b4();
FUN_CODE_260d:
  if (cVar1 != '\0') goto LAB_CODE_261d;
  uEXTMEM0091 = 10;
  param_1 = (code *)0x7d;
SUB_CODE_2618:
  *param_1 = (code)0x30;
  do {
    while( true ) {
      cVar1 = DAT_INTMEM_34 + '\x1d';
      puVar7['\x01'] = 0x76;
      puVar7['\x02'] = 0x25;
      cVar1 = FUN_CODE_5466(cVar1);
      if (cVar1 == '\x10') break;
      puVar7['\x01'] = 0x6a;
      puVar7['\x02'] = 0x25;
      FUN_CODE_e642();
    }
    param_3 = 0x1d;
    puVar7['\x01'] = 0x82;
    puVar7['\x02'] = 0x25;
    FUN_CODE_e46a(6,1);
    bEXTMEM069b = 0xff;
    puVar7['\x01'] = 0x8b;
    puVar7['\x02'] = 0x25;
    FUN_CODE_e6fd();
    do {
      cVar1 = (bEXTMEM069a < 0x12) << 7;
      if (bEXTMEM069a >= 0x12) break;
      if (bEXTMEM069b != bEXTMEM069a) {
        uVar16 = 0x9c;
        puVar7['\x01'] = 0x9e;
        puVar7['\x02'] = 0x25;
        bVar4 = bEXTMEM069a;
        FUN_CODE_09e8();
        puVar7['\x01'] = 0xa0;
        puVar7['\x02'] = 0x25;
        param_4 = (code)FUN_CODE_27c4();
        puVar7['\x01'] = 0xa5;
        puVar7['\x02'] = 0x25;
        uVar3 = FUN_CODE_e6ab(bVar4);
        param_1 = (code *)CONCAT11(uVar3,uVar16);
        if (*param_1 == param_4) {
          puVar7['\x01'] = 0xad;
          puVar6 = puVar7 + '\x02';
          puVar7 = puVar7 + '\x02';
          *puVar6 = 0x25;
          goto SUB_CODE_2618;
        }
      }
      puVar7['\x01'] = 0xe4;
      puVar7['\x02'] = 0x25;
      FUN_CODE_261f(bEXTMEM069a);
      puVar7['\x01'] = 0xe7;
      puVar7['\x02'] = 0x25;
      FUN_CODE_e66a();
    } while (cVar1 < '\0');
    param_1 = (code *)(s_WD_SES_Device_0_1130_CODE_062e + 1);
    if (cEXTMEM062f != '\x01') goto LAB_CODE_261d;
code_c0x25f1:
                    /* WARNING: Call to offcut address within same function */
    puVar7['\x01'] = 0xf3;
    puVar7['\x02'] = 0x25;
    func_0x25fe();
    puVar7['\x01'] = 0xf5;
    puVar7['\x02'] = 0x25;
    FUN_CODE_27c4();
    param_1 = (code *)0x62d;
    if (cEXTMEM062d == BANK0_R7) {
SUB_CODE_25fd:
      puVar7['\x01'] = 0xff;
      puVar8 = puVar7 + '\x02';
      puVar7 = puVar7 + '\x02';
      *puVar8 = 0x25;
      goto SUB_CODE_2618;
    }
LAB_CODE_261d:
    puVar7['\x01'] = 0x1f;
    puVar7['\x02'] = 0x26;
    func_0x25fe();
    puVar7['\x01'] = 0x21;
    puVar7['\x02'] = 0x26;
    bVar4 = FUN_CODE_27c4();
    if (bVar4 == 0) {
      puVar7['\x01'] = 0x26;
      puVar9 = puVar7 + '\x02';
      puVar7 = puVar7 + '\x02';
      *puVar9 = 0x26;
      goto SUB_CODE_2618;
    }
    if (bVar4 == 0xff) {
      puVar7['\x01'] = 0x30;
      puVar10 = puVar7 + '\x02';
      puVar7 = puVar7 + '\x02';
      *puVar10 = 0x26;
      goto SUB_CODE_2618;
    }
    pbVar14 = (byte *)0x699;
    if (cEXTMEM0699 == '\x01') {
      puVar7['\x01'] = 0x45;
      puVar7['\x02'] = 0x26;
      FUN_CODE_14ff();
      param_5 = 0xdf < (*pbVar14 & 0xfc);
      cVar1 = '\0';
      bVar4 = bEXTMEM940f ^ (*pbVar14 & 0xfc) + 0x20;
      if (bVar4 == 0) {
        bVar4 = bEXTMEM940e ^ param_5;
      }
      if (bVar4 != 0) goto LAB_CODE_26a8;
LAB_CODE_26b2:
      param_1 = (code *)(s_WD_Virtual_CD_0_CODE_0692 + 7);
      if (cEXTMEM0699 == '\x01') {
        puVar7['\x01'] = 0xbd;
        puVar7['\x02'] = 0x26;
        FUN_CODE_e822();
        if (-1 < cVar1) {
LAB_CODE_2708:
          puVar7['\x01'] = 0xb;
          puVar7['\x02'] = 0x27;
          FUN_CODE_e8b6();
          puVar7['\x01'] = 0xd;
          puVar12 = puVar7 + '\x02';
          puVar7 = puVar7 + '\x02';
          *puVar12 = 0x27;
          goto SUB_CODE_25fd;
        }
                    /* WARNING: Call to offcut address within same function */
        puVar7['\x01'] = 0xc4;
        puVar7['\x02'] = 0x26;
        func_0x2610();
        cVar2 = *param_1;
        cVar1 = (char)cVar2 - 0x10;
        if ((((byte)cVar2 < 0x10) && (cVar1 = '\0', cVar2 != (code)0x4)) &&
           (cVar1 = '\0', cVar2 != (code)0x5)) {
          param_1 = (code *)0x7a8;
          cVar1 = '\0';
          if (cEXTMEM07a8 != '\x01') goto LAB_CODE_2708;
        }
        puVar7['\x01'] = 0xe0;
        puVar7['\x02'] = 0x26;
        func_0x72b6(cVar1);
        puVar15 = (undefined1 *)0x43;
        param_5 = bEXTMEM0044;
        if ((cEXTMEM0043 == BANK0_R6) && ((cVar2 == (code)0x4 || (cVar2 == (code)0x5)))) {
          puVar7['\x01'] = 0xf8;
          puVar7['\x02'] = 0x26;
          uVar3 = FUN_CODE_e8b6();
          *puVar15 = uVar3;
        }
        cVar1 = '\0';
        uEXTMEM007d = 0;
        param_1 = (code *)(s_WD_Virtual_CD_0_CODE_0692 + 9);
        puVar7['\x01'] = 3;
        puVar11 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar11 = 0x27;
        goto FUN_CODE_260d;
      }
                    /* WARNING: Call to offcut address within same function */
      puVar7['\x01'] = 0x14;
      puVar7['\x02'] = 0x27;
      func_0x25fe();
      puVar7['\x01'] = 0x17;
      puVar7['\x02'] = 0x27;
      FUN_CODE_996b();
      puVar7['\x01'] = 0x19;
      puVar7['\x02'] = 0x27;
      FUN_CODE_27e1();
      puVar15 = (undefined1 *)0x699;
      if (cEXTMEM0699 != '\x01') {
        param_1 = (code *)0x62f;
        puVar7['\x01'] = 0x5b;
        puVar13 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar13 = 0x27;
        goto SUB_CODE_25fd;
      }
      puVar7['\x01'] = 0x44;
      puVar7['\x02'] = 0x27;
      FUN_CODE_1734();
      puVar7['\x01'] = 0x4a;
      puVar7['\x02'] = 0x27;
      FUN_CODE_14ff();
      uEXTMEM03b4 = *puVar15;
      puVar7['\x01'] = 0x52;
      puVar7['\x02'] = 0x27;
      FUN_CODE_72bd();
      *param_2 = *param_2 + '\x01';
      goto code_c0x25f1;
    }
    pbVar14 = (byte *)(s_WD_Virtual_CD_0_CODE_0692 + 7);
    if (cEXTMEM0699 == '\x05') {
      puVar7['\x01'] = 0x69;
      puVar7['\x02'] = 0x26;
      cVar1 = FUN_CODE_e8be();
      if (cVar1 == '\x10' && param_5 == 0) {
                    /* WARNING: Call to offcut address within same function */
        puVar7['\x01'] = 0x72;
        puVar7['\x02'] = 0x26;
        func_0x25fe();
        puVar7['\x01'] = 0x78;
        puVar7['\x02'] = 0x26;
        FUN_CODE_14ff();
        param_5 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        puVar7['\x01'] = 0x7d;
        puVar7['\x02'] = 0x26;
        func_0x27f0();
        cVar1 = ((bVar4 < (char)param_4 + 1U) << 7) >> 7;
        if (param_5 < (byte)-cVar1) {
                    /* WARNING: Call to offcut address within same function */
          puVar7['\x01'] = 0x87;
          puVar7['\x02'] = 0x26;
          func_0x25fe(param_5 + cVar1);
          puVar7['\x01'] = 0x8d;
          puVar7['\x02'] = 0x26;
          FUN_CODE_14ff();
          param_5 = *pbVar14;
          if (pbVar14[1] == 0 && param_5 == 0) {
                    /* WARNING: Call to offcut address within same function */
            puVar7['\x01'] = 0x96;
            puVar7['\x02'] = 0x26;
            func_0x25fe();
            cVar1 = (0xf3 < param_3) << 7;
            puVar7['\x01'] = 0x9c;
            puVar7['\x02'] = 0x26;
            FUN_CODE_14ff();
            puVar7['\x01'] = 0x9f;
            puVar7['\x02'] = 0x26;
            cVar5 = FUN_CODE_2fac();
            if (cVar5 == '\0') goto LAB_CODE_26b2;
          }
        }
        uVar3 = 9;
        goto LAB_CODE_26ad;
      }
    }
LAB_CODE_26a8:
    uVar3 = 2;
LAB_CODE_26ad:
    puVar7['\x01'] = 0xb0;
    puVar7['\x02'] = 0x26;
    FUN_CODE_7247(uVar3,0x91);
  } while( true );
}



/* === FUN_CODE_2609 @ CODE:2609 === */

/* WARNING: Instruction at (CODE,0x25f7) overlaps instruction at (CODE,0x25f6)
    */
/* WARNING: Possible PIC construction at 0x25ab: Changing call to branch */
/* WARNING: Possible PIC construction at 0x25fd: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2624: Changing call to branch */
/* WARNING: Possible PIC construction at 0x262e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2701: Changing call to branch */
/* WARNING: Possible PIC construction at 0x270b: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2759: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2761: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x275b) */
/* WARNING: Removing unreachable block (CODE,0x270d) */
/* WARNING: Removing unreachable block (CODE,0x2703) */
/* WARNING: Removing unreachable block (CODE,0x2630) */
/* WARNING: Removing unreachable block (CODE,0x2635) */
/* WARNING: Removing unreachable block (CODE,0x2626) */
/* WARNING: Removing unreachable block (CODE,0x2628) */
/* WARNING: Removing unreachable block (CODE,0x24a6) */
/* WARNING: Removing unreachable block (CODE,0x24ab) */
/* WARNING: Removing unreachable block (CODE,0x24b4) */
/* WARNING: Removing unreachable block (CODE,0x24bd) */
/* WARNING: Removing unreachable block (CODE,0x24ca) */
/* WARNING: Removing unreachable block (CODE,0x24a3) */
/* WARNING: Removing unreachable block (CODE,0x24d5) */
/* WARNING: Removing unreachable block (CODE,0x24e5) */
/* WARNING: Removing unreachable block (CODE,0x24fe) */
/* WARNING: Removing unreachable block (CODE,0x2514) */
/* WARNING: Removing unreachable block (CODE,0x251f) */
/* WARNING: Removing unreachable block (CODE,0x2523) */
/* WARNING: Removing unreachable block (CODE,0x2536) */
/* WARNING: Removing unreachable block (CODE,0x254b) */
/* WARNING: Removing unreachable block (CODE,0x253d) */
/* WARNING: Removing unreachable block (CODE,0x24dc) */
/* WARNING: Removing unreachable block (CODE,0x25ff) */
/* WARNING: Removing unreachable block (CODE,0x2607) */
/* WARNING: Removing unreachable block (CODE,0x25ad) */
/* WARNING: Removing unreachable block (CODE,0x25c5) */
/* WARNING: Removing unreachable block (CODE,0x25cd) */
/* WARNING: Removing unreachable block (CODE,0x25dc) */
/* WARNING: Removing unreachable block (CODE,0x25d4) */
/* WARNING: Removing unreachable block (CODE,0x25d9) */
/* WARNING: Removing unreachable block (CODE,0x2763) */

void FUN_CODE_2609(code *param_1,char *param_2,byte param_3,code param_4,byte param_5,char param_6)

{
  code cVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 uVar16;
  byte *pbVar14;
  undefined1 *puVar15;
  undefined1 *puVar8;
  
  puVar7 = (undefined1 *)0x0;
  FUN_CODE_a8b4();
FUN_CODE_260d:
  if (param_6 != '\0') goto LAB_CODE_261d;
  uEXTMEM0091 = 10;
  param_1 = (code *)0x7d;
SUB_CODE_2618:
  *param_1 = (code)0x30;
  do {
    while( true ) {
      cVar2 = DAT_INTMEM_34 + '\x1d';
      puVar7['\x01'] = 0x76;
      puVar7['\x02'] = 0x25;
      cVar2 = FUN_CODE_5466(cVar2);
      if (cVar2 == '\x10') break;
      puVar7['\x01'] = 0x6a;
      puVar7['\x02'] = 0x25;
      FUN_CODE_e642();
    }
    param_3 = 0x1d;
    puVar7['\x01'] = 0x82;
    puVar7['\x02'] = 0x25;
    FUN_CODE_e46a(6,1);
    bEXTMEM069b = 0xff;
    puVar7['\x01'] = 0x8b;
    puVar7['\x02'] = 0x25;
    FUN_CODE_e6fd();
    do {
      cVar2 = (bEXTMEM069a < 0x12) << 7;
      if (bEXTMEM069a >= 0x12) break;
      if (bEXTMEM069b != bEXTMEM069a) {
        uVar16 = 0x9c;
        puVar7['\x01'] = 0x9e;
        puVar7['\x02'] = 0x25;
        bVar4 = bEXTMEM069a;
        FUN_CODE_09e8();
        puVar7['\x01'] = 0xa0;
        puVar7['\x02'] = 0x25;
        param_4 = (code)FUN_CODE_27c4();
        puVar7['\x01'] = 0xa5;
        puVar7['\x02'] = 0x25;
        uVar3 = FUN_CODE_e6ab(bVar4);
        param_1 = (code *)CONCAT11(uVar3,uVar16);
        if (*param_1 == param_4) {
          puVar7['\x01'] = 0xad;
          puVar6 = puVar7 + '\x02';
          puVar7 = puVar7 + '\x02';
          *puVar6 = 0x25;
          goto SUB_CODE_2618;
        }
      }
      puVar7['\x01'] = 0xe4;
      puVar7['\x02'] = 0x25;
      FUN_CODE_261f(bEXTMEM069a);
      puVar7['\x01'] = 0xe7;
      puVar7['\x02'] = 0x25;
      FUN_CODE_e66a();
    } while (cVar2 < '\0');
    param_1 = (code *)(s_WD_SES_Device_0_1130_CODE_062e + 1);
    if (cEXTMEM062f != '\x01') goto LAB_CODE_261d;
code_c0x25f1:
                    /* WARNING: Call to offcut address within same function */
    puVar7['\x01'] = 0xf3;
    puVar7['\x02'] = 0x25;
    func_0x25fe();
    puVar7['\x01'] = 0xf5;
    puVar7['\x02'] = 0x25;
    FUN_CODE_27c4();
    param_1 = (code *)0x62d;
    if (cEXTMEM062d == BANK0_R7) {
SUB_CODE_25fd:
      puVar7['\x01'] = 0xff;
      puVar8 = puVar7 + '\x02';
      puVar7 = puVar7 + '\x02';
      *puVar8 = 0x25;
      goto SUB_CODE_2618;
    }
LAB_CODE_261d:
    puVar7['\x01'] = 0x1f;
    puVar7['\x02'] = 0x26;
    func_0x25fe();
    puVar7['\x01'] = 0x21;
    puVar7['\x02'] = 0x26;
    bVar4 = FUN_CODE_27c4();
    if (bVar4 == 0) {
      puVar7['\x01'] = 0x26;
      puVar9 = puVar7 + '\x02';
      puVar7 = puVar7 + '\x02';
      *puVar9 = 0x26;
      goto SUB_CODE_2618;
    }
    if (bVar4 == 0xff) {
      puVar7['\x01'] = 0x30;
      puVar10 = puVar7 + '\x02';
      puVar7 = puVar7 + '\x02';
      *puVar10 = 0x26;
      goto SUB_CODE_2618;
    }
    pbVar14 = (byte *)0x699;
    if (cEXTMEM0699 == '\x01') {
      puVar7['\x01'] = 0x45;
      puVar7['\x02'] = 0x26;
      FUN_CODE_14ff();
      param_5 = 0xdf < (*pbVar14 & 0xfc);
      cVar2 = '\0';
      bVar4 = bEXTMEM940f ^ (*pbVar14 & 0xfc) + 0x20;
      if (bVar4 == 0) {
        bVar4 = bEXTMEM940e ^ param_5;
      }
      if (bVar4 != 0) goto LAB_CODE_26a8;
LAB_CODE_26b2:
      param_1 = (code *)(s_WD_Virtual_CD_0_CODE_0692 + 7);
      if (cEXTMEM0699 == '\x01') {
        puVar7['\x01'] = 0xbd;
        puVar7['\x02'] = 0x26;
        FUN_CODE_e822();
        if (-1 < cVar2) {
LAB_CODE_2708:
          puVar7['\x01'] = 0xb;
          puVar7['\x02'] = 0x27;
          FUN_CODE_e8b6();
          puVar7['\x01'] = 0xd;
          puVar12 = puVar7 + '\x02';
          puVar7 = puVar7 + '\x02';
          *puVar12 = 0x27;
          goto SUB_CODE_25fd;
        }
                    /* WARNING: Call to offcut address within same function */
        puVar7['\x01'] = 0xc4;
        puVar7['\x02'] = 0x26;
        func_0x2610();
        cVar1 = *param_1;
        cVar2 = (char)cVar1 - 0x10;
        if ((((byte)cVar1 < 0x10) && (cVar2 = '\0', cVar1 != (code)0x4)) &&
           (cVar2 = '\0', cVar1 != (code)0x5)) {
          param_1 = (code *)0x7a8;
          cVar2 = '\0';
          if (cEXTMEM07a8 != '\x01') goto LAB_CODE_2708;
        }
        puVar7['\x01'] = 0xe0;
        puVar7['\x02'] = 0x26;
        func_0x72b6(cVar2);
        puVar15 = (undefined1 *)0x43;
        param_5 = bEXTMEM0044;
        if ((cEXTMEM0043 == BANK0_R6) && ((cVar1 == (code)0x4 || (cVar1 == (code)0x5)))) {
          puVar7['\x01'] = 0xf8;
          puVar7['\x02'] = 0x26;
          uVar3 = FUN_CODE_e8b6();
          *puVar15 = uVar3;
        }
        param_6 = '\0';
        uEXTMEM007d = 0;
        param_1 = (code *)(s_WD_Virtual_CD_0_CODE_0692 + 9);
        puVar7['\x01'] = 3;
        puVar11 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar11 = 0x27;
        goto FUN_CODE_260d;
      }
                    /* WARNING: Call to offcut address within same function */
      puVar7['\x01'] = 0x14;
      puVar7['\x02'] = 0x27;
      func_0x25fe();
      puVar7['\x01'] = 0x17;
      puVar7['\x02'] = 0x27;
      FUN_CODE_996b();
      puVar7['\x01'] = 0x19;
      puVar7['\x02'] = 0x27;
      FUN_CODE_27e1();
      puVar15 = (undefined1 *)0x699;
      if (cEXTMEM0699 != '\x01') {
        param_1 = (code *)0x62f;
        puVar7['\x01'] = 0x5b;
        puVar13 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar13 = 0x27;
        goto SUB_CODE_25fd;
      }
      puVar7['\x01'] = 0x44;
      puVar7['\x02'] = 0x27;
      FUN_CODE_1734();
      puVar7['\x01'] = 0x4a;
      puVar7['\x02'] = 0x27;
      FUN_CODE_14ff();
      uEXTMEM03b4 = *puVar15;
      puVar7['\x01'] = 0x52;
      puVar7['\x02'] = 0x27;
      FUN_CODE_72bd();
      *param_2 = *param_2 + '\x01';
      goto code_c0x25f1;
    }
    pbVar14 = (byte *)(s_WD_Virtual_CD_0_CODE_0692 + 7);
    if (cEXTMEM0699 == '\x05') {
      puVar7['\x01'] = 0x69;
      puVar7['\x02'] = 0x26;
      cVar2 = FUN_CODE_e8be();
      if (cVar2 == '\x10' && param_5 == 0) {
                    /* WARNING: Call to offcut address within same function */
        puVar7['\x01'] = 0x72;
        puVar7['\x02'] = 0x26;
        func_0x25fe();
        puVar7['\x01'] = 0x78;
        puVar7['\x02'] = 0x26;
        FUN_CODE_14ff();
        param_5 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        puVar7['\x01'] = 0x7d;
        puVar7['\x02'] = 0x26;
        func_0x27f0();
        cVar2 = ((bVar4 < (char)param_4 + 1U) << 7) >> 7;
        if (param_5 < (byte)-cVar2) {
                    /* WARNING: Call to offcut address within same function */
          puVar7['\x01'] = 0x87;
          puVar7['\x02'] = 0x26;
          func_0x25fe(param_5 + cVar2);
          puVar7['\x01'] = 0x8d;
          puVar7['\x02'] = 0x26;
          FUN_CODE_14ff();
          param_5 = *pbVar14;
          if (pbVar14[1] == 0 && param_5 == 0) {
                    /* WARNING: Call to offcut address within same function */
            puVar7['\x01'] = 0x96;
            puVar7['\x02'] = 0x26;
            func_0x25fe();
            cVar2 = (0xf3 < param_3) << 7;
            puVar7['\x01'] = 0x9c;
            puVar7['\x02'] = 0x26;
            FUN_CODE_14ff();
            puVar7['\x01'] = 0x9f;
            puVar7['\x02'] = 0x26;
            cVar5 = FUN_CODE_2fac();
            if (cVar5 == '\0') goto LAB_CODE_26b2;
          }
        }
        uVar3 = 9;
        goto LAB_CODE_26ad;
      }
    }
LAB_CODE_26a8:
    uVar3 = 2;
LAB_CODE_26ad:
    puVar7['\x01'] = 0xb0;
    puVar7['\x02'] = 0x26;
    FUN_CODE_7247(uVar3,0x91);
  } while( true );
}



/* === FUN_CODE_260d @ CODE:260d === */

/* WARNING: Instruction at (CODE,0x25f7) overlaps instruction at (CODE,0x25f6)
    */
/* WARNING: Possible PIC construction at 0x25ab: Changing call to branch */
/* WARNING: Possible PIC construction at 0x25fd: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2624: Changing call to branch */
/* WARNING: Possible PIC construction at 0x262e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x270b: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2759: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2761: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x275b) */
/* WARNING: Removing unreachable block (CODE,0x270d) */
/* WARNING: Removing unreachable block (CODE,0x2630) */
/* WARNING: Removing unreachable block (CODE,0x2635) */
/* WARNING: Removing unreachable block (CODE,0x2626) */
/* WARNING: Removing unreachable block (CODE,0x2628) */
/* WARNING: Removing unreachable block (CODE,0x24a6) */
/* WARNING: Removing unreachable block (CODE,0x24ab) */
/* WARNING: Removing unreachable block (CODE,0x24b4) */
/* WARNING: Removing unreachable block (CODE,0x24bd) */
/* WARNING: Removing unreachable block (CODE,0x24ca) */
/* WARNING: Removing unreachable block (CODE,0x24a3) */
/* WARNING: Removing unreachable block (CODE,0x24d5) */
/* WARNING: Removing unreachable block (CODE,0x24e5) */
/* WARNING: Removing unreachable block (CODE,0x24fe) */
/* WARNING: Removing unreachable block (CODE,0x2514) */
/* WARNING: Removing unreachable block (CODE,0x251f) */
/* WARNING: Removing unreachable block (CODE,0x2523) */
/* WARNING: Removing unreachable block (CODE,0x2536) */
/* WARNING: Removing unreachable block (CODE,0x254b) */
/* WARNING: Removing unreachable block (CODE,0x253d) */
/* WARNING: Removing unreachable block (CODE,0x24dc) */
/* WARNING: Removing unreachable block (CODE,0x25ff) */
/* WARNING: Removing unreachable block (CODE,0x2607) */
/* WARNING: Removing unreachable block (CODE,0x25ad) */
/* WARNING: Removing unreachable block (CODE,0x25c5) */
/* WARNING: Removing unreachable block (CODE,0x25cd) */
/* WARNING: Removing unreachable block (CODE,0x25dc) */
/* WARNING: Removing unreachable block (CODE,0x25d4) */
/* WARNING: Removing unreachable block (CODE,0x2763) */

void FUN_CODE_260d(char param_1,code *param_2,char *param_3,byte param_4,code param_5,byte param_6)

{
  code cVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 uVar15;
  byte *pbVar13;
  undefined1 *puVar14;
  undefined1 *puVar8;
  
  puVar7 = (undefined1 *)0x0;
  if (param_1 != '\0') goto LAB_CODE_261d;
  uEXTMEM0091 = 10;
  param_2 = (code *)0x7d;
SUB_CODE_2618:
  *param_2 = (code)0x30;
LAB_CODE_256a:
  while( true ) {
    cVar2 = DAT_INTMEM_34 + '\x1d';
    puVar7['\x01'] = 0x76;
    puVar7['\x02'] = 0x25;
    cVar2 = FUN_CODE_5466(cVar2);
    if (cVar2 == '\x10') break;
    puVar7['\x01'] = 0x6a;
    puVar7['\x02'] = 0x25;
    FUN_CODE_e642();
  }
  param_4 = 0x1d;
  puVar7['\x01'] = 0x82;
  puVar7['\x02'] = 0x25;
  FUN_CODE_e46a(6,1);
  bEXTMEM069b = 0xff;
  puVar7['\x01'] = 0x8b;
  puVar7['\x02'] = 0x25;
  FUN_CODE_e6fd();
  do {
    cVar2 = (bEXTMEM069a < 0x12) << 7;
    if (bEXTMEM069a >= 0x12) break;
    if (bEXTMEM069b != bEXTMEM069a) {
      uVar15 = 0x9c;
      puVar7['\x01'] = 0x9e;
      puVar7['\x02'] = 0x25;
      bVar4 = bEXTMEM069a;
      FUN_CODE_09e8();
      puVar7['\x01'] = 0xa0;
      puVar7['\x02'] = 0x25;
      param_5 = (code)FUN_CODE_27c4();
      puVar7['\x01'] = 0xa5;
      puVar7['\x02'] = 0x25;
      uVar3 = FUN_CODE_e6ab(bVar4);
      param_2 = (code *)CONCAT11(uVar3,uVar15);
      if (*param_2 == param_5) {
        puVar7['\x01'] = 0xad;
        puVar6 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar6 = 0x25;
        goto SUB_CODE_2618;
      }
    }
    puVar7['\x01'] = 0xe4;
    puVar7['\x02'] = 0x25;
    FUN_CODE_261f(bEXTMEM069a);
    puVar7['\x01'] = 0xe7;
    puVar7['\x02'] = 0x25;
    FUN_CODE_e66a();
  } while (cVar2 < '\0');
  param_2 = (code *)(s_WD_SES_Device_0_1130_CODE_062e + 1);
  if (cEXTMEM062f != '\x01') goto LAB_CODE_261d;
  do {
                    /* WARNING: Call to offcut address within same function */
    puVar7['\x01'] = 0xf3;
    puVar7['\x02'] = 0x25;
    func_0x25fe();
    puVar7['\x01'] = 0xf5;
    puVar7['\x02'] = 0x25;
    FUN_CODE_27c4();
    param_2 = (code *)0x62d;
    if (cEXTMEM062d == BANK0_R7) goto SUB_CODE_25fd;
LAB_CODE_261d:
                    /* WARNING: Call to offcut address within same function */
    puVar7['\x01'] = 0x1f;
    puVar7['\x02'] = 0x26;
    func_0x25fe();
    puVar7['\x01'] = 0x21;
    puVar7['\x02'] = 0x26;
    bVar4 = FUN_CODE_27c4();
    if (bVar4 == 0) {
      puVar7['\x01'] = 0x26;
      puVar9 = puVar7 + '\x02';
      puVar7 = puVar7 + '\x02';
      *puVar9 = 0x26;
      goto SUB_CODE_2618;
    }
    if (bVar4 == 0xff) {
      puVar7['\x01'] = 0x30;
      puVar10 = puVar7 + '\x02';
      puVar7 = puVar7 + '\x02';
      *puVar10 = 0x26;
      goto SUB_CODE_2618;
    }
    pbVar13 = (byte *)0x699;
    if (cEXTMEM0699 != '\x01') {
      pbVar13 = (byte *)(s_WD_Virtual_CD_0_CODE_0692 + 7);
      if (cEXTMEM0699 == '\x05') {
        puVar7['\x01'] = 0x69;
        puVar7['\x02'] = 0x26;
        cVar2 = FUN_CODE_e8be();
        if (cVar2 != '\x10' || param_6 != 0) goto LAB_CODE_26a8;
                    /* WARNING: Call to offcut address within same function */
        puVar7['\x01'] = 0x72;
        puVar7['\x02'] = 0x26;
        func_0x25fe();
        puVar7['\x01'] = 0x78;
        puVar7['\x02'] = 0x26;
        FUN_CODE_14ff();
        param_6 = *pbVar13;
        pbVar13 = pbVar13 + 1;
        puVar7['\x01'] = 0x7d;
        puVar7['\x02'] = 0x26;
        func_0x27f0();
        cVar2 = ((bVar4 < (char)param_5 + 1U) << 7) >> 7;
        if (param_6 < (byte)-cVar2) {
                    /* WARNING: Call to offcut address within same function */
          puVar7['\x01'] = 0x87;
          puVar7['\x02'] = 0x26;
          func_0x25fe(param_6 + cVar2);
          puVar7['\x01'] = 0x8d;
          puVar7['\x02'] = 0x26;
          FUN_CODE_14ff();
          param_6 = *pbVar13;
          if (pbVar13[1] == 0 && param_6 == 0) {
                    /* WARNING: Call to offcut address within same function */
            puVar7['\x01'] = 0x96;
            puVar7['\x02'] = 0x26;
            func_0x25fe();
            cVar2 = (0xf3 < param_4) << 7;
            puVar7['\x01'] = 0x9c;
            puVar7['\x02'] = 0x26;
            FUN_CODE_14ff();
            puVar7['\x01'] = 0x9f;
            puVar7['\x02'] = 0x26;
            cVar5 = FUN_CODE_2fac();
            if (cVar5 == '\0') goto LAB_CODE_26b2;
          }
        }
        uVar3 = 9;
      }
      else {
LAB_CODE_26a8:
        uVar3 = 2;
      }
      puVar7['\x01'] = 0xb0;
      puVar7['\x02'] = 0x26;
      FUN_CODE_7247(uVar3,0x91);
      goto LAB_CODE_256a;
    }
    puVar7['\x01'] = 0x45;
    puVar7['\x02'] = 0x26;
    FUN_CODE_14ff();
    param_6 = 0xdf < (*pbVar13 & 0xfc);
    cVar2 = '\0';
    bVar4 = bEXTMEM940f ^ (*pbVar13 & 0xfc) + 0x20;
    if (bVar4 == 0) {
      bVar4 = bEXTMEM940e ^ param_6;
    }
    if (bVar4 != 0) goto LAB_CODE_26a8;
LAB_CODE_26b2:
    param_2 = (code *)(s_WD_Virtual_CD_0_CODE_0692 + 7);
    if (cEXTMEM0699 == '\x01') break;
                    /* WARNING: Call to offcut address within same function */
    puVar7['\x01'] = 0x14;
    puVar7['\x02'] = 0x27;
    func_0x25fe();
    puVar7['\x01'] = 0x17;
    puVar7['\x02'] = 0x27;
    FUN_CODE_996b();
    puVar7['\x01'] = 0x19;
    puVar7['\x02'] = 0x27;
    FUN_CODE_27e1();
    puVar14 = (undefined1 *)0x699;
    if (cEXTMEM0699 != '\x01') {
      param_2 = (code *)0x62f;
      puVar7['\x01'] = 0x5b;
      puVar12 = puVar7 + '\x02';
      puVar7 = puVar7 + '\x02';
      *puVar12 = 0x27;
      goto SUB_CODE_25fd;
    }
    puVar7['\x01'] = 0x44;
    puVar7['\x02'] = 0x27;
    FUN_CODE_1734();
    puVar7['\x01'] = 0x4a;
    puVar7['\x02'] = 0x27;
    FUN_CODE_14ff();
    uEXTMEM03b4 = *puVar14;
    puVar7['\x01'] = 0x52;
    puVar7['\x02'] = 0x27;
    FUN_CODE_72bd();
    *param_3 = *param_3 + '\x01';
  } while( true );
  puVar7['\x01'] = 0xbd;
  puVar7['\x02'] = 0x26;
  FUN_CODE_e822();
  if (cVar2 < '\0') {
                    /* WARNING: Call to offcut address within same function */
    puVar7['\x01'] = 0xc4;
    puVar7['\x02'] = 0x26;
    func_0x2610();
    cVar1 = *param_2;
    cVar2 = (char)cVar1 - 0x10;
    if ((((byte)cVar1 < 0x10) && (cVar2 = '\0', cVar1 != (code)0x4)) &&
       (cVar2 = '\0', cVar1 != (code)0x5)) {
      param_2 = (code *)0x7a8;
      cVar2 = '\0';
      if (cEXTMEM07a8 != '\x01') goto LAB_CODE_2708;
    }
    puVar7['\x01'] = 0xe0;
    puVar7['\x02'] = 0x26;
    func_0x72b6(cVar2);
    puVar14 = (undefined1 *)0x43;
    param_6 = bEXTMEM0044;
    if ((cEXTMEM0043 == BANK0_R6) && ((cVar1 == (code)0x4 || (cVar1 == (code)0x5)))) {
      puVar7['\x01'] = 0xf8;
      puVar7['\x02'] = 0x26;
      uVar3 = FUN_CODE_e8b6();
      *puVar14 = uVar3;
    }
    uEXTMEM007d = 0;
    puVar14 = (undefined1 *)0x69b;
    puVar7['\x01'] = 3;
    puVar7['\x02'] = 0x27;
    FUN_CODE_260d();
    *puVar14 = 0x14;
    *puVar14 = 0x14;
    goto LAB_CODE_256a;
  }
LAB_CODE_2708:
  puVar7['\x01'] = 0xb;
  puVar7['\x02'] = 0x27;
  FUN_CODE_e8b6();
  puVar7['\x01'] = 0xd;
  puVar11 = puVar7 + '\x02';
  puVar7 = puVar7 + '\x02';
  *puVar11 = 0x27;
SUB_CODE_25fd:
  puVar7['\x01'] = 0xff;
  puVar8 = puVar7 + '\x02';
  puVar7 = puVar7 + '\x02';
  *puVar8 = 0x25;
  goto SUB_CODE_2618;
}



/* === FUN_CODE_261f @ CODE:261f === */

/* WARNING: Instruction at (CODE,0x25f7) overlaps instruction at (CODE,0x25f6)
    */
/* WARNING: Possible PIC construction at 0x2624: Changing call to branch */
/* WARNING: Possible PIC construction at 0x25ab: Changing call to branch */
/* WARNING: Possible PIC construction at 0x25fd: Changing call to branch */
/* WARNING: Possible PIC construction at 0x262e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2701: Changing call to branch */
/* WARNING: Possible PIC construction at 0x270b: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2759: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2761: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x275b) */
/* WARNING: Removing unreachable block (CODE,0x270d) */
/* WARNING: Removing unreachable block (CODE,0x2703) */
/* WARNING: Removing unreachable block (CODE,0x2630) */
/* WARNING: Removing unreachable block (CODE,0x2635) */
/* WARNING: Removing unreachable block (CODE,0x25ff) */
/* WARNING: Removing unreachable block (CODE,0x2607) */
/* WARNING: Removing unreachable block (CODE,0x25ad) */
/* WARNING: Removing unreachable block (CODE,0x25c5) */
/* WARNING: Removing unreachable block (CODE,0x25cd) */
/* WARNING: Removing unreachable block (CODE,0x25dc) */
/* WARNING: Removing unreachable block (CODE,0x25d4) */
/* WARNING: Removing unreachable block (CODE,0x25d9) */
/* WARNING: Removing unreachable block (CODE,0x2626) */
/* WARNING: Removing unreachable block (CODE,0x2628) */
/* WARNING: Removing unreachable block (CODE,0x24a6) */
/* WARNING: Removing unreachable block (CODE,0x24ab) */
/* WARNING: Removing unreachable block (CODE,0x24b4) */
/* WARNING: Removing unreachable block (CODE,0x24bd) */
/* WARNING: Removing unreachable block (CODE,0x24ca) */
/* WARNING: Removing unreachable block (CODE,0x24a3) */
/* WARNING: Removing unreachable block (CODE,0x24d5) */
/* WARNING: Removing unreachable block (CODE,0x24e5) */
/* WARNING: Removing unreachable block (CODE,0x24fe) */
/* WARNING: Removing unreachable block (CODE,0x2514) */
/* WARNING: Removing unreachable block (CODE,0x251f) */
/* WARNING: Removing unreachable block (CODE,0x2523) */
/* WARNING: Removing unreachable block (CODE,0x2536) */
/* WARNING: Removing unreachable block (CODE,0x254b) */
/* WARNING: Removing unreachable block (CODE,0x253d) */
/* WARNING: Removing unreachable block (CODE,0x24dc) */
/* WARNING: Removing unreachable block (CODE,0x2763) */

void FUN_CODE_261f(code *param_1,char *param_2,byte param_3,code param_4,byte param_5)

{
  code cVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 uVar16;
  byte *pbVar14;
  undefined1 *puVar15;
  undefined1 *puVar8;
  
  puVar7 = (undefined1 *)0x0;
  do {
    puVar7['\x01'] = 0x21;
    puVar7['\x02'] = 0x26;
    bVar4 = FUN_CODE_27c4();
    if (bVar4 == 0) {
      puVar7['\x01'] = 0x26;
      puVar9 = puVar7 + '\x02';
      puVar7 = puVar7 + '\x02';
      *puVar9 = 0x26;
    }
    else {
      if (bVar4 != 0xff) {
        pbVar14 = (byte *)0x699;
        if (cEXTMEM0699 == '\x01') {
          puVar7['\x01'] = 0x45;
          puVar7['\x02'] = 0x26;
          FUN_CODE_14ff();
          param_5 = 0xdf < (*pbVar14 & 0xfc);
          cVar2 = '\0';
          bVar4 = bEXTMEM940f ^ (*pbVar14 & 0xfc) + 0x20;
          if (bVar4 == 0) {
            bVar4 = bEXTMEM940e ^ param_5;
          }
          if (bVar4 == 0) {
LAB_CODE_26b2:
            param_1 = (code *)(s_WD_Virtual_CD_0_CODE_0692 + 7);
            if (cEXTMEM0699 != '\x01') {
                    /* WARNING: Call to offcut address within same function */
              puVar7['\x01'] = 0x14;
              puVar7['\x02'] = 0x27;
              func_0x25fe();
              puVar7['\x01'] = 0x17;
              puVar7['\x02'] = 0x27;
              FUN_CODE_996b();
              puVar7['\x01'] = 0x19;
              puVar7['\x02'] = 0x27;
              FUN_CODE_27e1();
              puVar15 = (undefined1 *)0x699;
              if (cEXTMEM0699 == '\x01') {
                puVar7['\x01'] = 0x44;
                puVar7['\x02'] = 0x27;
                FUN_CODE_1734();
                puVar7['\x01'] = 0x4a;
                puVar7['\x02'] = 0x27;
                FUN_CODE_14ff();
                uEXTMEM03b4 = *puVar15;
                puVar7['\x01'] = 0x52;
                puVar7['\x02'] = 0x27;
                FUN_CODE_72bd();
                *param_2 = *param_2 + '\x01';
                goto code_c0x25f1;
              }
              param_1 = (code *)0x62f;
              puVar7['\x01'] = 0x5b;
              puVar13 = puVar7 + '\x02';
              puVar7 = puVar7 + '\x02';
              *puVar13 = 0x27;
              goto SUB_CODE_25fd;
            }
            puVar7['\x01'] = 0xbd;
            puVar7['\x02'] = 0x26;
            FUN_CODE_e822();
            if (-1 < cVar2) {
LAB_CODE_2708:
              puVar7['\x01'] = 0xb;
              puVar7['\x02'] = 0x27;
              FUN_CODE_e8b6();
              puVar7['\x01'] = 0xd;
              puVar12 = puVar7 + '\x02';
              puVar7 = puVar7 + '\x02';
              *puVar12 = 0x27;
              goto SUB_CODE_25fd;
            }
                    /* WARNING: Call to offcut address within same function */
            puVar7['\x01'] = 0xc4;
            puVar7['\x02'] = 0x26;
            func_0x2610();
            cVar1 = *param_1;
            cVar2 = (char)cVar1 - 0x10;
            if ((((byte)cVar1 < 0x10) && (cVar2 = '\0', cVar1 != (code)0x4)) &&
               (cVar2 = '\0', cVar1 != (code)0x5)) {
              param_1 = (code *)0x7a8;
              cVar2 = '\0';
              if (cEXTMEM07a8 != '\x01') goto LAB_CODE_2708;
            }
            puVar7['\x01'] = 0xe0;
            puVar7['\x02'] = 0x26;
            func_0x72b6(cVar2);
            puVar15 = (undefined1 *)0x43;
            param_5 = bEXTMEM0044;
            if ((cEXTMEM0043 == BANK0_R6) && ((cVar1 == (code)0x4 || (cVar1 == (code)0x5)))) {
              puVar7['\x01'] = 0xf8;
              puVar7['\x02'] = 0x26;
              uVar3 = FUN_CODE_e8b6();
              *puVar15 = uVar3;
            }
            uEXTMEM007d = 0;
            puVar7['\x01'] = 3;
            puVar11 = puVar7 + '\x02';
            puVar7 = puVar7 + '\x02';
            *puVar11 = 0x27;
            uEXTMEM0091 = 10;
            param_1 = (code *)0x7d;
            goto SUB_CODE_2618;
          }
        }
        else {
          pbVar14 = (byte *)(s_WD_Virtual_CD_0_CODE_0692 + 7);
          if (cEXTMEM0699 == '\x05') {
            puVar7['\x01'] = 0x69;
            puVar7['\x02'] = 0x26;
            cVar2 = FUN_CODE_e8be();
            if (cVar2 == '\x10' && param_5 == 0) {
                    /* WARNING: Call to offcut address within same function */
              puVar7['\x01'] = 0x72;
              puVar7['\x02'] = 0x26;
              func_0x25fe();
              puVar7['\x01'] = 0x78;
              puVar7['\x02'] = 0x26;
              FUN_CODE_14ff();
              param_5 = *pbVar14;
              pbVar14 = pbVar14 + 1;
              puVar7['\x01'] = 0x7d;
              puVar7['\x02'] = 0x26;
              func_0x27f0();
              cVar2 = ((bVar4 < (char)param_4 + 1U) << 7) >> 7;
              if (param_5 < (byte)-cVar2) {
                    /* WARNING: Call to offcut address within same function */
                puVar7['\x01'] = 0x87;
                puVar7['\x02'] = 0x26;
                func_0x25fe(param_5 + cVar2);
                puVar7['\x01'] = 0x8d;
                puVar7['\x02'] = 0x26;
                FUN_CODE_14ff();
                param_5 = *pbVar14;
                if (pbVar14[1] == 0 && param_5 == 0) {
                    /* WARNING: Call to offcut address within same function */
                  puVar7['\x01'] = 0x96;
                  puVar7['\x02'] = 0x26;
                  func_0x25fe();
                  cVar2 = (0xf3 < param_3) << 7;
                  puVar7['\x01'] = 0x9c;
                  puVar7['\x02'] = 0x26;
                  FUN_CODE_14ff();
                  puVar7['\x01'] = 0x9f;
                  puVar7['\x02'] = 0x26;
                  cVar5 = FUN_CODE_2fac();
                  if (cVar5 == '\0') goto LAB_CODE_26b2;
                }
              }
              uVar3 = 9;
              goto LAB_CODE_26ad;
            }
          }
        }
        uVar3 = 2;
LAB_CODE_26ad:
        puVar7['\x01'] = 0xb0;
        puVar7['\x02'] = 0x26;
        FUN_CODE_7247(uVar3,0x91);
        goto LAB_CODE_256a;
      }
      puVar7['\x01'] = 0x30;
      puVar10 = puVar7 + '\x02';
      puVar7 = puVar7 + '\x02';
      *puVar10 = 0x26;
    }
SUB_CODE_2618:
    *param_1 = (code)0x30;
LAB_CODE_256a:
    while( true ) {
      cVar2 = DAT_INTMEM_34 + '\x1d';
      puVar7['\x01'] = 0x76;
      puVar7['\x02'] = 0x25;
      cVar2 = FUN_CODE_5466(cVar2);
      if (cVar2 == '\x10') break;
      puVar7['\x01'] = 0x6a;
      puVar7['\x02'] = 0x25;
      FUN_CODE_e642();
    }
    param_3 = 0x1d;
    puVar7['\x01'] = 0x82;
    puVar7['\x02'] = 0x25;
    FUN_CODE_e46a(6,1);
    bEXTMEM069b = 0xff;
    puVar7['\x01'] = 0x8b;
    puVar7['\x02'] = 0x25;
    FUN_CODE_e6fd();
    do {
      cVar2 = (bEXTMEM069a < 0x12) << 7;
      if (bEXTMEM069a >= 0x12) break;
      if (bEXTMEM069b != bEXTMEM069a) {
        uVar16 = 0x9c;
        puVar7['\x01'] = 0x9e;
        puVar7['\x02'] = 0x25;
        bVar4 = bEXTMEM069a;
        FUN_CODE_09e8();
        puVar7['\x01'] = 0xa0;
        puVar7['\x02'] = 0x25;
        param_4 = (code)FUN_CODE_27c4();
        puVar7['\x01'] = 0xa5;
        puVar7['\x02'] = 0x25;
        uVar3 = FUN_CODE_e6ab(bVar4);
        param_1 = (code *)CONCAT11(uVar3,uVar16);
        if (*param_1 == param_4) {
          puVar7['\x01'] = 0xad;
          puVar6 = puVar7 + '\x02';
          puVar7 = puVar7 + '\x02';
          *puVar6 = 0x25;
          goto SUB_CODE_2618;
        }
      }
      puVar7['\x01'] = 0xe4;
      puVar7['\x02'] = 0x25;
      FUN_CODE_261f(bEXTMEM069a);
      puVar7['\x01'] = 0xe7;
      puVar7['\x02'] = 0x25;
      FUN_CODE_e66a();
    } while (cVar2 < '\0');
    param_1 = (code *)(s_WD_SES_Device_0_1130_CODE_062e + 1);
    if (cEXTMEM062f == '\x01') {
code_c0x25f1:
                    /* WARNING: Call to offcut address within same function */
      puVar7['\x01'] = 0xf3;
      puVar7['\x02'] = 0x25;
      func_0x25fe();
      puVar7['\x01'] = 0xf5;
      puVar7['\x02'] = 0x25;
      FUN_CODE_27c4();
      param_1 = (code *)0x62d;
      if (cEXTMEM062d != BANK0_R7) goto LAB_CODE_261d;
SUB_CODE_25fd:
      puVar7['\x01'] = 0xff;
      puVar8 = puVar7 + '\x02';
      puVar7 = puVar7 + '\x02';
      *puVar8 = 0x25;
      goto SUB_CODE_2618;
    }
LAB_CODE_261d:
                    /* WARNING: Call to offcut address within same function */
    puVar7['\x01'] = 0x1f;
    puVar7['\x02'] = 0x26;
    func_0x25fe();
  } while( true );
}



/* === FUN_CODE_2621 @ CODE:2621 === */

/* WARNING: Instruction at (CODE,0x25f7) overlaps instruction at (CODE,0x25f6)
    */
/* WARNING: Possible PIC construction at 0x2624: Changing call to branch */
/* WARNING: Possible PIC construction at 0x25ab: Changing call to branch */
/* WARNING: Possible PIC construction at 0x25fd: Changing call to branch */
/* WARNING: Possible PIC construction at 0x262e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2701: Changing call to branch */
/* WARNING: Possible PIC construction at 0x270b: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2759: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2761: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x275b) */
/* WARNING: Removing unreachable block (CODE,0x270d) */
/* WARNING: Removing unreachable block (CODE,0x2703) */
/* WARNING: Removing unreachable block (CODE,0x2630) */
/* WARNING: Removing unreachable block (CODE,0x2635) */
/* WARNING: Removing unreachable block (CODE,0x25ff) */
/* WARNING: Removing unreachable block (CODE,0x2607) */
/* WARNING: Removing unreachable block (CODE,0x25ad) */
/* WARNING: Removing unreachable block (CODE,0x25c5) */
/* WARNING: Removing unreachable block (CODE,0x25cd) */
/* WARNING: Removing unreachable block (CODE,0x25dc) */
/* WARNING: Removing unreachable block (CODE,0x25d4) */
/* WARNING: Removing unreachable block (CODE,0x25d9) */
/* WARNING: Removing unreachable block (CODE,0x2626) */
/* WARNING: Removing unreachable block (CODE,0x2628) */
/* WARNING: Removing unreachable block (CODE,0x24a6) */
/* WARNING: Removing unreachable block (CODE,0x24ab) */
/* WARNING: Removing unreachable block (CODE,0x24b4) */
/* WARNING: Removing unreachable block (CODE,0x24bd) */
/* WARNING: Removing unreachable block (CODE,0x24ca) */
/* WARNING: Removing unreachable block (CODE,0x24a3) */
/* WARNING: Removing unreachable block (CODE,0x24d5) */
/* WARNING: Removing unreachable block (CODE,0x24e5) */
/* WARNING: Removing unreachable block (CODE,0x24fe) */
/* WARNING: Removing unreachable block (CODE,0x2514) */
/* WARNING: Removing unreachable block (CODE,0x251f) */
/* WARNING: Removing unreachable block (CODE,0x2523) */
/* WARNING: Removing unreachable block (CODE,0x2536) */
/* WARNING: Removing unreachable block (CODE,0x254b) */
/* WARNING: Removing unreachable block (CODE,0x253d) */
/* WARNING: Removing unreachable block (CODE,0x24dc) */
/* WARNING: Removing unreachable block (CODE,0x2763) */

void FUN_CODE_2621(byte param_1,code *param_2,char *param_3,byte param_4,code param_5,byte param_6)

{
  code cVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 uVar16;
  byte *pbVar14;
  undefined1 *puVar15;
  undefined1 *puVar8;
  
  puVar7 = (undefined1 *)0x0;
  do {
    if (param_1 == 0) {
      puVar7['\x01'] = 0x26;
      puVar9 = puVar7 + '\x02';
      puVar7 = puVar7 + '\x02';
      *puVar9 = 0x26;
    }
    else {
      if (param_1 != 0xff) {
        pbVar14 = (byte *)0x699;
        if (cEXTMEM0699 == '\x01') {
          puVar7['\x01'] = 0x45;
          puVar7['\x02'] = 0x26;
          FUN_CODE_14ff();
          param_6 = 0xdf < (*pbVar14 & 0xfc);
          cVar2 = '\0';
          bVar4 = bEXTMEM940f ^ (*pbVar14 & 0xfc) + 0x20;
          if (bVar4 == 0) {
            bVar4 = bEXTMEM940e ^ param_6;
          }
          if (bVar4 == 0) {
LAB_CODE_26b2:
            param_2 = (code *)(s_WD_Virtual_CD_0_CODE_0692 + 7);
            if (cEXTMEM0699 != '\x01') {
                    /* WARNING: Call to offcut address within same function */
              puVar7['\x01'] = 0x14;
              puVar7['\x02'] = 0x27;
              func_0x25fe();
              puVar7['\x01'] = 0x17;
              puVar7['\x02'] = 0x27;
              FUN_CODE_996b();
              puVar7['\x01'] = 0x19;
              puVar7['\x02'] = 0x27;
              FUN_CODE_27e1();
              puVar15 = (undefined1 *)0x699;
              if (cEXTMEM0699 == '\x01') {
                puVar7['\x01'] = 0x44;
                puVar7['\x02'] = 0x27;
                FUN_CODE_1734();
                puVar7['\x01'] = 0x4a;
                puVar7['\x02'] = 0x27;
                FUN_CODE_14ff();
                uEXTMEM03b4 = *puVar15;
                puVar7['\x01'] = 0x52;
                puVar7['\x02'] = 0x27;
                FUN_CODE_72bd();
                *param_3 = *param_3 + '\x01';
                goto code_c0x25f1;
              }
              param_2 = (code *)0x62f;
              puVar7['\x01'] = 0x5b;
              puVar13 = puVar7 + '\x02';
              puVar7 = puVar7 + '\x02';
              *puVar13 = 0x27;
              goto SUB_CODE_25fd;
            }
            puVar7['\x01'] = 0xbd;
            puVar7['\x02'] = 0x26;
            FUN_CODE_e822();
            if (-1 < cVar2) {
LAB_CODE_2708:
              puVar7['\x01'] = 0xb;
              puVar7['\x02'] = 0x27;
              FUN_CODE_e8b6();
              puVar7['\x01'] = 0xd;
              puVar12 = puVar7 + '\x02';
              puVar7 = puVar7 + '\x02';
              *puVar12 = 0x27;
              goto SUB_CODE_25fd;
            }
                    /* WARNING: Call to offcut address within same function */
            puVar7['\x01'] = 0xc4;
            puVar7['\x02'] = 0x26;
            func_0x2610();
            cVar1 = *param_2;
            cVar2 = (char)cVar1 - 0x10;
            if ((((byte)cVar1 < 0x10) && (cVar2 = '\0', cVar1 != (code)0x4)) &&
               (cVar2 = '\0', cVar1 != (code)0x5)) {
              param_2 = (code *)0x7a8;
              cVar2 = '\0';
              if (cEXTMEM07a8 != '\x01') goto LAB_CODE_2708;
            }
            puVar7['\x01'] = 0xe0;
            puVar7['\x02'] = 0x26;
            func_0x72b6(cVar2);
            puVar15 = (undefined1 *)0x43;
            param_6 = bEXTMEM0044;
            if ((cEXTMEM0043 == BANK0_R6) && ((cVar1 == (code)0x4 || (cVar1 == (code)0x5)))) {
              puVar7['\x01'] = 0xf8;
              puVar7['\x02'] = 0x26;
              uVar3 = FUN_CODE_e8b6();
              *puVar15 = uVar3;
            }
            uEXTMEM007d = 0;
            puVar7['\x01'] = 3;
            puVar11 = puVar7 + '\x02';
            puVar7 = puVar7 + '\x02';
            *puVar11 = 0x27;
            uEXTMEM0091 = 10;
            param_2 = (code *)0x7d;
            goto SUB_CODE_2618;
          }
        }
        else {
          pbVar14 = (byte *)(s_WD_Virtual_CD_0_CODE_0692 + 7);
          if (cEXTMEM0699 == '\x05') {
            puVar7['\x01'] = 0x69;
            puVar7['\x02'] = 0x26;
            cVar2 = FUN_CODE_e8be();
            if (cVar2 == '\x10' && param_6 == 0) {
                    /* WARNING: Call to offcut address within same function */
              puVar7['\x01'] = 0x72;
              puVar7['\x02'] = 0x26;
              func_0x25fe();
              puVar7['\x01'] = 0x78;
              puVar7['\x02'] = 0x26;
              FUN_CODE_14ff();
              param_6 = *pbVar14;
              pbVar14 = pbVar14 + 1;
              puVar7['\x01'] = 0x7d;
              puVar7['\x02'] = 0x26;
              func_0x27f0();
              cVar2 = ((param_1 < (char)param_5 + 1U) << 7) >> 7;
              if (param_6 < (byte)-cVar2) {
                    /* WARNING: Call to offcut address within same function */
                puVar7['\x01'] = 0x87;
                puVar7['\x02'] = 0x26;
                func_0x25fe(param_6 + cVar2);
                puVar7['\x01'] = 0x8d;
                puVar7['\x02'] = 0x26;
                FUN_CODE_14ff();
                param_6 = *pbVar14;
                if (pbVar14[1] == 0 && param_6 == 0) {
                    /* WARNING: Call to offcut address within same function */
                  puVar7['\x01'] = 0x96;
                  puVar7['\x02'] = 0x26;
                  func_0x25fe();
                  cVar2 = (0xf3 < param_4) << 7;
                  puVar7['\x01'] = 0x9c;
                  puVar7['\x02'] = 0x26;
                  FUN_CODE_14ff();
                  puVar7['\x01'] = 0x9f;
                  puVar7['\x02'] = 0x26;
                  cVar5 = FUN_CODE_2fac();
                  if (cVar5 == '\0') goto LAB_CODE_26b2;
                }
              }
              uVar3 = 9;
              goto LAB_CODE_26ad;
            }
          }
        }
        uVar3 = 2;
LAB_CODE_26ad:
        puVar7['\x01'] = 0xb0;
        puVar7['\x02'] = 0x26;
        FUN_CODE_7247(uVar3,0x91);
        goto LAB_CODE_256a;
      }
      puVar7['\x01'] = 0x30;
      puVar10 = puVar7 + '\x02';
      puVar7 = puVar7 + '\x02';
      *puVar10 = 0x26;
    }
SUB_CODE_2618:
    *param_2 = (code)0x30;
LAB_CODE_256a:
    while( true ) {
      cVar2 = DAT_INTMEM_34 + '\x1d';
      puVar7['\x01'] = 0x76;
      puVar7['\x02'] = 0x25;
      cVar2 = FUN_CODE_5466(cVar2);
      if (cVar2 == '\x10') break;
      puVar7['\x01'] = 0x6a;
      puVar7['\x02'] = 0x25;
      FUN_CODE_e642();
    }
    param_4 = 0x1d;
    puVar7['\x01'] = 0x82;
    puVar7['\x02'] = 0x25;
    FUN_CODE_e46a(6,1);
    bEXTMEM069b = 0xff;
    puVar7['\x01'] = 0x8b;
    puVar7['\x02'] = 0x25;
    FUN_CODE_e6fd();
    do {
      cVar2 = (bEXTMEM069a < 0x12) << 7;
      if (bEXTMEM069a >= 0x12) break;
      if (bEXTMEM069b != bEXTMEM069a) {
        uVar16 = 0x9c;
        puVar7['\x01'] = 0x9e;
        puVar7['\x02'] = 0x25;
        bVar4 = bEXTMEM069a;
        FUN_CODE_09e8();
        puVar7['\x01'] = 0xa0;
        puVar7['\x02'] = 0x25;
        param_5 = (code)FUN_CODE_27c4();
        puVar7['\x01'] = 0xa5;
        puVar7['\x02'] = 0x25;
        uVar3 = FUN_CODE_e6ab(bVar4);
        param_2 = (code *)CONCAT11(uVar3,uVar16);
        if (*param_2 == param_5) {
          puVar7['\x01'] = 0xad;
          puVar6 = puVar7 + '\x02';
          puVar7 = puVar7 + '\x02';
          *puVar6 = 0x25;
          goto SUB_CODE_2618;
        }
      }
      puVar7['\x01'] = 0xe4;
      puVar7['\x02'] = 0x25;
      FUN_CODE_261f(bEXTMEM069a);
      puVar7['\x01'] = 0xe7;
      puVar7['\x02'] = 0x25;
      FUN_CODE_e66a();
    } while (cVar2 < '\0');
    param_2 = (code *)(s_WD_SES_Device_0_1130_CODE_062e + 1);
    if (cEXTMEM062f == '\x01') {
code_c0x25f1:
                    /* WARNING: Call to offcut address within same function */
      puVar7['\x01'] = 0xf3;
      puVar7['\x02'] = 0x25;
      func_0x25fe();
      puVar7['\x01'] = 0xf5;
      puVar7['\x02'] = 0x25;
      FUN_CODE_27c4();
      param_2 = (code *)0x62d;
      if (cEXTMEM062d != BANK0_R7) goto LAB_CODE_261d;
SUB_CODE_25fd:
      puVar7['\x01'] = 0xff;
      puVar8 = puVar7 + '\x02';
      puVar7 = puVar7 + '\x02';
      *puVar8 = 0x25;
      goto SUB_CODE_2618;
    }
LAB_CODE_261d:
                    /* WARNING: Call to offcut address within same function */
    puVar7['\x01'] = 0x1f;
    puVar7['\x02'] = 0x26;
    func_0x25fe();
    puVar7['\x01'] = 0x21;
    puVar7['\x02'] = 0x26;
    param_1 = FUN_CODE_27c4();
  } while( true );
}



/* === FUN_CODE_27c4 @ CODE:27c4 === */

/* WARNING: Removing unreachable block (CODE,0x27e4) */

void FUN_CODE_27c4(byte *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  uVar1 = P1;
  uVar1 = P1;
  bVar2 = (byte)((ushort)*param_1 * 0x28);
  *(undefined1 *)
   CONCAT11((char)((ushort)*param_1 * 0x28 >> 8) + (-100 - (((0xf8 < bVar2) << 7) >> 7)),bVar2 + 7)
       = 10;
  FUN_CODE_27e1();
  FUN_CODE_427c(uEXTMEM007d,uEXTMEM069b);
  uEXTMEM007d = 0;
  return;
}



/* === FUN_CODE_27cd @ CODE:27cd === */

/* WARNING: Removing unreachable block (CODE,0x27e4) */

void FUN_CODE_27cd(byte param_1,char param_2)

{
  *(undefined1 *)CONCAT11(param_2 + (-100 - (((0xf8 < param_1) << 7) >> 7)),param_1 + 7) = 10;
  FUN_CODE_27e1();
  FUN_CODE_427c(uEXTMEM007d,uEXTMEM069b);
  uEXTMEM007d = 0;
  return;
}



/* === FUN_CODE_27e1 @ CODE:27e1 === */

void FUN_CODE_27e1(byte param_1)

{
  if ((param_1 >> 2 & 1) != 0) {
    uEXTMEM069b = 0xfe;
  }
  FUN_CODE_27e1();
  FUN_CODE_427c(uEXTMEM007d,uEXTMEM069b);
  uEXTMEM007d = 0;
  return;
}



/* === FUN_CODE_2889 @ CODE:2889 === */

/* WARNING: Instruction at (CODE,0x2e55) overlaps instruction at (CODE,0x2e54)
    */
/* WARNING: Possible PIC construction at 0x2eba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2fa0: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x2ebc) */

char * FUN_CODE_2889(char *param_1,short param_2,char *param_3,char *param_4)

{
  byte bVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  char *pcVar11;
  
  puVar7 = (undefined1 *)0x0;
  bVar1 = *(byte *)(param_2 + 1);
  cVar4 = (bVar1 < BANK0_R6) << 7;
  pcVar6 = param_1;
  if (bVar1 == BANK0_R6) {
    param_4 = &BANK0_R1;
    FUN_CODE_427c(1);
  }
  else {
    puVar9 = (undefined1 *)0x6aa;
    func_0x2e0d();
    *puVar9 = 0x14;
    if (cEXTMEM06ac == '\0') {
      bEXTMEM0045 = bEXTMEM06aa;
      cEXTMEM06ac = '\x01';
      bVar1 = bEXTMEM06aa;
      if (bEXTMEM0043 != bEXTMEM06aa) {
        func_0x72b6();
      }
    }
  }
  puVar9 = (undefined1 *)0x6aa;
  func_0x2e1f(bEXTMEM06aa);
  bEXTMEM06aa = *puVar9;
  pbVar10 = (byte *)(s_WD_Virtual_CD_0_CODE_0692 + 0x19);
  pcVar2 = (char *)FUN_CODE_e846();
  if (-1 < cVar4) {
    return pcVar2;
  }
  if (cVar4 < '\0') {
    DAT_INTMEM_63 = '\0';
    if (cEXTMEM8181 == 'Z') {
      DAT_INTMEM_63 = '\x1d';
    }
    else if (cEXTMEM8181 == '[') {
      DAT_INTMEM_63 = '@';
    }
    pbVar10 = (byte *)0x8181;
    param_4 = (char *)(DAT_INTMEM_63 + -1);
    param_1 = pcVar2;
    pcVar2 = param_4;
  }
  BANK2_R4 = BANK2_R4 ^ 0xfd;
  func_0x5dab(pcVar2);
  *pbVar10 = bVar1;
  DAT_INTMEM_69 = 1;
  FUN_CODE_1ef2();
  bVar1 = 2;
  FUN_CODE_1afa();
  if (DAT_INTMEM_67 == '\x04') {
    bEXTMEM07f7 = bEXTMEM07f7 | 1;
  }
  else {
    DAT_INTMEM_62 = DAT_INTMEM_62 + 1;
    if (DAT_INTMEM_62 < 3) {
      *param_1 = *param_1 + '\x01';
                    /* WARNING: Call to offcut address within same function */
      cVar4 = func_0x2fd8(bVar1 + 0xb5);
      *pbVar10 = cVar4 - 1U;
      return (char *)(cVar4 - 1U);
    }
  }
  if ((DAT_INTMEM_64 == '\0') && (bVar3 = DAT_INTMEM_65 ^ 1, bVar3 == 0)) {
    param_4 = &DAT_INTMEM_7f;
    FUN_CODE_5fe8(0x7f);
    FUN_CODE_e677(0x808);
    puVar9 = (undefined1 *)0x80a;
    FUN_CODE_5dd8();
    func_0xe622();
    if (DAT_INTMEM_66 == '\x01') {
      uEXTMEMc8b0 = 0x81;
      uEXTMEMc8b1 = 0x81;
      uEXTMEMc8b2 = 0x80;
      puVar7 = &BANK0_R2;
      bVar1 = bVar3;
      cVar4 = '\x10';
      goto SUB_CODE_2f7c;
    }
    FUN_CODE_5d6d();
    *puVar9 = pcVar6;
    FUN_CODE_1ef2(puVar9 + 1);
    bVar1 = 4;
    FUN_CODE_1afa();
  }
  cVar4 = FUN_CODE_2fac(0x72b);
  if ((cVar4 != '\0') || (cVar4 = FUN_CODE_2fac(0x727), cVar4 != '\0')) {
    func_0xbb47();
    FUN_CODE_6b03(0x72f);
                    /* WARNING: Call to offcut address within same function */
    func_0x2fe6();
  }
  DAT_INTMEM_61 = '\0';
  do {
    puVar9 = (undefined1 *)0xca4;
    FUN_CODE_09dc(DAT_INTMEM_61,0xb);
    bVar3 = func_0xbe13(*puVar9);
    if (bVar3 == 0) {
      bVar3 = puVar9[1] ^ bVar1;
    }
    if (bVar3 == 0) {
      puVar9 = (undefined1 *)0xca2;
      FUN_CODE_09dc(DAT_INTMEM_61,0xb);
      bVar3 = FUN_CODE_bdff(*puVar9);
      if ((bVar3 == BANK0_R6) && (puVar9[1] == BANK0_R7)) {
        FUN_CODE_e5b0(DAT_INTMEM_61,0xb);
        func_0xe650(DAT_INTMEM_61);
        break;
      }
    }
    DAT_INTMEM_61 = DAT_INTMEM_61 + '\x01';
  } while (DAT_INTMEM_61 != '\b');
  pcEXTMEM075d = &BANK0_R1;
  cEXTMEM075e = '\x01';
  uEXTMEM0784 = 0;
  cEXTMEM0766 = '\0';
  uEXTMEM076f = 0;
                    /* WARNING: Call to offcut address within same function */
  func_0x2fc1();
  if (DAT_INTMEM_61 == '!') {
    puVar9 = (undefined1 *)0x783;
    goto FUN_CODE_2f82;
  }
  FUN_CODE_57f5(DAT_INTMEM_61);
  bVar1 = FUN_CODE_e810(DAT_INTMEM_61,0xd);
  if (bVar1 == bEXTMEM0785) goto LAB_CODE_2f71;
  puVar9 = (undefined1 *)0x783;
  while( true ) {
    *puVar9 = 1;
LAB_CODE_2f71:
    cVar4 = cEXTMEM0766;
    if (cEXTMEM078a == '\x12') {
SUB_CODE_2f7c:
      if (cVar4 == '\x01') {
        puVar9 = (undefined1 *)0x782;
FUN_CODE_2f82:
        *puVar9 = 1;
      }
    }
    cVar4 = DAT_INTMEM_61;
    if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
      nop();
      do {
        cVar4 = *param_1;
        param_1 = param_1 + '\x01';
        *param_3 = cVar4;
        param_3 = param_3 + '\x01';
        bVar1 = bVar1 - 1;
      } while (bVar1 != 0);
      return param_4;
    }
    if (cEXTMEM0788 != '\x01') break;
    puVar9 = (undefined1 *)0x73f;
    puVar7['\x01'] = 0xa2;
    puVar8 = puVar7 + '\x02';
    puVar7 = puVar7 + '\x02';
    *puVar8 = 0x2f;
  }
  pcVar11 = (char *)0xafc;
  puVar7['\x01'] = 0xad;
  puVar7['\x02'] = 0x2f;
  FUN_CODE_09dc(cVar4,0xd);
  if (*pcVar11 != '\0') {
    uEXTMEM0763 = 1;
  }
  if (cEXTMEM075e == '\0') {
                    /* WARNING: Call to offcut address within same function */
    puVar7['\x01'] = 0xbf;
    puVar7['\x02'] = 0x2f;
    func_0x2f96();
  }
  uEXTMEM0301 = cEXTMEM0751 != '\0';
  uEXTMEM00e4 = 0;
  if ((cEXTMEM0741 == '\0') || (cEXTMEM073f == '\0')) {
    if ((cEXTMEM0741 != '\0') || (cEXTMEM073f != '\0')) {
      uEXTMEM00e3 = 1;
      if (cEXTMEM0741 == '\0') {
        uEXTMEM00e5 = 1;
        uEXTMEM00e6 = 0xff;
      }
      else {
        uEXTMEM00e5 = 0xff;
        uEXTMEM00e6 = 1;
      }
      uEXTMEM03b9 = 0x10;
      goto LAB_CODE_302a;
    }
    puVar7['\x01'] = 0x22;
    puVar7['\x02'] = 0x30;
    FUN_CODE_e5ff();
    puVar9 = (undefined1 *)0x3b9;
    uVar5 = 0x10;
  }
  else {
    uEXTMEM00e3 = 0;
    puVar9 = (undefined1 *)0xe5;
    uVar5 = 0xff;
  }
  *puVar9 = uVar5;
  puVar9[1] = uVar5;
LAB_CODE_302a:
  if (cEXTMEM0766 == '\0') {
    puVar7['\x01'] = 0x32;
    puVar7['\x02'] = 0x30;
    func_0x379f();
  }
  pcVar6 = pcEXTMEM075d;
  if (pcEXTMEM075d == (char *)0x0) {
    puVar7['\x01'] = 0x3a;
    puVar7['\x02'] = 0x30;
    pcVar6 = (char *)func_0x378d();
  }
  return pcVar6;
}



/* === FUN_CODE_2b12 @ CODE:2b12 === */

/* WARNING: Instruction at (CODE,0x2c6e) overlaps instruction at (CODE,0x2c6d)
    */
/* WARNING: Possible PIC construction at 0x2b85: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2d45: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2c28: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2c78: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2e0f: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2e33: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2eba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2fa0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2bf6: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x2e35) */
/* WARNING: Removing unreachable block (CODE,0x2e3c) */
/* WARNING: Removing unreachable block (CODE,0x2e4b) */
/* WARNING: Removing unreachable block (CODE,0x2e52) */
/* WARNING: Removing unreachable block (CODE,0x2e46) */
/* WARNING: Removing unreachable block (CODE,0x2e55) */
/* WARNING: Removing unreachable block (CODE,0x2ebc) */
/* WARNING: Removing unreachable block (CODE,0x2e11) */
/* WARNING: Removing unreachable block (CODE,0x2e1a) */
/* WARNING: Removing unreachable block (CODE,0x2e61) */
/* WARNING: Removing unreachable block (CODE,0x2e66) */
/* WARNING: Removing unreachable block (CODE,0x2e6e) */
/* WARNING: Removing unreachable block (CODE,0x2e7c) */
/* WARNING: Removing unreachable block (CODE,0x2e85) */
/* WARNING: Removing unreachable block (CODE,0x29bd) */
/* WARNING: Removing unreachable block (CODE,0x2e73) */
/* WARNING: Removing unreachable block (CODE,0x2e87) */
/* WARNING: Removing unreachable block (CODE,0x2e8b) */
/* WARNING: Removing unreachable block (CODE,0x2e91) */
/* WARNING: Removing unreachable block (CODE,0x2ec3) */
/* WARNING: Removing unreachable block (CODE,0x2ed1) */
/* WARNING: Removing unreachable block (CODE,0x2ed8) */
/* WARNING: Removing unreachable block (CODE,0x2edf) */
/* WARNING: Removing unreachable block (CODE,0x2eea) */
/* WARNING: Removing unreachable block (CODE,0x2eed) */
/* WARNING: Removing unreachable block (CODE,0x2eff) */
/* WARNING: Removing unreachable block (CODE,0x2f02) */
/* WARNING: Removing unreachable block (CODE,0x2f04) */
/* WARNING: Removing unreachable block (CODE,0x2f17) */
/* WARNING: Removing unreachable block (CODE,0x2f2b) */
/* WARNING: Removing unreachable block (CODE,0x2f1c) */
/* WARNING: Removing unreachable block (CODE,0x2f33) */
/* WARNING: Removing unreachable block (CODE,0x2f54) */
/* WARNING: Removing unreachable block (CODE,0x2f4f) */
/* WARNING: Removing unreachable block (CODE,0x2eac) */
/* WARNING: Removing unreachable block (CODE,0x2e20) */
/* WARNING: Removing unreachable block (CODE,0x2c2a) */
/* WARNING: Removing unreachable block (CODE,0x2c2d) */
/* WARNING: Removing unreachable block (CODE,0x2d47) */
/* WARNING: Removing unreachable block (CODE,0x2b87) */
/* WARNING: Removing unreachable block (CODE,0x2bb5) */
/* WARNING: Removing unreachable block (CODE,0x2bf8) */
/* WARNING: Removing unreachable block (CODE,0x2bfb) */

char FUN_CODE_2b12(undefined1 *param_1,undefined1 *param_2,char param_3,byte param_4,byte param_5)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  code cVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  char *pcVar9;
  byte *pbVar10;
  code *pcVar11;
  
  FUN_CODE_09f1();
  puVar8 = (undefined1 *)0x76e;
  cEXTMEM076e = (code)0xff;
  DAT_INTMEM_61 = '\0';
  do {
    func_0x6136();
    *puVar8 = 0;
    thunk_FUN_CODE_e517();
    *puVar8 = 0;
    FUN_CODE_2fec();
    *puVar8 = 0xff;
    FUN_CODE_e514();
    *puVar8 = 0xff;
    DAT_INTMEM_61 = DAT_INTMEM_61 + '\x01';
  } while (DAT_INTMEM_61 != '\x05');
  DAT_INTMEM_61 = 4;
  do {
    FUN_CODE_c6e2();
    *puVar8 = 0;
    DAT_INTMEM_61 = DAT_INTMEM_61 + 1;
  } while (DAT_INTMEM_61 != 0x2c);
  DAT_INTMEM_64 = '\0';
  DAT_INTMEM_6a = 0;
  FUN_CODE_1aee();
  if (param_5 == 1) {
    cEXTMEM0808 = cEXTMEM800b;
LAB_CODE_2b77:
    func_0xe428();
    cEXTMEM080a = cEXTMEM8008;
    pcVar9 = (char *)0x8009;
    puVar6 = &BANK0_R2;
    cVar3 = cEXTMEM8008;
SUB_CODE_2fd1:
    *pcVar9 = cVar3;
  }
  else {
    DAT_INTMEM_62 = 0;
    DAT_INTMEM_67 = '\0';
    pbVar10 = (byte *)0x716;
    uEXTMEM0716 = 0;
    cVar3 = FUN_CODE_1d38(1);
    if (cVar3 == '\x01') {
      pbVar10 = (byte *)0x8005;
      if (cEXTMEM8005 == 'Z') {
        func_0x1ff0();
        if ((*pbVar10 ^ param_5) != 0) goto LAB_CODE_2c05;
        DAT_INTMEM_61 = *pbVar10 ^ param_5;
        FUN_CODE_35ff(6);
        bVar2 = *pbVar10;
        FUN_CODE_09dc(DAT_INTMEM_61,0x8f0,2);
        goto code_c0x2f67;
      }
LAB_CODE_2c05:
      pbVar10 = (byte *)0x8081;
      if ((cEXTMEM8081 == 'Z') && (cVar4 = (code)FUN_CODE_e62b(), cVar4 == BANK0_R7)) {
        DAT_INTMEM_61 = 0;
        goto LAB_CODE_2c14;
      }
      DAT_INTMEM_63 = '\0';
      DAT_INTMEM_66 = 0;
      if (cEXTMEM8181 == 'Z') {
        DAT_INTMEM_63 = '\x1d';
      }
      else if (cEXTMEM8181 == '[') {
        DAT_INTMEM_63 = '@';
      }
      pcVar11 = (code *)&SUB_CODE_8181;
      if ((DAT_INTMEM_63 != '\0') && (func_0x5dab(DAT_INTMEM_63 + -1), *pcVar11 == BANK0_R7)) {
        if (DAT_INTMEM_64 == '\0') {
          cEXTMEM076e = pcVar11[1];
          pcVar11 = (code *)0x76e;
          func_0x5ff5(1,0x81);
        }
        DAT_INTMEM_66 = 1;
        DAT_INTMEM_67 = DAT_INTMEM_67 + '\x01';
      }
      DAT_INTMEM_65 = 0;
      DAT_INTMEM_68 = 0;
      puVar6 = &BANK0_R2;
FUN_CODE_2fb4:
      *pcVar11 = (code)0x1;
    }
    else {
      if (*pbVar10 != param_5) goto LAB_CODE_2b77;
      uEXTMEM0745 = uEXTMEM810b;
      uEXTMEM0746 = uEXTMEM810b;
      func_0xbb06(0x810e);
      func_0xbb1e(0x8112);
      uEXTMEM0737 = uEXTMEM810c;
      uEXTMEM0738 = 0;
      uEXTMEM0739 = 0;
      uEXTMEM073a = uEXTMEM810d;
      uEXTMEM074d = uEXTMEM8104;
      uEXTMEM074e = uEXTMEM8104;
      bEXTMEM074f = bEXTMEM8105 & 1;
      bEXTMEM0753 = (bEXTMEM8105 & 2) >> 1;
      cEXTMEM0751 = cEXTMEM8106;
      cEXTMEM0752 = cEXTMEM8106;
      cEXTMEM073f = cEXTMEM8108;
      cEXTMEM0740 = cEXTMEM8108;
      cEXTMEM0741 = cEXTMEM8109;
      cEXTMEM0742 = cEXTMEM8109;
      uEXTMEM074b = uEXTMEM810a;
      uEXTMEM074c = uEXTMEM810a;
      bEXTMEM0750 = bEXTMEM074f;
      bEXTMEM0754 = bEXTMEM0753;
      if (DAT_INTMEM_64 == '\0') {
        if ((cEXTMEM8117 != -1) && (cEXTMEM8118 != -1)) {
          if ((cEXTMEM8116 != '\x01') && (cEXTMEM8107 != '\0')) {
            cEXTMEM0808 = cEXTMEM8107;
            func_0xe428(0x8116);
          }
          cEXTMEM080a = cEXTMEM8117;
          pcVar9 = (char *)0x8118;
          puVar6 = &BANK0_R2;
          cVar3 = cEXTMEM8117;
          goto SUB_CODE_2fd1;
        }
        uEXTMEM0757 = FUN_CODE_8791(0x8119);
      }
      bEXTMEM0755 = bEXTMEM8119 & 1;
      bEXTMEM0756 = bEXTMEM0755;
      bEXTMEM0743 = bEXTMEM8119 >> 1 & 1;
      pbVar10 = (byte *)0x744;
      bEXTMEM0744 = bEXTMEM0743;
      DAT_INTMEM_67 = DAT_INTMEM_67 + '\x01';
      DAT_INTMEM_69 = 0;
      if ((DAT_INTMEM_62 ^ 2) != 0) {
        DAT_INTMEM_75 = (DAT_INTMEM_62 ^ 2) & bEXTMEM8119;
        uEXTMEM002c = 1;
        return -(((0x95 < bEXTMEM0045) << 7) >> 7);
      }
      DAT_INTMEM_61 = DAT_INTMEM_68 ^ 1;
      if (DAT_INTMEM_61 == 0) {
        do {
          pcVar11 = (code *)CONCAT11(10,DAT_INTMEM_61);
          cVar3 = func_0x2f65(*(undefined1 *)((ushort)DAT_INTMEM_61 + 0xad9));
        } while (cVar3 != '\x1b');
        if (DAT_INTMEM_64 == '\x01') {
          cEXTMEM8107 = cEXTMEM0808;
          cEXTMEM8116 = cEXTMEM0809;
          cEXTMEM8117 = cEXTMEM080a;
          pcVar11 = (code *)0x80b;
          cVar3 = func_0xe72b();
          if (cVar3 == '\x01') {
            FUN_CODE_e56b();
          }
        }
                    /* WARNING: Call to offcut address within same function */
        func_0x2fc1();
        if (DAT_INTMEM_61 + 1 < 0x22) {
          cVar3 = FUN_CODE_e6d2('!' - (DAT_INTMEM_61 + 1));
          if (cVar3 == '\0') {
                    /* WARNING: Call to offcut address within same function */
            func_0x2f72(1,0x8109);
            pcVar11 = (code *)0x8106;
            cEXTMEM8106 = '\0';
                    /* WARNING: Call to offcut address within same function */
            func_0x2f96();
          }
          cVar3 = func_0xe83d(DAT_INTMEM_61,0xd);
          if ((cVar3 == '\x01') || (cVar3 = FUN_CODE_e834(DAT_INTMEM_61,0xd), cVar3 == '\x01')) {
            cEXTMEM8108 = '\x01';
            cEXTMEM073f = '\x01';
            pcVar11 = (code *)0x740;
            cEXTMEM0740 = '\x01';
          }
        }
        puVar6 = &BANK0_R2;
        goto FUN_CODE_2fb4;
      }
LAB_CODE_2c14:
      FUN_CODE_35ff(DAT_INTMEM_61 + 0x82);
      bVar2 = *pbVar10;
      param_4 = *(byte *)CONCAT11((char)((ushort)pbVar10 >> 8),DAT_INTMEM_61 - 0x17);
code_c0x2f67:
      puVar7 = &BANK0_R2;
      puVar6 = &BANK0_R2;
      if (bVar2 == param_4) goto LAB_CODE_2f71;
      puVar8 = (undefined1 *)0x783;
      while( true ) {
        *puVar8 = 1;
        puVar6 = puVar7;
LAB_CODE_2f71:
        bVar1 = DAT_INTMEM_61;
        if ((cEXTMEM078a == '\x12') && (cEXTMEM0766 == '\x01')) {
          cEXTMEM0782 = '\x01';
        }
        if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
          nop();
          do {
            uVar5 = *param_2;
            param_2 = param_2 + '\x01';
            *param_1 = uVar5;
            param_1 = param_1 + '\x01';
            bVar2 = bVar2 - 1;
          } while (bVar2 != 0);
          return param_3;
        }
        if (cEXTMEM0788 != '\x01') break;
        puVar8 = (undefined1 *)0x73f;
        puVar6['\x01'] = 0xa2;
        puVar7 = puVar6 + '\x02';
        puVar6['\x02'] = 0x2f;
      }
      pcVar9 = (char *)0xafc;
      puVar6['\x01'] = 0xad;
      puVar6['\x02'] = 0x2f;
      FUN_CODE_09dc(bVar1,0xd);
      if (*pcVar9 != '\0') {
        pcVar11 = (code *)0x763;
        goto FUN_CODE_2fb4;
      }
    }
    if (cEXTMEM075e == '\0') {
                    /* WARNING: Call to offcut address within same function */
      puVar6['\x01'] = 0xbf;
      puVar6['\x02'] = 0x2f;
      func_0x2f96();
    }
    if (cEXTMEM0751 == '\0') {
      cVar3 = '\0';
      pcVar9 = (char *)0x301;
      goto SUB_CODE_2fd1;
    }
    uEXTMEM0301 = 1;
  }
  uEXTMEM00e4 = 0;
  if ((cEXTMEM0741 == '\0') || (cEXTMEM073f == '\0')) {
    if ((cEXTMEM0741 != '\0') || (cEXTMEM073f != '\0')) {
      uEXTMEM00e3 = 1;
      if (cEXTMEM0741 == '\0') {
        uEXTMEM00e5 = 1;
        uEXTMEM00e6 = 0xff;
      }
      else {
        uEXTMEM00e5 = 0xff;
        uEXTMEM00e6 = 1;
      }
      uEXTMEM03b9 = 0x10;
      goto LAB_CODE_302a;
    }
    puVar6['\x01'] = 0x22;
    puVar6['\x02'] = 0x30;
    FUN_CODE_e5ff();
    puVar8 = (undefined1 *)0x3b9;
    uVar5 = 0x10;
  }
  else {
    uEXTMEM00e3 = 0;
    puVar8 = (undefined1 *)0xe5;
    uVar5 = 0xff;
  }
  *puVar8 = uVar5;
  puVar8[1] = uVar5;
LAB_CODE_302a:
  if (cEXTMEM0766 == '\0') {
    puVar6['\x01'] = 0x32;
    puVar6['\x02'] = 0x30;
    func_0x379f();
  }
  cVar3 = cEXTMEM075d;
  if (cEXTMEM075d == '\0') {
    puVar6['\x01'] = 0x3a;
    puVar6['\x02'] = 0x30;
    cVar3 = func_0x378d();
  }
  return cVar3;
}



/* === thunk_FUN_CODE_2ba2 @ CODE:2b90 === */

/* WARNING: Instruction at (CODE,0x2e55) overlaps instruction at (CODE,0x2e54)
    */
/* WARNING: Possible PIC construction at 0x2eba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2fa0: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x2ebc) */

char * thunk_FUN_CODE_2ba2(char *param_1,char *param_2,undefined1 param_3,char param_4)

{
  char *pcVar1;
  byte bVar2;
  char *pcVar3;
  byte bVar4;
  char cVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  char in_PSW;
  undefined1 *puVar9;
  char *pcVar10;
  
  puVar7 = (undefined1 *)0x0;
  *param_1 = *param_1 + '\x01';
  *param_2 = *param_2 + '\x01';
  pcVar1 = &BANK0_R1;
  FUN_CODE_427c(1);
  puVar9 = (undefined1 *)0x6aa;
  func_0x2e1f(uEXTMEM06aa);
  uEXTMEM06aa = *puVar9;
  pcVar10 = s_WD_Virtual_CD_0_CODE_0692 + 0x19;
  pcVar3 = (char *)FUN_CODE_e846();
  if (-1 < in_PSW) {
    return pcVar3;
  }
  if (in_PSW < '\0') {
    DAT_INTMEM_63 = '\0';
    if (cEXTMEM8181 == 'Z') {
      DAT_INTMEM_63 = '\x1d';
    }
    else if (cEXTMEM8181 == '[') {
      DAT_INTMEM_63 = '@';
    }
    pcVar10 = (char *)0x8181;
    pcVar1 = (char *)(DAT_INTMEM_63 + -1);
    param_2 = pcVar3;
    pcVar3 = pcVar1;
  }
  BANK2_R4 = BANK2_R4 ^ 0xfd;
  func_0x5dab(pcVar3);
  *pcVar10 = param_4;
  DAT_INTMEM_69 = 1;
  FUN_CODE_1ef2();
  bVar2 = 2;
  FUN_CODE_1afa();
  if (DAT_INTMEM_67 == '\x04') {
    bEXTMEM07f7 = bEXTMEM07f7 | 1;
  }
  else {
    DAT_INTMEM_62 = DAT_INTMEM_62 + 1;
    if (DAT_INTMEM_62 < 3) {
      *param_2 = *param_2 + '\x01';
                    /* WARNING: Call to offcut address within same function */
      cVar5 = func_0x2fd8(bVar2 + 0xb5);
      *pcVar10 = cVar5 + -1;
      return (char *)(cVar5 + -1);
    }
  }
  if ((DAT_INTMEM_64 == '\0') && (bVar4 = DAT_INTMEM_65 ^ 1, bVar4 == 0)) {
    pcVar1 = &DAT_INTMEM_7f;
    FUN_CODE_5fe8(0x7f);
    FUN_CODE_e677(0x808);
    puVar9 = (undefined1 *)0x80a;
    FUN_CODE_5dd8();
    func_0xe622();
    if (DAT_INTMEM_66 == '\x01') {
      uEXTMEMc8b0 = 0x81;
      uEXTMEMc8b1 = 0x81;
      uEXTMEMc8b2 = 0x80;
      puVar7 = &BANK0_R2;
      bVar2 = bVar4;
      cVar5 = '\x10';
      goto SUB_CODE_2f7c;
    }
    FUN_CODE_5d6d();
    *puVar9 = param_3;
    FUN_CODE_1ef2(puVar9 + 1);
    bVar2 = 4;
    FUN_CODE_1afa();
  }
  cVar5 = FUN_CODE_2fac(0x72b);
  if ((cVar5 != '\0') || (cVar5 = FUN_CODE_2fac(0x727), cVar5 != '\0')) {
    func_0xbb47();
    FUN_CODE_6b03(0x72f);
                    /* WARNING: Call to offcut address within same function */
    func_0x2fe6();
  }
  DAT_INTMEM_61 = '\0';
  do {
    puVar9 = (undefined1 *)0xca4;
    FUN_CODE_09dc(DAT_INTMEM_61,0xb);
    bVar4 = func_0xbe13(*puVar9);
    if (bVar4 == 0) {
      bVar4 = puVar9[1] ^ bVar2;
    }
    if (bVar4 == 0) {
      puVar9 = (undefined1 *)0xca2;
      FUN_CODE_09dc(DAT_INTMEM_61,0xb);
      cVar5 = FUN_CODE_bdff(*puVar9);
      if ((cVar5 == BANK0_R6) && (puVar9[1] == BANK0_R7)) {
        FUN_CODE_e5b0(DAT_INTMEM_61,0xb);
        func_0xe650(DAT_INTMEM_61);
        break;
      }
    }
    DAT_INTMEM_61 = DAT_INTMEM_61 + '\x01';
  } while (DAT_INTMEM_61 != '\b');
  pcEXTMEM075d = &BANK0_R1;
  cEXTMEM075e = '\x01';
  uEXTMEM0784 = 0;
  cEXTMEM0766 = '\0';
  uEXTMEM076f = 0;
                    /* WARNING: Call to offcut address within same function */
  func_0x2fc1();
  if (DAT_INTMEM_61 == '!') {
    puVar9 = (undefined1 *)0x783;
    goto FUN_CODE_2f82;
  }
  FUN_CODE_57f5(DAT_INTMEM_61);
  bVar2 = FUN_CODE_e810(DAT_INTMEM_61,0xd);
  if (bVar2 == bEXTMEM0785) goto LAB_CODE_2f71;
  puVar9 = (undefined1 *)0x783;
  while( true ) {
    *puVar9 = 1;
LAB_CODE_2f71:
    cVar5 = cEXTMEM0766;
    if (cEXTMEM078a == '\x12') {
SUB_CODE_2f7c:
      if (cVar5 == '\x01') {
        puVar9 = (undefined1 *)0x782;
FUN_CODE_2f82:
        *puVar9 = 1;
      }
    }
    cVar5 = DAT_INTMEM_61;
    if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
      nop();
      do {
        cVar5 = *param_2;
        param_2 = param_2 + '\x01';
        *param_1 = cVar5;
        param_1 = param_1 + '\x01';
        bVar2 = bVar2 - 1;
      } while (bVar2 != 0);
      return pcVar1;
    }
    if (cEXTMEM0788 != '\x01') break;
    puVar9 = (undefined1 *)0x73f;
    puVar7['\x01'] = 0xa2;
    puVar8 = puVar7 + '\x02';
    puVar7 = puVar7 + '\x02';
    *puVar8 = 0x2f;
  }
  pcVar10 = (char *)0xafc;
  puVar7['\x01'] = 0xad;
  puVar7['\x02'] = 0x2f;
  FUN_CODE_09dc(cVar5,0xd);
  if (*pcVar10 != '\0') {
    uEXTMEM0763 = 1;
  }
  if (cEXTMEM075e == '\0') {
                    /* WARNING: Call to offcut address within same function */
    puVar7['\x01'] = 0xbf;
    puVar7['\x02'] = 0x2f;
    func_0x2f96();
  }
  uEXTMEM0301 = cEXTMEM0751 != '\0';
  uEXTMEM00e4 = 0;
  if ((cEXTMEM0741 == '\0') || (cEXTMEM073f == '\0')) {
    if ((cEXTMEM0741 != '\0') || (cEXTMEM073f != '\0')) {
      uEXTMEM00e3 = 1;
      if (cEXTMEM0741 == '\0') {
        uEXTMEM00e5 = 1;
        uEXTMEM00e6 = 0xff;
      }
      else {
        uEXTMEM00e5 = 0xff;
        uEXTMEM00e6 = 1;
      }
      uEXTMEM03b9 = 0x10;
      goto LAB_CODE_302a;
    }
    puVar7['\x01'] = 0x22;
    puVar7['\x02'] = 0x30;
    FUN_CODE_e5ff();
    puVar9 = (undefined1 *)0x3b9;
    uVar6 = 0x10;
  }
  else {
    uEXTMEM00e3 = 0;
    puVar9 = (undefined1 *)0xe5;
    uVar6 = 0xff;
  }
  *puVar9 = uVar6;
  puVar9[1] = uVar6;
LAB_CODE_302a:
  if (cEXTMEM0766 == '\0') {
    puVar7['\x01'] = 0x32;
    puVar7['\x02'] = 0x30;
    func_0x379f();
  }
  pcVar3 = pcEXTMEM075d;
  if (pcEXTMEM075d == (char *)0x0) {
    puVar7['\x01'] = 0x3a;
    puVar7['\x02'] = 0x30;
    pcVar3 = (char *)func_0x378d();
  }
  return pcVar3;
}



/* === FUN_CODE_2ba2 @ CODE:2ba2 === */

/* WARNING: Instruction at (CODE,0x2e55) overlaps instruction at (CODE,0x2e54)
    */
/* WARNING: Possible PIC construction at 0x2eba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2fa0: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x2ebc) */

char * FUN_CODE_2ba2(char *param_1,char *param_2,undefined1 param_3,char param_4)

{
  char *pcVar1;
  byte bVar2;
  char *pcVar3;
  byte bVar4;
  char cVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  char in_PSW;
  undefined1 *puVar9;
  char *pcVar10;
  
  puVar7 = (undefined1 *)0x0;
  *param_1 = *param_1 + '\x01';
  *param_2 = *param_2 + '\x01';
  pcVar1 = &BANK0_R1;
  FUN_CODE_427c(1);
  puVar9 = (undefined1 *)0x6aa;
  func_0x2e1f(uEXTMEM06aa);
  uEXTMEM06aa = *puVar9;
  pcVar10 = s_WD_Virtual_CD_0_CODE_0692 + 0x19;
  pcVar3 = (char *)FUN_CODE_e846();
  if (-1 < in_PSW) {
    return pcVar3;
  }
  if (in_PSW < '\0') {
    DAT_INTMEM_63 = '\0';
    if (cEXTMEM8181 == 'Z') {
      DAT_INTMEM_63 = '\x1d';
    }
    else if (cEXTMEM8181 == '[') {
      DAT_INTMEM_63 = '@';
    }
    pcVar10 = (char *)0x8181;
    pcVar1 = (char *)(DAT_INTMEM_63 + -1);
    param_2 = pcVar3;
    pcVar3 = pcVar1;
  }
  BANK2_R4 = BANK2_R4 ^ 0xfd;
  func_0x5dab(pcVar3);
  *pcVar10 = param_4;
  DAT_INTMEM_69 = 1;
  FUN_CODE_1ef2();
  bVar2 = 2;
  FUN_CODE_1afa();
  if (DAT_INTMEM_67 == '\x04') {
    bEXTMEM07f7 = bEXTMEM07f7 | 1;
  }
  else {
    DAT_INTMEM_62 = DAT_INTMEM_62 + 1;
    if (DAT_INTMEM_62 < 3) {
      *param_2 = *param_2 + '\x01';
                    /* WARNING: Call to offcut address within same function */
      cVar5 = func_0x2fd8(bVar2 + 0xb5);
      *pcVar10 = cVar5 + -1;
      return (char *)(cVar5 + -1);
    }
  }
  if ((DAT_INTMEM_64 == '\0') && (bVar4 = DAT_INTMEM_65 ^ 1, bVar4 == 0)) {
    pcVar1 = &DAT_INTMEM_7f;
    FUN_CODE_5fe8(0x7f);
    FUN_CODE_e677(0x808);
    puVar9 = (undefined1 *)0x80a;
    FUN_CODE_5dd8();
    func_0xe622();
    if (DAT_INTMEM_66 == '\x01') {
      uEXTMEMc8b0 = 0x81;
      uEXTMEMc8b1 = 0x81;
      uEXTMEMc8b2 = 0x80;
      puVar7 = &BANK0_R2;
      bVar2 = bVar4;
      cVar5 = '\x10';
      goto SUB_CODE_2f7c;
    }
    FUN_CODE_5d6d();
    *puVar9 = param_3;
    FUN_CODE_1ef2(puVar9 + 1);
    bVar2 = 4;
    FUN_CODE_1afa();
  }
  cVar5 = FUN_CODE_2fac(0x72b);
  if ((cVar5 != '\0') || (cVar5 = FUN_CODE_2fac(0x727), cVar5 != '\0')) {
    func_0xbb47();
    FUN_CODE_6b03(0x72f);
                    /* WARNING: Call to offcut address within same function */
    func_0x2fe6();
  }
  DAT_INTMEM_61 = '\0';
  do {
    puVar9 = (undefined1 *)0xca4;
    FUN_CODE_09dc(DAT_INTMEM_61,0xb);
    bVar4 = func_0xbe13(*puVar9);
    if (bVar4 == 0) {
      bVar4 = puVar9[1] ^ bVar2;
    }
    if (bVar4 == 0) {
      puVar9 = (undefined1 *)0xca2;
      FUN_CODE_09dc(DAT_INTMEM_61,0xb);
      cVar5 = FUN_CODE_bdff(*puVar9);
      if ((cVar5 == BANK0_R6) && (puVar9[1] == BANK0_R7)) {
        FUN_CODE_e5b0(DAT_INTMEM_61,0xb);
        func_0xe650(DAT_INTMEM_61);
        break;
      }
    }
    DAT_INTMEM_61 = DAT_INTMEM_61 + '\x01';
  } while (DAT_INTMEM_61 != '\b');
  pcEXTMEM075d = &BANK0_R1;
  cEXTMEM075e = '\x01';
  uEXTMEM0784 = 0;
  cEXTMEM0766 = '\0';
  uEXTMEM076f = 0;
                    /* WARNING: Call to offcut address within same function */
  func_0x2fc1();
  if (DAT_INTMEM_61 == '!') {
    puVar9 = (undefined1 *)0x783;
    goto FUN_CODE_2f82;
  }
  FUN_CODE_57f5(DAT_INTMEM_61);
  bVar2 = FUN_CODE_e810(DAT_INTMEM_61,0xd);
  if (bVar2 == bEXTMEM0785) goto LAB_CODE_2f71;
  puVar9 = (undefined1 *)0x783;
  while( true ) {
    *puVar9 = 1;
LAB_CODE_2f71:
    cVar5 = cEXTMEM0766;
    if (cEXTMEM078a == '\x12') {
SUB_CODE_2f7c:
      if (cVar5 == '\x01') {
        puVar9 = (undefined1 *)0x782;
FUN_CODE_2f82:
        *puVar9 = 1;
      }
    }
    cVar5 = DAT_INTMEM_61;
    if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
      nop();
      do {
        cVar5 = *param_2;
        param_2 = param_2 + '\x01';
        *param_1 = cVar5;
        param_1 = param_1 + '\x01';
        bVar2 = bVar2 - 1;
      } while (bVar2 != 0);
      return pcVar1;
    }
    if (cEXTMEM0788 != '\x01') break;
    puVar9 = (undefined1 *)0x73f;
    puVar7['\x01'] = 0xa2;
    puVar8 = puVar7 + '\x02';
    puVar7 = puVar7 + '\x02';
    *puVar8 = 0x2f;
  }
  pcVar10 = (char *)0xafc;
  puVar7['\x01'] = 0xad;
  puVar7['\x02'] = 0x2f;
  FUN_CODE_09dc(cVar5,0xd);
  if (*pcVar10 != '\0') {
    uEXTMEM0763 = 1;
  }
  if (cEXTMEM075e == '\0') {
                    /* WARNING: Call to offcut address within same function */
    puVar7['\x01'] = 0xbf;
    puVar7['\x02'] = 0x2f;
    func_0x2f96();
  }
  uEXTMEM0301 = cEXTMEM0751 != '\0';
  uEXTMEM00e4 = 0;
  if ((cEXTMEM0741 == '\0') || (cEXTMEM073f == '\0')) {
    if ((cEXTMEM0741 != '\0') || (cEXTMEM073f != '\0')) {
      uEXTMEM00e3 = 1;
      if (cEXTMEM0741 == '\0') {
        uEXTMEM00e5 = 1;
        uEXTMEM00e6 = 0xff;
      }
      else {
        uEXTMEM00e5 = 0xff;
        uEXTMEM00e6 = 1;
      }
      uEXTMEM03b9 = 0x10;
      goto LAB_CODE_302a;
    }
    puVar7['\x01'] = 0x22;
    puVar7['\x02'] = 0x30;
    FUN_CODE_e5ff();
    puVar9 = (undefined1 *)0x3b9;
    uVar6 = 0x10;
  }
  else {
    uEXTMEM00e3 = 0;
    puVar9 = (undefined1 *)0xe5;
    uVar6 = 0xff;
  }
  *puVar9 = uVar6;
  puVar9[1] = uVar6;
LAB_CODE_302a:
  if (cEXTMEM0766 == '\0') {
    puVar7['\x01'] = 0x32;
    puVar7['\x02'] = 0x30;
    func_0x379f();
  }
  pcVar3 = pcEXTMEM075d;
  if (pcEXTMEM075d == (char *)0x0) {
    puVar7['\x01'] = 0x3a;
    puVar7['\x02'] = 0x30;
    pcVar3 = (char *)func_0x378d();
  }
  return pcVar3;
}



/* === thunk_FUN_CODE_2b12 @ CODE:2be5 === */

/* WARNING: Instruction at (CODE,0x2c6e) overlaps instruction at (CODE,0x2c6d)
    */
/* WARNING: Possible PIC construction at 0x2b85: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2d45: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2c28: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2c78: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2e0f: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2e33: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2eba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2fa0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2bf6: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x2e35) */
/* WARNING: Removing unreachable block (CODE,0x2e3c) */
/* WARNING: Removing unreachable block (CODE,0x2e4b) */
/* WARNING: Removing unreachable block (CODE,0x2e52) */
/* WARNING: Removing unreachable block (CODE,0x2e46) */
/* WARNING: Removing unreachable block (CODE,0x2e55) */
/* WARNING: Removing unreachable block (CODE,0x2ebc) */
/* WARNING: Removing unreachable block (CODE,0x2e11) */
/* WARNING: Removing unreachable block (CODE,0x2e1a) */
/* WARNING: Removing unreachable block (CODE,0x2e61) */
/* WARNING: Removing unreachable block (CODE,0x2e66) */
/* WARNING: Removing unreachable block (CODE,0x2e6e) */
/* WARNING: Removing unreachable block (CODE,0x2e7c) */
/* WARNING: Removing unreachable block (CODE,0x2e85) */
/* WARNING: Removing unreachable block (CODE,0x29bd) */
/* WARNING: Removing unreachable block (CODE,0x2e73) */
/* WARNING: Removing unreachable block (CODE,0x2e87) */
/* WARNING: Removing unreachable block (CODE,0x2e8b) */
/* WARNING: Removing unreachable block (CODE,0x2e91) */
/* WARNING: Removing unreachable block (CODE,0x2ec3) */
/* WARNING: Removing unreachable block (CODE,0x2ed1) */
/* WARNING: Removing unreachable block (CODE,0x2ed8) */
/* WARNING: Removing unreachable block (CODE,0x2edf) */
/* WARNING: Removing unreachable block (CODE,0x2eea) */
/* WARNING: Removing unreachable block (CODE,0x2eed) */
/* WARNING: Removing unreachable block (CODE,0x2eff) */
/* WARNING: Removing unreachable block (CODE,0x2f02) */
/* WARNING: Removing unreachable block (CODE,0x2f04) */
/* WARNING: Removing unreachable block (CODE,0x2f17) */
/* WARNING: Removing unreachable block (CODE,0x2f2b) */
/* WARNING: Removing unreachable block (CODE,0x2f1c) */
/* WARNING: Removing unreachable block (CODE,0x2f33) */
/* WARNING: Removing unreachable block (CODE,0x2f54) */
/* WARNING: Removing unreachable block (CODE,0x2f4f) */
/* WARNING: Removing unreachable block (CODE,0x2eac) */
/* WARNING: Removing unreachable block (CODE,0x2e20) */
/* WARNING: Removing unreachable block (CODE,0x2c2a) */
/* WARNING: Removing unreachable block (CODE,0x2c2d) */
/* WARNING: Removing unreachable block (CODE,0x2d47) */
/* WARNING: Removing unreachable block (CODE,0x2b87) */
/* WARNING: Removing unreachable block (CODE,0x2bb5) */
/* WARNING: Removing unreachable block (CODE,0x2bf8) */
/* WARNING: Removing unreachable block (CODE,0x2bfb) */

char thunk_FUN_CODE_2b12(undefined1 *param_1,undefined1 *param_2,char param_3,byte param_4,
                        byte param_5)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  code cVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  char *pcVar9;
  byte *pbVar10;
  code *pcVar11;
  
  FUN_CODE_09f1();
  puVar8 = (undefined1 *)0x76e;
  cEXTMEM076e = (code)0xff;
  DAT_INTMEM_61 = '\0';
  do {
    func_0x6136();
    *puVar8 = 0;
    thunk_FUN_CODE_e517();
    *puVar8 = 0;
    FUN_CODE_2fec();
    *puVar8 = 0xff;
    FUN_CODE_e514();
    *puVar8 = 0xff;
    DAT_INTMEM_61 = DAT_INTMEM_61 + '\x01';
  } while (DAT_INTMEM_61 != '\x05');
  DAT_INTMEM_61 = 4;
  do {
    FUN_CODE_c6e2();
    *puVar8 = 0;
    DAT_INTMEM_61 = DAT_INTMEM_61 + 1;
  } while (DAT_INTMEM_61 != 0x2c);
  DAT_INTMEM_64 = '\0';
  DAT_INTMEM_6a = 0;
  FUN_CODE_1aee();
  if (param_5 == 1) {
    cEXTMEM0808 = cEXTMEM800b;
LAB_CODE_2b77:
    func_0xe428();
    cEXTMEM080a = cEXTMEM8008;
    pcVar9 = (char *)0x8009;
    puVar6 = &BANK0_R2;
    cVar3 = cEXTMEM8008;
SUB_CODE_2fd1:
    *pcVar9 = cVar3;
  }
  else {
    DAT_INTMEM_62 = 0;
    DAT_INTMEM_67 = '\0';
    pbVar10 = (byte *)0x716;
    uEXTMEM0716 = 0;
    cVar3 = FUN_CODE_1d38(1);
    if (cVar3 == '\x01') {
      pbVar10 = (byte *)0x8005;
      if (cEXTMEM8005 == 'Z') {
        func_0x1ff0();
        if ((*pbVar10 ^ param_5) != 0) goto LAB_CODE_2c05;
        DAT_INTMEM_61 = *pbVar10 ^ param_5;
        FUN_CODE_35ff(6);
        bVar2 = *pbVar10;
        FUN_CODE_09dc(DAT_INTMEM_61,0x8f0,2);
        goto code_c0x2f67;
      }
LAB_CODE_2c05:
      pbVar10 = (byte *)0x8081;
      if ((cEXTMEM8081 == 'Z') && (cVar4 = (code)FUN_CODE_e62b(), cVar4 == BANK0_R7)) {
        DAT_INTMEM_61 = 0;
        goto LAB_CODE_2c14;
      }
      DAT_INTMEM_63 = '\0';
      DAT_INTMEM_66 = 0;
      if (cEXTMEM8181 == 'Z') {
        DAT_INTMEM_63 = '\x1d';
      }
      else if (cEXTMEM8181 == '[') {
        DAT_INTMEM_63 = '@';
      }
      pcVar11 = (code *)&SUB_CODE_8181;
      if ((DAT_INTMEM_63 != '\0') && (func_0x5dab(DAT_INTMEM_63 + -1), *pcVar11 == BANK0_R7)) {
        if (DAT_INTMEM_64 == '\0') {
          cEXTMEM076e = pcVar11[1];
          pcVar11 = (code *)0x76e;
          func_0x5ff5(1,0x81);
        }
        DAT_INTMEM_66 = 1;
        DAT_INTMEM_67 = DAT_INTMEM_67 + '\x01';
      }
      DAT_INTMEM_65 = 0;
      DAT_INTMEM_68 = 0;
      puVar6 = &BANK0_R2;
FUN_CODE_2fb4:
      *pcVar11 = (code)0x1;
    }
    else {
      if (*pbVar10 != param_5) goto LAB_CODE_2b77;
      uEXTMEM0745 = uEXTMEM810b;
      uEXTMEM0746 = uEXTMEM810b;
      func_0xbb06(0x810e);
      func_0xbb1e(0x8112);
      uEXTMEM0737 = uEXTMEM810c;
      uEXTMEM0738 = 0;
      uEXTMEM0739 = 0;
      uEXTMEM073a = uEXTMEM810d;
      uEXTMEM074d = uEXTMEM8104;
      uEXTMEM074e = uEXTMEM8104;
      bEXTMEM074f = bEXTMEM8105 & 1;
      bEXTMEM0753 = (bEXTMEM8105 & 2) >> 1;
      cEXTMEM0751 = cEXTMEM8106;
      cEXTMEM0752 = cEXTMEM8106;
      cEXTMEM073f = cEXTMEM8108;
      cEXTMEM0740 = cEXTMEM8108;
      cEXTMEM0741 = cEXTMEM8109;
      cEXTMEM0742 = cEXTMEM8109;
      uEXTMEM074b = uEXTMEM810a;
      uEXTMEM074c = uEXTMEM810a;
      bEXTMEM0750 = bEXTMEM074f;
      bEXTMEM0754 = bEXTMEM0753;
      if (DAT_INTMEM_64 == '\0') {
        if ((cEXTMEM8117 != -1) && (cEXTMEM8118 != -1)) {
          if ((cEXTMEM8116 != '\x01') && (cEXTMEM8107 != '\0')) {
            cEXTMEM0808 = cEXTMEM8107;
            func_0xe428(0x8116);
          }
          cEXTMEM080a = cEXTMEM8117;
          pcVar9 = (char *)0x8118;
          puVar6 = &BANK0_R2;
          cVar3 = cEXTMEM8117;
          goto SUB_CODE_2fd1;
        }
        uEXTMEM0757 = FUN_CODE_8791(0x8119);
      }
      bEXTMEM0755 = bEXTMEM8119 & 1;
      bEXTMEM0756 = bEXTMEM0755;
      bEXTMEM0743 = bEXTMEM8119 >> 1 & 1;
      pbVar10 = (byte *)0x744;
      bEXTMEM0744 = bEXTMEM0743;
      DAT_INTMEM_67 = DAT_INTMEM_67 + '\x01';
      DAT_INTMEM_69 = 0;
      if ((DAT_INTMEM_62 ^ 2) != 0) {
        DAT_INTMEM_75 = (DAT_INTMEM_62 ^ 2) & bEXTMEM8119;
        uEXTMEM002c = 1;
        return -(((0x95 < bEXTMEM0045) << 7) >> 7);
      }
      DAT_INTMEM_61 = DAT_INTMEM_68 ^ 1;
      if (DAT_INTMEM_61 == 0) {
        do {
          pcVar11 = (code *)CONCAT11(10,DAT_INTMEM_61);
          cVar3 = func_0x2f65(*(undefined1 *)((ushort)DAT_INTMEM_61 + 0xad9));
        } while (cVar3 != '\x1b');
        if (DAT_INTMEM_64 == '\x01') {
          cEXTMEM8107 = cEXTMEM0808;
          cEXTMEM8116 = cEXTMEM0809;
          cEXTMEM8117 = cEXTMEM080a;
          pcVar11 = (code *)0x80b;
          cVar3 = func_0xe72b();
          if (cVar3 == '\x01') {
            FUN_CODE_e56b();
          }
        }
                    /* WARNING: Call to offcut address within same function */
        func_0x2fc1();
        if (DAT_INTMEM_61 + 1 < 0x22) {
          cVar3 = FUN_CODE_e6d2('!' - (DAT_INTMEM_61 + 1));
          if (cVar3 == '\0') {
                    /* WARNING: Call to offcut address within same function */
            func_0x2f72(1,0x8109);
            pcVar11 = (code *)0x8106;
            cEXTMEM8106 = '\0';
                    /* WARNING: Call to offcut address within same function */
            func_0x2f96();
          }
          cVar3 = func_0xe83d(DAT_INTMEM_61,0xd);
          if ((cVar3 == '\x01') || (cVar3 = FUN_CODE_e834(DAT_INTMEM_61,0xd), cVar3 == '\x01')) {
            cEXTMEM8108 = '\x01';
            cEXTMEM073f = '\x01';
            pcVar11 = (code *)0x740;
            cEXTMEM0740 = '\x01';
          }
        }
        puVar6 = &BANK0_R2;
        goto FUN_CODE_2fb4;
      }
LAB_CODE_2c14:
      FUN_CODE_35ff(DAT_INTMEM_61 + 0x82);
      bVar2 = *pbVar10;
      param_4 = *(byte *)CONCAT11((char)((ushort)pbVar10 >> 8),DAT_INTMEM_61 - 0x17);
code_c0x2f67:
      puVar7 = &BANK0_R2;
      puVar6 = &BANK0_R2;
      if (bVar2 == param_4) goto LAB_CODE_2f71;
      puVar8 = (undefined1 *)0x783;
      while( true ) {
        *puVar8 = 1;
        puVar6 = puVar7;
LAB_CODE_2f71:
        bVar1 = DAT_INTMEM_61;
        if ((cEXTMEM078a == '\x12') && (cEXTMEM0766 == '\x01')) {
          cEXTMEM0782 = '\x01';
        }
        if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
          nop();
          do {
            uVar5 = *param_2;
            param_2 = param_2 + '\x01';
            *param_1 = uVar5;
            param_1 = param_1 + '\x01';
            bVar2 = bVar2 - 1;
          } while (bVar2 != 0);
          return param_3;
        }
        if (cEXTMEM0788 != '\x01') break;
        puVar8 = (undefined1 *)0x73f;
        puVar6['\x01'] = 0xa2;
        puVar7 = puVar6 + '\x02';
        puVar6['\x02'] = 0x2f;
      }
      pcVar9 = (char *)0xafc;
      puVar6['\x01'] = 0xad;
      puVar6['\x02'] = 0x2f;
      FUN_CODE_09dc(bVar1,0xd);
      if (*pcVar9 != '\0') {
        pcVar11 = (code *)0x763;
        goto FUN_CODE_2fb4;
      }
    }
    if (cEXTMEM075e == '\0') {
                    /* WARNING: Call to offcut address within same function */
      puVar6['\x01'] = 0xbf;
      puVar6['\x02'] = 0x2f;
      func_0x2f96();
    }
    if (cEXTMEM0751 == '\0') {
      cVar3 = '\0';
      pcVar9 = (char *)0x301;
      goto SUB_CODE_2fd1;
    }
    uEXTMEM0301 = 1;
  }
  uEXTMEM00e4 = 0;
  if ((cEXTMEM0741 == '\0') || (cEXTMEM073f == '\0')) {
    if ((cEXTMEM0741 != '\0') || (cEXTMEM073f != '\0')) {
      uEXTMEM00e3 = 1;
      if (cEXTMEM0741 == '\0') {
        uEXTMEM00e5 = 1;
        uEXTMEM00e6 = 0xff;
      }
      else {
        uEXTMEM00e5 = 0xff;
        uEXTMEM00e6 = 1;
      }
      uEXTMEM03b9 = 0x10;
      goto LAB_CODE_302a;
    }
    puVar6['\x01'] = 0x22;
    puVar6['\x02'] = 0x30;
    FUN_CODE_e5ff();
    puVar8 = (undefined1 *)0x3b9;
    uVar5 = 0x10;
  }
  else {
    uEXTMEM00e3 = 0;
    puVar8 = (undefined1 *)0xe5;
    uVar5 = 0xff;
  }
  *puVar8 = uVar5;
  puVar8[1] = uVar5;
LAB_CODE_302a:
  if (cEXTMEM0766 == '\0') {
    puVar6['\x01'] = 0x32;
    puVar6['\x02'] = 0x30;
    func_0x379f();
  }
  cVar3 = cEXTMEM075d;
  if (cEXTMEM075d == '\0') {
    puVar6['\x01'] = 0x3a;
    puVar6['\x02'] = 0x30;
    cVar3 = func_0x378d();
  }
  return cVar3;
}



/* === thunk_FUN_CODE_2ba2 @ CODE:2bef === */

/* WARNING: Instruction at (CODE,0x2e55) overlaps instruction at (CODE,0x2e54)
    */
/* WARNING: Possible PIC construction at 0x2eba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2fa0: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x2ebc) */

char * thunk_FUN_CODE_2ba2(char *param_1,char *param_2,undefined1 param_3,char param_4)

{
  char *pcVar1;
  byte bVar2;
  char *pcVar3;
  byte bVar4;
  char cVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  char in_PSW;
  undefined1 *puVar9;
  char *pcVar10;
  
  puVar7 = (undefined1 *)0x0;
  *param_1 = *param_1 + '\x01';
  *param_2 = *param_2 + '\x01';
  pcVar1 = &BANK0_R1;
  FUN_CODE_427c(1);
  puVar9 = (undefined1 *)0x6aa;
  func_0x2e1f(uEXTMEM06aa);
  uEXTMEM06aa = *puVar9;
  pcVar10 = s_WD_Virtual_CD_0_CODE_0692 + 0x19;
  pcVar3 = (char *)FUN_CODE_e846();
  if (-1 < in_PSW) {
    return pcVar3;
  }
  if (in_PSW < '\0') {
    DAT_INTMEM_63 = '\0';
    if (cEXTMEM8181 == 'Z') {
      DAT_INTMEM_63 = '\x1d';
    }
    else if (cEXTMEM8181 == '[') {
      DAT_INTMEM_63 = '@';
    }
    pcVar10 = (char *)0x8181;
    pcVar1 = (char *)(DAT_INTMEM_63 + -1);
    param_2 = pcVar3;
    pcVar3 = pcVar1;
  }
  BANK2_R4 = BANK2_R4 ^ 0xfd;
  func_0x5dab(pcVar3);
  *pcVar10 = param_4;
  DAT_INTMEM_69 = 1;
  FUN_CODE_1ef2();
  bVar2 = 2;
  FUN_CODE_1afa();
  if (DAT_INTMEM_67 == '\x04') {
    bEXTMEM07f7 = bEXTMEM07f7 | 1;
  }
  else {
    DAT_INTMEM_62 = DAT_INTMEM_62 + 1;
    if (DAT_INTMEM_62 < 3) {
      *param_2 = *param_2 + '\x01';
                    /* WARNING: Call to offcut address within same function */
      cVar5 = func_0x2fd8(bVar2 + 0xb5);
      *pcVar10 = cVar5 + -1;
      return (char *)(cVar5 + -1);
    }
  }
  if ((DAT_INTMEM_64 == '\0') && (bVar4 = DAT_INTMEM_65 ^ 1, bVar4 == 0)) {
    pcVar1 = &DAT_INTMEM_7f;
    FUN_CODE_5fe8(0x7f);
    FUN_CODE_e677(0x808);
    puVar9 = (undefined1 *)0x80a;
    FUN_CODE_5dd8();
    func_0xe622();
    if (DAT_INTMEM_66 == '\x01') {
      uEXTMEMc8b0 = 0x81;
      uEXTMEMc8b1 = 0x81;
      uEXTMEMc8b2 = 0x80;
      puVar7 = &BANK0_R2;
      bVar2 = bVar4;
      cVar5 = '\x10';
      goto SUB_CODE_2f7c;
    }
    FUN_CODE_5d6d();
    *puVar9 = param_3;
    FUN_CODE_1ef2(puVar9 + 1);
    bVar2 = 4;
    FUN_CODE_1afa();
  }
  cVar5 = FUN_CODE_2fac(0x72b);
  if ((cVar5 != '\0') || (cVar5 = FUN_CODE_2fac(0x727), cVar5 != '\0')) {
    func_0xbb47();
    FUN_CODE_6b03(0x72f);
                    /* WARNING: Call to offcut address within same function */
    func_0x2fe6();
  }
  DAT_INTMEM_61 = '\0';
  do {
    puVar9 = (undefined1 *)0xca4;
    FUN_CODE_09dc(DAT_INTMEM_61,0xb);
    bVar4 = func_0xbe13(*puVar9);
    if (bVar4 == 0) {
      bVar4 = puVar9[1] ^ bVar2;
    }
    if (bVar4 == 0) {
      puVar9 = (undefined1 *)0xca2;
      FUN_CODE_09dc(DAT_INTMEM_61,0xb);
      cVar5 = FUN_CODE_bdff(*puVar9);
      if ((cVar5 == BANK0_R6) && (puVar9[1] == BANK0_R7)) {
        FUN_CODE_e5b0(DAT_INTMEM_61,0xb);
        func_0xe650(DAT_INTMEM_61);
        break;
      }
    }
    DAT_INTMEM_61 = DAT_INTMEM_61 + '\x01';
  } while (DAT_INTMEM_61 != '\b');
  pcEXTMEM075d = &BANK0_R1;
  cEXTMEM075e = '\x01';
  uEXTMEM0784 = 0;
  cEXTMEM0766 = '\0';
  uEXTMEM076f = 0;
                    /* WARNING: Call to offcut address within same function */
  func_0x2fc1();
  if (DAT_INTMEM_61 == '!') {
    puVar9 = (undefined1 *)0x783;
    goto FUN_CODE_2f82;
  }
  FUN_CODE_57f5(DAT_INTMEM_61);
  bVar2 = FUN_CODE_e810(DAT_INTMEM_61,0xd);
  if (bVar2 == bEXTMEM0785) goto LAB_CODE_2f71;
  puVar9 = (undefined1 *)0x783;
  while( true ) {
    *puVar9 = 1;
LAB_CODE_2f71:
    cVar5 = cEXTMEM0766;
    if (cEXTMEM078a == '\x12') {
SUB_CODE_2f7c:
      if (cVar5 == '\x01') {
        puVar9 = (undefined1 *)0x782;
FUN_CODE_2f82:
        *puVar9 = 1;
      }
    }
    cVar5 = DAT_INTMEM_61;
    if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
      nop();
      do {
        cVar5 = *param_2;
        param_2 = param_2 + '\x01';
        *param_1 = cVar5;
        param_1 = param_1 + '\x01';
        bVar2 = bVar2 - 1;
      } while (bVar2 != 0);
      return pcVar1;
    }
    if (cEXTMEM0788 != '\x01') break;
    puVar9 = (undefined1 *)0x73f;
    puVar7['\x01'] = 0xa2;
    puVar8 = puVar7 + '\x02';
    puVar7 = puVar7 + '\x02';
    *puVar8 = 0x2f;
  }
  pcVar10 = (char *)0xafc;
  puVar7['\x01'] = 0xad;
  puVar7['\x02'] = 0x2f;
  FUN_CODE_09dc(cVar5,0xd);
  if (*pcVar10 != '\0') {
    uEXTMEM0763 = 1;
  }
  if (cEXTMEM075e == '\0') {
                    /* WARNING: Call to offcut address within same function */
    puVar7['\x01'] = 0xbf;
    puVar7['\x02'] = 0x2f;
    func_0x2f96();
  }
  uEXTMEM0301 = cEXTMEM0751 != '\0';
  uEXTMEM00e4 = 0;
  if ((cEXTMEM0741 == '\0') || (cEXTMEM073f == '\0')) {
    if ((cEXTMEM0741 != '\0') || (cEXTMEM073f != '\0')) {
      uEXTMEM00e3 = 1;
      if (cEXTMEM0741 == '\0') {
        uEXTMEM00e5 = 1;
        uEXTMEM00e6 = 0xff;
      }
      else {
        uEXTMEM00e5 = 0xff;
        uEXTMEM00e6 = 1;
      }
      uEXTMEM03b9 = 0x10;
      goto LAB_CODE_302a;
    }
    puVar7['\x01'] = 0x22;
    puVar7['\x02'] = 0x30;
    FUN_CODE_e5ff();
    puVar9 = (undefined1 *)0x3b9;
    uVar6 = 0x10;
  }
  else {
    uEXTMEM00e3 = 0;
    puVar9 = (undefined1 *)0xe5;
    uVar6 = 0xff;
  }
  *puVar9 = uVar6;
  puVar9[1] = uVar6;
LAB_CODE_302a:
  if (cEXTMEM0766 == '\0') {
    puVar7['\x01'] = 0x32;
    puVar7['\x02'] = 0x30;
    func_0x379f();
  }
  pcVar3 = pcEXTMEM075d;
  if (pcEXTMEM075d == (char *)0x0) {
    puVar7['\x01'] = 0x3a;
    puVar7['\x02'] = 0x30;
    pcVar3 = (char *)func_0x378d();
  }
  return pcVar3;
}



/* === FUN_CODE_2c00 @ CODE:2c00 === */

/* WARNING: Instruction at (CODE,0x2c6c) overlaps instruction at (CODE,0x2c6b)
    */
/* WARNING: Possible PIC construction at 0x2c28: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2b85: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2bf6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2d45: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2da0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2e33: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2eba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2fa0: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x2e35) */
/* WARNING: Removing unreachable block (CODE,0x2e3c) */
/* WARNING: Removing unreachable block (CODE,0x2e4b) */
/* WARNING: Removing unreachable block (CODE,0x2e52) */
/* WARNING: Removing unreachable block (CODE,0x2e46) */
/* WARNING: Removing unreachable block (CODE,0x2e55) */
/* WARNING: Removing unreachable block (CODE,0x2ebc) */
/* WARNING: Removing unreachable block (CODE,0x2d47) */
/* WARNING: Removing unreachable block (CODE,0x2bf8) */
/* WARNING: Removing unreachable block (CODE,0x2bfb) */
/* WARNING: Removing unreachable block (CODE,0x2b87) */
/* WARNING: Removing unreachable block (CODE,0x2bb5) */
/* WARNING: Removing unreachable block (CODE,0x2bbc) */
/* WARNING: Removing unreachable block (CODE,0x2bd1) */
/* WARNING: Removing unreachable block (CODE,0x2bd9) */
/* WARNING: Removing unreachable block (CODE,0x2be0) */
/* WARNING: Removing unreachable block (CODE,0x2be2) */
/* WARNING: Removing unreachable block (CODE,0x2bcf) */
/* WARNING: Removing unreachable block (CODE,0x2c2a) */
/* WARNING: Removing unreachable block (CODE,0x2c2d) */
/* WARNING: Removing unreachable block (CODE,0x2da2) */
/* WARNING: Removing unreachable block (CODE,0x2da5) */
/* WARNING: Removing unreachable block (CODE,0x2dab) */
/* WARNING: Removing unreachable block (CODE,0x2dcc) */
/* WARNING: Removing unreachable block (CODE,0x2dcf) */
/* WARNING: Removing unreachable block (CODE,0x2dd8) */
/* WARNING: Removing unreachable block (CODE,0x2ddd) */
/* WARNING: Removing unreachable block (CODE,0x2dea) */
/* WARNING: Removing unreachable block (CODE,0x2df6) */
/* WARNING: Removing unreachable block (CODE,0x2e01) */
/* WARNING: Removing unreachable block (CODE,0x2e0f) */
/* WARNING: Removing unreachable block (CODE,0x2e1a) */
/* WARNING: Removing unreachable block (CODE,0x2e61) */
/* WARNING: Removing unreachable block (CODE,0x2e66) */
/* WARNING: Removing unreachable block (CODE,0x2e6e) */
/* WARNING: Removing unreachable block (CODE,0x2e7c) */
/* WARNING: Removing unreachable block (CODE,0x2e85) */
/* WARNING: Removing unreachable block (CODE,0x29bd) */
/* WARNING: Removing unreachable block (CODE,0x2e73) */
/* WARNING: Removing unreachable block (CODE,0x2e87) */
/* WARNING: Removing unreachable block (CODE,0x2e8b) */
/* WARNING: Removing unreachable block (CODE,0x2e91) */
/* WARNING: Removing unreachable block (CODE,0x2ec3) */
/* WARNING: Removing unreachable block (CODE,0x2ed1) */
/* WARNING: Removing unreachable block (CODE,0x2ed8) */
/* WARNING: Removing unreachable block (CODE,0x2edf) */
/* WARNING: Removing unreachable block (CODE,0x2eea) */
/* WARNING: Removing unreachable block (CODE,0x2eed) */
/* WARNING: Removing unreachable block (CODE,0x2eff) */
/* WARNING: Removing unreachable block (CODE,0x2f02) */
/* WARNING: Removing unreachable block (CODE,0x2f04) */
/* WARNING: Removing unreachable block (CODE,0x2f17) */
/* WARNING: Removing unreachable block (CODE,0x2f2b) */
/* WARNING: Removing unreachable block (CODE,0x2f1c) */
/* WARNING: Removing unreachable block (CODE,0x2f33) */
/* WARNING: Removing unreachable block (CODE,0x2f54) */
/* WARNING: Removing unreachable block (CODE,0x2f4f) */
/* WARNING: Removing unreachable block (CODE,0x2eac) */
/* WARNING: Removing unreachable block (CODE,0x2e20) */

char FUN_CODE_2c00(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3,char param_4,
                  code param_5)

{
  byte bVar1;
  char cVar2;
  code cVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char *pcVar8;
  code *pcVar9;
  undefined1 *puVar10;
  
  *param_1 = 1;
  DAT_INTMEM_67 = DAT_INTMEM_67 + '\x01';
  pcVar7 = (char *)0x8081;
  if ((cEXTMEM8081 == 'Z') && (cVar3 = (code)FUN_CODE_e62b(), cVar3 == BANK0_R7)) {
    DAT_INTMEM_61 = 0;
LAB_CODE_2c14:
    FUN_CODE_35ff(DAT_INTMEM_61 + 0x82);
    pcVar8 = (char *)CONCAT11((char)((ushort)pcVar7 >> 8),DAT_INTMEM_61 - 0x17);
    cVar2 = *pcVar7;
SUB_CODE_2f65:
    puVar6 = &BANK0_R2;
    puVar5 = &BANK0_R2;
    if (cVar2 == *pcVar8) goto LAB_CODE_2f71;
    puVar10 = (undefined1 *)0x783;
    while( true ) {
      *puVar10 = 1;
      puVar5 = puVar6;
LAB_CODE_2f71:
      bVar1 = DAT_INTMEM_61;
      if ((cEXTMEM078a == '\x12') && (cEXTMEM0766 == '\x01')) {
        cEXTMEM0782 = '\x01';
      }
      if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
        nop();
        do {
          uVar4 = *param_3;
          param_3 = param_3 + '\x01';
          *param_2 = uVar4;
          param_2 = param_2 + '\x01';
          cVar2 = cVar2 + -1;
        } while (cVar2 != '\0');
        return param_4;
      }
      if (cEXTMEM0788 != '\x01') break;
      puVar10 = (undefined1 *)0x73f;
      puVar5['\x01'] = 0xa2;
      puVar6 = puVar5 + '\x02';
      puVar5['\x02'] = 0x2f;
    }
    pcVar7 = (char *)0xafc;
    puVar5['\x01'] = 0xad;
    puVar5['\x02'] = 0x2f;
    FUN_CODE_09dc(bVar1,0xd);
    if (*pcVar7 != '\0') {
      uEXTMEM0763 = 1;
    }
    if (cEXTMEM075e == '\0') {
                    /* WARNING: Call to offcut address within same function */
      puVar5['\x01'] = 0xbf;
      puVar5['\x02'] = 0x2f;
      func_0x2f96();
    }
    if (cEXTMEM0751 == '\0') {
      cVar2 = '\0';
      pcVar7 = (char *)0x301;
      goto SUB_CODE_2fd1;
    }
    uEXTMEM0301 = 1;
  }
  else {
    DAT_INTMEM_63 = '\0';
    DAT_INTMEM_66 = 0;
    if (cEXTMEM8181 == 'Z') {
      DAT_INTMEM_63 = '\x1d';
    }
    else if (cEXTMEM8181 == '[') {
      DAT_INTMEM_63 = '@';
    }
    pcVar9 = (code *)&SUB_CODE_8181;
    if (DAT_INTMEM_63 != '\0') {
      param_4 = DAT_INTMEM_63 + -1;
      func_0x5dab(param_4);
      if (*pcVar9 == BANK0_R7) {
        if (DAT_INTMEM_64 == '\0') {
          cEXTMEM076e = pcVar9[1];
          pcVar9 = (code *)0x76e;
          param_5 = (code)0x81;
          func_0x5ff5(1);
        }
        DAT_INTMEM_66 = 1;
        DAT_INTMEM_67 = DAT_INTMEM_67 + '\x01';
      }
    }
    DAT_INTMEM_65 = 0;
    DAT_INTMEM_68 = 0;
    puVar5 = &BANK0_R2;
    FUN_CODE_2fb4();
    if (*pcVar9 == param_5) {
      uEXTMEM0745 = uEXTMEM810b;
      uEXTMEM0746 = uEXTMEM810b;
      func_0xbb06(0x810e);
      func_0xbb1e(0x8112);
      uEXTMEM0737 = uEXTMEM810c;
      uEXTMEM0738 = 0;
      uEXTMEM0739 = 0;
      uEXTMEM073a = uEXTMEM810d;
      uEXTMEM074d = uEXTMEM8104;
      uEXTMEM074e = uEXTMEM8104;
      bEXTMEM074f = bEXTMEM8105 & 1;
      bEXTMEM0753 = (bEXTMEM8105 & 2) >> 1;
      cEXTMEM0751 = cEXTMEM8106;
      cEXTMEM0752 = cEXTMEM8106;
      cEXTMEM073f = cEXTMEM8108;
      cEXTMEM0740 = cEXTMEM8108;
      cEXTMEM0741 = cEXTMEM8109;
      cEXTMEM0742 = cEXTMEM8109;
      uEXTMEM074b = uEXTMEM810a;
      uEXTMEM074c = uEXTMEM810a;
      bEXTMEM0750 = bEXTMEM074f;
      bEXTMEM0754 = bEXTMEM0753;
      if (DAT_INTMEM_64 == '\0') {
        if ((cEXTMEM8117 != -1) && (cEXTMEM8118 != -1)) {
          if ((cEXTMEM8116 != '\x01') && (cEXTMEM8107 != '\0')) {
            cEXTMEM0808 = cEXTMEM8107;
            func_0xe428(0x8116);
          }
          cEXTMEM080a = cEXTMEM8117;
          pcVar7 = (char *)0x8118;
          puVar5 = &BANK0_R2;
          cVar2 = cEXTMEM8117;
          goto SUB_CODE_2fd1;
        }
        uEXTMEM0757 = FUN_CODE_8791(0x8119);
      }
      bEXTMEM0755 = bEXTMEM8119 & 1;
      bEXTMEM0756 = bEXTMEM0755;
      bEXTMEM0743 = bEXTMEM8119 >> 1 & 1;
      pcVar7 = (char *)0x744;
      bEXTMEM0744 = bEXTMEM0743;
      DAT_INTMEM_67 = DAT_INTMEM_67 + '\x01';
      DAT_INTMEM_69 = 0;
      if ((DAT_INTMEM_62 ^ 2) != 0) {
        DAT_INTMEM_75 = (DAT_INTMEM_62 ^ 2) & bEXTMEM8119;
        uEXTMEM002c = 1;
        return -(((0x95 < bEXTMEM0045) << 7) >> 7);
      }
      DAT_INTMEM_61 = DAT_INTMEM_68 ^ 1;
      if (DAT_INTMEM_61 != 0) goto LAB_CODE_2c14;
      pcVar8 = (char *)0xa00;
      cVar2 = cCODE0ad9;
      goto SUB_CODE_2f65;
    }
    func_0xe428();
    cEXTMEM080a = cEXTMEM8008;
    pcVar7 = (char *)0x8009;
    cVar2 = cEXTMEM8008;
SUB_CODE_2fd1:
    *pcVar7 = cVar2;
  }
  uEXTMEM00e4 = 0;
  if ((cEXTMEM0741 == '\0') || (cEXTMEM073f == '\0')) {
    if ((cEXTMEM0741 != '\0') || (cEXTMEM073f != '\0')) {
      uEXTMEM00e3 = 1;
      if (cEXTMEM0741 == '\0') {
        uEXTMEM00e5 = 1;
        uEXTMEM00e6 = 0xff;
      }
      else {
        uEXTMEM00e5 = 0xff;
        uEXTMEM00e6 = 1;
      }
      uEXTMEM03b9 = 0x10;
      goto LAB_CODE_302a;
    }
    puVar5['\x01'] = 0x22;
    puVar5['\x02'] = 0x30;
    FUN_CODE_e5ff();
    puVar10 = (undefined1 *)0x3b9;
    uVar4 = 0x10;
  }
  else {
    uEXTMEM00e3 = 0;
    puVar10 = (undefined1 *)0xe5;
    uVar4 = 0xff;
  }
  *puVar10 = uVar4;
  puVar10[1] = uVar4;
LAB_CODE_302a:
  if (cEXTMEM0766 == '\0') {
    puVar5['\x01'] = 0x32;
    puVar5['\x02'] = 0x30;
    func_0x379f();
  }
  cVar2 = cEXTMEM075d;
  if (cEXTMEM075d == '\0') {
    puVar5['\x01'] = 0x3a;
    puVar5['\x02'] = 0x30;
    cVar2 = func_0x378d();
  }
  return cVar2;
}



/* === FUN_CODE_2e3f @ CODE:2e3f === */

/* WARNING: Possible PIC construction at 0x2eba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x2fa0: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x2ebc) */

char FUN_CODE_2e3f(char *param_1,char *param_2,undefined1 param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  char *pcVar9;
  
  puVar6 = (undefined1 *)0x0;
  if (cEXTMEM8181 == 'Z') {
    DAT_INTMEM_63 = '\x1d';
  }
  else if (cEXTMEM8181 == '[') {
    DAT_INTMEM_63 = '@';
  }
  pcVar9 = (char *)0x8181;
  cVar2 = DAT_INTMEM_63 + -1;
  func_0x5dab(cVar2);
  *pcVar9 = param_4;
  DAT_INTMEM_69 = 1;
  FUN_CODE_1ef2();
  bVar1 = 2;
  FUN_CODE_1afa();
  if (DAT_INTMEM_67 == '\x04') {
    bEXTMEM07f7 = bEXTMEM07f7 | 1;
  }
  else {
    DAT_INTMEM_62 = DAT_INTMEM_62 + 1;
    if (DAT_INTMEM_62 < 3) {
      *param_2 = *param_2 + '\x01';
                    /* WARNING: Call to offcut address within same function */
      cVar2 = func_0x2fd8(bVar1 + 0xb5);
      *pcVar9 = cVar2 + -1;
      return cVar2 + -1;
    }
  }
  if ((DAT_INTMEM_64 == '\0') && (bVar3 = DAT_INTMEM_65 ^ 1, bVar3 == 0)) {
    cVar2 = '\x7f';
    FUN_CODE_5fe8(0x7f);
    FUN_CODE_e677(0x808);
    puVar8 = (undefined1 *)0x80a;
    FUN_CODE_5dd8();
    func_0xe622();
    if (DAT_INTMEM_66 == '\x01') {
      uEXTMEMc8b0 = 0x81;
      uEXTMEMc8b1 = 0x81;
      uEXTMEMc8b2 = 0x80;
      puVar6 = &BANK0_R2;
      bVar1 = bVar3;
      cVar4 = '\x10';
      goto SUB_CODE_2f7c;
    }
    FUN_CODE_5d6d();
    *puVar8 = param_3;
    FUN_CODE_1ef2(puVar8 + 1);
    bVar1 = 4;
    FUN_CODE_1afa();
  }
  cVar4 = FUN_CODE_2fac(0x72b);
  if ((cVar4 != '\0') || (cVar4 = FUN_CODE_2fac(0x727), cVar4 != '\0')) {
    func_0xbb47();
    FUN_CODE_6b03(0x72f);
                    /* WARNING: Call to offcut address within same function */
    func_0x2fe6();
  }
  DAT_INTMEM_61 = '\0';
  do {
    puVar8 = (undefined1 *)0xca4;
    FUN_CODE_09dc(DAT_INTMEM_61,0xb);
    bVar3 = func_0xbe13(*puVar8);
    if (bVar3 == 0) {
      bVar3 = puVar8[1] ^ bVar1;
    }
    if (bVar3 == 0) {
      puVar8 = (undefined1 *)0xca2;
      FUN_CODE_09dc(DAT_INTMEM_61,0xb);
      cVar4 = FUN_CODE_bdff(*puVar8);
      if ((cVar4 == BANK0_R6) && (puVar8[1] == BANK0_R7)) {
        FUN_CODE_e5b0(DAT_INTMEM_61,0xb);
        func_0xe650(DAT_INTMEM_61);
        break;
      }
    }
    DAT_INTMEM_61 = DAT_INTMEM_61 + '\x01';
  } while (DAT_INTMEM_61 != '\b');
  cEXTMEM075d = '\x01';
  cEXTMEM075e = '\x01';
  uEXTMEM0784 = 0;
  cEXTMEM0766 = '\0';
  uEXTMEM076f = 0;
                    /* WARNING: Call to offcut address within same function */
  func_0x2fc1();
  if (DAT_INTMEM_61 == '!') {
    puVar8 = (undefined1 *)0x783;
    goto FUN_CODE_2f82;
  }
  FUN_CODE_57f5(DAT_INTMEM_61);
  bVar1 = FUN_CODE_e810(DAT_INTMEM_61,0xd);
  if (bVar1 == bEXTMEM0785) goto LAB_CODE_2f71;
  puVar8 = (undefined1 *)0x783;
  while( true ) {
    *puVar8 = 1;
LAB_CODE_2f71:
    cVar4 = cEXTMEM0766;
    if (cEXTMEM078a == '\x12') {
SUB_CODE_2f7c:
      if (cVar4 == '\x01') {
        puVar8 = (undefined1 *)0x782;
FUN_CODE_2f82:
        *puVar8 = 1;
      }
    }
    cVar4 = DAT_INTMEM_61;
    if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
      nop();
      do {
        cVar4 = *param_2;
        param_2 = param_2 + '\x01';
        *param_1 = cVar4;
        param_1 = param_1 + '\x01';
        bVar1 = bVar1 - 1;
      } while (bVar1 != 0);
      return cVar2;
    }
    if (cEXTMEM0788 != '\x01') break;
    puVar8 = (undefined1 *)0x73f;
    puVar6['\x01'] = 0xa2;
    puVar7 = puVar6 + '\x02';
    puVar6 = puVar6 + '\x02';
    *puVar7 = 0x2f;
  }
  pcVar9 = (char *)0xafc;
  puVar6['\x01'] = 0xad;
  puVar6['\x02'] = 0x2f;
  FUN_CODE_09dc(cVar4,0xd);
  if (*pcVar9 != '\0') {
    uEXTMEM0763 = 1;
  }
  if (cEXTMEM075e == '\0') {
                    /* WARNING: Call to offcut address within same function */
    puVar6['\x01'] = 0xbf;
    puVar6['\x02'] = 0x2f;
    func_0x2f96();
  }
  uEXTMEM0301 = cEXTMEM0751 != '\0';
  uEXTMEM00e4 = 0;
  if ((cEXTMEM0741 == '\0') || (cEXTMEM073f == '\0')) {
    if ((cEXTMEM0741 != '\0') || (cEXTMEM073f != '\0')) {
      uEXTMEM00e3 = 1;
      if (cEXTMEM0741 == '\0') {
        uEXTMEM00e5 = 1;
        uEXTMEM00e6 = 0xff;
      }
      else {
        uEXTMEM00e5 = 0xff;
        uEXTMEM00e6 = 1;
      }
      uEXTMEM03b9 = 0x10;
      goto LAB_CODE_302a;
    }
    puVar6['\x01'] = 0x22;
    puVar6['\x02'] = 0x30;
    FUN_CODE_e5ff();
    puVar8 = (undefined1 *)0x3b9;
    uVar5 = 0x10;
  }
  else {
    uEXTMEM00e3 = 0;
    puVar8 = (undefined1 *)0xe5;
    uVar5 = 0xff;
  }
  *puVar8 = uVar5;
  puVar8[1] = uVar5;
LAB_CODE_302a:
  if (cEXTMEM0766 == '\0') {
    puVar6['\x01'] = 0x32;
    puVar6['\x02'] = 0x30;
    func_0x379f();
  }
  cVar2 = cEXTMEM075d;
  if (cEXTMEM075d == '\0') {
    puVar6['\x01'] = 0x3a;
    puVar6['\x02'] = 0x30;
    cVar2 = func_0x378d();
  }
  return cVar2;
}



/* === FUN_CODE_2f31 @ CODE:2f31 === */

/* WARNING: Possible PIC construction at 0x2fa0: Changing call to branch */

char FUN_CODE_2f31(byte param_1,undefined1 *param_2,undefined1 *param_3,char param_4,byte param_5)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char *pcVar7;
  
  puVar4 = (undefined1 *)0x0;
  do {
    if (param_1 == 0) {
LAB_CODE_2f33:
      cEXTMEM075d = '\x01';
      cEXTMEM075e = '\x01';
      uEXTMEM0784 = 0;
      cEXTMEM0766 = '\0';
      uEXTMEM076f = 0;
                    /* WARNING: Call to offcut address within same function */
      func_0x2fc1();
      if (DAT_INTMEM_61 != 0x21) {
        FUN_CODE_57f5(DAT_INTMEM_61);
        param_5 = FUN_CODE_e810(DAT_INTMEM_61,0xd);
        if (param_5 == bEXTMEM0785) goto LAB_CODE_2f71;
        puVar6 = (undefined1 *)0x783;
        goto SUB_CODE_2f6e;
      }
      puVar6 = (undefined1 *)0x783;
      do {
        *puVar6 = 1;
        do {
          bVar1 = DAT_INTMEM_61;
          if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
            nop();
            do {
              uVar2 = *param_3;
              param_3 = param_3 + '\x01';
              *param_2 = uVar2;
              param_2 = param_2 + '\x01';
              param_5 = param_5 - 1;
            } while (param_5 != 0);
            return param_4;
          }
          if (cEXTMEM0788 != '\x01') {
            pcVar7 = (char *)0xafc;
            puVar4['\x01'] = 0xad;
            puVar4['\x02'] = 0x2f;
            FUN_CODE_09dc(bVar1,0xd);
            if (*pcVar7 != '\0') {
              uEXTMEM0763 = 1;
            }
            if (cEXTMEM075e == '\0') {
                    /* WARNING: Call to offcut address within same function */
              puVar4['\x01'] = 0xbf;
              puVar4['\x02'] = 0x2f;
              func_0x2f96();
            }
            uEXTMEM0301 = cEXTMEM0751 != '\0';
            uEXTMEM00e4 = 0;
            if ((cEXTMEM0741 == '\0') || (cEXTMEM073f == '\0')) {
              if ((cEXTMEM0741 != '\0') || (cEXTMEM073f != '\0')) {
                uEXTMEM00e3 = 1;
                if (cEXTMEM0741 == '\0') {
                  uEXTMEM00e5 = 1;
                  uEXTMEM00e6 = 0xff;
                }
                else {
                  uEXTMEM00e5 = 0xff;
                  uEXTMEM00e6 = 1;
                }
                uEXTMEM03b9 = 0x10;
                goto LAB_CODE_302a;
              }
              puVar4['\x01'] = 0x22;
              puVar4['\x02'] = 0x30;
              FUN_CODE_e5ff();
              puVar6 = (undefined1 *)0x3b9;
              uVar2 = 0x10;
            }
            else {
              uEXTMEM00e3 = 0;
              puVar6 = (undefined1 *)0xe5;
              uVar2 = 0xff;
            }
            *puVar6 = uVar2;
            puVar6[1] = uVar2;
LAB_CODE_302a:
            if (cEXTMEM0766 == '\0') {
              puVar4['\x01'] = 0x32;
              puVar4['\x02'] = 0x30;
              func_0x379f();
            }
            cVar3 = cEXTMEM075d;
            if (cEXTMEM075d == '\0') {
              puVar4['\x01'] = 0x3a;
              puVar4['\x02'] = 0x30;
              cVar3 = func_0x378d();
            }
            return cVar3;
          }
          puVar6 = (undefined1 *)0x73f;
          puVar4['\x01'] = 0xa2;
          puVar5 = puVar4 + '\x02';
          puVar4 = puVar4 + '\x02';
          *puVar5 = 0x2f;
SUB_CODE_2f6e:
          *puVar6 = 1;
LAB_CODE_2f71:
        } while ((cEXTMEM078a != '\x12') || (cEXTMEM0766 != '\x01'));
        puVar6 = (undefined1 *)0x782;
      } while( true );
    }
    puVar6 = (undefined1 *)0xca4;
    FUN_CODE_09dc(DAT_INTMEM_61,0xb);
    bVar1 = func_0xbe13(*puVar6);
    if (bVar1 == 0) {
      bVar1 = puVar6[1] ^ param_5;
    }
    if (bVar1 == 0) {
      puVar6 = (undefined1 *)0xca2;
      FUN_CODE_09dc(DAT_INTMEM_61,0xb);
      cVar3 = FUN_CODE_bdff(*puVar6);
      if ((cVar3 == BANK0_R6) && (puVar6[1] == BANK0_R7)) {
        FUN_CODE_e5b0(DAT_INTMEM_61,0xb);
        func_0xe650(DAT_INTMEM_61);
        goto LAB_CODE_2f33;
      }
    }
    DAT_INTMEM_61 = DAT_INTMEM_61 + 1;
    param_1 = DAT_INTMEM_61 ^ 8;
  } while( true );
}



/* === thunk_FUN_CODE_2f82 @ CODE:2f52 === */

char thunk_FUN_CODE_2f82(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3,char param_4,
                        char param_5)

{
  undefined1 uVar1;
  char cVar2;
  char *pcVar3;
  undefined1 *puVar4;
  
  *param_1 = 1;
  if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
    nop();
    do {
      uVar1 = *param_3;
      param_3 = param_3 + '\x01';
      *param_2 = uVar1;
      param_2 = param_2 + '\x01';
      param_5 = param_5 + -1;
    } while (param_5 != '\0');
    return param_4;
  }
  if (cEXTMEM0788 == '\x01') {
    func_0x2f6e(1,0x73f);
  }
  pcVar3 = (char *)0xafc;
  FUN_CODE_09dc(DAT_INTMEM_61,0xd);
  if (*pcVar3 != '\0') {
    uEXTMEM0763 = 1;
  }
  if (cEXTMEM075e == '\0') {
                    /* WARNING: Call to offcut address within same function */
    func_0x2f96();
  }
  uEXTMEM0301 = cEXTMEM0751 != '\0';
  uEXTMEM00e4 = 0;
  if ((cEXTMEM0741 == '\0') || (cEXTMEM073f == '\0')) {
    if ((cEXTMEM0741 != '\0') || (cEXTMEM073f != '\0')) {
      uEXTMEM00e3 = 1;
      if (cEXTMEM0741 == '\0') {
        uEXTMEM00e5 = 1;
        uEXTMEM00e6 = 0xff;
      }
      else {
        uEXTMEM00e5 = 0xff;
        uEXTMEM00e6 = 1;
      }
      uEXTMEM03b9 = 0x10;
      goto LAB_CODE_302a;
    }
    FUN_CODE_e5ff();
    puVar4 = (undefined1 *)0x3b9;
    uVar1 = 0x10;
  }
  else {
    uEXTMEM00e3 = 0;
    puVar4 = (undefined1 *)0xe5;
    uVar1 = 0xff;
  }
  *puVar4 = uVar1;
  puVar4[1] = uVar1;
LAB_CODE_302a:
  if (cEXTMEM0766 == '\0') {
    func_0x379f();
  }
  cVar2 = cEXTMEM075d;
  if (cEXTMEM075d == '\0') {
    cVar2 = func_0x378d();
  }
  return cVar2;
}



/* === FUN_CODE_2f82 @ CODE:2f82 === */

char FUN_CODE_2f82(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3,char param_4,
                  char param_5)

{
  undefined1 uVar1;
  char cVar2;
  char *pcVar3;
  undefined1 *puVar4;
  
  *param_1 = 1;
  if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
    nop();
    do {
      uVar1 = *param_3;
      param_3 = param_3 + '\x01';
      *param_2 = uVar1;
      param_2 = param_2 + '\x01';
      param_5 = param_5 + -1;
    } while (param_5 != '\0');
    return param_4;
  }
  if (cEXTMEM0788 == '\x01') {
    func_0x2f6e(1,0x73f);
  }
  pcVar3 = (char *)0xafc;
  FUN_CODE_09dc(DAT_INTMEM_61,0xd);
  if (*pcVar3 != '\0') {
    uEXTMEM0763 = 1;
  }
  if (cEXTMEM075e == '\0') {
                    /* WARNING: Call to offcut address within same function */
    func_0x2f96();
  }
  uEXTMEM0301 = cEXTMEM0751 != '\0';
  uEXTMEM00e4 = 0;
  if ((cEXTMEM0741 == '\0') || (cEXTMEM073f == '\0')) {
    if ((cEXTMEM0741 != '\0') || (cEXTMEM073f != '\0')) {
      uEXTMEM00e3 = 1;
      if (cEXTMEM0741 == '\0') {
        uEXTMEM00e5 = 1;
        uEXTMEM00e6 = 0xff;
      }
      else {
        uEXTMEM00e5 = 0xff;
        uEXTMEM00e6 = 1;
      }
      uEXTMEM03b9 = 0x10;
      goto LAB_CODE_302a;
    }
    FUN_CODE_e5ff();
    puVar4 = (undefined1 *)0x3b9;
    uVar1 = 0x10;
  }
  else {
    uEXTMEM00e3 = 0;
    puVar4 = (undefined1 *)0xe5;
    uVar1 = 0xff;
  }
  *puVar4 = uVar1;
  puVar4[1] = uVar1;
LAB_CODE_302a:
  if (cEXTMEM0766 == '\0') {
    func_0x379f();
  }
  cVar2 = cEXTMEM075d;
  if (cEXTMEM075d == '\0') {
    cVar2 = func_0x378d();
  }
  return cVar2;
}



/* === FUN_CODE_2fac @ CODE:2fac === */

/* WARNING: Instruction at (CODE,0x2fad) overlaps instruction at (CODE,0x2fac)
    */

void FUN_CODE_2fac(byte param_1,short param_2,char param_3,char param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  if (param_3 != '\x01') {
    if (cEXTMEM0788 == '\x01') {
      func_0x2f6e(1,0x73f,param_4 + '\x01');
    }
    param_2 = 0xafc;
    FUN_CODE_09dc(DAT_INTMEM_61,0xd);
    param_1 = 0;
  }
  if (*(char *)(param_2 + (ushort)param_1) != '\0') {
    uEXTMEM0763 = 1;
  }
  if (cEXTMEM075e == '\0') {
                    /* WARNING: Call to offcut address within same function */
    func_0x2f96();
  }
  uEXTMEM0301 = cEXTMEM0751 != '\0';
  uEXTMEM00e4 = 0;
  if ((cEXTMEM0741 == '\0') || (cEXTMEM073f == '\0')) {
    if ((cEXTMEM0741 != '\0') || (cEXTMEM073f != '\0')) {
      uEXTMEM00e3 = 1;
      if (cEXTMEM0741 == '\0') {
        uEXTMEM00e5 = 1;
        uEXTMEM00e6 = 0xff;
      }
      else {
        uEXTMEM00e5 = 0xff;
        uEXTMEM00e6 = 1;
      }
      uEXTMEM03b9 = 0x10;
      goto LAB_CODE_302a;
    }
    FUN_CODE_e5ff();
    puVar2 = (undefined1 *)0x3b9;
    uVar1 = 0x10;
  }
  else {
    uEXTMEM00e3 = 0;
    puVar2 = (undefined1 *)0xe5;
    uVar1 = 0xff;
  }
  *puVar2 = uVar1;
  puVar2[1] = uVar1;
LAB_CODE_302a:
  if (cEXTMEM0766 == '\0') {
    func_0x379f();
  }
  if (cEXTMEM075d == '\0') {
    func_0x378d();
  }
  return;
}



/* === FUN_CODE_2fb4 @ CODE:2fb4 === */

void FUN_CODE_2fb4(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  *param_1 = 1;
  if (cEXTMEM075e == '\0') {
    func_0x2f96();
  }
  uEXTMEM0301 = cEXTMEM0751 != '\0';
  uEXTMEM00e4 = 0;
  if ((cEXTMEM0741 == '\0') || (cEXTMEM073f == '\0')) {
    if ((cEXTMEM0741 != '\0') || (cEXTMEM073f != '\0')) {
      uEXTMEM00e3 = 1;
      if (cEXTMEM0741 == '\0') {
        uEXTMEM00e5 = 1;
        uEXTMEM00e6 = 0xff;
      }
      else {
        uEXTMEM00e5 = 0xff;
        uEXTMEM00e6 = 1;
      }
      uEXTMEM03b9 = 0x10;
      goto LAB_CODE_302a;
    }
    FUN_CODE_e5ff();
    puVar2 = (undefined1 *)0x3b9;
    uVar1 = 0x10;
  }
  else {
    uEXTMEM00e3 = 0;
    puVar2 = (undefined1 *)0xe5;
    uVar1 = 0xff;
  }
  *puVar2 = uVar1;
  puVar2[1] = uVar1;
LAB_CODE_302a:
  if (cEXTMEM0766 == '\0') {
    func_0x379f();
  }
  if (cEXTMEM075d == '\0') {
    func_0x378d();
  }
  return;
}



/* === FUN_CODE_2fec @ CODE:2fec === */

void FUN_CODE_2fec(undefined1 *param_1)

{
  *param_1 = 0xff;
  param_1[1] = 0xff;
  if (cEXTMEM0766 == '\0') {
    func_0x379f();
  }
  if (cEXTMEM075d == '\0') {
    func_0x378d();
  }
  return;
}



/* === FUN_CODE_30e2 @ CODE:30e2 === */

void FUN_CODE_30e2(undefined1 param_1,undefined1 *param_2,undefined1 param_3,undefined1 param_4,
                  undefined1 param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined1 *puVar5;
  
  *param_2 = param_1;
  bVar1 = 0;
  while( true ) {
    bVar3 = 0x14 - (bEXTMEM06f7 >> 1);
    cVar4 = (bVar1 < bVar3) << 7;
    if (bVar1 >= bVar3) break;
    bVar2 = bEXTMEM06f7;
    func_0x371f(bVar1 - bVar3);
    puVar5 = (undefined1 *)CONCAT11(param_4,param_3);
    FUN_CODE_3751(0xfd < bVar2,bVar2 + 2);
    FUN_CODE_3734(bVar1);
    *puVar5 = param_5;
    bVar1 = bVar1 + 1;
  }
  bVar2 = bEXTMEM06f7;
  func_0x371f(bVar1 - bVar3);
  FUN_CODE_06ff();
  func_0x375d();
  FUN_CODE_0767(bVar2 - (bVar3 - (cVar4 >> 7)));
  return;
}



/* === FUN_CODE_3119 @ CODE:3119 === */

void FUN_CODE_3119(char param_1,char param_2)

{
  char in_PSW;
  
  func_0x375d();
  FUN_CODE_0767(param_2 - (param_1 - (in_PSW >> 7)));
  return;
}



/* === FUN_CODE_317a @ CODE:317a === */

void FUN_CODE_317a(char *param_1)

{
  *param_1 = *param_1 + '\x01';
  return;
}



/* === FUN_CODE_343c @ CODE:343c === */

undefined1 FUN_CODE_343c(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 uStackX_0;
  undefined1 in_stack_000000f4;
  undefined1 in_stack_000000f9;
  undefined1 in_stack_000000fa;
  undefined1 in_stack_000000fb;
  undefined1 in_stack_000000fc;
  undefined1 in_stack_000000fd;
  undefined1 in_stack_000000fe;
  undefined1 in_stack_000000ff;
  
  uVar1 = P1_0;
  *param_1 = 1;
  BANK0_R7 = uStackX_0;
  BANK0_R6 = in_stack_000000ff;
  BANK0_R5 = in_stack_000000fe;
  BANK0_R4 = in_stack_000000fd;
  BANK0_R3 = in_stack_000000fc;
  BANK0_R2 = in_stack_000000fb;
  BANK0_R1 = in_stack_000000fa;
  BANK0_R0 = in_stack_000000f9;
  return in_stack_000000f4;
}



/* === FUN_CODE_3445 @ CODE:3445 === */

undefined1 FUN_CODE_3445(void)

{
  undefined1 uStackX_0;
  undefined1 in_stack_000000f4;
  undefined1 in_stack_000000f9;
  undefined1 in_stack_000000fa;
  undefined1 in_stack_000000fb;
  undefined1 in_stack_000000fc;
  undefined1 in_stack_000000fd;
  undefined1 in_stack_000000fe;
  undefined1 in_stack_000000ff;
  
  if (cEXTMEMc417 != '\0') {
    FUN_CODE_78d7();
  }
  BANK0_R7 = uStackX_0;
  BANK0_R6 = in_stack_000000ff;
  BANK0_R5 = in_stack_000000fe;
  BANK0_R4 = in_stack_000000fd;
  BANK0_R3 = in_stack_000000fc;
  BANK0_R2 = in_stack_000000fb;
  BANK0_R1 = in_stack_000000fa;
  BANK0_R0 = in_stack_000000f9;
  return in_stack_000000f4;
}



/* === FUN_CODE_3448 @ CODE:3448 === */

undefined1 FUN_CODE_3448(char *param_1)

{
  undefined1 uStackX_0;
  undefined1 in_stack_000000f4;
  undefined1 in_stack_000000f9;
  undefined1 in_stack_000000fa;
  undefined1 in_stack_000000fb;
  undefined1 in_stack_000000fc;
  undefined1 in_stack_000000fd;
  undefined1 in_stack_000000fe;
  undefined1 in_stack_000000ff;
  
  if (*param_1 != '\0') {
    FUN_CODE_78d7();
  }
  BANK0_R7 = uStackX_0;
  BANK0_R6 = in_stack_000000ff;
  BANK0_R5 = in_stack_000000fe;
  BANK0_R4 = in_stack_000000fd;
  BANK0_R3 = in_stack_000000fc;
  BANK0_R2 = in_stack_000000fb;
  BANK0_R1 = in_stack_000000fa;
  BANK0_R0 = in_stack_000000f9;
  return in_stack_000000f4;
}



/* === FUN_CODE_345f @ CODE:345f === */

undefined1 FUN_CODE_345f(void)

{
  undefined1 uVar1;
  undefined1 in_stack_000000fe;
  
  uVar1 = P;
  return in_stack_000000fe;
}



/* === FUN_CODE_3590 @ CODE:3590 === */

char FUN_CODE_3590(char param_1,char param_2,char param_3,char param_4)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  undefined1 *puVar5;
  
  if (param_4 == '\0') {
    cVar4 = '\x03';
    cVar2 = '\x03';
    func_0x1700(0);
    uEXTMEM0787 = 1;
    func_0x3465();
    if (((param_1 != '\0' || cVar4 != '\0') || param_3 != '\0') || cVar2 != '\0') {
      func_0x37e1(0x9250);
      FUN_CODE_50aa(s_WD_SES_Device_0_1130_CODE_062e + 2);
      FUN_CODE_372f();
      uEXTMEM9248 = 2;
      return '\x02';
    }
    func_0x37e1(0x9250);
    FUN_CODE_372f();
  }
  else {
    FUN_CODE_0983(s_WD_SES_Device_0_1130_CODE_062e + 6);
    func_0x37e1(0x9250);
    thunk_FUN_CODE_0207();
    FUN_CODE_372f();
    FUN_CODE_345f();
    if (((param_1 != '\0' || param_2 != '\0') || param_3 != '\0') || param_4 != '\0') {
      uEXTMEM9248 = 2;
      return '\x02';
    }
    FUN_CODE_09ab(s_WD_SES_Device_0_1130_CODE_062e + 6);
    nop();
    nop();
    nop();
    nop();
  }
  bVar3 = FUN_CODE_9831();
  if ((char)bVar3 < '\0') {
    puVar5 = (undefined1 *)0x798;
    if (cEXTMEM0798 != '\0') {
      func_0xe5c0();
      do {
        FUN_CODE_364c(0);
        cVar4 = FUN_CODE_e77a();
      } while (cVar4 != '\x0f');
      FUN_CODE_e7d8();
      do {
        FUN_CODE_363d();
        cVar4 = FUN_CODE_5468();
      } while (cVar4 != '\x12');
      func_0x37ea();
      FUN_CODE_e507(0x22);
    }
    FUN_CODE_2609();
    bVar3 = 5;
    *puVar5 = 5;
  }
  do {
    bVar1 = CARRY1(bVar3,DAT_INTMEM_6d);
    DAT_INTMEM_6d = bVar3 + DAT_INTMEM_6d;
    DAT_INTMEM_6c = DAT_INTMEM_6c - ((bVar1 << 7) >> 7);
    bVar3 = 1 - (((DAT_INTMEM_6d < 0x6a) << 7) >> 7);
    if (bVar3 <= DAT_INTMEM_6c) {
LAB_CODE_e4bb:
      if ((DAT_INTMEM_6d == 0x6a) && (DAT_INTMEM_6c == 1)) {
        cVar4 = '\x01';
      }
      else {
        cVar4 = DAT_INTMEM_69 + 0x80;
        if (DAT_INTMEM_69 < 0x80) {
          if (cEXTMEM07a0 == '\x02') {
            if ((DAT_INTMEM_69 < 0x42) << 7 < '\0') {
              return DAT_INTMEM_69 + 0xbe;
            }
          }
          else {
            if (DAT_INTMEM_69 < 0x32) {
              cEXTMEM07a0 = 0;
              cEXTMEM07a6 = 0;
              return '\0';
            }
            if ((DAT_INTMEM_69 >= 0x3c) &&
               (bVar3 = 0x41 - (((DAT_INTMEM_69 < 0x3c) << 7) >> 7), DAT_INTMEM_69 < bVar3)) {
              cEXTMEM07a6 = func_0xe32b(DAT_INTMEM_69 - bVar3);
              return cEXTMEM07a6;
            }
            if ((DAT_INTMEM_69 < 0x46) << 7 < '\0') {
              return DAT_INTMEM_69 + 0xba;
            }
            cEXTMEM07a0 = '\x02';
          }
          cEXTMEM07a6 = cEXTMEM07a6 + '\x01';
          return cEXTMEM07a6;
        }
      }
      cEXTMEM07a6 = func_0xe32b(cVar4);
      return cEXTMEM07a6;
    }
    cVar4 = func_0xe31e(DAT_INTMEM_6c - bVar3);
    if (cVar4 == -0x3e) {
      DAT_INTMEM_69 = func_0xe31f(5);
      goto LAB_CODE_e4bb;
    }
    bVar3 = 0xc;
  } while( true );
}



/* === FUN_CODE_35fb @ CODE:35fb === */

char FUN_CODE_35fb(undefined1 param_1,undefined1 *param_2)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  
  while( true ) {
    FUN_CODE_364c(param_1);
    cVar2 = FUN_CODE_e77a();
    if (cVar2 == '\x0f') break;
    param_1 = 0;
  }
  FUN_CODE_e7d8();
  do {
    FUN_CODE_363d();
    cVar2 = FUN_CODE_5468();
  } while (cVar2 != '\x12');
  func_0x37ea();
  FUN_CODE_e507(0x22);
  FUN_CODE_2609();
  bVar3 = 5;
  *param_2 = 5;
  do {
    bVar1 = CARRY1(bVar3,DAT_INTMEM_6d);
    DAT_INTMEM_6d = bVar3 + DAT_INTMEM_6d;
    DAT_INTMEM_6c = DAT_INTMEM_6c - ((bVar1 << 7) >> 7);
    bVar3 = 1 - (((DAT_INTMEM_6d < 0x6a) << 7) >> 7);
    if (bVar3 <= DAT_INTMEM_6c) {
LAB_CODE_e4bb:
      if ((DAT_INTMEM_6d == 0x6a) && (DAT_INTMEM_6c == 1)) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = DAT_INTMEM_69 + 0x80;
        if (DAT_INTMEM_69 < 0x80) {
          if (cEXTMEM07a0 == '\x02') {
            if ((DAT_INTMEM_69 < 0x42) << 7 < '\0') {
              return DAT_INTMEM_69 + 0xbe;
            }
          }
          else {
            if (DAT_INTMEM_69 < 0x32) {
              cEXTMEM07a0 = 0;
              cEXTMEM07a6 = 0;
              return '\0';
            }
            if ((DAT_INTMEM_69 >= 0x3c) &&
               (bVar3 = 0x41 - (((DAT_INTMEM_69 < 0x3c) << 7) >> 7), DAT_INTMEM_69 < bVar3)) {
              cEXTMEM07a6 = func_0xe32b(DAT_INTMEM_69 - bVar3);
              return cEXTMEM07a6;
            }
            if ((DAT_INTMEM_69 < 0x46) << 7 < '\0') {
              return DAT_INTMEM_69 + 0xba;
            }
            cEXTMEM07a0 = '\x02';
          }
          cEXTMEM07a6 = cEXTMEM07a6 + '\x01';
          return cEXTMEM07a6;
        }
      }
      cEXTMEM07a6 = func_0xe32b(cVar2);
      return cEXTMEM07a6;
    }
    cVar2 = func_0xe31e(DAT_INTMEM_6c - bVar3);
    if (cVar2 == -0x3e) {
      DAT_INTMEM_69 = func_0xe31f(5);
      goto LAB_CODE_e4bb;
    }
    bVar3 = 0xc;
  } while( true );
}



/* === FUN_CODE_35ff @ CODE:35ff === */

char FUN_CODE_35ff(undefined1 param_1,undefined1 *param_2,undefined1 *param_3,char param_4)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  
  *param_3 = param_1;
  FUN_CODE_e7d8(0xb4,param_4 + '\x01');
  do {
    FUN_CODE_363d();
    cVar2 = FUN_CODE_5468();
  } while (cVar2 != '\x12');
  func_0x37ea();
  FUN_CODE_e507(0x22);
  FUN_CODE_2609();
  bVar3 = 5;
  *param_2 = 5;
  do {
    bVar1 = CARRY1(bVar3,DAT_INTMEM_6d);
    DAT_INTMEM_6d = bVar3 + DAT_INTMEM_6d;
    DAT_INTMEM_6c = DAT_INTMEM_6c - ((bVar1 << 7) >> 7);
    bVar3 = 1 - (((DAT_INTMEM_6d < 0x6a) << 7) >> 7);
    if (bVar3 <= DAT_INTMEM_6c) {
LAB_CODE_e4bb:
      if ((DAT_INTMEM_6d == 0x6a) && (DAT_INTMEM_6c == 1)) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = DAT_INTMEM_69 + 0x80;
        if (DAT_INTMEM_69 < 0x80) {
          if (cEXTMEM07a0 == '\x02') {
            if ((DAT_INTMEM_69 < 0x42) << 7 < '\0') {
              return DAT_INTMEM_69 + 0xbe;
            }
          }
          else {
            if (DAT_INTMEM_69 < 0x32) {
              cEXTMEM07a0 = 0;
              cEXTMEM07a6 = 0;
              return '\0';
            }
            if ((DAT_INTMEM_69 >= 0x3c) &&
               (bVar3 = 0x41 - (((DAT_INTMEM_69 < 0x3c) << 7) >> 7), DAT_INTMEM_69 < bVar3)) {
              cEXTMEM07a6 = func_0xe32b(DAT_INTMEM_69 - bVar3);
              return cEXTMEM07a6;
            }
            if ((DAT_INTMEM_69 < 0x46) << 7 < '\0') {
              return DAT_INTMEM_69 + 0xba;
            }
            cEXTMEM07a0 = '\x02';
          }
          cEXTMEM07a6 = cEXTMEM07a6 + '\x01';
          return cEXTMEM07a6;
        }
      }
      cEXTMEM07a6 = func_0xe32b(cVar2);
      return cEXTMEM07a6;
    }
    cVar2 = func_0xe31e(DAT_INTMEM_6c - bVar3);
    if (cVar2 == -0x3e) {
      DAT_INTMEM_69 = func_0xe31f(5);
      goto LAB_CODE_e4bb;
    }
    bVar3 = 0xc;
  } while( true );
}



/* === FUN_CODE_363d @ CODE:363d === */

void FUN_CODE_363d(void)

{
  return;
}



/* === FUN_CODE_3646 @ CODE:3646 === */

undefined1 FUN_CODE_3646(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  undefined1 uVar1;
  byte bVar2;
  
  *param_2 = param_1;
  bEXTMEMc401 = bEXTMEMc401 & 0xfe;
  bEXTMEMc415 = bEXTMEMc415 & 0xfe;
  FUN_CODE_0977(0xc424);
  FUN_CODE_099f(0x17);
  bVar2 = FUN_CODE_0983(0x17);
  if (3 < bVar2) {
    return param_3;
  }
                    /* WARNING: Could not emulate address calculation at 0x08f9 */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)((ushort)(((bVar2 << 1 | bVar2 >> 7) << 1 | (bVar2 & 0x7f) >> 6 | 0x30) << 1 |
                             (bVar2 << 1 & 0x7f) >> 6) + 0x659))(bVar2);
  return uVar1;
}



/* === FUN_CODE_364a @ CODE:364a === */

undefined1 FUN_CODE_364a(byte *param_1,undefined1 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  
  *param_1 = *param_1 & 0xfe;
  bEXTMEMc415 = bEXTMEMc415 & 0xfe;
  FUN_CODE_0977(0xc424);
  FUN_CODE_099f(0x17);
  bVar2 = FUN_CODE_0983(0x17);
  if (3 < bVar2) {
    return param_2;
  }
                    /* WARNING: Could not emulate address calculation at 0x08f9 */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)((ushort)(((bVar2 << 1 | bVar2 >> 7) << 1 | (bVar2 & 0x7f) >> 6 | 0x30) << 1 |
                             (bVar2 << 1 & 0x7f) >> 6) + 0x659))(bVar2);
  return uVar1;
}



/* === FUN_CODE_364c @ CODE:364c === */

undefined1 FUN_CODE_364c(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  undefined1 uVar1;
  byte bVar2;
  
  *param_2 = param_1;
  bEXTMEMc415 = bEXTMEMc415 & 0xfe;
  FUN_CODE_0977(0xc424,param_1);
  FUN_CODE_099f(0x17);
  bVar2 = FUN_CODE_0983(0x17);
  if (3 < bVar2) {
    return param_3;
  }
                    /* WARNING: Could not emulate address calculation at 0x08f9 */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)((ushort)(((bVar2 << 1 | bVar2 >> 7) << 1 | (bVar2 & 0x7f) >> 6 | 0x30) << 1 |
                             (bVar2 << 1 & 0x7f) >> 6) + 0x659))(bVar2);
  return uVar1;
}



/* === FUN_CODE_364e @ CODE:364e === */

undefined1 FUN_CODE_364e(undefined1 param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  bEXTMEMc415 = bEXTMEMc415 & 0xfe;
  FUN_CODE_0977(0xc424);
  FUN_CODE_099f(0x17);
  bVar2 = FUN_CODE_0983(0x17);
  if (3 < bVar2) {
    return param_1;
  }
                    /* WARNING: Could not emulate address calculation at 0x08f9 */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)((ushort)(((bVar2 << 1 | bVar2 >> 7) << 1 | (bVar2 & 0x7f) >> 6 | 0x30) << 1 |
                             (bVar2 << 1 & 0x7f) >> 6) + 0x659))(bVar2);
  return uVar1;
}



/* === thunk_FUN_CODE_3734 @ CODE:3726 === */

void thunk_FUN_CODE_3734(undefined1 *param_1,char *param_2)

{
  byte bVar1;
  char cVar2;
  
  DAT_INTMEM_37 = 0;
  do {
    func_0x35fd(0x10);
    func_0x35fd(8,*param_1);
    bVar1 = FUN_CODE_3636();
    cVar2 = (bVar1 < 4) << 7;
  } while (bVar1 != 4);
  uEXTMEM8001 = 10;
  uEXTMEM02ff = 0xc;
  FUN_CODE_3c73();
  if (cVar2 < '\0') {
    func_0x3465();
  }
  else {
    FUN_CODE_d068();
    FUN_CODE_345f();
    FUN_CODE_07fb();
    FUN_CODE_372f();
    FUN_CODE_d05e();
  }
  FUN_CODE_9e0b();
  *param_2 = *param_2 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_3729 @ CODE:3729 === */

void FUN_CODE_3729(undefined1 param_1,undefined1 *param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  
  DAT_INTMEM_37 = param_1;
  do {
    FUN_CODE_373c();
    FUN_CODE_35fb();
    cVar1 = FUN_CODE_3636();
  } while (cVar1 != '\x14');
  DAT_INTMEM_37 = 0;
  do {
    func_0x35fd(0x10);
    func_0x35fd(8,*param_2);
    bVar2 = FUN_CODE_3636();
    cVar1 = (bVar2 < 4) << 7;
  } while (bVar2 != 4);
  uEXTMEM8001 = 10;
  uEXTMEM02ff = 0xc;
  FUN_CODE_3c73();
  if (cVar1 < '\0') {
    func_0x3465();
  }
  else {
    FUN_CODE_d068();
    FUN_CODE_345f();
    FUN_CODE_07fb();
    FUN_CODE_372f();
    FUN_CODE_d05e();
  }
  FUN_CODE_9e0b();
  *param_3 = *param_3 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_372f @ CODE:372f === */

void FUN_CODE_372f(undefined1 *param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  
  while( true ) {
    cVar1 = FUN_CODE_3636();
    if (cVar1 == '\x14') break;
    FUN_CODE_373c();
    FUN_CODE_35fb();
  }
  DAT_INTMEM_37 = 0;
  do {
    func_0x35fd(0x10);
    func_0x35fd(8,*param_1);
    bVar2 = FUN_CODE_3636();
    cVar1 = (bVar2 < 4) << 7;
  } while (bVar2 != 4);
  uEXTMEM8001 = 10;
  uEXTMEM02ff = 0xc;
  FUN_CODE_3c73();
  if (cVar1 < '\0') {
    func_0x3465();
  }
  else {
    FUN_CODE_d068();
    FUN_CODE_345f();
    FUN_CODE_07fb();
    FUN_CODE_372f();
    FUN_CODE_d05e();
  }
  FUN_CODE_9e0b();
  *param_2 = *param_2 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_3734 @ CODE:3734 === */

void FUN_CODE_3734(undefined1 *param_1,char *param_2)

{
  byte bVar1;
  char cVar2;
  
  DAT_INTMEM_37 = 0;
  do {
    func_0x35fd(0x10);
    func_0x35fd(8,*param_1);
    bVar1 = FUN_CODE_3636();
    cVar2 = (bVar1 < 4) << 7;
  } while (bVar1 != 4);
  uEXTMEM8001 = 10;
  uEXTMEM02ff = 0xc;
  FUN_CODE_3c73();
  if (cVar2 < '\0') {
    func_0x3465();
  }
  else {
    FUN_CODE_d068();
    FUN_CODE_345f();
    FUN_CODE_07fb();
    FUN_CODE_372f();
    FUN_CODE_d05e();
  }
  FUN_CODE_9e0b();
  *param_2 = *param_2 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_3735 @ CODE:3735 === */

void FUN_CODE_3735(undefined1 param_1,undefined1 *param_2,char *param_3)

{
  byte bVar1;
  char cVar2;
  
  DAT_INTMEM_37 = param_1;
  do {
    func_0x35fd(0x10);
    func_0x35fd(8,*param_2);
    bVar1 = FUN_CODE_3636();
    cVar2 = (bVar1 < 4) << 7;
  } while (bVar1 != 4);
  uEXTMEM8001 = 10;
  uEXTMEM02ff = 0xc;
  FUN_CODE_3c73();
  if (cVar2 < '\0') {
    func_0x3465();
  }
  else {
    FUN_CODE_d068();
    FUN_CODE_345f();
    FUN_CODE_07fb();
    FUN_CODE_372f();
    FUN_CODE_d05e();
  }
  FUN_CODE_9e0b();
  *param_3 = *param_3 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_373b @ CODE:373b === */

void FUN_CODE_373b(undefined1 *param_1,char *param_2)

{
  byte bVar1;
  char cVar2;
  
  while( true ) {
    func_0x35fd(8,*param_1);
    bVar1 = FUN_CODE_3636();
    cVar2 = (bVar1 < 4) << 7;
    if (bVar1 == 4) break;
    func_0x35fd(0x10);
  }
  uEXTMEM8001 = 10;
  uEXTMEM02ff = 0xc;
  FUN_CODE_3c73();
  if (cVar2 < '\0') {
    func_0x3465();
  }
  else {
    FUN_CODE_d068();
    FUN_CODE_345f();
    FUN_CODE_07fb();
    FUN_CODE_372f();
    FUN_CODE_d05e();
  }
  FUN_CODE_9e0b();
  *param_2 = *param_2 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_373c @ CODE:373c === */

void FUN_CODE_373c(undefined1 param_1,undefined1 *param_2,char *param_3)

{
  byte bVar1;
  char cVar2;
  
  while( true ) {
    func_0x35fd(8,param_1);
    bVar1 = FUN_CODE_3636();
    cVar2 = (bVar1 < 4) << 7;
    if (bVar1 == 4) break;
    func_0x35fd(0x10);
    param_1 = *param_2;
  }
  uEXTMEM8001 = 10;
  uEXTMEM02ff = 0xc;
  FUN_CODE_3c73();
  if (cVar2 < '\0') {
    func_0x3465();
  }
  else {
    FUN_CODE_d068();
    FUN_CODE_345f();
    FUN_CODE_07fb();
    FUN_CODE_372f();
    FUN_CODE_d05e();
  }
  FUN_CODE_9e0b();
  *param_3 = *param_3 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_3749 @ CODE:3749 === */

/* WARNING: Possible PIC construction at 0x3739: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x373b) */
/* WARNING: Removing unreachable block (CODE,0x3746) */
/* WARNING: Removing unreachable block (CODE,0x37a4) */
/* WARNING: Removing unreachable block (CODE,0x37d0) */
/* WARNING: Removing unreachable block (CODE,0x37e4) */
/* WARNING: Removing unreachable block (CODE,0x37d5) */
/* WARNING: Removing unreachable block (CODE,0x37e6) */
/* WARNING: Removing unreachable block (CODE,0x56a2) */

char FUN_CODE_3749(undefined1 *param_1,char *param_2)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  undefined1 *puVar5;
  
  puVar5 = (undefined1 *)0x0;
  *param_2 = *param_2 + -1;
  cVar4 = FUN_CODE_373c();
  if (cVar4 == -0x56) {
    FUN_CODE_1734();
    bVar2 = FUN_CODE_3735();
    if ((bVar2 >> 1 & 1) == 0) {
      DAT_INTMEM_37 = 0;
      do {
        FUN_CODE_373c();
        FUN_CODE_35fb();
        cVar4 = FUN_CODE_3636();
      } while (cVar4 != '\x14');
    }
    else {
      DAT_INTMEM_37 = 0;
      do {
                    /* WARNING: Call to offcut address within same function */
        func_0x35ef();
        cVar4 = FUN_CODE_3636();
      } while (cVar4 != '\x14');
    }
    DAT_INTMEM_37 = 0;
    uVar3 = 0x10;
    puVar5 = &BANK0_R2;
    goto code_c0x35fd;
  }
  bVar2 = FUN_CODE_9831();
  if ((char)bVar2 < '\0') {
    param_1 = (undefined1 *)0x798;
    if (cEXTMEM0798 != '\0') {
      func_0xe5c0();
      do {
        puVar5['\x01'] = 0xfd;
        puVar5['\x02'] = 0x35;
        uVar3 = FUN_CODE_364c(0);
code_c0x35fd:
        puVar5['\x01'] = 0;
        puVar5['\x02'] = 0x36;
        cVar4 = FUN_CODE_e77a(uVar3);
      } while (cVar4 != '\x0f');
      puVar5['\x01'] = 6;
      puVar5['\x02'] = 0x36;
      FUN_CODE_e7d8();
      do {
        puVar5['\x01'] = 8;
        puVar5['\x02'] = 0x36;
        FUN_CODE_363d();
        puVar5['\x01'] = 0xb;
        puVar5['\x02'] = 0x36;
        cVar4 = FUN_CODE_5468();
      } while (cVar4 != '\x12');
                    /* WARNING: Call to offcut address within same function */
      puVar5['\x01'] = 0x10;
      puVar5['\x02'] = 0x36;
      func_0x37ea();
      puVar5['\x01'] = 0x15;
      puVar5['\x02'] = 0x36;
      FUN_CODE_e507(0x22);
    }
    puVar5['\x01'] = 0x18;
    puVar5['\x02'] = 0x36;
    FUN_CODE_2609();
    bVar2 = 5;
    *param_1 = 5;
  }
  do {
    bVar1 = CARRY1(bVar2,DAT_INTMEM_6d);
    DAT_INTMEM_6d = bVar2 + DAT_INTMEM_6d;
    DAT_INTMEM_6c = DAT_INTMEM_6c - ((bVar1 << 7) >> 7);
    bVar2 = 1 - (((DAT_INTMEM_6d < 0x6a) << 7) >> 7);
    cVar4 = DAT_INTMEM_6c - bVar2;
    if (bVar2 <= DAT_INTMEM_6c) {
LAB_CODE_e4bb:
      if ((DAT_INTMEM_6d == 0x6a) && (DAT_INTMEM_6c == 1)) {
        cVar4 = '\x01';
      }
      else {
        cVar4 = DAT_INTMEM_69 + 0x80;
        if (DAT_INTMEM_69 < 0x80) {
          if (cEXTMEM07a0 == '\x02') {
            if ((DAT_INTMEM_69 < 0x42) << 7 < '\0') {
              return DAT_INTMEM_69 + 0xbe;
            }
          }
          else {
            if (DAT_INTMEM_69 < 0x32) {
              cEXTMEM07a0 = 0;
              cEXTMEM07a6 = 0;
              return '\0';
            }
            if ((DAT_INTMEM_69 >= 0x3c) &&
               (bVar2 = 0x41 - (((DAT_INTMEM_69 < 0x3c) << 7) >> 7), cVar4 = DAT_INTMEM_69 - bVar2,
               DAT_INTMEM_69 < bVar2)) {
              puVar5['\x01'] = 4;
              puVar5['\x02'] = 0xe5;
              cEXTMEM07a6 = func_0xe32b(cVar4);
              return cEXTMEM07a6;
            }
            if ((DAT_INTMEM_69 < 0x46) << 7 < '\0') {
              return DAT_INTMEM_69 + 0xba;
            }
            cEXTMEM07a0 = '\x02';
          }
          cEXTMEM07a6 = cEXTMEM07a6 + '\x01';
          return cEXTMEM07a6;
        }
      }
      puVar5['\x01'] = 0xd0;
      puVar5['\x02'] = 0xe4;
      cEXTMEM07a6 = func_0xe32b(cVar4);
      return cEXTMEM07a6;
    }
    puVar5['\x01'] = 0xa3;
    puVar5['\x02'] = 0xe4;
    cVar4 = func_0xe31e(cVar4);
    if (cVar4 == -0x3e) {
      puVar5['\x01'] = 0xaa;
      puVar5['\x02'] = 0xe4;
      DAT_INTMEM_69 = func_0xe31f(5);
      goto LAB_CODE_e4bb;
    }
    bVar2 = 0xc;
  } while( true );
}



/* === FUN_CODE_374e @ CODE:374e === */

/* WARNING: Possible PIC construction at 0x3739: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x373b) */
/* WARNING: Removing unreachable block (CODE,0x3746) */
/* WARNING: Removing unreachable block (CODE,0x37a4) */
/* WARNING: Removing unreachable block (CODE,0x37d0) */
/* WARNING: Removing unreachable block (CODE,0x37e4) */
/* WARNING: Removing unreachable block (CODE,0x37d5) */
/* WARNING: Removing unreachable block (CODE,0x37e6) */
/* WARNING: Removing unreachable block (CODE,0x56a2) */

char FUN_CODE_374e(undefined1 *param_1)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  undefined1 *puVar5;
  
  puVar5 = (undefined1 *)0x0;
  cVar4 = FUN_CODE_373c();
  if (cVar4 == -0x56) {
    FUN_CODE_1734();
    bVar2 = FUN_CODE_3735();
    if ((bVar2 >> 1 & 1) == 0) {
      DAT_INTMEM_37 = 0;
      do {
        FUN_CODE_373c();
        FUN_CODE_35fb();
        cVar4 = FUN_CODE_3636();
      } while (cVar4 != '\x14');
    }
    else {
      DAT_INTMEM_37 = 0;
      do {
                    /* WARNING: Call to offcut address within same function */
        func_0x35ef();
        cVar4 = FUN_CODE_3636();
      } while (cVar4 != '\x14');
    }
    DAT_INTMEM_37 = 0;
    uVar3 = 0x10;
    puVar5 = &BANK0_R2;
    goto code_c0x35fd;
  }
  bVar2 = FUN_CODE_9831();
  if ((char)bVar2 < '\0') {
    param_1 = (undefined1 *)0x798;
    if (cEXTMEM0798 != '\0') {
      func_0xe5c0();
      do {
        puVar5['\x01'] = 0xfd;
        puVar5['\x02'] = 0x35;
        uVar3 = FUN_CODE_364c(0);
code_c0x35fd:
        puVar5['\x01'] = 0;
        puVar5['\x02'] = 0x36;
        cVar4 = FUN_CODE_e77a(uVar3);
      } while (cVar4 != '\x0f');
      puVar5['\x01'] = 6;
      puVar5['\x02'] = 0x36;
      FUN_CODE_e7d8();
      do {
        puVar5['\x01'] = 8;
        puVar5['\x02'] = 0x36;
        FUN_CODE_363d();
        puVar5['\x01'] = 0xb;
        puVar5['\x02'] = 0x36;
        cVar4 = FUN_CODE_5468();
      } while (cVar4 != '\x12');
                    /* WARNING: Call to offcut address within same function */
      puVar5['\x01'] = 0x10;
      puVar5['\x02'] = 0x36;
      func_0x37ea();
      puVar5['\x01'] = 0x15;
      puVar5['\x02'] = 0x36;
      FUN_CODE_e507(0x22);
    }
    puVar5['\x01'] = 0x18;
    puVar5['\x02'] = 0x36;
    FUN_CODE_2609();
    bVar2 = 5;
    *param_1 = 5;
  }
  do {
    bVar1 = CARRY1(bVar2,DAT_INTMEM_6d);
    DAT_INTMEM_6d = bVar2 + DAT_INTMEM_6d;
    DAT_INTMEM_6c = DAT_INTMEM_6c - ((bVar1 << 7) >> 7);
    bVar2 = 1 - (((DAT_INTMEM_6d < 0x6a) << 7) >> 7);
    cVar4 = DAT_INTMEM_6c - bVar2;
    if (bVar2 <= DAT_INTMEM_6c) {
LAB_CODE_e4bb:
      if ((DAT_INTMEM_6d == 0x6a) && (DAT_INTMEM_6c == 1)) {
        cVar4 = '\x01';
      }
      else {
        cVar4 = DAT_INTMEM_69 + 0x80;
        if (DAT_INTMEM_69 < 0x80) {
          if (cEXTMEM07a0 == '\x02') {
            if ((DAT_INTMEM_69 < 0x42) << 7 < '\0') {
              return DAT_INTMEM_69 + 0xbe;
            }
          }
          else {
            if (DAT_INTMEM_69 < 0x32) {
              cEXTMEM07a0 = 0;
              cEXTMEM07a6 = 0;
              return '\0';
            }
            if ((DAT_INTMEM_69 >= 0x3c) &&
               (bVar2 = 0x41 - (((DAT_INTMEM_69 < 0x3c) << 7) >> 7), cVar4 = DAT_INTMEM_69 - bVar2,
               DAT_INTMEM_69 < bVar2)) {
              puVar5['\x01'] = 4;
              puVar5['\x02'] = 0xe5;
              cEXTMEM07a6 = func_0xe32b(cVar4);
              return cEXTMEM07a6;
            }
            if ((DAT_INTMEM_69 < 0x46) << 7 < '\0') {
              return DAT_INTMEM_69 + 0xba;
            }
            cEXTMEM07a0 = '\x02';
          }
          cEXTMEM07a6 = cEXTMEM07a6 + '\x01';
          return cEXTMEM07a6;
        }
      }
      puVar5['\x01'] = 0xd0;
      puVar5['\x02'] = 0xe4;
      cEXTMEM07a6 = func_0xe32b(cVar4);
      return cEXTMEM07a6;
    }
    puVar5['\x01'] = 0xa3;
    puVar5['\x02'] = 0xe4;
    cVar4 = func_0xe31e(cVar4);
    if (cVar4 == -0x3e) {
      puVar5['\x01'] = 0xaa;
      puVar5['\x02'] = 0xe4;
      DAT_INTMEM_69 = func_0xe31f(5);
      goto LAB_CODE_e4bb;
    }
    bVar2 = 0xc;
  } while( true );
}



/* === FUN_CODE_3751 @ CODE:3751 === */

void FUN_CODE_3751(undefined1 param_1,char *param_2)

{
  byte bVar1;
  char cVar2;
  
  DAT_INTMEM_37 = param_1;
  do {
    func_0x35ef();
    bVar1 = FUN_CODE_3636();
    cVar2 = (bVar1 < 0xc) << 7;
  } while (bVar1 != 0xc);
  uEXTMEM8001 = 10;
  uEXTMEM02ff = 0xc;
  FUN_CODE_3c73();
  if (cVar2 < '\0') {
    func_0x3465();
  }
  else {
    FUN_CODE_d068();
    FUN_CODE_345f();
    FUN_CODE_07fb();
    FUN_CODE_372f();
    FUN_CODE_d05e();
  }
  FUN_CODE_9e0b();
  *param_2 = *param_2 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_3757 @ CODE:3757 === */

void FUN_CODE_3757(byte param_1,char *param_2)

{
  char cVar1;
  
  while (cVar1 = (param_1 < 0xc) << 7, param_1 != 0xc) {
    func_0x35ef();
    param_1 = FUN_CODE_3636();
  }
  uEXTMEM8001 = 10;
  uEXTMEM02ff = 0xc;
  FUN_CODE_3c73();
  if (cVar1 < '\0') {
    func_0x3465();
  }
  else {
    FUN_CODE_d068();
    FUN_CODE_345f();
    FUN_CODE_07fb();
    FUN_CODE_372f();
    FUN_CODE_d05e();
  }
  FUN_CODE_9e0b();
  *param_2 = *param_2 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_37f1 @ CODE:37f1 === */

undefined1 FUN_CODE_37f1(void)

{
  return 0x80;
}



/* === FUN_CODE_3810 @ CODE:3810 === */

char FUN_CODE_3810(undefined1 param_1)

{
  byte bVar1;
  char in_PSW;
  
  bVar1 = *(char *)CONCAT11('\x01' - (in_PSW >> 7),param_1) + DAT_INTMEM_37;
  *(undefined1 *)
   CONCAT11(((DAT_INTMEM_3f - ((CARRY1(DAT_INTMEM_37,DAT_INTMEM_40) << 7) >> 7)) -
            (((0xfb < DAT_INTMEM_37 + DAT_INTMEM_40) << 7) >> 7)) + -0x80,
            DAT_INTMEM_37 + DAT_INTMEM_40 + 4) =
       *(undefined1 *)CONCAT11('\x01' - (((0x52 < bVar1) << 7) >> 7),bVar1 + 0xad);
  DAT_INTMEM_37 = DAT_INTMEM_37 + 1;
  return DAT_INTMEM_37;
}



/* === FUN_CODE_3912 @ CODE:3912 === */

void FUN_CODE_3912(byte *param_1)

{
  *param_1 = *param_1 & 0xfe;
  FUN_CODE_e409(bEXTMEM9003 & 0xbf);
  return;
}



/* === FUN_CODE_3931 @ CODE:3931 === */

char FUN_CODE_3931(byte param_1,byte param_2,char param_3,char param_4,char param_5,char param_6)

{
  bEXTMEM0634 = param_1;
  return param_5 * param_4 + param_6 * param_3 + (char)((ushort)param_1 * (ushort)param_2 >> 8);
}



/* === thunk_FUN_CODE_099f @ CODE:3934 === */

char thunk_FUN_CODE_099f(byte param_1,byte *param_2,byte param_3,char param_4,char param_5,
                        char param_6,char param_7)

{
  *param_2 = param_1;
  return param_6 * param_5 + param_7 * param_4 + (char)((ushort)param_1 * (ushort)param_3 >> 8);
}



/* === FUN_CODE_393b @ CODE:393b === */

void FUN_CODE_393b(undefined1 param_1,undefined1 *param_2,char *param_3)

{
  *param_3 = *param_3 + '\x01';
  *param_2 = param_1;
  nop();
  nop();
  nop();
  nop();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* === FUN_CODE_3c7f @ CODE:3c7f === */

void FUN_CODE_3c7f(void)

{
  if ((bEXTMEMa003 & 1) != 0) {
    bEXTMEMa003 = 1;
    FUN_CODE_8760();
    thunk_FUN_CODE_3734();
  }
  FUN_CODE_4a5f();
  return;
}



/* === FUN_CODE_3c86 @ CODE:3c86 === */

void FUN_CODE_3c86(undefined1 *param_1)

{
  *param_1 = 1;
  FUN_CODE_8760();
  thunk_FUN_CODE_3734();
  FUN_CODE_4a5f();
  return;
}



/* === FUN_CODE_3d8f @ CODE:3d8f === */

void FUN_CODE_3d8f(undefined1 param_1,undefined1 *param_2,char param_3)

{
  undefined1 uVar1;
  
  FUN_CODE_345f(param_1);
  FUN_CODE_07fb();
  FUN_CODE_372f();
  uVar1 = FUN_CODE_a66c();
  *param_2 = uVar1;
  func_0x3fe0();
  do {
    if ((bEXTMEM9204 >> 3 & 1) == 1) {
      thunk_FUN_CODE_3810();
      FUN_CODE_09ab(s_WD_SES_Device_0_1130_CODE_062e + 2);
      nop();
      nop();
      nop();
      nop();
      return;
    }
    FUN_CODE_46a0();
  } while (param_3 != '\x01');
  return;
}



/* === FUN_CODE_3e4b @ CODE:3e4b === */

void FUN_CODE_3e4b(void)

{
  return;
}



/* === FUN_CODE_3e8b @ CODE:3e8b === */

/* WARNING: Instruction at (CODE,0x383d) overlaps instruction at (CODE,0x383c)
    */

undefined1
FUN_CODE_3e8b(undefined1 param_1,undefined1 *param_2,char param_3,char param_4,char param_5,
             char param_6,char param_7,byte param_8)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar4;
  char in_PSW;
  char *pcVar5;
  
  param_5 = param_5 + '\x01';
  *param_2 = param_1;
  FUN_CODE_345f();
  if (((param_5 != '\0' || param_6 != '\0') || param_7 != '\0') || param_8 != 0) {
    if (cEXTMEM03b3 == -0x80) {
      FUN_CODE_09fa(DAT_INTMEM_74);
    }
    else {
      FUN_CODE_09fa(DAT_INTMEM_74);
    }
    return DAT_INTMEM_37;
  }
  cVar4 = func_0x2fa9();
  if (cVar4 == '\0') {
    DAT_INTMEM_3c = 0;
  }
  else {
    bVar1 = param_4 - (in_PSW >> 7);
    DAT_INTMEM_3d = param_8 - bVar1;
    DAT_INTMEM_3c = param_7 - (param_3 - (((param_8 < bVar1) << 7) >> 7));
  }
  pcVar5 = s_WD_SES_Device_0_1130_CODE_062e + 6;
  FUN_CODE_09ab();
  nop();
  nop();
  nop();
  nop();
  cVar4 = ((DAT_INTMEM_3d < 9) << 7) >> 7;
  cVar2 = DAT_INTMEM_3c + cVar4;
  if ((byte)-cVar4 <= DAT_INTMEM_3c) {
    DAT_INTMEM_3c = 0;
    DAT_INTMEM_3d = 8;
    func_0x3465(DAT_INTMEM_38,DAT_INTMEM_39,DAT_INTMEM_3a - (((0xf7 < DAT_INTMEM_3b) << 7) >> 7),
                DAT_INTMEM_3b + 8);
    FUN_CODE_07fb();
    cVar2 = FUN_CODE_372f();
  }
  cVar4 = FUN_CODE_a66c(cVar2);
  *pcVar5 = cVar4;
  func_0x3fe0();
  do {
    if ((bEXTMEM9204 >> 3 & 1) == 1) {
      thunk_FUN_CODE_3810();
      uVar3 = FUN_CODE_09ab(s_WD_SES_Device_0_1130_CODE_062e + 2);
      nop();
      nop();
      nop();
      nop();
      return uVar3;
    }
    uVar3 = FUN_CODE_46a0();
  } while (param_8 != 1);
  return uVar3;
}



/* === FUN_CODE_3ea2 @ CODE:3ea2 === */

/* WARNING: Instruction at (CODE,0x383d) overlaps instruction at (CODE,0x383c)
    */

undefined1 FUN_CODE_3ea2(char *param_1)

{
  if (*param_1 == -0x80) {
    FUN_CODE_09fa(DAT_INTMEM_74);
  }
  else {
    FUN_CODE_09fa(DAT_INTMEM_74);
  }
  return DAT_INTMEM_37;
}



/* === FUN_CODE_3ef5 @ CODE:3ef5 === */

void FUN_CODE_3ef5(byte param_1,char param_2,char param_3)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  char in_PSW;
  undefined1 *puVar4;
  
  if (in_PSW < '\0') {
    uEXTMEM000c = 4;
  }
  puVar4 = (undefined1 *)0xc;
  bVar2 = FUN_CODE_09fa(uEXTMEM000c);
  bVar3 = param_2 - (in_PSW >> 7);
  bVar3 = bVar2 + bVar3 + (param_2 - ((char)((CARRY1(bVar2,bVar3) & _0_1) << 7) >> 7));
  if (param_1 != 0) {
    bVar3 = bVar3 / param_1;
  }
  FUN_CODE_345f(bVar3);
  FUN_CODE_07fb();
  FUN_CODE_372f();
  uVar1 = FUN_CODE_a66c();
  *puVar4 = uVar1;
  func_0x3fe0();
  do {
    if ((bEXTMEM9204 >> 3 & 1) == 1) {
      thunk_FUN_CODE_3810();
      FUN_CODE_09ab(s_WD_SES_Device_0_1130_CODE_062e + 2);
      nop();
      nop();
      nop();
      nop();
      return;
    }
    FUN_CODE_46a0();
  } while (param_3 != '\x01');
  return;
}



/* === FUN_CODE_3f2c @ CODE:3f2c === */

void FUN_CODE_3f2c(char param_1,byte param_2,char param_3,char param_4)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  char in_PSW;
  char cVar5;
  undefined1 *puVar6;
  
  bVar2 = param_1 - (DAT_INTMEM_65 - (in_PSW >> 7));
  cVar5 = (bVar2 < BANK0_R7) << 7;
  if (bVar2 == BANK0_R7) {
    bVar2 = FUN_CODE_e7ba();
    cVar5 = (bVar2 < BANK0_R7) << 7;
    if (bVar2 == BANK0_R7) {
      bVar2 = FUN_CODE_e7b0();
      cVar5 = (bVar2 < BANK0_R7) << 7;
      if (bVar2 == BANK0_R7) {
        cVar3 = FUN_CODE_e741();
        if (cVar3 == '\0') goto LAB_CODE_3f64;
      }
    }
  }
  func_0x3e9c();
  FUN_CODE_3c7c();
  if (cVar5 < '\0') {
    func_0x3e9c();
    func_0x3fcf();
    if (cVar5 < '\0') {
      uEXTMEM000c = 6;
    }
  }
  else {
    uEXTMEM000c = 7;
  }
LAB_CODE_3f64:
  puVar6 = (undefined1 *)0xc;
  bVar4 = FUN_CODE_09fa(uEXTMEM000c);
  bVar2 = param_3 - (cVar5 >> 7);
  bVar2 = bVar4 + bVar2 + (param_3 - ((char)((CARRY1(bVar4,bVar2) & _0_1) << 7) >> 7));
  if (param_2 != 0) {
    bVar2 = bVar2 / param_2;
  }
  FUN_CODE_345f(bVar2);
  FUN_CODE_07fb();
  FUN_CODE_372f();
  uVar1 = FUN_CODE_a66c();
  *puVar6 = uVar1;
  func_0x3fe0();
  do {
    if ((bEXTMEM9204 >> 3 & 1) == 1) {
      thunk_FUN_CODE_3810();
      FUN_CODE_09ab(s_WD_SES_Device_0_1130_CODE_062e + 2);
      nop();
      nop();
      nop();
      nop();
      return;
    }
    FUN_CODE_46a0();
  } while (param_4 != '\x01');
  return;
}



/* === FUN_CODE_3fc3 @ CODE:3fc3 === */

undefined1 FUN_CODE_3fc3(byte param_1,byte *param_2,char param_3,char param_4,char param_5)

{
  byte bVar1;
  undefined1 uVar2;
  
  if (param_4 == -0x5d) {
    *param_2 = param_1 & 0xfe;
    uEXTMEMc406 = 1;
    return 1;
  }
  *param_2 = param_1;
  uVar2 = 0x30;
  bVar1 = FUN_CODE_0983(0,0,0,param_5 + '\x01');
  return *(undefined1 *)CONCAT11((char)FUN_CODE_0940[(ushort)bVar1 + 1] + param_3 + '\x01',uVar2);
}



/* === FUN_CODE_3fca @ CODE:3fca === */

void FUN_CODE_3fca(void)

{
  uEXTMEMc406 = 1;
  return;
}



/* === thunk_FUN_CODE_403d @ CODE:3fcd === */

void thunk_FUN_CODE_403d(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



/* === FUN_CODE_3fe7 @ CODE:3fe7 === */

void FUN_CODE_3fe7(void)

{
  uEXTMEM9248 = 2;
  return;
}



/* === thunk_FUN_CODE_3810 @ CODE:3fee === */

char thunk_FUN_CODE_3810(undefined1 param_1)

{
  byte bVar1;
  char in_PSW;
  
  bVar1 = *(char *)CONCAT11('\x01' - (in_PSW >> 7),param_1) + DAT_INTMEM_37;
  *(undefined1 *)
   CONCAT11(((DAT_INTMEM_3f - ((CARRY1(DAT_INTMEM_37,DAT_INTMEM_40) << 7) >> 7)) -
            (((0xfb < DAT_INTMEM_37 + DAT_INTMEM_40) << 7) >> 7)) + -0x80,
            DAT_INTMEM_37 + DAT_INTMEM_40 + 4) =
       *(undefined1 *)CONCAT11('\x01' - (((0x52 < bVar1) << 7) >> 7),bVar1 + 0xad);
  DAT_INTMEM_37 = DAT_INTMEM_37 + 1;
  return DAT_INTMEM_37;
}



/* === FUN_CODE_3ff5 @ CODE:3ff5 === */

void FUN_CODE_3ff5(byte param_1,undefined1 *param_2,undefined1 param_3)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  
  if (param_1 == 4) {
    *param_2 = 4;
  }
  else {
    *param_2 = 2;
  }
  if (param_1 < 4) {
    uEXTMEM0045 = param_3;
  }
  pbVar3 = (byte *)0x3cd;
  cVar1 = bEXTMEM03cd;
  bVar2 = bEXTMEM071d;
  func_0xa940();
  *pbVar3 = bVar2;
  func_0xa94a();
  *pbVar3 = 1;
  if (bVar2 < 0x12) {
    puVar4 = (undefined1 *)0x71d;
    FUN_CODE_260d(bVar2 - 0x12);
    *puVar4 = 3;
  }
  bEXTMEM03cd = cVar1 + 1U & 7;
  return;
}



/* === FUN_CODE_4011 @ CODE:4011 === */

void FUN_CODE_4011(byte param_1,byte param_2,char param_3,char param_4,byte param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char in_PSW;
  
  bVar2 = (param_1 & param_2) + 1;
  bVar1 = param_4 - (in_PSW >> 7);
  DAT_INTMEM_3e = DAT_INTMEM_3e + '\x01';
  bVar3 = bVar2 + bVar1 ^ BANK0_R7;
  bVar1 = (param_4 + -1) - ((CARRY1(bVar2,bVar1) << 7) >> 7);
  bVar2 = bVar3 + bVar1 ^ param_5;
  nop();
  nop();
  bVar1 = (param_4 + -1) - ((CARRY1(bVar3,bVar1) << 7) >> 7);
  cVar4 = FUN_CODE_412e((bVar2 + bVar1) - ((param_2 + 1) - ((CARRY1(bVar2,bVar1) << 7) >> 7)),
                        param_3 + '\x01',0x12);
  if ((cVar4 == '\0') && (-1 < cEXTMEM9000)) {
    FUN_CODE_a839();
    if (param_5 == 1) {
      uEXTMEM9c08 = 1;
    }
  }
  uEXTMEM9330 = 1;
  return;
}



/* === FUN_CODE_4016 @ CODE:4016 === */

void FUN_CODE_4016(byte param_1,char param_2,char param_3,char param_4,byte param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char in_PSW;
  
  bVar1 = param_4 - (in_PSW >> 7);
  bVar2 = param_1 + bVar1 ^ BANK0_R7;
  bVar1 = param_4 - ((CARRY1(param_1,bVar1) << 7) >> 7);
  bVar3 = bVar2 + bVar1 ^ param_5;
  nop();
  nop();
  bVar1 = param_4 - ((CARRY1(bVar2,bVar1) << 7) >> 7);
  cVar4 = FUN_CODE_412e((bVar3 + bVar1) - ((param_2 + '\x01') - ((CARRY1(bVar3,bVar1) << 7) >> 7)),
                        param_3 + '\x01',0x12);
  if ((cVar4 == '\0') && (-1 < cEXTMEM9000)) {
    FUN_CODE_a839();
    if (param_5 == 1) {
      uEXTMEM9c08 = 1;
    }
  }
  uEXTMEM9330 = 1;
  return;
}



/* === FUN_CODE_403d @ CODE:403d === */

void FUN_CODE_403d(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



/* === FUN_CODE_412a @ CODE:412a === */

void FUN_CODE_412a(void)

{
  return;
}



/* === FUN_CODE_412e @ CODE:412e === */

void FUN_CODE_412e(undefined1 *param_1,byte param_2,char param_3,undefined1 param_4,
                  undefined1 param_5)

{
  char cVar1;
  undefined1 uVar2;
  
  func_0x47be();
  func_0x4fee();
  if (param_3 == '\f') {
    FUN_CODE_5e66();
  }
  else {
    FUN_CODE_5e92();
  }
  cVar1 = FUN_CODE_e8ae();
  if (cVar1 == '\0') {
    if ((param_2 & 7) == 0) {
      cVar1 = FUN_CODE_e8a6();
      if (cVar1 == '\0') {
        if ((param_2 & 0x1f) == 0) {
          cVar1 = FUN_CODE_e7ce();
          if (cVar1 == '\0') {
            *param_1 = 0;
            param_1 = param_1 + 1;
            func_0x469b(0x40);
            uVar2 = 6;
          }
          else {
            *param_1 = 0;
            param_1 = param_1 + 1;
            func_0x469b(0x20);
            uVar2 = 5;
          }
          func_0x4725(uVar2);
        }
        else {
          func_0x47af();
          func_0x469b(0x10);
          func_0x4725(4);
        }
      }
      else {
        func_0x47af();
        func_0x469b(8);
        func_0x4725(3);
      }
    }
    else {
      func_0x4693();
      func_0x4723();
    }
  }
  else {
    func_0x47b6();
    func_0x469b();
    param_1 = (undefined1 *)0xc404;
  }
  *param_1 = param_4;
  param_1 = param_1 + 1;
  *param_1 = param_5;
  uVar2 = FUN_CODE_6fc1();
  *param_1 = uVar2;
  uEXTMEM079e = FUN_CODE_e5ca();
  if (cEXTMEM06a3 != '\0') {
    FUN_CODE_b7f7();
  }
  return;
}



/* === FUN_CODE_4148 @ CODE:4148 === */

void FUN_CODE_4148(undefined1 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)0xc405;
  uEXTMEMc404 = param_1;
  uEXTMEMc405 = param_2;
  uVar1 = FUN_CODE_6fc1();
  *puVar2 = uVar1;
  uEXTMEM079e = FUN_CODE_e5ca();
  if (cEXTMEM06a3 != '\0') {
    FUN_CODE_b7f7();
  }
  return;
}



/* === FUN_CODE_4150 @ CODE:4150 === */

void FUN_CODE_4150(char param_1,undefined1 *param_2,byte param_3,undefined1 param_4,
                  undefined1 param_5)

{
  char cVar1;
  undefined1 uVar2;
  
  if (param_1 == '\0') {
    cVar1 = FUN_CODE_e8a6();
    if (cVar1 == '\0') {
      if ((param_3 & 0x1f) == 0) {
        cVar1 = FUN_CODE_e7ce();
        if (cVar1 == '\0') {
          *param_2 = 0;
          param_2 = param_2 + 1;
          func_0x469b(0x40);
          uVar2 = 6;
        }
        else {
          *param_2 = 0;
          param_2 = param_2 + 1;
          func_0x469b(0x20);
          uVar2 = 5;
        }
        func_0x4725(uVar2);
      }
      else {
        func_0x47af();
        func_0x469b(0x10);
        func_0x4725(4);
      }
    }
    else {
      func_0x47af();
      func_0x469b(8);
      func_0x4725(3);
    }
  }
  else {
    func_0x4693();
    func_0x4723();
  }
  *param_2 = param_4;
  param_2 = param_2 + 1;
  *param_2 = param_5;
  uVar2 = FUN_CODE_6fc1();
  *param_2 = uVar2;
  uEXTMEM079e = FUN_CODE_e5ca();
  if (cEXTMEM06a3 != '\0') {
    FUN_CODE_b7f7();
  }
  return;
}



/* === FUN_CODE_4165 @ CODE:4165 === */

void FUN_CODE_4165(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  func_0x4725();
  *param_1 = param_2;
  param_1 = param_1 + 1;
  *param_1 = param_3;
  uVar1 = FUN_CODE_6fc1();
  *param_1 = uVar1;
  uEXTMEM079e = FUN_CODE_e5ca();
  if (cEXTMEM06a3 != '\0') {
    FUN_CODE_b7f7();
  }
  return;
}



/* === FUN_CODE_4176 @ CODE:4176 === */

void FUN_CODE_4176(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  func_0x4725();
  *param_1 = param_2;
  param_1 = param_1 + 1;
  *param_1 = param_3;
  uVar1 = FUN_CODE_6fc1();
  *param_1 = uVar1;
  uEXTMEM079e = FUN_CODE_e5ca();
  if (cEXTMEM06a3 != '\0') {
    FUN_CODE_b7f7();
  }
  return;
}



/* === thunk_FUN_CODE_4195 @ CODE:4178 === */

void thunk_FUN_CODE_4195(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  *param_1 = param_2;
  param_1 = param_1 + 1;
  *param_1 = param_3;
  uVar1 = FUN_CODE_6fc1();
  *param_1 = uVar1;
  uEXTMEM079e = FUN_CODE_e5ca();
  if (cEXTMEM06a3 != '\0') {
    FUN_CODE_b7f7();
  }
  return;
}



/* === FUN_CODE_4191 @ CODE:4191 === */

void FUN_CODE_4191(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  func_0x4725(6);
  *param_1 = param_2;
  param_1 = param_1 + 1;
  *param_1 = param_3;
  uVar1 = FUN_CODE_6fc1();
  *param_1 = uVar1;
  uEXTMEM079e = FUN_CODE_e5ca();
  if (cEXTMEM06a3 != '\0') {
    FUN_CODE_b7f7();
  }
  return;
}



/* === FUN_CODE_4195 @ CODE:4195 === */

void FUN_CODE_4195(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  *param_1 = param_2;
  param_1 = param_1 + 1;
  *param_1 = param_3;
  uVar1 = FUN_CODE_6fc1();
  *param_1 = uVar1;
  uEXTMEM079e = FUN_CODE_e5ca();
  if (cEXTMEM06a3 != '\0') {
    FUN_CODE_b7f7();
  }
  return;
}



/* === FUN_CODE_419e @ CODE:419e === */

void FUN_CODE_419e(void)

{
  uEXTMEM079e = FUN_CODE_e5ca();
  if (cEXTMEM06a3 != '\0') {
    FUN_CODE_b7f7();
  }
  return;
}



/* === FUN_CODE_41a1 @ CODE:41a1 === */

void FUN_CODE_41a1(undefined1 param_1)

{
  uEXTMEM079e = param_1;
  if (cEXTMEM06a3 != '\0') {
    FUN_CODE_b7f7();
  }
  return;
}



/* === FUN_CODE_41ab @ CODE:41ab === */

void FUN_CODE_41ab(void)

{
  FUN_CODE_b7f7();
  return;
}



/* === FUN_CODE_41b2 @ CODE:41b2 === */

void FUN_CODE_41b2(undefined1 *param_1)

{
  *param_1 = 0;
  return;
}



/* === FUN_CODE_41be @ CODE:41be === */

char FUN_CODE_41be(char param_1)

{
  return param_1 + '\x01';
}



/* === FUN_CODE_41c0 @ CODE:41c0 === */

void FUN_CODE_41c0(undefined1 param_1)

{
  uEXTMEM06a3 = param_1;
  uEXTMEMa003 = 1;
  return;
}



/* === FUN_CODE_41d1 @ CODE:41d1 === */

undefined1 FUN_CODE_41d1(char param_1)

{
  byte bVar1;
  undefined1 uVar2;
  
  uVar2 = 0x30;
  bVar1 = FUN_CODE_0983();
  return *(undefined1 *)CONCAT11((char)FUN_CODE_0940[(ushort)bVar1 + 1] + param_1,uVar2);
}



/* === FUN_CODE_41db @ CODE:41db === */

void FUN_CODE_41db(void)

{
  uEXTMEM07bf = 1;
  return;
}



/* === FUN_CODE_41de @ CODE:41de === */

void FUN_CODE_41de(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



/* === FUN_CODE_41ed @ CODE:41ed === */

void FUN_CODE_41ed(undefined1 param_1)

{
  DAT_INTMEM_38 = param_1;
  return;
}



/* === FUN_CODE_427c @ CODE:427c === */

undefined1 FUN_CODE_427c(void)

{
  char cVar1;
  byte bVar2;
  undefined1 uStackX_0;
  undefined1 in_stack_000000f4;
  undefined1 in_stack_000000f9;
  undefined1 in_stack_000000fa;
  undefined1 in_stack_000000fb;
  undefined1 in_stack_000000fc;
  undefined1 in_stack_000000fd;
  undefined1 in_stack_000000fe;
  undefined1 in_stack_000000ff;
  
  if (((bEXTMEMca42 & 1) != 0) && (bEXTMEMca42 = 1, cEXTMEM0784 == '\0')) {
    FUN_CODE_e01a(0x74);
  }
  if ((bEXTMEMc802 >> 1 & 1) != 0) {
    if ((bEXTMEMa000 >> 3 & 1) != 0) {
      if ((bEXTMEMa01c & 1) == 1) {
        FUN_CODE_8416();
      }
      else {
        FUN_CODE_7655(0xff,0);
      }
    }
    if (bEXTMEMa003 != 0) {
      DAT_INTMEM_5e = 0;
      do {
        cVar1 = BANK0_R7 + '\x01';
        bVar2 = bEXTMEMa003;
        while (cVar1 = cVar1 + -1, cVar1 != '\0') {
          bVar2 = bVar2 >> 1;
        }
        if ((bVar2 & 1) != 0) {
          bEXTMEM07af = DAT_INTMEM_5e;
          FUN_CODE_412e(bEXTMEMa003,DAT_INTMEM_5e);
          bEXTMEMa003 = 1;
          cVar1 = BANK0_R7 + '\x01';
          while (cVar1 = cVar1 + -1, cVar1 != '\0') {
            bEXTMEMa003 = bEXTMEMa003 << 1;
          }
        }
        DAT_INTMEM_5e = DAT_INTMEM_5e + 1;
      } while ((DAT_INTMEM_5e < 8) << 7 < '\0');
    }
    if ((bEXTMEMa001 & 1) != 0) {
      bEXTMEMa001 = 1;
      FUN_CODE_1174();
    }
  }
  if ((bEXTMEMcc5d >> 1 & 1) != 0) {
    FUN_CODE_e346();
    bEXTMEMcc5d = 2;
  }
  BANK0_R7 = uStackX_0;
  BANK0_R6 = in_stack_000000ff;
  BANK0_R5 = in_stack_000000fe;
  BANK0_R4 = in_stack_000000fd;
  BANK0_R3 = in_stack_000000fc;
  BANK0_R2 = in_stack_000000fb;
  BANK0_R1 = in_stack_000000fa;
  BANK0_R0 = in_stack_000000f9;
  return in_stack_000000f4;
}



/* === thunk_FUN_CODE_4011 @ CODE:4380 === */

void thunk_FUN_CODE_4011(byte param_1,byte param_2,char param_3,char param_4,byte param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char in_PSW;
  
  bVar2 = (param_1 & param_2) + 1;
  bVar1 = param_4 - (in_PSW >> 7);
  DAT_INTMEM_3e = DAT_INTMEM_3e + '\x01';
  bVar3 = bVar2 + bVar1 ^ BANK0_R7;
  bVar1 = (param_4 + -1) - ((CARRY1(bVar2,bVar1) << 7) >> 7);
  bVar2 = bVar3 + bVar1 ^ param_5;
  nop();
  nop();
  bVar1 = (param_4 + -1) - ((CARRY1(bVar3,bVar1) << 7) >> 7);
  cVar4 = FUN_CODE_412e((bVar2 + bVar1) - ((param_2 + 1) - ((CARRY1(bVar2,bVar1) << 7) >> 7)),
                        param_3 + '\x01',0x12);
  if ((cVar4 == '\0') && (-1 < cEXTMEM9000)) {
    FUN_CODE_a839();
    if (param_5 == 1) {
      uEXTMEM9c08 = 1;
    }
  }
  uEXTMEM9330 = 1;
  return;
}



/* === FUN_CODE_4534 @ CODE:4534 === */

/* WARNING: Possible PIC construction at 0x460c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x4622: Changing call to branch */
/* WARNING: Possible PIC construction at 0x458f: Changing call to branch */
/* WARNING: Possible PIC construction at 0x46fe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x4746: Changing call to branch */
/* WARNING: Possible PIC construction at 0x475b: Changing call to branch */
/* WARNING: Possible PIC construction at 0x46ab: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x475d) */
/* WARNING: Removing unreachable block (CODE,0x476f) */
/* WARNING: Removing unreachable block (CODE,0x477a) */
/* WARNING: Removing unreachable block (CODE,0x4748) */
/* WARNING: Removing unreachable block (CODE,0x475b) */
/* WARNING: Removing unreachable block (CODE,0x4700) */
/* WARNING: Removing unreachable block (CODE,0x4591) */
/* WARNING: Removing unreachable block (CODE,0x4624) */
/* WARNING: Removing unreachable block (CODE,0x4638) */
/* WARNING: Removing unreachable block (CODE,0x4680) */
/* WARNING: Removing unreachable block (CODE,0x46b8) */
/* WARNING: Removing unreachable block (CODE,0x4684) */
/* WARNING: Removing unreachable block (CODE,0x463f) */
/* WARNING: Removing unreachable block (CODE,0x460e) */
/* WARNING: Removing unreachable block (CODE,0x46ad) */
/* WARNING: Removing unreachable block (CODE,0x4551) */
/* WARNING: Removing unreachable block (CODE,0x459a) */

void FUN_CODE_4534(char param_1,char *param_2,char param_3,undefined1 param_4,char param_5,
                  undefined1 param_6)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  
  puVar8 = (undefined1 *)0x0;
  param_1 = param_1 + '\x01';
  do {
    *param_2 = param_1;
    do {
                    /* WARNING: Call to offcut address within same function */
      func_0x4657();
      while (7 < bEXTMEM071c) {
        puVar9 = (undefined1 *)0x9337;
        if ((bEXTMEM9337 & 1) == 0) {
          bEXTMEM071c = 9;
          uEXTMEM9c06 = 0;
          uEXTMEM0080 = 8;
          bVar2 = 9;
          uEXTMEM9320 = 0;
          uEXTMEM9321 = 9;
          uEXTMEM9c02 = 0;
          uEXTMEM9c03 = 9;
          uEXTMEM9330 = 1;
          goto LAB_CODE_4581;
        }
        cVar3 = FUN_CODE_46d1(bEXTMEM071c);
        if (cVar3 == '\0') {
          uVar5 = 5;
          puVar7 = &BANK0_R2;
          goto SUB_CODE_4698;
        }
        bEXTMEM071c = 0;
      }
      func_0xa926(bEXTMEM071c - 8);
      do {
        param_3 = param_3 + -1;
      } while (param_3 != '\0');
      cVar3 = FUN_CODE_a92e();
    } while (cVar3 == '\0');
                    /* WARNING: Call to offcut address within same function */
    func_0x465e(0x71c);
    param_1 = FUN_CODE_4787(0x71c);
    while (param_3 = param_3 + -1, param_3 != '\0') {
      param_1 = param_1 << 1;
    }
    param_2 = (char *)0x9304;
    param_3 = '\0';
  } while( true );
SUB_CODE_4698:
  *puVar9 = uVar5;
  puVar9[1] = param_4;
  uVar5 = *(undefined1 *)CONCAT11(param_5,param_6);
  bVar2 = ((undefined1 *)CONCAT11(param_5,param_6))[1];
  puVar7['\x01'] = 0xad;
  puVar7['\x02'] = 0x46;
  while( true ) {
    puVar8 = puVar7 + '\x02';
    DAT_INTMEM_72 = uEXTMEMc43c;
    DAT_INTMEM_73 = uEXTMEMc43d;
    puVar9 = (undefined1 *)0x3cd;
    puVar7['\x03'] = 0x5f;
    puVar7['\x04'] = 0x46;
    param_5 = bEXTMEM03cd;
    func_0x4622(uVar5,bVar2);
    while( true ) {
      uVar5 = DAT_INTMEM_73;
      *puVar9 = DAT_INTMEM_72;
      puVar9 = puVar9 + 1;
                    /* WARNING: Call to offcut address within same function */
      puVar8['\x01'] = 0x67;
      puVar8['\x02'] = 0x46;
      func_0x460b(uVar5);
      *puVar9 = DAT_INTMEM_72;
      puVar9[1] = DAT_INTMEM_73;
      if (cEXTMEM03d8 == '\x01') {
        cEXTMEM03d8 = '\0';
        cEXTMEM03d9 = param_5;
      }
      if ((bEXTMEM071b >> 4 & 1) == 0) break;
      uEXTMEM0720 = 0;
      puVar9 = (undefined1 *)0x721;
      uEXTMEM0721 = 8;
      bVar2 = bEXTMEM071b;
      bVar4 = 0;
      while ((bVar4 & 1) != 1) {
        puVar8['\x01'] = 0x8a;
        puVar8['\x02'] = 0x45;
        FUN_CODE_46a0();
        if (bVar2 == 1) {
          return;
        }
LAB_CODE_4581:
        puVar9 = (undefined1 *)0x9304;
        bVar4 = bEXTMEM9304;
      }
      puVar8['\x01'] = 0x91;
      puVar6 = puVar8 + '\x02';
      puVar8 = puVar8 + '\x02';
      *puVar6 = 0x45;
    }
    if (cEXTMEM0798 == '\0') break;
    bEXTMEM071c = 0;
    puVar8['\x01'] = 0x48;
    puVar8['\x02'] = 0x47;
    uVar5 = uEXTMEM0276;
    bVar2 = bEXTMEM071c;
    puVar7 = puVar8;
  }
  if ((bEXTMEM071b & 1) != 0) {
    puVar9 = (undefined1 *)0x71f;
                    /* WARNING: Call to offcut address within same function */
    puVar8['\x01'] = 0xf2;
    puVar8['\x02'] = 0x46;
    func_0x4612();
    *puVar9 = 0x40;
    goto LAB_CODE_4717;
  }
  if ((bEXTMEM071b >> 2 & 1) == 0) {
    puVar9 = (undefined1 *)0x71f;
                    /* WARNING: Call to offcut address within same function */
    puVar8['\x01'] = 0x15;
    puVar8['\x02'] = 0x47;
    func_0x4612();
    *puVar9 = 0;
LAB_CODE_4717:
    puVar9 = (undefined1 *)0x71f;
                    /* WARNING: Call to offcut address within same function */
    puVar8['\x01'] = 0x1f;
    puVar8['\x02'] = 0x47;
    func_0x4612();
    *puVar9 = 0;
    uEXTMEM0720 = 0;
    uEXTMEM0721 = 0x10;
    uVar5 = 0;
    uVar1 = 0x10;
    puVar9 = (undefined1 *)0x3cd;
    puVar8['\x01'] = 0x97;
    puVar8['\x02'] = 0x47;
    cVar3 = bEXTMEM03cd;
    FUN_CODE_a7d3();
                    /* WARNING: Call to offcut address within same function */
    puVar8['\x01'] = 0x9c;
    puVar8['\x02'] = 0x47;
    func_0x462b();
    *puVar9 = uVar5;
    puVar9 = puVar9 + 1;
    *puVar9 = uVar1;
    puVar8['\x01'] = 0xa8;
    puVar8['\x02'] = 0x47;
    func_0x462d(0,cVar3 + '0');
    *puVar9 = 1;
    if (bEXTMEM03cd == '\0') {
      uEXTMEM03dc = 1;
    }
    if ((bEXTMEM071b == 0) || ((bEXTMEM071b & 0x35) != 0)) {
      bEXTMEM071d = bEXTMEM071a;
    }
    else {
      pbVar10 = (byte *)0x71d;
      puVar8['\x01'] = 0xd4;
      puVar8['\x02'] = 0x47;
      func_0x261e(bEXTMEM0045);
      if (*pbVar10 < 0x12) {
        bEXTMEM0045 = *pbVar10;
      }
    }
    pbVar10 = (byte *)0x3cd;
    puVar8['\x01'] = 0xed;
    puVar8['\x02'] = 0x47;
    cVar3 = bEXTMEM03cd;
    bVar2 = bEXTMEM071d;
    func_0xa940();
    *pbVar10 = bVar2;
    puVar8['\x01'] = 0xf2;
    puVar8['\x02'] = 0x47;
    func_0xa94a();
    *pbVar10 = 1;
    if (bVar2 < 0x12) {
      puVar9 = (undefined1 *)0x71d;
      puVar8['\x01'] = 1;
      puVar8['\x02'] = 0x48;
      FUN_CODE_260d(bVar2 - 0x12);
      *puVar9 = 3;
    }
    bEXTMEM03cd = cVar3 + 1U & 7;
    return;
  }
  puVar8['\x01'] = 0;
  puVar8['\x02'] = 0x47;
  uVar5 = *(undefined1 *)CONCAT11(bEXTMEM071b,0x1b);
  puVar9 = (undefined1 *)CONCAT11(bEXTMEM071b,0x1b) + 1;
  param_4 = *puVar9;
                    /* WARNING: Call to offcut address within same function */
  puVar8['\x03'] = 0x97;
  puVar8['\x04'] = 0x46;
  func_0x461e();
  puVar7 = puVar8 + '\x02';
  goto SUB_CODE_4698;
}



/* === FUN_CODE_4535 @ CODE:4535 === */

/* WARNING: Possible PIC construction at 0x460c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x4622: Changing call to branch */
/* WARNING: Possible PIC construction at 0x458f: Changing call to branch */
/* WARNING: Possible PIC construction at 0x46fe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x4746: Changing call to branch */
/* WARNING: Possible PIC construction at 0x475b: Changing call to branch */
/* WARNING: Possible PIC construction at 0x46ab: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x475d) */
/* WARNING: Removing unreachable block (CODE,0x476f) */
/* WARNING: Removing unreachable block (CODE,0x477a) */
/* WARNING: Removing unreachable block (CODE,0x4748) */
/* WARNING: Removing unreachable block (CODE,0x475b) */
/* WARNING: Removing unreachable block (CODE,0x4700) */
/* WARNING: Removing unreachable block (CODE,0x4591) */
/* WARNING: Removing unreachable block (CODE,0x4624) */
/* WARNING: Removing unreachable block (CODE,0x4638) */
/* WARNING: Removing unreachable block (CODE,0x4680) */
/* WARNING: Removing unreachable block (CODE,0x46b8) */
/* WARNING: Removing unreachable block (CODE,0x4684) */
/* WARNING: Removing unreachable block (CODE,0x463f) */
/* WARNING: Removing unreachable block (CODE,0x460e) */
/* WARNING: Removing unreachable block (CODE,0x46ad) */
/* WARNING: Removing unreachable block (CODE,0x4551) */
/* WARNING: Removing unreachable block (CODE,0x459a) */

void FUN_CODE_4535(char param_1,char *param_2,char param_3,undefined1 param_4,char param_5,
                  undefined1 param_6)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  
  puVar8 = (undefined1 *)0x0;
  do {
    *param_2 = param_1;
    do {
                    /* WARNING: Call to offcut address within same function */
      func_0x4657();
      while (7 < bEXTMEM071c) {
        puVar9 = (undefined1 *)0x9337;
        if ((bEXTMEM9337 & 1) == 0) {
          bEXTMEM071c = 9;
          uEXTMEM9c06 = 0;
          uEXTMEM0080 = 8;
          bVar2 = 9;
          uEXTMEM9320 = 0;
          uEXTMEM9321 = 9;
          uEXTMEM9c02 = 0;
          uEXTMEM9c03 = 9;
          uEXTMEM9330 = 1;
          goto LAB_CODE_4581;
        }
        cVar3 = FUN_CODE_46d1(bEXTMEM071c);
        if (cVar3 == '\0') {
          uVar5 = 5;
          puVar7 = &BANK0_R2;
          goto SUB_CODE_4698;
        }
        bEXTMEM071c = 0;
      }
      func_0xa926(bEXTMEM071c - 8);
      do {
        param_3 = param_3 + -1;
      } while (param_3 != '\0');
      cVar3 = FUN_CODE_a92e();
    } while (cVar3 == '\0');
                    /* WARNING: Call to offcut address within same function */
    func_0x465e(0x71c);
    param_1 = FUN_CODE_4787(0x71c);
    while (param_3 = param_3 + -1, param_3 != '\0') {
      param_1 = param_1 << 1;
    }
    param_2 = (char *)0x9304;
    param_3 = '\0';
  } while( true );
SUB_CODE_4698:
  *puVar9 = uVar5;
  puVar9[1] = param_4;
  uVar5 = *(undefined1 *)CONCAT11(param_5,param_6);
  bVar2 = ((undefined1 *)CONCAT11(param_5,param_6))[1];
  puVar7['\x01'] = 0xad;
  puVar7['\x02'] = 0x46;
  while( true ) {
    puVar8 = puVar7 + '\x02';
    DAT_INTMEM_72 = uEXTMEMc43c;
    DAT_INTMEM_73 = uEXTMEMc43d;
    puVar9 = (undefined1 *)0x3cd;
    puVar7['\x03'] = 0x5f;
    puVar7['\x04'] = 0x46;
    param_5 = bEXTMEM03cd;
    func_0x4622(uVar5,bVar2);
    while( true ) {
      uVar5 = DAT_INTMEM_73;
      *puVar9 = DAT_INTMEM_72;
      puVar9 = puVar9 + 1;
                    /* WARNING: Call to offcut address within same function */
      puVar8['\x01'] = 0x67;
      puVar8['\x02'] = 0x46;
      func_0x460b(uVar5);
      *puVar9 = DAT_INTMEM_72;
      puVar9[1] = DAT_INTMEM_73;
      if (cEXTMEM03d8 == '\x01') {
        cEXTMEM03d8 = '\0';
        cEXTMEM03d9 = param_5;
      }
      if ((bEXTMEM071b >> 4 & 1) == 0) break;
      uEXTMEM0720 = 0;
      puVar9 = (undefined1 *)0x721;
      uEXTMEM0721 = 8;
      bVar2 = bEXTMEM071b;
      bVar4 = 0;
      while ((bVar4 & 1) != 1) {
        puVar8['\x01'] = 0x8a;
        puVar8['\x02'] = 0x45;
        FUN_CODE_46a0();
        if (bVar2 == 1) {
          return;
        }
LAB_CODE_4581:
        puVar9 = (undefined1 *)0x9304;
        bVar4 = bEXTMEM9304;
      }
      puVar8['\x01'] = 0x91;
      puVar6 = puVar8 + '\x02';
      puVar8 = puVar8 + '\x02';
      *puVar6 = 0x45;
    }
    if (cEXTMEM0798 == '\0') break;
    bEXTMEM071c = 0;
    puVar8['\x01'] = 0x48;
    puVar8['\x02'] = 0x47;
    uVar5 = uEXTMEM0276;
    bVar2 = bEXTMEM071c;
    puVar7 = puVar8;
  }
  if ((bEXTMEM071b & 1) != 0) {
    puVar9 = (undefined1 *)0x71f;
                    /* WARNING: Call to offcut address within same function */
    puVar8['\x01'] = 0xf2;
    puVar8['\x02'] = 0x46;
    func_0x4612();
    *puVar9 = 0x40;
    goto LAB_CODE_4717;
  }
  if ((bEXTMEM071b >> 2 & 1) == 0) {
    puVar9 = (undefined1 *)0x71f;
                    /* WARNING: Call to offcut address within same function */
    puVar8['\x01'] = 0x15;
    puVar8['\x02'] = 0x47;
    func_0x4612();
    *puVar9 = 0;
LAB_CODE_4717:
    puVar9 = (undefined1 *)0x71f;
                    /* WARNING: Call to offcut address within same function */
    puVar8['\x01'] = 0x1f;
    puVar8['\x02'] = 0x47;
    func_0x4612();
    *puVar9 = 0;
    uEXTMEM0720 = 0;
    uEXTMEM0721 = 0x10;
    uVar5 = 0;
    uVar1 = 0x10;
    puVar9 = (undefined1 *)0x3cd;
    puVar8['\x01'] = 0x97;
    puVar8['\x02'] = 0x47;
    cVar3 = bEXTMEM03cd;
    FUN_CODE_a7d3();
                    /* WARNING: Call to offcut address within same function */
    puVar8['\x01'] = 0x9c;
    puVar8['\x02'] = 0x47;
    func_0x462b();
    *puVar9 = uVar5;
    puVar9 = puVar9 + 1;
    *puVar9 = uVar1;
    puVar8['\x01'] = 0xa8;
    puVar8['\x02'] = 0x47;
    func_0x462d(0,cVar3 + '0');
    *puVar9 = 1;
    if (bEXTMEM03cd == '\0') {
      uEXTMEM03dc = 1;
    }
    if ((bEXTMEM071b == 0) || ((bEXTMEM071b & 0x35) != 0)) {
      bEXTMEM071d = bEXTMEM071a;
    }
    else {
      pbVar10 = (byte *)0x71d;
      puVar8['\x01'] = 0xd4;
      puVar8['\x02'] = 0x47;
      func_0x261e(bEXTMEM0045);
      if (*pbVar10 < 0x12) {
        bEXTMEM0045 = *pbVar10;
      }
    }
    pbVar10 = (byte *)0x3cd;
    puVar8['\x01'] = 0xed;
    puVar8['\x02'] = 0x47;
    cVar3 = bEXTMEM03cd;
    bVar2 = bEXTMEM071d;
    func_0xa940();
    *pbVar10 = bVar2;
    puVar8['\x01'] = 0xf2;
    puVar8['\x02'] = 0x47;
    func_0xa94a();
    *pbVar10 = 1;
    if (bVar2 < 0x12) {
      puVar9 = (undefined1 *)0x71d;
      puVar8['\x01'] = 1;
      puVar8['\x02'] = 0x48;
      FUN_CODE_260d(bVar2 - 0x12);
      *puVar9 = 3;
    }
    bEXTMEM03cd = cVar3 + 1U & 7;
    return;
  }
  puVar8['\x01'] = 0;
  puVar8['\x02'] = 0x47;
  uVar5 = *(undefined1 *)CONCAT11(bEXTMEM071b,0x1b);
  puVar9 = (undefined1 *)CONCAT11(bEXTMEM071b,0x1b) + 1;
  param_4 = *puVar9;
                    /* WARNING: Call to offcut address within same function */
  puVar8['\x03'] = 0x97;
  puVar8['\x04'] = 0x46;
  func_0x461e();
  puVar7 = puVar8 + '\x02';
  goto SUB_CODE_4698;
}



/* === FUN_CODE_466a @ CODE:466a === */

/* WARNING: Possible PIC construction at 0x458f: Changing call to branch */
/* WARNING: Possible PIC construction at 0x460c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x4622: Changing call to branch */
/* WARNING: Possible PIC construction at 0x46ab: Changing call to branch */
/* WARNING: Possible PIC construction at 0x46fe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x4746: Changing call to branch */
/* WARNING: Possible PIC construction at 0x475b: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x4748) */
/* WARNING: Removing unreachable block (CODE,0x475b) */
/* WARNING: Removing unreachable block (CODE,0x4700) */
/* WARNING: Removing unreachable block (CODE,0x46ad) */
/* WARNING: Removing unreachable block (CODE,0x4624) */
/* WARNING: Removing unreachable block (CODE,0x4638) */
/* WARNING: Removing unreachable block (CODE,0x4680) */
/* WARNING: Removing unreachable block (CODE,0x46b8) */
/* WARNING: Removing unreachable block (CODE,0x4684) */
/* WARNING: Removing unreachable block (CODE,0x463f) */
/* WARNING: Removing unreachable block (CODE,0x460e) */
/* WARNING: Removing unreachable block (CODE,0x4591) */
/* WARNING: Removing unreachable block (CODE,0x4540) */
/* WARNING: Removing unreachable block (CODE,0x459a) */
/* WARNING: Removing unreachable block (CODE,0x4606) */
/* WARNING: Removing unreachable block (CODE,0x454a) */
/* WARNING: Removing unreachable block (CODE,0x455c) */
/* WARNING: Removing unreachable block (CODE,0x4551) */
/* WARNING: Removing unreachable block (CODE,0x4564) */
/* WARNING: Removing unreachable block (CODE,0x475d) */
/* WARNING: Removing unreachable block (CODE,0x476f) */
/* WARNING: Removing unreachable block (CODE,0x477a) */

void FUN_CODE_466a(undefined1 *param_1,char param_2,undefined1 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  
  puVar7 = (undefined1 *)0x0;
  do {
    param_1[1] = DAT_INTMEM_73;
    if (cEXTMEM03d8 == '\x01') {
      cEXTMEM03d8 = '\0';
      cEXTMEM03d9 = param_2;
    }
    if ((bEXTMEM071b >> 4 & 1) == 0) {
      if (cEXTMEM0798 == '\0') {
        if ((bEXTMEM071b & 1) != 0) {
          puVar10 = (undefined1 *)0x71f;
                    /* WARNING: Call to offcut address within same function */
          puVar7['\x01'] = 0xf2;
          puVar7['\x02'] = 0x46;
          func_0x4612();
          *puVar10 = 0x40;
          goto LAB_CODE_4717;
        }
        if ((bEXTMEM071b >> 2 & 1) == 0) {
          puVar10 = (undefined1 *)0x71f;
                    /* WARNING: Call to offcut address within same function */
          puVar7['\x01'] = 0x15;
          puVar7['\x02'] = 0x47;
          func_0x4612();
          *puVar10 = 0;
LAB_CODE_4717:
          puVar10 = (undefined1 *)0x71f;
                    /* WARNING: Call to offcut address within same function */
          puVar7['\x01'] = 0x1f;
          puVar7['\x02'] = 0x47;
          func_0x4612();
          *puVar10 = 0;
          uEXTMEM0720 = 0;
          uEXTMEM0721 = 0x10;
          uVar1 = 0;
          uVar2 = 0x10;
          puVar10 = (undefined1 *)0x3cd;
          puVar7['\x01'] = 0x97;
          puVar7['\x02'] = 0x47;
          cVar3 = bEXTMEM03cd;
          FUN_CODE_a7d3();
                    /* WARNING: Call to offcut address within same function */
          puVar7['\x01'] = 0x9c;
          puVar7['\x02'] = 0x47;
          func_0x462b();
          *puVar10 = uVar1;
          puVar10 = puVar10 + 1;
          *puVar10 = uVar2;
          puVar7['\x01'] = 0xa8;
          puVar7['\x02'] = 0x47;
          func_0x462d(0,cVar3 + '0');
          *puVar10 = 1;
          if (bEXTMEM03cd == '\0') {
            uEXTMEM03dc = 1;
          }
          if ((bEXTMEM071b == 0) || ((bEXTMEM071b & 0x35) != 0)) {
            bEXTMEM071d = bEXTMEM071a;
          }
          else {
            pbVar11 = (byte *)0x71d;
            puVar7['\x01'] = 0xd4;
            puVar7['\x02'] = 0x47;
            func_0x261e(bEXTMEM0045);
            if (*pbVar11 < 0x12) {
              bEXTMEM0045 = *pbVar11;
            }
          }
          pbVar11 = (byte *)0x3cd;
          puVar7['\x01'] = 0xed;
          puVar7['\x02'] = 0x47;
          cVar3 = bEXTMEM03cd;
          bVar4 = bEXTMEM071d;
          func_0xa940();
          *pbVar11 = bVar4;
          puVar7['\x01'] = 0xf2;
          puVar7['\x02'] = 0x47;
          func_0xa94a();
          *pbVar11 = 1;
          if (bVar4 < 0x12) {
            puVar10 = (undefined1 *)0x71d;
            puVar7['\x01'] = 1;
            puVar7['\x02'] = 0x48;
            FUN_CODE_260d(bVar4 - 0x12);
            *puVar10 = 3;
          }
          bEXTMEM03cd = cVar3 + 1U & 7;
          return;
        }
        puVar7['\x01'] = 0;
        puVar7['\x02'] = 0x47;
        uVar1 = *(undefined1 *)CONCAT11(bEXTMEM071b,0x1b);
        puVar10 = (undefined1 *)CONCAT11(bEXTMEM071b,0x1b) + 1;
        uVar2 = *puVar10;
                    /* WARNING: Call to offcut address within same function */
        puVar7['\x03'] = 0x97;
        puVar7['\x04'] = 0x46;
        func_0x461e();
        *puVar10 = uVar1;
        puVar10[1] = uVar2;
        puVar7['\x03'] = 0xad;
        puVar8 = puVar7 + '\x04';
        puVar7 = puVar7 + '\x04';
        *puVar8 = 0x46;
        uVar1 = *(undefined1 *)CONCAT11(param_2,param_3);
        uVar2 = ((undefined1 *)CONCAT11(param_2,param_3))[1];
      }
      else {
        uEXTMEM071c = 0;
        puVar7['\x01'] = 0x48;
        puVar9 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar9 = 0x47;
        uVar1 = uEXTMEM0276;
        uVar2 = uEXTMEM071c;
      }
      DAT_INTMEM_72 = uEXTMEMc43c;
      DAT_INTMEM_73 = uEXTMEMc43d;
      param_1 = (undefined1 *)0x3cd;
      puVar7['\x01'] = 0x5f;
      puVar7['\x02'] = 0x46;
      param_2 = bEXTMEM03cd;
      func_0x4622(uVar1,uVar2);
    }
    else {
      uEXTMEM0720 = 0;
      param_1 = (undefined1 *)0x721;
      uEXTMEM0721 = 8;
      bVar4 = bEXTMEM071b;
      bVar5 = 0;
      while ((bVar5 & 1) != 1) {
        puVar7['\x01'] = 0x8a;
        puVar7['\x02'] = 0x45;
        FUN_CODE_46a0();
        if (bVar4 == 1) {
          return;
        }
        param_1 = (undefined1 *)0x9304;
        bVar5 = bEXTMEM9304;
      }
      puVar7['\x01'] = 0x91;
      puVar6 = puVar7 + '\x02';
      puVar7 = puVar7 + '\x02';
      *puVar6 = 0x45;
    }
    uVar1 = DAT_INTMEM_73;
    *param_1 = DAT_INTMEM_72;
    param_1 = param_1 + 1;
                    /* WARNING: Call to offcut address within same function */
    puVar7['\x01'] = 0x67;
    puVar7['\x02'] = 0x46;
    func_0x460b(uVar1);
    *param_1 = DAT_INTMEM_72;
  } while( true );
}



/* === FUN_CODE_46a0 @ CODE:46a0 === */

/* WARNING: Possible PIC construction at 0x46ab: Changing call to branch */
/* WARNING: Possible PIC construction at 0x458f: Changing call to branch */
/* WARNING: Possible PIC construction at 0x460c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x4622: Changing call to branch */
/* WARNING: Possible PIC construction at 0x46fe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x4746: Changing call to branch */
/* WARNING: Possible PIC construction at 0x475b: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x4748) */
/* WARNING: Removing unreachable block (CODE,0x475b) */
/* WARNING: Removing unreachable block (CODE,0x4700) */
/* WARNING: Removing unreachable block (CODE,0x4624) */
/* WARNING: Removing unreachable block (CODE,0x4638) */
/* WARNING: Removing unreachable block (CODE,0x4680) */
/* WARNING: Removing unreachable block (CODE,0x46b8) */
/* WARNING: Removing unreachable block (CODE,0x4684) */
/* WARNING: Removing unreachable block (CODE,0x463f) */
/* WARNING: Removing unreachable block (CODE,0x460e) */
/* WARNING: Removing unreachable block (CODE,0x4591) */
/* WARNING: Removing unreachable block (CODE,0x4540) */
/* WARNING: Removing unreachable block (CODE,0x459a) */
/* WARNING: Removing unreachable block (CODE,0x4606) */
/* WARNING: Removing unreachable block (CODE,0x454a) */
/* WARNING: Removing unreachable block (CODE,0x455c) */
/* WARNING: Removing unreachable block (CODE,0x4551) */
/* WARNING: Removing unreachable block (CODE,0x4564) */
/* WARNING: Removing unreachable block (CODE,0x46ad) */
/* WARNING: Removing unreachable block (CODE,0x475d) */
/* WARNING: Removing unreachable block (CODE,0x476f) */
/* WARNING: Removing unreachable block (CODE,0x477a) */

void FUN_CODE_46a0(undefined1 *param_1,undefined1 param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  
  puVar8 = (undefined1 *)0x0;
  while( true ) {
    puVar8['\x01'] = 0xad;
    puVar8['\x02'] = 0x46;
    uVar1 = *param_1;
    uVar2 = param_1[1];
    while( true ) {
      puVar7 = puVar8 + '\x02';
      DAT_INTMEM_72 = uEXTMEMc43c;
      DAT_INTMEM_73 = uEXTMEMc43d;
      puVar9 = (undefined1 *)0x3cd;
      puVar8['\x03'] = 0x5f;
      puVar8['\x04'] = 0x46;
      cVar3 = bEXTMEM03cd;
      func_0x4622(uVar1,uVar2);
      while( true ) {
        uVar1 = DAT_INTMEM_73;
        *puVar9 = DAT_INTMEM_72;
        puVar9 = puVar9 + 1;
                    /* WARNING: Call to offcut address within same function */
        puVar7['\x01'] = 0x67;
        puVar7['\x02'] = 0x46;
        func_0x460b(uVar1);
        *puVar9 = DAT_INTMEM_72;
        puVar9[1] = DAT_INTMEM_73;
        if (cEXTMEM03d8 == '\x01') {
          cEXTMEM03d8 = '\0';
          cEXTMEM03d9 = cVar3;
        }
        if ((bEXTMEM071b >> 4 & 1) == 0) break;
        uEXTMEM0720 = 0;
        puVar9 = (undefined1 *)0x721;
        uEXTMEM0721 = 8;
        bVar4 = bEXTMEM071b;
        bVar5 = 0;
        while ((bVar5 & 1) != 1) {
          puVar7['\x01'] = 0x8a;
          puVar7['\x02'] = 0x45;
          FUN_CODE_46a0();
          if (bVar4 == 1) {
            return;
          }
          puVar9 = (undefined1 *)0x9304;
          bVar5 = bEXTMEM9304;
        }
        puVar7['\x01'] = 0x91;
        puVar6 = puVar7 + '\x02';
        puVar7 = puVar7 + '\x02';
        *puVar6 = 0x45;
      }
      if (cEXTMEM0798 == '\0') break;
      uEXTMEM071c = 0;
      puVar7['\x01'] = 0x48;
      puVar7['\x02'] = 0x47;
      uVar1 = uEXTMEM0276;
      uVar2 = uEXTMEM071c;
      puVar8 = puVar7;
    }
    if ((bEXTMEM071b & 1) != 0) break;
    if ((bEXTMEM071b >> 2 & 1) == 0) {
      puVar9 = (undefined1 *)0x71f;
                    /* WARNING: Call to offcut address within same function */
      puVar7['\x01'] = 0x15;
      puVar7['\x02'] = 0x47;
      func_0x4612();
      *puVar9 = 0;
LAB_CODE_4717:
      puVar9 = (undefined1 *)0x71f;
                    /* WARNING: Call to offcut address within same function */
      puVar7['\x01'] = 0x1f;
      puVar7['\x02'] = 0x47;
      func_0x4612();
      *puVar9 = 0;
      uEXTMEM0720 = 0;
      uEXTMEM0721 = 0x10;
      uVar1 = 0;
      uVar2 = 0x10;
      puVar9 = (undefined1 *)0x3cd;
      puVar7['\x01'] = 0x97;
      puVar7['\x02'] = 0x47;
      cVar3 = bEXTMEM03cd;
      FUN_CODE_a7d3();
                    /* WARNING: Call to offcut address within same function */
      puVar7['\x01'] = 0x9c;
      puVar7['\x02'] = 0x47;
      func_0x462b();
      *puVar9 = uVar1;
      puVar9 = puVar9 + 1;
      *puVar9 = uVar2;
      puVar7['\x01'] = 0xa8;
      puVar7['\x02'] = 0x47;
      func_0x462d(0,cVar3 + '0');
      *puVar9 = 1;
      if (bEXTMEM03cd == '\0') {
        uEXTMEM03dc = 1;
      }
      if ((bEXTMEM071b == 0) || ((bEXTMEM071b & 0x35) != 0)) {
        bEXTMEM071d = bEXTMEM071a;
      }
      else {
        pbVar10 = (byte *)0x71d;
        puVar7['\x01'] = 0xd4;
        puVar7['\x02'] = 0x47;
        func_0x261e(bEXTMEM0045);
        if (*pbVar10 < 0x12) {
          bEXTMEM0045 = *pbVar10;
        }
      }
      pbVar10 = (byte *)0x3cd;
      puVar7['\x01'] = 0xed;
      puVar7['\x02'] = 0x47;
      cVar3 = bEXTMEM03cd;
      bVar4 = bEXTMEM071d;
      func_0xa940();
      *pbVar10 = bVar4;
      puVar7['\x01'] = 0xf2;
      puVar7['\x02'] = 0x47;
      func_0xa94a();
      *pbVar10 = 1;
      if (bVar4 < 0x12) {
        puVar9 = (undefined1 *)0x71d;
        puVar7['\x01'] = 1;
        puVar7['\x02'] = 0x48;
        FUN_CODE_260d(bVar4 - 0x12);
        *puVar9 = 3;
      }
      bEXTMEM03cd = cVar3 + 1U & 7;
      return;
    }
    puVar7['\x01'] = 0;
    puVar7['\x02'] = 0x47;
    uVar1 = *(undefined1 *)CONCAT11(bEXTMEM071b,0x1b);
    puVar9 = (undefined1 *)CONCAT11(bEXTMEM071b,0x1b) + 1;
    uVar2 = *puVar9;
                    /* WARNING: Call to offcut address within same function */
    puVar7['\x03'] = 0x97;
    puVar7['\x04'] = 0x46;
    func_0x461e();
    puVar8 = puVar7 + '\x02';
    *puVar9 = uVar1;
    puVar9[1] = uVar2;
    param_1 = (undefined1 *)CONCAT11(cVar3,param_2);
  }
  puVar9 = (undefined1 *)0x71f;
                    /* WARNING: Call to offcut address within same function */
  puVar7['\x01'] = 0xf2;
  puVar7['\x02'] = 0x46;
  func_0x4612();
  *puVar9 = 0x40;
  goto LAB_CODE_4717;
}



/* === FUN_CODE_46d1 @ CODE:46d1 === */

/* WARNING: Possible PIC construction at 0x458f: Changing call to branch */
/* WARNING: Possible PIC construction at 0x460c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x4622: Changing call to branch */
/* WARNING: Possible PIC construction at 0x46ab: Changing call to branch */
/* WARNING: Possible PIC construction at 0x46fe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x4746: Changing call to branch */
/* WARNING: Possible PIC construction at 0x475b: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x4748) */
/* WARNING: Removing unreachable block (CODE,0x475b) */
/* WARNING: Removing unreachable block (CODE,0x4700) */
/* WARNING: Removing unreachable block (CODE,0x46ad) */
/* WARNING: Removing unreachable block (CODE,0x4624) */
/* WARNING: Removing unreachable block (CODE,0x4638) */
/* WARNING: Removing unreachable block (CODE,0x4680) */
/* WARNING: Removing unreachable block (CODE,0x46b8) */
/* WARNING: Removing unreachable block (CODE,0x4684) */
/* WARNING: Removing unreachable block (CODE,0x463f) */
/* WARNING: Removing unreachable block (CODE,0x460e) */
/* WARNING: Removing unreachable block (CODE,0x4591) */
/* WARNING: Removing unreachable block (CODE,0x4540) */
/* WARNING: Removing unreachable block (CODE,0x459a) */
/* WARNING: Removing unreachable block (CODE,0x4606) */
/* WARNING: Removing unreachable block (CODE,0x454a) */
/* WARNING: Removing unreachable block (CODE,0x455c) */
/* WARNING: Removing unreachable block (CODE,0x4551) */
/* WARNING: Removing unreachable block (CODE,0x4564) */
/* WARNING: Removing unreachable block (CODE,0x475d) */
/* WARNING: Removing unreachable block (CODE,0x476f) */
/* WARNING: Removing unreachable block (CODE,0x477a) */

void FUN_CODE_46d1(byte param_1,char param_2,undefined1 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  
  puVar6 = (undefined1 *)0x0;
  do {
    if ((param_1 >> 4 & 1) == 0) {
      if (cEXTMEM0798 == '\0') {
        if ((param_1 & 1) != 0) {
          puVar9 = (undefined1 *)0x71f;
                    /* WARNING: Call to offcut address within same function */
          puVar6['\x01'] = 0xf2;
          puVar6['\x02'] = 0x46;
          func_0x4612();
          *puVar9 = 0x40;
          goto LAB_CODE_4717;
        }
        if ((bEXTMEM071b >> 2 & 1) == 0) {
          puVar9 = (undefined1 *)0x71f;
                    /* WARNING: Call to offcut address within same function */
          puVar6['\x01'] = 0x15;
          puVar6['\x02'] = 0x47;
          func_0x4612();
          *puVar9 = 0;
LAB_CODE_4717:
          puVar9 = (undefined1 *)0x71f;
                    /* WARNING: Call to offcut address within same function */
          puVar6['\x01'] = 0x1f;
          puVar6['\x02'] = 0x47;
          func_0x4612();
          *puVar9 = 0;
          uEXTMEM0720 = 0;
          uEXTMEM0721 = 0x10;
          uVar1 = 0;
          uVar2 = 0x10;
          puVar9 = (undefined1 *)0x3cd;
          puVar6['\x01'] = 0x97;
          puVar6['\x02'] = 0x47;
          cVar3 = bEXTMEM03cd;
          FUN_CODE_a7d3();
                    /* WARNING: Call to offcut address within same function */
          puVar6['\x01'] = 0x9c;
          puVar6['\x02'] = 0x47;
          func_0x462b();
          *puVar9 = uVar1;
          puVar9 = puVar9 + 1;
          *puVar9 = uVar2;
          puVar6['\x01'] = 0xa8;
          puVar6['\x02'] = 0x47;
          func_0x462d(0,cVar3 + '0');
          *puVar9 = 1;
          if (bEXTMEM03cd == '\0') {
            uEXTMEM03dc = 1;
          }
          if ((bEXTMEM071b == 0) || ((bEXTMEM071b & 0x35) != 0)) {
            bEXTMEM071d = bEXTMEM071a;
          }
          else {
            pbVar10 = (byte *)0x71d;
            puVar6['\x01'] = 0xd4;
            puVar6['\x02'] = 0x47;
            func_0x261e(bEXTMEM0045);
            if (*pbVar10 < 0x12) {
              bEXTMEM0045 = *pbVar10;
            }
          }
          pbVar10 = (byte *)0x3cd;
          puVar6['\x01'] = 0xed;
          puVar6['\x02'] = 0x47;
          cVar3 = bEXTMEM03cd;
          bVar4 = bEXTMEM071d;
          func_0xa940();
          *pbVar10 = bVar4;
          puVar6['\x01'] = 0xf2;
          puVar6['\x02'] = 0x47;
          func_0xa94a();
          *pbVar10 = 1;
          if (bVar4 < 0x12) {
            puVar9 = (undefined1 *)0x71d;
            puVar6['\x01'] = 1;
            puVar6['\x02'] = 0x48;
            FUN_CODE_260d(bVar4 - 0x12);
            *puVar9 = 3;
          }
          bEXTMEM03cd = cVar3 + 1U & 7;
          return;
        }
        puVar6['\x01'] = 0;
        puVar6['\x02'] = 0x47;
        uVar1 = *(undefined1 *)CONCAT11(bEXTMEM071b,0x1b);
        puVar9 = (undefined1 *)CONCAT11(bEXTMEM071b,0x1b) + 1;
        uVar2 = *puVar9;
                    /* WARNING: Call to offcut address within same function */
        puVar6['\x03'] = 0x97;
        puVar6['\x04'] = 0x46;
        func_0x461e();
        *puVar9 = uVar1;
        puVar9[1] = uVar2;
        puVar6['\x03'] = 0xad;
        puVar7 = puVar6 + '\x04';
        puVar6 = puVar6 + '\x04';
        *puVar7 = 0x46;
        uVar1 = *(undefined1 *)CONCAT11(param_2,param_3);
        uVar2 = ((undefined1 *)CONCAT11(param_2,param_3))[1];
      }
      else {
        uEXTMEM071c = 0;
        puVar6['\x01'] = 0x48;
        puVar8 = puVar6 + '\x02';
        puVar6 = puVar6 + '\x02';
        *puVar8 = 0x47;
        uVar1 = uEXTMEM0276;
        uVar2 = uEXTMEM071c;
      }
      DAT_INTMEM_72 = uEXTMEMc43c;
      DAT_INTMEM_73 = uEXTMEMc43d;
      puVar9 = (undefined1 *)0x3cd;
      puVar6['\x01'] = 0x5f;
      puVar6['\x02'] = 0x46;
      param_2 = bEXTMEM03cd;
      func_0x4622(uVar1,uVar2);
    }
    else {
      uEXTMEM0720 = 0;
      puVar9 = (undefined1 *)0x721;
      uEXTMEM0721 = 8;
      bVar4 = 0;
      while ((bVar4 & 1) != 1) {
        puVar6['\x01'] = 0x8a;
        puVar6['\x02'] = 0x45;
        FUN_CODE_46a0();
        if (param_1 == 1) {
          return;
        }
        puVar9 = (undefined1 *)0x9304;
        bVar4 = bEXTMEM9304;
      }
      puVar6['\x01'] = 0x91;
      puVar5 = puVar6 + '\x02';
      puVar6 = puVar6 + '\x02';
      *puVar5 = 0x45;
    }
    uVar1 = DAT_INTMEM_73;
    *puVar9 = DAT_INTMEM_72;
    puVar9 = puVar9 + 1;
                    /* WARNING: Call to offcut address within same function */
    puVar6['\x01'] = 0x67;
    puVar6['\x02'] = 0x46;
    func_0x460b(uVar1);
    *puVar9 = DAT_INTMEM_72;
    puVar9[1] = DAT_INTMEM_73;
    param_1 = bEXTMEM071b;
    if (cEXTMEM03d8 == '\x01') {
      cEXTMEM03d8 = '\0';
      cEXTMEM03d9 = param_2;
    }
  } while( true );
}



/* === FUN_CODE_4743 @ CODE:4743 === */

void FUN_CODE_4743(byte param_1,undefined1 param_2,byte param_3)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  char *pcVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  
  while( true ) {
    cVar5 = func_0x464e(param_2);
    bVar1 = CARRY1(param_3,param_1);
    param_1 = param_3 + param_1;
    pcVar6 = (char *)CONCAT11(cVar5 - ((bVar1 << 7) >> 7),param_1);
    func_0x4656(param_2);
    if (*pcVar6 == '\x12') break;
    param_2 = *(undefined1 *)
               CONCAT11('\x02' - (((0x89 < bEXTMEM071c) << 7) >> 7),bEXTMEM071c + 0x76);
    param_3 = bEXTMEM071c;
  }
  func_0x468e();
  *pcVar6 = '\x02';
  func_0x4634();
  *pcVar6 = '\x12';
  if (cEXTMEM00f7 == '\x01') {
    func_0x4612();
    FUN_CODE_c8b7();
  }
  uEXTMEM0798 = 0;
  uEXTMEM0720 = 0;
  uEXTMEM0721 = 0x22;
  uVar2 = 0;
  uVar3 = 0x22;
  puVar7 = (undefined1 *)0x3cd;
  cVar5 = bEXTMEM03cd;
  FUN_CODE_a7d3();
  func_0x462b();
  *puVar7 = uVar2;
  puVar7 = puVar7 + 1;
  *puVar7 = uVar3;
  func_0x462d(0,cVar5 + '0');
  *puVar7 = 1;
  if (bEXTMEM03cd == '\0') {
    uEXTMEM03dc = 1;
  }
  if ((bEXTMEM071b == 0) || ((bEXTMEM071b & 0x35) != 0)) {
    bEXTMEM071d = bEXTMEM071a;
  }
  else {
    pbVar8 = (byte *)0x71d;
    func_0x261e(bEXTMEM0045);
    if (*pbVar8 < 0x12) {
      bEXTMEM0045 = *pbVar8;
    }
  }
  pbVar8 = (byte *)0x3cd;
  cVar5 = bEXTMEM03cd;
  bVar4 = bEXTMEM071d;
  func_0xa940();
  *pbVar8 = bVar4;
  func_0xa94a();
  *pbVar8 = 1;
  if (bVar4 < 0x12) {
    puVar7 = (undefined1 *)0x71d;
    FUN_CODE_260d(bVar4 - 0x12);
    *puVar7 = 3;
  }
  bEXTMEM03cd = cVar5 + 1U & 7;
  return;
}



/* === FUN_CODE_4787 @ CODE:4787 === */

void FUN_CODE_4787(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  
  puVar5 = (undefined1 *)0x3cd;
  cVar1 = bEXTMEM03cd;
  uVar2 = uEXTMEM0720;
  uVar3 = uEXTMEM0721;
  FUN_CODE_a7d3();
  func_0x462b();
  *puVar5 = uVar2;
  puVar5 = puVar5 + 1;
  *puVar5 = uVar3;
  func_0x462d(0,cVar1 + '0');
  *puVar5 = 1;
  if (bEXTMEM03cd == '\0') {
    uEXTMEM03dc = 1;
  }
  if ((bEXTMEM071b == 0) || ((bEXTMEM071b & 0x35) != 0)) {
    bEXTMEM071d = bEXTMEM071a;
  }
  else {
    pbVar6 = (byte *)0x71d;
    func_0x261e(bEXTMEM0045);
    if (*pbVar6 < 0x12) {
      bEXTMEM0045 = *pbVar6;
    }
  }
  pbVar6 = (byte *)0x3cd;
  cVar1 = bEXTMEM03cd;
  bVar4 = bEXTMEM071d;
  func_0xa940();
  *pbVar6 = bVar4;
  func_0xa94a();
  *pbVar6 = 1;
  if (bVar4 < 0x12) {
    puVar5 = (undefined1 *)0x71d;
    FUN_CODE_260d(bVar4 - 0x12);
    *puVar5 = 3;
  }
  bEXTMEM03cd = cVar1 + 1U & 7;
  return;
}



/* === FUN_CODE_478f @ CODE:478f === */

void FUN_CODE_478f(undefined1 param_1,undefined1 param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  
  puVar3 = (undefined1 *)0x3cd;
  cVar1 = bEXTMEM03cd;
  FUN_CODE_a7d3();
  func_0x462b();
  *puVar3 = param_1;
  puVar3 = puVar3 + 1;
  *puVar3 = param_2;
  func_0x462d(0,cVar1 + '0');
  *puVar3 = 1;
  if (bEXTMEM03cd == '\0') {
    uEXTMEM03dc = 1;
  }
  if ((bEXTMEM071b == 0) || ((bEXTMEM071b & 0x35) != 0)) {
    bEXTMEM071d = bEXTMEM071a;
  }
  else {
    pbVar4 = (byte *)0x71d;
    func_0x261e(bEXTMEM0045);
    if (*pbVar4 < 0x12) {
      bEXTMEM0045 = *pbVar4;
    }
  }
  pbVar4 = (byte *)0x3cd;
  cVar1 = bEXTMEM03cd;
  bVar2 = bEXTMEM071d;
  func_0xa940();
  *pbVar4 = bVar2;
  func_0xa94a();
  *pbVar4 = 1;
  if (bVar2 < 0x12) {
    puVar3 = (undefined1 *)0x71d;
    FUN_CODE_260d(bVar2 - 0x12);
    *puVar3 = 3;
  }
  bEXTMEM03cd = cVar1 + 1U & 7;
  return;
}



/* === FUN_CODE_47a1 @ CODE:47a1 === */

void FUN_CODE_47a1(undefined1 *param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  
  func_0x462d(0,param_2 + '0');
  *param_1 = 1;
  if (bEXTMEM03cd == '\0') {
    uEXTMEM03dc = 1;
  }
  if ((bEXTMEM071b == 0) || ((bEXTMEM071b & 0x35) != 0)) {
    bEXTMEM071d = bEXTMEM071a;
  }
  else {
    pbVar3 = (byte *)0x71d;
    func_0x261e(bEXTMEM0045);
    if (*pbVar3 < 0x12) {
      bEXTMEM0045 = *pbVar3;
    }
  }
  pbVar3 = (byte *)0x3cd;
  cVar1 = bEXTMEM03cd;
  bVar2 = bEXTMEM071d;
  func_0xa940();
  *pbVar3 = bVar2;
  func_0xa94a();
  *pbVar3 = 1;
  if (bVar2 < 0x12) {
    puVar4 = (undefined1 *)0x71d;
    FUN_CODE_260d(bVar2 - 0x12);
    *puVar4 = 3;
  }
  bEXTMEM03cd = cVar1 + 1U & 7;
  return;
}



/* === thunk_FUN_CODE_47e0 @ CODE:47c8 === */

void thunk_FUN_CODE_47e0(void)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  
  pbVar3 = (byte *)0x3cd;
  cVar1 = bEXTMEM03cd;
  bVar2 = bEXTMEM071d;
  func_0xa940();
  *pbVar3 = bVar2;
  func_0xa94a();
  *pbVar3 = 1;
  if (bVar2 < 0x12) {
    puVar4 = (undefined1 *)0x71d;
    FUN_CODE_260d(bVar2 - 0x12);
    *puVar4 = 3;
  }
  bEXTMEM03cd = cVar1 + 1U & 7;
  return;
}



/* === FUN_CODE_47e0 @ CODE:47e0 === */

void FUN_CODE_47e0(void)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  
  pbVar3 = (byte *)0x3cd;
  cVar1 = bEXTMEM03cd;
  bVar2 = bEXTMEM071d;
  func_0xa940();
  *pbVar3 = bVar2;
  func_0xa94a();
  *pbVar3 = 1;
  if (bVar2 < 0x12) {
    puVar4 = (undefined1 *)0x71d;
    FUN_CODE_260d(bVar2 - 0x12);
    *puVar4 = 3;
  }
  bEXTMEM03cd = cVar1 + 1U & 7;
  return;
}



/* === FUN_CODE_47e4 @ CODE:47e4 === */

void FUN_CODE_47e4(byte param_1)

{
  char cVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  
  pbVar2 = (byte *)0x3cd;
  cVar1 = bEXTMEM03cd;
  func_0xa940();
  *pbVar2 = param_1;
  func_0xa94a();
  *pbVar2 = 1;
  if (param_1 < 0x12) {
    puVar3 = (undefined1 *)0x71d;
    FUN_CODE_260d(param_1 - 0x12);
    *puVar3 = 3;
  }
  bEXTMEM03cd = cVar1 + 1U & 7;
  return;
}



/* === FUN_CODE_4841 @ CODE:4841 === */

undefined1 FUN_CODE_4841(byte param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)param_1 * (ushort)param_2);
  return *(undefined1 *)
          CONCAT11((char)((ushort)param_1 * (ushort)param_2 >> 8) +
                   (-0x46 - (((0xfc < bVar1) << 7) >> 7)),bVar1 + 3);
}



/* === FUN_CODE_4849 @ CODE:4849 === */

undefined1 FUN_CODE_4849(undefined1 param_1,undefined1 param_2)

{
  return *(undefined1 *)CONCAT11(param_1,param_2);
}



/* === FUN_CODE_4852 @ CODE:4852 === */

char FUN_CODE_4852(char *param_1,char *param_2)

{
  char in_PSW;
  
  *param_2 = *param_2 + '\x01';
  return *param_1 - (in_PSW >> 7);
}



/* === FUN_CODE_4a4b @ CODE:4a4b === */

void FUN_CODE_4a4b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  param_2[2] = param_1;
  param_2[3] = param_1;
  return;
}



/* === FUN_CODE_4a5a @ CODE:4a5a === */

void FUN_CODE_4a5a(void)

{
  func_0x17da();
  return;
}



/* === FUN_CODE_4a5f @ CODE:4a5f === */

void FUN_CODE_4a5f(void)

{
  return;
}



/* === FUN_CODE_4a67 @ CODE:4a67 === */

void FUN_CODE_4a67(void)

{
  return;
}



/* === FUN_CODE_4c20 @ CODE:4c20 === */

void FUN_CODE_4c20(char *param_1,char param_2,char param_3)

{
  FUN_CODE_345f(param_2 + '\x01',0x40);
  FUN_CODE_07fb();
  FUN_CODE_099f(s_WD_SES_Device_0_1130_CODE_062e + 6);
  func_0xb066();
  DAT_INTMEM_3b = param_3;
  if (param_3 == '\0') {
    *param_1 = *param_1 + '\x01';
    func_0x17da();
    return;
  }
  return;
}



/* === FUN_CODE_4d64 @ CODE:4d64 === */

void FUN_CODE_4d64(char *param_1,char param_2,char param_3)

{
  undefined1 uVar1;
  char cVar2;
  char *pcVar3;
  
  if (*param_1 != '\0') {
    return;
  }
  pcVar3 = (char *)0xa0c;
  if (cEXTMEM0a0c == '\0') {
    uVar1 = 0x81;
  }
  else {
    DAT_INTMEM_39 = '\0';
    do {
      FUN_CODE_35ff(DAT_INTMEM_39 + '\b',param_2);
      func_0x4bf0();
      param_2 = *pcVar3;
      if (param_3 != BANK0_R6) break;
      DAT_INTMEM_39 = DAT_INTMEM_39 + '\x01';
    } while (DAT_INTMEM_39 != ' ');
    if (DAT_INTMEM_39 == ' ') {
      DAT_INTMEM_39 = '\0';
      do {
        FUN_CODE_35ff(DAT_INTMEM_39 + '(');
        func_0x4bf0();
        *pcVar3 = param_3;
        DAT_INTMEM_39 = DAT_INTMEM_39 + '\x01';
      } while (DAT_INTMEM_39 != ' ');
      func_0x4fb2();
      DAT_INTMEM_39 = '\0';
      do {
        FUN_CODE_35ff(DAT_INTMEM_39 + '\b');
        cVar2 = *pcVar3;
        FUN_CODE_35ff(DAT_INTMEM_39 + '\x02');
        *pcVar3 = cVar2;
        DAT_INTMEM_39 = DAT_INTMEM_39 + '\x01';
      } while (DAT_INTMEM_39 != ' ');
      cVar2 = func_0x4be9(0xf6);
      if (cVar2 == '\0') {
        cEXTMEM0a0c = 0;
        cVar2 = func_0x4be5();
        if (cVar2 == '\0') {
          func_0x4f44();
          return;
        }
        return;
      }
      return;
    }
    uVar1 = 0x40;
  }
  func_0x1700(uVar1,0x74,5);
  return;
}



/* === FUN_CODE_4e57 @ CODE:4e57 === */

void FUN_CODE_4e57(void)

{
  if (cEXTMEM0a9f != '\0') {
    cEXTMEM0a9f = cEXTMEM0a9f + -1;
  }
  if (cEXTMEM0a9f == '\0') {
    uEXTMEM0a0c = 6;
  }
  return;
}



/* === FUN_CODE_4e5d @ CODE:4e5d === */

void FUN_CODE_4e5d(char param_1,char *param_2)

{
  *param_2 = param_1 + -1;
  if (cEXTMEM0a9f == '\0') {
    uEXTMEM0a0c = 6;
  }
  return;
}



/* === FUN_CODE_4f4b @ CODE:4f4b === */

void FUN_CODE_4f4b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_4a5f();
  return;
}



/* === FUN_CODE_4f82 @ CODE:4f82 === */

void FUN_CODE_4f82(char param_1)

{
  char cVar1;
  byte bVar2;
  
  if (param_1 == '\x01') {
    return;
  }
  FUN_CODE_3fc3();
  if ((cEXTMEM0a0c == '\x02') && (cEXTMEM0a0d != '\0')) {
    func_0x4bfe();
    cVar1 = -0xe;
    FUN_CODE_4a67();
    if (cVar1 != '\0') {
      return;
    }
  }
  cVar1 = cEXTMEM06f7;
  FUN_CODE_4c71(0);
  if (cVar1 == '\0') {
    return;
  }
  if (cEXTMEM0a0d == '\0') {
    bVar2 = bEXTMEM8100 & 7;
    if (bVar2 == 1) {
      cEXTMEM0a0c = '\0';
    }
    else if (bVar2 == 3) {
      func_0x4f44();
    }
    else if (bVar2 == 7) {
      FUN_CODE_7fcb();
    }
    else if (bVar2 == 0) {
      func_0x4e48();
    }
    if (((bEXTMEM8100 >> 5 & 1) == 0) || ((bEXTMEM808a >> 4 & 1) != 1)) {
      func_0x4e48();
    }
    if (cEXTMEM075d == '\0') {
      if (cEXTMEM0a0c == '\a') {
        cEXTMEM0a0c = '\0';
      }
      else {
        func_0x5648();
        uEXTMEM0789 = 4;
      }
    }
    else if (cEXTMEM0a0c == '\a') {
      uEXTMEM0789 = 1;
    }
  }
  cEXTMEM0a0d = 0;
  if ((bEXTMEM8100 >> 4 & 1) != 0) {
    cEXTMEM0a9f = '\0';
  }
  if (cEXTMEM0a9f == '\0') {
    cEXTMEM0a0c = '\x06';
  }
  func_0x5664();
  if (cVar1 == '\0') {
    return;
  }
  uEXTMEM00fb = 1;
  return;
}



/* === FUN_CODE_4f89 @ CODE:4f89 === */

void FUN_CODE_4f89(byte *param_1)

{
  char cVar1;
  byte bVar2;
  
  while ((*param_1 & 1) == 0) {
    param_1 = (byte *)0xa003;
  }
  FUN_CODE_3fc3();
  if ((cEXTMEM0a0c == '\x02') && (cEXTMEM0a0d != '\0')) {
    func_0x4bfe();
    cVar1 = -0xe;
    FUN_CODE_4a67();
    if (cVar1 != '\0') {
      return;
    }
  }
  cVar1 = cEXTMEM06f7;
  FUN_CODE_4c71(0);
  if (cVar1 == '\0') {
    return;
  }
  if (cEXTMEM0a0d == '\0') {
    bVar2 = bEXTMEM8100 & 7;
    if (bVar2 == 1) {
      cEXTMEM0a0c = '\0';
    }
    else if (bVar2 == 3) {
      func_0x4f44();
    }
    else if (bVar2 == 7) {
      FUN_CODE_7fcb();
    }
    else if (bVar2 == 0) {
      func_0x4e48();
    }
    if (((bEXTMEM8100 >> 5 & 1) == 0) || ((bEXTMEM808a >> 4 & 1) != 1)) {
      func_0x4e48();
    }
    if (cEXTMEM075d == '\0') {
      if (cEXTMEM0a0c == '\a') {
        cEXTMEM0a0c = '\0';
      }
      else {
        func_0x5648();
        uEXTMEM0789 = 4;
      }
    }
    else if (cEXTMEM0a0c == '\a') {
      uEXTMEM0789 = 1;
    }
  }
  cEXTMEM0a0d = 0;
  if ((bEXTMEM8100 >> 4 & 1) != 0) {
    cEXTMEM0a9f = '\0';
  }
  if (cEXTMEM0a9f == '\0') {
    cEXTMEM0a0c = '\x06';
  }
  func_0x5664();
  if (cVar1 == '\0') {
    return;
  }
  uEXTMEM00fb = 1;
  return;
}



/* === FUN_CODE_4faa @ CODE:4faa === */

void FUN_CODE_4faa(void)

{
  return;
}



/* === FUN_CODE_5004 @ CODE:5004 === */

void FUN_CODE_5004(undefined1 param_1,undefined1 *param_2,char param_3)

{
  *param_2 = param_1;
  uEXTMEM0a0d = 0;
  if ((bEXTMEM8100 >> 4 & 1) != 0) {
    cEXTMEM0a9f = '\0';
  }
  if (cEXTMEM0a9f == '\0') {
    uEXTMEM0a0c = 6;
  }
  func_0x5664();
  if (param_3 == '\0') {
    return;
  }
  uEXTMEM00fb = 1;
  return;
}



/* === thunk_FUN_CODE_501e @ CODE:5005 === */

void thunk_FUN_CODE_501e(char param_1)

{
  uEXTMEM0a0d = 0;
  if ((bEXTMEM8100 >> 4 & 1) != 0) {
    cEXTMEM0a9f = '\0';
  }
  if (cEXTMEM0a9f == '\0') {
    uEXTMEM0a0c = 6;
  }
  func_0x5664();
  if (param_1 == '\0') {
    return;
  }
  uEXTMEM00fb = 1;
  return;
}



/* === FUN_CODE_5007 @ CODE:5007 === */

void FUN_CODE_5007(char param_1)

{
  func_0x5648();
  uEXTMEM0789 = 4;
  uEXTMEM0a0d = 0;
  if ((bEXTMEM8100 >> 4 & 1) != 0) {
    cEXTMEM0a9f = '\0';
  }
  if (cEXTMEM0a9f == '\0') {
    uEXTMEM0a0c = 6;
  }
  func_0x5664();
  if (param_1 == '\0') {
    return;
  }
  uEXTMEM00fb = 1;
  return;
}



/* === FUN_CODE_5009 @ CODE:5009 === */

void FUN_CODE_5009(char param_1)

{
  uEXTMEM0789 = 4;
  uEXTMEM0a0d = 0;
  if ((bEXTMEM8100 >> 4 & 1) != 0) {
    cEXTMEM0a9f = '\0';
  }
  if (cEXTMEM0a9f == '\0') {
    uEXTMEM0a0c = 6;
  }
  func_0x5664();
  if (param_1 == '\0') {
    return;
  }
  uEXTMEM00fb = 1;
  return;
}



/* === FUN_CODE_501e @ CODE:501e === */

void FUN_CODE_501e(char param_1)

{
  uEXTMEM0a0d = 0;
  if ((bEXTMEM8100 >> 4 & 1) != 0) {
    cEXTMEM0a9f = '\0';
  }
  if (cEXTMEM0a9f == '\0') {
    uEXTMEM0a0c = 6;
  }
  func_0x5664();
  if (param_1 == '\0') {
    return;
  }
  uEXTMEM00fb = 1;
  return;
}



/* === FUN_CODE_503d @ CODE:503d === */

void FUN_CODE_503d(char param_1)

{
  if (param_1 == '\0') {
    return;
  }
  uEXTMEM00fb = 1;
  return;
}



/* === FUN_CODE_5054 @ CODE:5054 === */

undefined1 FUN_CODE_5054(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}



/* === FUN_CODE_5064 @ CODE:5064 === */

void FUN_CODE_5064(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return;
}



/* === FUN_CODE_50aa @ CODE:50aa === */

void FUN_CODE_50aa(void)

{
  nop();
  return;
}



/* === FUN_CODE_5101 @ CODE:5101 === */

void FUN_CODE_5101(void)

{
  return;
}



/* === FUN_CODE_5114 @ CODE:5114 === */

void FUN_CODE_5114(undefined1 *param_1)

{
  undefined1 uVar1;
  char cVar2;
  
  uVar1 = FUN_CODE_6fb1();
  *param_1 = uVar1;
  func_0x5657();
  cVar2 = func_0x56c8();
  if (cVar2 == '\0') {
    func_0x525f();
    if ((bEXTMEMa003 & 1) == 0) {
      return;
    }
  }
  else {
    uEXTMEMc408 = 1;
    if ((bEXTMEMa003 & 1) == 0) {
      return;
    }
    func_0x525f();
  }
  bEXTMEMa003 = 1;
  return;
}



/* === FUN_CODE_512b @ CODE:512b === */

void FUN_CODE_512b(void)

{
  return;
}



/* === FUN_CODE_5181 @ CODE:5181 === */

void FUN_CODE_5181(void)

{
  return;
}



/* === FUN_CODE_51c5 @ CODE:51c5 === */

void FUN_CODE_51c5(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



/* === FUN_CODE_56a2 @ CODE:56a2 === */

void FUN_CODE_56a2(char *param_1)

{
  *param_1 = *param_1 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_578c @ CODE:578c === */

undefined1 FUN_CODE_578c(byte param_1)

{
  return *(undefined1 *)(ushort)param_1;
}



/* === FUN_CODE_5793 @ CODE:5793 === */

void FUN_CODE_5793(char *param_1,undefined1 *param_2,undefined1 param_3)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  
  if (*param_1 < '\0') {
    FUN_CODE_14f6();
    FUN_CODE_3749();
  }
  cVar2 = FUN_CODE_3fca();
  if (cVar2 == '\0') {
    return;
  }
  DAT_INTMEM_37 = '\0';
  do {
    FUN_CODE_35fb();
    *param_1 = '\0';
    DAT_INTMEM_37 = DAT_INTMEM_37 + '\x01';
  } while (DAT_INTMEM_37 != '\b');
  FUN_CODE_1734();
  bVar3 = FUN_CODE_3735();
  if ((bVar3 >> 1 & 1) != 1) {
    *param_2 = 0x90;
    nop();
    *param_1 = '\x03';
    return;
  }
  cVar2 = ((undefined1 *)0xee < param_2) << 7;
  FUN_CODE_14ff();
  FUN_CODE_0977();
  func_0x56cb();
  DAT_INTMEM_38 = param_3;
  func_0x56b3(0,0x34,0xbc);
  if (cVar2 < '\0') {
    func_0x56b3(0,0x23,0x28);
    if (cVar2 < '\0') {
      func_0x5eb3(0,0x11,0x94);
      if (cVar2 < '\0') {
        cEXTMEM8005 = '\0';
        goto LAB_CODE_5820;
      }
      cEXTMEM8005 = '\x01';
      bVar3 = 0x94 - (cVar2 >> 7);
      cVar4 = DAT_INTMEM_3b - bVar3;
      bVar3 = 0x11 - (((DAT_INTMEM_3b < bVar3) << 7) >> 7);
      cVar2 = (DAT_INTMEM_3a < bVar3) << 7;
      cVar5 = DAT_INTMEM_3a - bVar3;
    }
    else {
      cEXTMEM8005 = '\x02';
      bVar3 = 0x28 - (cVar2 >> 7);
      cVar4 = DAT_INTMEM_3b - bVar3;
      bVar3 = 0x23 - (((DAT_INTMEM_3b < bVar3) << 7) >> 7);
      cVar2 = (DAT_INTMEM_3a < bVar3) << 7;
      cVar5 = DAT_INTMEM_3a - bVar3;
    }
  }
  else {
    cEXTMEM8005 = '\x03';
    bVar3 = 0xbc - (cVar2 >> 7);
    cVar4 = DAT_INTMEM_3b - bVar3;
    bVar3 = 0x34 - (((DAT_INTMEM_3b < bVar3) << 7) >> 7);
    cVar2 = (DAT_INTMEM_3a < bVar3) << 7;
    cVar5 = DAT_INTMEM_3a - bVar3;
  }
  DAT_INTMEM_38 = func_0x5ec1(cVar5,cVar4);
LAB_CODE_5820:
  bEXTMEM8006 = '\0';
  while( true ) {
    cVar5 = 'K';
    uVar1 = 0;
    func_0x5eb3();
    cVar4 = bEXTMEM8006;
    if (cVar2 < '\0') break;
    bVar3 = 0x4b - (cVar2 >> 7);
    cVar4 = ((DAT_INTMEM_3b < bVar3) << 7) >> 7;
    cVar2 = (DAT_INTMEM_3a < (byte)-cVar4) << 7;
    DAT_INTMEM_38 = func_0x5ec1(DAT_INTMEM_3a + cVar4,DAT_INTMEM_3b - bVar3);
    bEXTMEM8006 = bEXTMEM8006 + '\x01';
  }
  bEXTMEM8007 = DAT_INTMEM_3b;
  bVar3 = bEXTMEM8006 + 2;
  if (0x3b < bEXTMEM8006 + 2) {
    cEXTMEM8005 = cEXTMEM8005 + '\x01';
    bVar3 = bEXTMEM8006 - 0x3a;
  }
  bEXTMEM8006 = bVar3;
  cVar2 = -0x80;
  FUN_CODE_b76a(cVar4 + -0x3a);
  FUN_CODE_3c7c();
  if (cVar2 < '\0') {
    FUN_CODE_9e08(s_WD_SES_Device_0_1130_CODE_062e + 2);
  }
  else {
    FUN_CODE_0977();
    func_0xb508(cVar5 + -8);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
  }
  FUN_CODE_0977(0x17);
  uEXTMEM9210 = uVar1;
  cEXTMEM9211 = cVar5;
  return;
}



/* === FUN_CODE_57a8 @ CODE:57a8 === */

void FUN_CODE_57a8(undefined1 *param_1,undefined1 *param_2,undefined1 param_3)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  
  do {
    FUN_CODE_35fb();
    *param_1 = 0;
    DAT_INTMEM_37 = DAT_INTMEM_37 + '\x01';
  } while (DAT_INTMEM_37 != '\b');
  FUN_CODE_1734();
  bVar2 = FUN_CODE_3735();
  if ((bVar2 >> 1 & 1) != 1) {
    *param_2 = 0x90;
    nop();
    *param_1 = 3;
    return;
  }
  cVar5 = ((undefined1 *)0xee < param_2) << 7;
  FUN_CODE_14ff();
  FUN_CODE_0977();
  func_0x56cb();
  DAT_INTMEM_38 = param_3;
  func_0x56b3(0,0x34,0xbc);
  if (cVar5 < '\0') {
    func_0x56b3(0,0x23,0x28);
    if (cVar5 < '\0') {
      func_0x5eb3(0,0x11,0x94);
      if (cVar5 < '\0') {
        cEXTMEM8005 = '\0';
        goto LAB_CODE_5820;
      }
      cEXTMEM8005 = '\x01';
      bVar2 = 0x94 - (cVar5 >> 7);
      cVar3 = DAT_INTMEM_3b - bVar2;
      bVar2 = 0x11 - (((DAT_INTMEM_3b < bVar2) << 7) >> 7);
      cVar5 = (DAT_INTMEM_3a < bVar2) << 7;
      cVar4 = DAT_INTMEM_3a - bVar2;
    }
    else {
      cEXTMEM8005 = '\x02';
      bVar2 = 0x28 - (cVar5 >> 7);
      cVar3 = DAT_INTMEM_3b - bVar2;
      bVar2 = 0x23 - (((DAT_INTMEM_3b < bVar2) << 7) >> 7);
      cVar5 = (DAT_INTMEM_3a < bVar2) << 7;
      cVar4 = DAT_INTMEM_3a - bVar2;
    }
  }
  else {
    cEXTMEM8005 = '\x03';
    bVar2 = 0xbc - (cVar5 >> 7);
    cVar3 = DAT_INTMEM_3b - bVar2;
    bVar2 = 0x34 - (((DAT_INTMEM_3b < bVar2) << 7) >> 7);
    cVar5 = (DAT_INTMEM_3a < bVar2) << 7;
    cVar4 = DAT_INTMEM_3a - bVar2;
  }
  DAT_INTMEM_38 = func_0x5ec1(cVar4,cVar3);
LAB_CODE_5820:
  bEXTMEM8006 = '\0';
  while( true ) {
    cVar4 = 'K';
    uVar1 = 0;
    func_0x5eb3();
    cVar3 = bEXTMEM8006;
    if (cVar5 < '\0') break;
    bVar2 = 0x4b - (cVar5 >> 7);
    cVar3 = ((DAT_INTMEM_3b < bVar2) << 7) >> 7;
    cVar5 = (DAT_INTMEM_3a < (byte)-cVar3) << 7;
    DAT_INTMEM_38 = func_0x5ec1(DAT_INTMEM_3a + cVar3,DAT_INTMEM_3b - bVar2);
    bEXTMEM8006 = bEXTMEM8006 + '\x01';
  }
  bEXTMEM8007 = DAT_INTMEM_3b;
  bVar2 = bEXTMEM8006 + 2;
  if (0x3b < bEXTMEM8006 + 2) {
    cEXTMEM8005 = cEXTMEM8005 + '\x01';
    bVar2 = bEXTMEM8006 - 0x3a;
  }
  bEXTMEM8006 = bVar2;
  cVar5 = -0x80;
  FUN_CODE_b76a(cVar3 + -0x3a);
  FUN_CODE_3c7c();
  if (cVar5 < '\0') {
    FUN_CODE_9e08(s_WD_SES_Device_0_1130_CODE_062e + 2);
  }
  else {
    FUN_CODE_0977();
    func_0xb508(cVar4 + -8);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
  }
  FUN_CODE_0977(0x17);
  uEXTMEM9210 = uVar1;
  cEXTMEM9211 = cVar4;
  return;
}



/* === FUN_CODE_57bd @ CODE:57bd === */

void FUN_CODE_57bd(undefined1 *param_1,undefined1 *param_2)

{
  *param_2 = 0x90;
  nop();
  *param_1 = 3;
  return;
}



/* === FUN_CODE_57cd @ CODE:57cd === */

void FUN_CODE_57cd(void)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  char in_PSW;
  char cVar5;
  
  func_0x56b3(0x34,0xbc);
  if (in_PSW < '\0') {
    func_0x56b3(0,0x23,0x28);
    if (in_PSW < '\0') {
      func_0x5eb3(0,0x11,0x94);
      if (in_PSW < '\0') {
        cEXTMEM8005 = '\0';
        goto LAB_CODE_5820;
      }
      cEXTMEM8005 = '\x01';
      bVar1 = 0x94 - (in_PSW >> 7);
      cVar3 = DAT_INTMEM_3b - bVar1;
      bVar1 = 0x11 - (((DAT_INTMEM_3b < bVar1) << 7) >> 7);
      in_PSW = (DAT_INTMEM_3a < bVar1) << 7;
      cVar4 = DAT_INTMEM_3a - bVar1;
    }
    else {
      cEXTMEM8005 = '\x02';
      bVar1 = 0x28 - (in_PSW >> 7);
      cVar3 = DAT_INTMEM_3b - bVar1;
      bVar1 = 0x23 - (((DAT_INTMEM_3b < bVar1) << 7) >> 7);
      in_PSW = (DAT_INTMEM_3a < bVar1) << 7;
      cVar4 = DAT_INTMEM_3a - bVar1;
    }
  }
  else {
    cEXTMEM8005 = '\x03';
    bVar1 = 0xbc - (in_PSW >> 7);
    cVar3 = DAT_INTMEM_3b - bVar1;
    bVar1 = 0x34 - (((DAT_INTMEM_3b < bVar1) << 7) >> 7);
    in_PSW = (DAT_INTMEM_3a < bVar1) << 7;
    cVar4 = DAT_INTMEM_3a - bVar1;
  }
  DAT_INTMEM_38 = func_0x5ec1(cVar4,cVar3);
LAB_CODE_5820:
  bEXTMEM8006 = '\0';
  while( true ) {
    cVar4 = 'K';
    uVar2 = 0;
    func_0x5eb3();
    cVar3 = bEXTMEM8006;
    if (in_PSW < '\0') break;
    bVar1 = 0x4b - (in_PSW >> 7);
    cVar3 = ((DAT_INTMEM_3b < bVar1) << 7) >> 7;
    in_PSW = (DAT_INTMEM_3a < (byte)-cVar3) << 7;
    DAT_INTMEM_38 = func_0x5ec1(DAT_INTMEM_3a + cVar3,DAT_INTMEM_3b - bVar1);
    bEXTMEM8006 = bEXTMEM8006 + '\x01';
  }
  bEXTMEM8007 = DAT_INTMEM_3b;
  bVar1 = bEXTMEM8006 + 2;
  if (0x3b < bEXTMEM8006 + 2) {
    cEXTMEM8005 = cEXTMEM8005 + '\x01';
    bVar1 = bEXTMEM8006 - 0x3a;
  }
  bEXTMEM8006 = bVar1;
  cVar5 = -0x80;
  FUN_CODE_b76a(cVar3 + -0x3a);
  FUN_CODE_3c7c();
  if (cVar5 < '\0') {
    FUN_CODE_9e08(s_WD_SES_Device_0_1130_CODE_062e + 2);
  }
  else {
    FUN_CODE_0977();
    func_0xb508(cVar4 + -8);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
  }
  FUN_CODE_0977(0x17);
  uEXTMEM9210 = uVar2;
  cEXTMEM9211 = cVar4;
  return;
}



/* === FUN_CODE_57d3 @ CODE:57d3 === */

void FUN_CODE_57d3(void)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  char in_PSW;
  char cVar5;
  
  if (in_PSW < '\0') {
    func_0x56b3(0,0x23,0x28);
    if (in_PSW < '\0') {
      func_0x5eb3(0,0x11,0x94);
      if (in_PSW < '\0') {
        cEXTMEM8005 = '\0';
        goto LAB_CODE_5820;
      }
      cEXTMEM8005 = '\x01';
      bVar1 = 0x94 - (in_PSW >> 7);
      cVar3 = DAT_INTMEM_3b - bVar1;
      bVar1 = 0x11 - (((DAT_INTMEM_3b < bVar1) << 7) >> 7);
      in_PSW = (DAT_INTMEM_3a < bVar1) << 7;
      cVar4 = DAT_INTMEM_3a - bVar1;
    }
    else {
      cEXTMEM8005 = '\x02';
      bVar1 = 0x28 - (in_PSW >> 7);
      cVar3 = DAT_INTMEM_3b - bVar1;
      bVar1 = 0x23 - (((DAT_INTMEM_3b < bVar1) << 7) >> 7);
      in_PSW = (DAT_INTMEM_3a < bVar1) << 7;
      cVar4 = DAT_INTMEM_3a - bVar1;
    }
  }
  else {
    cEXTMEM8005 = '\x03';
    bVar1 = 0xbc - (in_PSW >> 7);
    cVar3 = DAT_INTMEM_3b - bVar1;
    bVar1 = 0x34 - (((DAT_INTMEM_3b < bVar1) << 7) >> 7);
    in_PSW = (DAT_INTMEM_3a < bVar1) << 7;
    cVar4 = DAT_INTMEM_3a - bVar1;
  }
  DAT_INTMEM_38 = func_0x5ec1(cVar4,cVar3);
LAB_CODE_5820:
  bEXTMEM8006 = '\0';
  while( true ) {
    cVar4 = 'K';
    uVar2 = 0;
    func_0x5eb3();
    cVar3 = bEXTMEM8006;
    if (in_PSW < '\0') break;
    bVar1 = 0x4b - (in_PSW >> 7);
    cVar3 = ((DAT_INTMEM_3b < bVar1) << 7) >> 7;
    in_PSW = (DAT_INTMEM_3a < (byte)-cVar3) << 7;
    DAT_INTMEM_38 = func_0x5ec1(DAT_INTMEM_3a + cVar3,DAT_INTMEM_3b - bVar1);
    bEXTMEM8006 = bEXTMEM8006 + '\x01';
  }
  bEXTMEM8007 = DAT_INTMEM_3b;
  bVar1 = bEXTMEM8006 + 2;
  if (0x3b < bEXTMEM8006 + 2) {
    cEXTMEM8005 = cEXTMEM8005 + '\x01';
    bVar1 = bEXTMEM8006 - 0x3a;
  }
  bEXTMEM8006 = bVar1;
  cVar5 = -0x80;
  FUN_CODE_b76a(cVar3 + -0x3a);
  FUN_CODE_3c7c();
  if (cVar5 < '\0') {
    FUN_CODE_9e08(s_WD_SES_Device_0_1130_CODE_062e + 2);
  }
  else {
    FUN_CODE_0977();
    func_0xb508(cVar4 + -8);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
  }
  FUN_CODE_0977(0x17);
  uEXTMEM9210 = uVar2;
  cEXTMEM9211 = cVar4;
  return;
}



/* === FUN_CODE_57f5 @ CODE:57f5 === */

void FUN_CODE_57f5(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  char in_PSW;
  char cVar6;
  
  bVar1 = 0x28 - (in_PSW >> 7);
  bVar2 = 0x23 - (((DAT_INTMEM_3b < bVar1) << 7) >> 7);
  cVar6 = (DAT_INTMEM_3a < bVar2) << 7;
  DAT_INTMEM_38 = func_0x5ec1(DAT_INTMEM_3a - bVar2,DAT_INTMEM_3b - bVar1);
  bEXTMEM8006 = '\0';
  while( true ) {
    cVar5 = 'K';
    uVar4 = 0;
    func_0x5eb3();
    cVar3 = bEXTMEM8006;
    if (cVar6 < '\0') break;
    bVar1 = 0x4b - (cVar6 >> 7);
    cVar3 = ((DAT_INTMEM_3b < bVar1) << 7) >> 7;
    cVar6 = (DAT_INTMEM_3a < (byte)-cVar3) << 7;
    DAT_INTMEM_38 = func_0x5ec1(DAT_INTMEM_3a + cVar3,DAT_INTMEM_3b - bVar1);
    bEXTMEM8006 = bEXTMEM8006 + '\x01';
  }
  bEXTMEM8007 = DAT_INTMEM_3b;
  bVar1 = bEXTMEM8006 + 2;
  if (0x3b < bEXTMEM8006 + 2) {
    cEXTMEM8005 = cEXTMEM8005 + '\x01';
    bVar1 = bEXTMEM8006 - 0x3a;
  }
  bEXTMEM8006 = bVar1;
  cVar6 = -0x80;
  FUN_CODE_b76a(cVar3 + -0x3a);
  FUN_CODE_3c7c();
  if (cVar6 < '\0') {
    FUN_CODE_9e08(s_WD_SES_Device_0_1130_CODE_062e + 2);
  }
  else {
    FUN_CODE_0977();
    func_0xb508(cVar5 + -8);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
  }
  FUN_CODE_0977(0x17);
  uEXTMEM9210 = uVar4;
  cEXTMEM9211 = cVar5;
  return;
}



/* === FUN_CODE_5e66 @ CODE:5e66 === */

void FUN_CODE_5e66(void)

{
  return;
}



/* === FUN_CODE_5e92 @ CODE:5e92 === */

void FUN_CODE_5e92(undefined1 param_1)

{
  uEXTMEM0aa7 = param_1;
  if (cEXTMEM0798 == '\x01') {
    return;
  }
  func_0x1700(0,0,2);
  return;
}



/* === FUN_CODE_5ee5 @ CODE:5ee5 === */

void FUN_CODE_5ee5(undefined1 param_1)

{
  func_0x1700(param_1,0x26,5);
  return;
}



/* === FUN_CODE_5fb1 @ CODE:5fb1 === */

void FUN_CODE_5fb1(void)

{
  func_0x1aca();
  return;
}



/* === FUN_CODE_5fb7 @ CODE:5fb7 === */

void FUN_CODE_5fb7(void)

{
  return;
}



/* === FUN_CODE_5fba @ CODE:5fba === */

void FUN_CODE_5fba(void)

{
  FUN_CODE_5d79(0x80,0);
  uEXTMEM8006 = 0xab;
  uEXTMEM8007 = 0xab;
  uEXTMEM800b = uEXTMEM075f;
  uEXTMEM800c = uEXTMEM0760;
  uEXTMEM8008 = uEXTMEM0761;
  uEXTMEM8009 = uEXTMEM0762;
  return;
}



/* === FUN_CODE_5fc0 @ CODE:5fc0 === */

void FUN_CODE_5fc0(void)

{
  uEXTMEM8006 = 0xab;
  uEXTMEM8007 = 0xab;
  uEXTMEM800b = uEXTMEM075f;
  uEXTMEM800c = uEXTMEM0760;
  uEXTMEM8008 = uEXTMEM0761;
  uEXTMEM8009 = uEXTMEM0762;
  return;
}



/* === FUN_CODE_5fce @ CODE:5fce === */

void FUN_CODE_5fce(undefined1 *param_1,undefined1 param_2)

{
  uEXTMEM800b = param_2;
  uEXTMEM800c = *param_1;
  uEXTMEM8008 = uEXTMEM0761;
  uEXTMEM8009 = uEXTMEM0762;
  return;
}



/* === FUN_CODE_5fe2 @ CODE:5fe2 === */

void FUN_CODE_5fe2(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  return;
}



/* === FUN_CODE_5fe8 @ CODE:5fe8 === */

undefined1
FUN_CODE_5fe8(undefined1 *param_1,char param_2,char *param_3,undefined1 param_4,undefined1 param_5)

{
  byte bVar1;
  byte bVar2;
  
  *param_3 = *param_3 + '\x01';
  *param_1 = param_4;
  param_1[1] = param_5;
  bVar1 = BANK0_R5;
  FUN_CODE_09ab(FUN_CODE_c818,param_2 + -1);
  for (bVar2 = 0; bVar2 < bVar1; bVar2 = bVar2 + 1) {
    uEXTMEMc809 = *(undefined1 *)
                   CONCAT11(cEXTMEM0718 - ((CARRY1(bEXTMEM0719,bVar2) << 7) >> 7),
                            bEXTMEM0719 + bVar2);
  }
  return uEXTMEMc81d;
}



/* === FUN_CODE_6002 @ CODE:6002 === */

undefined1 FUN_CODE_6002(byte param_1,byte param_2)

{
  do {
    uEXTMEMc809 = *(undefined1 *)
                   CONCAT11(cEXTMEM0718 - ((CARRY1(bEXTMEM0719,param_2) << 7) >> 7),
                            bEXTMEM0719 + param_2);
    param_2 = param_2 + 1;
  } while (param_2 < param_1);
  return uEXTMEMc81d;
}



/* === FUN_CODE_6005 @ CODE:6005 === */

undefined1 FUN_CODE_6005(char *param_1,byte param_2,byte param_3)

{
  while( true ) {
    uEXTMEMc809 = *(undefined1 *)
                   CONCAT11(*param_1 - ((CARRY1(param_1[1],param_3) << 7) >> 7),param_1[1] + param_3
                           );
    param_3 = param_3 + 1;
    if (param_2 <= param_3) break;
    param_1 = (char *)0x718;
  }
  return uEXTMEMc81d;
}



/* === FUN_CODE_6009 @ CODE:6009 === */

undefined1 FUN_CODE_6009(byte param_1,byte param_2,char param_3,byte param_4)

{
  do {
    uEXTMEMc809 = *(undefined1 *)
                   CONCAT11(param_3 - ((CARRY1(param_1,param_4) << 7) >> 7),param_1 + param_4);
    param_4 = param_4 + 1;
    param_3 = cEXTMEM0718;
    param_1 = bEXTMEM0719;
  } while (param_4 < param_2);
  return uEXTMEMc81d;
}



/* === FUN_CODE_6018 @ CODE:6018 === */

undefined1 FUN_CODE_6018(void)

{
  return uEXTMEMc81d;
}



/* === FUN_CODE_601c @ CODE:601c === */

undefined1 FUN_CODE_601c(short param_1)

{
  return *(undefined1 *)(param_1 + 1);
}



/* === FUN_CODE_61c6 @ CODE:61c6 === */

void FUN_CODE_61c6(void)

{
  nop();
  nop();
  nop();
  nop();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* === FUN_CODE_61cc @ CODE:61cc === */

void FUN_CODE_61cc(void)

{
  nop();
  nop();
  nop();
  nop();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* === FUN_CODE_61cf @ CODE:61cf === */

void FUN_CODE_61cf(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  nop();
  nop();
  nop();
  nop();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* === FUN_CODE_61d8 @ CODE:61d8 === */

void FUN_CODE_61d8(void)

{
  nop();
  nop();
  nop();
  nop();
  nop();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* === FUN_CODE_61e0 @ CODE:61e0 === */

void FUN_CODE_61e0(void)

{
  nop();
  nop();
  nop();
  nop();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* === FUN_CODE_61e5 @ CODE:61e5 === */

void FUN_CODE_61e5(void)

{
  nop();
  nop();
  nop();
  nop();
  nop();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* === FUN_CODE_61f0 @ CODE:61f0 === */

void FUN_CODE_61f0(undefined1 *param_1,char *param_2)

{
  *param_2 = *param_2 + '\x01';
  *param_1 = 0xab;
  param_1[1] = 0xab;
  return;
}



/* === FUN_CODE_61f3 @ CODE:61f3 === */

void FUN_CODE_61f3(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = param_1;
  return;
}



/* === FUN_CODE_61f8 @ CODE:61f8 === */

char FUN_CODE_61f8(undefined1 param_1,undefined1 *param_2,char *param_3,undefined1 *param_4,
                  undefined1 param_5,undefined1 param_6)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  char *pcVar7;
  
  *param_3 = *param_3 + '\x01';
  *param_4 = param_1;
  *param_2 = param_5;
  param_2[1] = param_6;
  DAT_INTMEM_6c = 0;
  pbVar6 = (byte *)0x6f8;
  cVar3 = FUN_CODE_612a(cEXTMEM06f7);
  if (cVar3 == 'Z') {
    DAT_INTMEM_6d = '\x14';
    DAT_INTMEM_6c = 3;
    FUN_CODE_e866(0,0x1ea);
    uEXTMEM01e9 = 0xff;
    uEXTMEM01e8 = 0xff;
  }
  else {
    cVar3 = FUN_CODE_612a();
    if (cVar3 != '[') {
      return cVar3;
    }
    DAT_INTMEM_6d = '\x04';
    DAT_INTMEM_6c = 5;
    for (bVar1 = 0; bVar1 < DAT_INTMEM_6c; bVar1 = bVar1 + 1) {
      FUN_CODE_2fec();
      *pbVar6 = bVar1;
    }
  }
  bVar1 = 0;
  do {
    pcVar7 = (char *)0x6f8;
    bVar4 = cEXTMEM06f7 +
            ((char)((ushort)bVar1 * 8 >> 8) -
            ((CARRY1(bEXTMEM06f8,(byte)((ushort)bVar1 * 8)) << 7) >> 7));
    thunk_FUN_CODE_c313(bVar1,bEXTMEM06f8);
    cVar3 = FUN_CODE_612a();
    func_0x6133();
    *pcVar7 = cVar3;
    func_0x6133();
    cVar3 = *pcVar7;
    thunk_FUN_CODE_e517();
    *pcVar7 = cVar3;
    FUN_CODE_6145(0);
    if (*pcVar7 == '[') {
      func_0x6133();
      cVar3 = *pcVar7;
      FUN_CODE_5d65();
      *pcVar7 = cVar3;
    }
    bVar1 = bVar1 + 1;
  } while (bVar1 != 5);
  DAT_INTMEM_6b = 0;
  bEXTMEM06fa = 0;
  cEXTMEM06f9 = '\0';
  while( true ) {
    pbVar6 = (byte *)0x6fa;
    if (DAT_INTMEM_6c <= bEXTMEM06fa) break;
    bVar1 = bEXTMEM06fa;
    func_0x6136();
    if (*pbVar6 == 1) {
      cVar3 = '\0';
      do {
        FUN_CODE_e4b9();
        func_0x613e(0);
        bVar2 = *pbVar6;
        bVar5 = DAT_INTMEM_6d + bVar1;
        FUN_CODE_e6df(bVar4);
        *pbVar6 = bVar2;
        FUN_CODE_e4b9();
        func_0x613e();
        bVar2 = *pbVar6;
        bVar1 = DAT_INTMEM_6b + bVar5;
        bVar4 = bVar4 << 1 | CARRY1(DAT_INTMEM_6b,bVar5);
        pbVar6 = (byte *)CONCAT11((bVar4 - (((0x52 < bVar1) << 7) >> 7)) + '\x01',bVar1 + 0xad);
        *pbVar6 = bVar2;
        cVar3 = cVar3 + '\x01';
      } while (cVar3 != '\b');
      func_0xe50e();
      *pbVar6 = DAT_INTMEM_6b;
      DAT_INTMEM_6b = DAT_INTMEM_6b + 8;
    }
    else {
      func_0xe50e();
      *pbVar6 = 0xff;
      cVar3 = '\0';
      do {
        FUN_CODE_e6df(0,cVar3 + DAT_INTMEM_6d);
        *pbVar6 = 0;
        cVar3 = cVar3 + '\x01';
      } while (cVar3 != '\b');
    }
    bEXTMEM06fa = bEXTMEM06fa + 1;
    DAT_INTMEM_6d = DAT_INTMEM_6d + '\b';
    cEXTMEM06f9 = cEXTMEM06f9 + '\t';
  }
  return bEXTMEM06fa - DAT_INTMEM_6c;
}



/* === FUN_CODE_61fd @ CODE:61fd === */

char FUN_CODE_61fd(undefined1 *param_1,undefined1 param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  char *pcVar7;
  
  *param_1 = param_2;
  DAT_INTMEM_6c = 0;
  pbVar6 = (byte *)0x6f8;
  cVar3 = FUN_CODE_612a(cEXTMEM06f7);
  if (cVar3 == 'Z') {
    DAT_INTMEM_6d = '\x14';
    DAT_INTMEM_6c = 3;
    FUN_CODE_e866(0,0x1ea);
    uEXTMEM01e9 = 0xff;
    uEXTMEM01e8 = 0xff;
  }
  else {
    cVar3 = FUN_CODE_612a();
    if (cVar3 != '[') {
      return cVar3;
    }
    DAT_INTMEM_6d = '\x04';
    DAT_INTMEM_6c = 5;
    for (bVar1 = 0; bVar1 < DAT_INTMEM_6c; bVar1 = bVar1 + 1) {
      FUN_CODE_2fec();
      *pbVar6 = bVar1;
    }
  }
  bVar1 = 0;
  do {
    pcVar7 = (char *)0x6f8;
    bVar4 = cEXTMEM06f7 +
            ((char)((ushort)bVar1 * 8 >> 8) -
            ((CARRY1(bEXTMEM06f8,(byte)((ushort)bVar1 * 8)) << 7) >> 7));
    thunk_FUN_CODE_c313(bVar1,bEXTMEM06f8);
    cVar3 = FUN_CODE_612a();
    func_0x6133();
    *pcVar7 = cVar3;
    func_0x6133();
    cVar3 = *pcVar7;
    thunk_FUN_CODE_e517();
    *pcVar7 = cVar3;
    FUN_CODE_6145(0);
    if (*pcVar7 == '[') {
      func_0x6133();
      cVar3 = *pcVar7;
      FUN_CODE_5d65();
      *pcVar7 = cVar3;
    }
    bVar1 = bVar1 + 1;
  } while (bVar1 != 5);
  DAT_INTMEM_6b = 0;
  bEXTMEM06fa = 0;
  cEXTMEM06f9 = '\0';
  while( true ) {
    pbVar6 = (byte *)0x6fa;
    if (DAT_INTMEM_6c <= bEXTMEM06fa) break;
    bVar1 = bEXTMEM06fa;
    func_0x6136();
    if (*pbVar6 == 1) {
      cVar3 = '\0';
      do {
        FUN_CODE_e4b9();
        func_0x613e(0);
        bVar2 = *pbVar6;
        bVar5 = DAT_INTMEM_6d + bVar1;
        FUN_CODE_e6df(bVar4);
        *pbVar6 = bVar2;
        FUN_CODE_e4b9();
        func_0x613e();
        bVar2 = *pbVar6;
        bVar1 = DAT_INTMEM_6b + bVar5;
        bVar4 = bVar4 << 1 | CARRY1(DAT_INTMEM_6b,bVar5);
        pbVar6 = (byte *)CONCAT11((bVar4 - (((0x52 < bVar1) << 7) >> 7)) + '\x01',bVar1 + 0xad);
        *pbVar6 = bVar2;
        cVar3 = cVar3 + '\x01';
      } while (cVar3 != '\b');
      func_0xe50e();
      *pbVar6 = DAT_INTMEM_6b;
      DAT_INTMEM_6b = DAT_INTMEM_6b + 8;
    }
    else {
      func_0xe50e();
      *pbVar6 = 0xff;
      cVar3 = '\0';
      do {
        FUN_CODE_e6df(0,cVar3 + DAT_INTMEM_6d);
        *pbVar6 = 0;
        cVar3 = cVar3 + '\x01';
      } while (cVar3 != '\b');
    }
    bEXTMEM06fa = bEXTMEM06fa + 1;
    DAT_INTMEM_6d = DAT_INTMEM_6d + '\b';
    cEXTMEM06f9 = cEXTMEM06f9 + '\t';
  }
  return bEXTMEM06fa - DAT_INTMEM_6c;
}



/* === FUN_CODE_6401 @ CODE:6401 === */

/* WARNING: Instruction at (CODE,0x6ad4) overlaps instruction at (CODE,0x6ad2)
    */
/* WARNING: Possible PIC construction at 0x6b89: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6bdf: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6cb1: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x6be1) */
/* WARNING: Removing unreachable block (CODE,0x6be5) */
/* WARNING: Removing unreachable block (CODE,0x6bea) */
/* WARNING: Removing unreachable block (CODE,0x6bf8) */
/* WARNING: Removing unreachable block (CODE,0x6c32) */
/* WARNING: Removing unreachable block (CODE,0x6c2c) */
/* WARNING: Removing unreachable block (CODE,0x6c36) */
/* WARNING: Removing unreachable block (CODE,0x6c5e) */
/* WARNING: Removing unreachable block (CODE,0x6c43) */
/* WARNING: Removing unreachable block (CODE,0x6c53) */
/* WARNING: Removing unreachable block (CODE,0x6c4d) */
/* WARNING: Removing unreachable block (CODE,0x6c57) */
/* WARNING: Removing unreachable block (CODE,0x6c65) */
/* WARNING: Removing unreachable block (CODE,0x6cb1) */
/* WARNING: Removing unreachable block (CODE,0x6ca5) */
/* WARNING: Removing unreachable block (CODE,0x6cab) */
/* WARNING: Removing unreachable block (CODE,0x6cdf) */
/* WARNING: Removing unreachable block (CODE,0x6be3) */
/* WARNING: Removing unreachable block (CODE,0x6a9b) */
/* WARNING: Removing unreachable block (CODE,0x68f0) */
/* WARNING: Removing unreachable block (CODE,0x690c) */
/* WARNING: Removing unreachable block (CODE,0x690e) */
/* WARNING: Removing unreachable block (CODE,0x690f) */
/* WARNING: Removing unreachable block (CODE,0x6916) */
/* WARNING: Removing unreachable block (CODE,0x691b) */
/* WARNING: Removing unreachable block (CODE,0x6921) */
/* WARNING: Removing unreachable block (CODE,0x6924) */
/* WARNING: Removing unreachable block (CODE,0x6928) */
/* WARNING: Removing unreachable block (CODE,0x6faa) */
/* WARNING: Removing unreachable block (CODE,0x6926) */
/* WARNING: Removing unreachable block (CODE,0x6fb1) */
/* WARNING: Removing unreachable block (CODE,0x68fa) */
/* WARNING: Removing unreachable block (CODE,0x8073) */
/* WARNING: Removing unreachable block (CODE,0x807c) */
/* WARNING: Removing unreachable block (CODE,0x8084) */
/* WARNING: Removing unreachable block (CODE,0x808e) */
/* WARNING: Removing unreachable block (CODE,0x808b) */
/* WARNING: Removing unreachable block (CODE,0x6b8b) */
/* WARNING: Removing unreachable block (CODE,0x6b8d) */
/* WARNING: Removing unreachable block (CODE,0x6b97) */
/* WARNING: Removing unreachable block (CODE,0x6ba1) */
/* WARNING: Removing unreachable block (CODE,0x6baa) */
/* WARNING: Removing unreachable block (CODE,0x6bb2) */
/* WARNING: Removing unreachable block (CODE,0x6bb9) */
/* WARNING: Removing unreachable block (CODE,0x6bdf) */
/* WARNING: Removing unreachable block (CODE,0x6ba8) */
/* WARNING: Removing unreachable block (CODE,0x6b9f) */
/* WARNING: Removing unreachable block (CODE,0x6b95) */
/* WARNING: Removing unreachable block (CODE,0x6cb3) */
/* WARNING: Removing unreachable block (CODE,0x6cb5) */
/* WARNING: Removing unreachable block (CODE,0x6cd1) */

char FUN_CODE_6401(byte param_1,char *param_2,char *param_3,char param_4,byte param_5,byte param_6)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  char *pcVar10;
  undefined2 uVar11;
  undefined1 *puVar12;
  short sVar13;
  
  puVar7 = (undefined1 *)0x0;
  if ((cEXTMEM8002 != '\0' || param_4 != '\0') || ((bEXTMEM000d == 0x55 && (bEXTMEM8003 != 0))))
  goto LAB_CODE_6ad1_1;
  if (cEXTMEM00e5 == cEXTMEM03b4) {
    if (bEXTMEM000d == 0x15) {
      if (bEXTMEM8003 == 0) goto LAB_CODE_6444;
    }
    else if (bEXTMEM8006 == 0 && bEXTMEM8007 == 0) goto LAB_CODE_6444;
  }
  else {
LAB_CODE_6444:
    if ((cEXTMEM06a5 == BANK0_R6) && (cEXTMEM06a6 == BANK0_R7)) {
      return cEXTMEM06a6;
    }
    cVar6 = (bEXTMEM000d < 0x55) << 7;
    if (bEXTMEM000d == 0x55) {
      bEXTMEM06bd = bEXTMEM8004 & 1;
      param_6 = bEXTMEM8007;
      bEXTMEM06be = bEXTMEM8006;
    }
    else {
      bEXTMEM06bd = 0;
      bEXTMEM06be = 0;
      param_6 = bEXTMEM8003;
    }
    pcVar10 = (char *)0x6bf;
    bEXTMEM06bf = param_6;
    cVar2 = func_0xe819();
    if (cVar2 == '\0' && param_5 == 0) {
      cVar6 = '\0';
      while( true ) {
        *pcVar10 = cVar6 + '\t';
        pbVar9 = (byte *)0x6fa;
        if (DAT_INTMEM_6c <= bEXTMEM06fa) break;
        bVar5 = bEXTMEM06fa;
        func_0x6136();
        if (*pbVar9 == 1) {
          cVar6 = '\0';
          do {
            FUN_CODE_e4b9();
            func_0x613e(0);
            bVar4 = *pbVar9;
            bVar1 = DAT_INTMEM_6d + bVar5;
            FUN_CODE_e6df(param_5);
            *pbVar9 = bVar4;
            FUN_CODE_e4b9();
            func_0x613e();
            bVar4 = *pbVar9;
            bVar5 = DAT_INTMEM_6b + bVar1;
            param_5 = param_5 << 1 | CARRY1(DAT_INTMEM_6b,bVar1);
            pbVar9 = (byte *)CONCAT11((param_5 - (((0x52 < bVar5) << 7) >> 7)) + '\x01',bVar5 + 0xad
                                     );
            *pbVar9 = bVar4;
            cVar6 = cVar6 + '\x01';
          } while (cVar6 != '\b');
          func_0xe50e();
          *pbVar9 = DAT_INTMEM_6b;
          DAT_INTMEM_6b = DAT_INTMEM_6b + 8;
        }
        else {
          func_0xe50e();
          *pbVar9 = 0xff;
          cVar6 = '\0';
          do {
            FUN_CODE_e6df(0,cVar6 + DAT_INTMEM_6d);
            *pbVar9 = 0;
            cVar6 = cVar6 + '\x01';
          } while (cVar6 != '\b');
        }
        bEXTMEM06fa = bEXTMEM06fa + 1;
        DAT_INTMEM_6d = DAT_INTMEM_6d + '\b';
        pcVar10 = (char *)0x6f9;
        cVar6 = cEXTMEM06f9;
      }
      return bEXTMEM06fa - DAT_INTMEM_6c;
    }
    if (bEXTMEM06bd != 0) {
      pcVar10 = (char *)0x6be;
      bVar5 = bEXTMEM06be;
      if (bEXTMEM06be != 0) goto code_c0x64a4;
      goto code_c0x64a0;
    }
    if (param_6 == 8 && param_5 == 0) {
LAB_CODE_64a9:
      func_0xe819();
      func_0xd49d(s_WD_Virtual_CD_0_CODE_0692 + 0x13);
      func_0xbebf();
      uVar3 = FUN_CODE_07c3();
      bVar4 = FUN_CODE_e581(uVar3);
      bVar5 = param_1 - (cVar6 >> 7);
      if (bVar4 < bVar5) {
        FUN_CODE_09ab(bVar4 - bVar5,0x6cc);
        nop();
        nop();
        nop();
        nop();
        if (bEXTMEM000d == 0x15) {
          func_0xe58c(FUN_CODE_8004);
          FUN_CODE_099f();
          FUN_CODE_0977(0x8008);
          cVar6 = '\0';
        }
        else {
          if (bEXTMEM06bd == 0) {
            func_0xe58c(0x8008);
            FUN_CODE_099f();
            uVar11 = 0x800c;
          }
          else {
            thunk_FUN_CODE_e419();
            FUN_CODE_099f();
            func_0xe58c(0x800c);
            FUN_CODE_099f();
            uVar11 = 0x8014;
          }
          cVar6 = FUN_CODE_0977(uVar11);
        }
LAB_CODE_650f_1:
        FUN_CODE_099f(cVar6,0x6c2);
        uEXTMEM06a9 = 1;
        cVar6 = cEXTMEM03b4;
        do {
          if (cVar6 == '\0') {
            cEXTMEM06d1 = '\x05';
          }
          else if (cEXTMEM00e5 == BANK0_R7) {
            cEXTMEM06d1 = '\x02';
          }
          else {
            cVar6 = func_0x6f92();
            if (cVar6 == BANK0_R7) {
              cEXTMEM06d1 = '\x04';
            }
          }
          puVar12 = (undefined1 *)0x6aa;
          uEXTMEM06b8 = FUN_CODE_4849(0);
          *puVar12 = uEXTMEM06b8;
          pbVar9 = (byte *)0x6b8;
          func_0xbebf();
          param_6 = FUN_CODE_07c3();
          cVar6 = '\0';
          bVar1 = FUN_CODE_e582();
          bVar5 = param_1 - (cVar6 >> 7);
          bVar4 = bVar1 - bVar5;
          if ((bVar1 < bVar5) << 7 < '\0') {
            uEXTMEM06a7 = 0;
            pbVar9 = (byte *)(s_WD_Virtual_CD_0_CODE_0692 + 0x15);
            if (cEXTMEM06d1 == '\0') {
              param_6 = 0;
              bVar4 = 0;
              goto LAB_CODE_65e6;
            }
            FUN_CODE_e639(-cEXTMEM06d1);
            FUN_CODE_6145(0);
            bEXTMEM06a8 = *pbVar9 & 0x3f;
            pcVar10 = (char *)0x6a8;
            func_0x6143();
            cEXTMEM06af = *pcVar10;
            pbVar9 = (byte *)0x6af;
            FUN_CODE_e4fa();
            param_6 = *pbVar9;
            bVar5 = func_0x612a();
            if ((bVar5 & 0xc0) != 0) goto LAB_CODE_6ad1_1;
            pcVar10 = s_WD_Virtual_CD_0_CODE_0692 + 0x16;
            if (bEXTMEM06a8 != 10) goto code_c0x65a3;
            if (cEXTMEM06af != '\n') goto LAB_CODE_6ad1_1;
            FUN_CODE_e4fa();
            cVar6 = func_0x612a();
            if (cVar6 != '\x10') goto LAB_CODE_6ad1_1;
          }
          else {
LAB_CODE_65e6:
            while( true ) {
              FUN_CODE_e4fa(bVar4);
              func_0x6128(*pbVar9);
              bEXTMEM06ae = FUN_CODE_194e();
              pcVar10 = s_WD_Virtual_CD_0_CODE_0692 + 0x18;
              bVar5 = bEXTMEM06ae;
LAB_CODE_65ad:
              if (bVar5 == 1) break;
              if ((((bVar5 != 0xe8) || (cVar6 = FUN_CODE_878e(pcVar10), cVar6 == '\0')) ||
                  ((cEXTMEM06af != '\x12' || (pbVar9 = (byte *)0x3b4, cEXTMEM03b4 != '\0')))) ||
                 ((bVar4 = func_0x612a(), (bVar4 >> 2 & 1) != 1 &&
                  (pbVar9 = (byte *)0xe, bVar4 = bEXTMEM000e, bEXTMEM000e == 0))))
              goto LAB_CODE_6ad1_1;
            }
          }
          cVar6 = '\0';
        } while( true );
      }
      goto FUN_CODE_6ad7;
    }
  }
LAB_CODE_6ad1_1:
  sVar13 = -0x2eee;
  bVar5 = FUN_CODE_3590();
  *param_2 = *param_2 + '\x01';
  if (*param_2 == -0x20) {
    *param_3 = *param_3 + '\x01';
    if (param_2 == (char *)0xe0) goto code_c0x6af3;
  }
  else {
    bVar5 = bVar5 ^ param_5;
    if (bVar5 == 0) {
      bVar5 = *(byte *)(sVar13 + 1) ^ param_6;
    }
    if ((bVar5 == 0) || (bEXTMEM0747 = param_5, bEXTMEM0748 = param_6, bEXTMEM06b0 != 1))
    goto LAB_CODE_6a89;
  }
  cEXTMEM06d2 = '\x01';
LAB_CODE_6a89:
  if ((bEXTMEM06b0 != bEXTMEM0745) && (bEXTMEM06b0 == 1)) {
    cEXTMEM06d2 = '\x01';
  }
  bEXTMEM0745 = bEXTMEM06b0;
  if (bEXTMEM06b0 == 1) {
    if (cEXTMEM06d2 == '\x01') {
      FUN_CODE_adf3();
      cEXTMEM06d2 = '\0';
    }
  }
  else {
    FUN_CODE_57d3();
  }
  bVar5 = bEXTMEM06ad;
  if (cEXTMEM06ac != '\x01') goto code_c0x6af3;
  cEXTMEM0755 = cEXTMEM06b7;
  if (cEXTMEM06b7 != '\0') {
    FUN_CODE_1235(0x90d1);
  }
FUN_CODE_6ad7:
  uEXTMEM0741 = uEXTMEM06b6;
  cEXTMEM073f = cEXTMEM06b5;
  do {
    bVar5 = bEXTMEM06ad;
    if (cEXTMEM0766 == '\x01') {
      uEXTMEM0743 = uEXTMEM06b8;
    }
code_c0x6af3:
    *param_3 = *param_3 + '\x01';
    param_1 = param_1 | 0x90;
    *param_2 = *param_2 + '\x01';
    if (bVar5 == 1) {
      if (cEXTMEM06ba != cEXTMEM074f) {
        cEXTMEM074f = cEXTMEM06ba;
      }
      if (cEXTMEM06b9 != cEXTMEM074d) {
        cEXTMEM074d = cEXTMEM06b9;
      }
      if (cEXTMEM06bb != cEXTMEM0751) {
        cEXTMEM0751 = cEXTMEM06bb;
        if (cEXTMEM06bb == '\0') {
          uEXTMEM0301 = 0;
        }
        else {
          uEXTMEM0301 = 1;
        }
      }
      uEXTMEM0765 = uEXTMEM06d6;
      uEXTMEM0753 = uEXTMEM06bc;
    }
    uEXTMEM06d4 = uEXTMEM0737;
    uEXTMEM06d5 = uEXTMEM073a;
    cVar6 = cEXTMEM0a5e;
    if ((cEXTMEM0a5e == '\x01') && (cVar6 = cEXTMEM06d0, cEXTMEM06d0 == '\x01')) {
      puVar7['\x01'] = 0x73;
      puVar7['\x02'] = 0x6b;
      FUN_CODE_6b06(param_1,bVar5);
      puVar7['\x01'] = 0x76;
      puVar7['\x02'] = 0x6b;
      FUN_CODE_baec();
      uEXTMEM0712 = 3;
      puVar7['\x01'] = 0x89;
      puVar7['\x02'] = 0x6b;
      cVar6 = func_0x1f0d(uEXTMEM06d5,uEXTMEM06d4);
    }
    puVar7['\x01'] = 0x8b;
    puVar8 = puVar7 + '\x02';
    puVar7 = puVar7 + '\x02';
    *puVar8 = 0x6b;
    cEXTMEM073f = cVar6;
  } while( true );
code_c0x65a3:
  if (bEXTMEM06a8 == 0x1a) {
    pbVar9 = (byte *)(s_WD_Virtual_CD_0_CODE_0692 + 0x1d);
    if ((((cEXTMEM06af != '&') || (bVar5 = FUN_CODE_6cc6(), bVar5 == param_6)) ||
        (bVar5 = func_0x6120(), (bVar5 & 1) != 0)) || (bVar5 = func_0x612a(), (bVar5 & 0xe) != 0))
    goto LAB_CODE_6ad1_1;
    FUN_CODE_e639();
    FUN_CODE_6145();
    bEXTMEM06b0 = *pbVar9 & 1;
    FUN_CODE_6145(8);
    FUN_CODE_0977();
    FUN_CODE_099f(0x6b1);
    cVar6 = (bEXTMEM06b0 == 0) << 7;
    if (bEXTMEM06b0 == 1) {
      param_6 = 0x58;
      param_5 = 2;
      FUN_CODE_3fd2(0x6b1,0,0);
      if (cVar6 < '\0') goto LAB_CODE_6ad1_1;
      param_6 = 0;
      param_5 = 0x65;
      FUN_CODE_3c7f(0x6b1,0,4);
      if (-1 < cVar6) goto LAB_CODE_6ad1_1;
    }
    param_3 = (char *)0x0;
    param_2 = (char *)0x0;
    FUN_CODE_0977(0x6b1,0,5);
    FUN_CODE_0894();
    pcVar10 = s_WD_Virtual_CD_0_CODE_0692 + 0x19;
    bVar5 = param_6;
    bEXTMEM06c0 = param_5;
    bEXTMEM06c1 = param_6;
    goto LAB_CODE_65ad;
  }
  bVar5 = bEXTMEM06a8 - 0x20;
  if (bEXTMEM06a8 - 0x20 != 0) goto LAB_CODE_65ad;
  *param_2 = *param_2 + '\x01';
  if (param_5 == 0xe0) goto code_c0x649f;
  *param_3 = -0x70;
  *param_2 = *param_2 + '\x01';
  _2_2 = 0;
  param_3 = param_3 + '\x01';
  cVar6 = -(param_6 - (((param_5 < 0xe0) << 7) >> 7));
  goto LAB_CODE_650f_1;
code_c0x649f:
  cVar6 = '\0';
code_c0x64a0:
  bVar5 = pcVar10[1] ^ 0x10;
code_c0x64a4:
  if (bVar5 != 0) goto LAB_CODE_6ad1_1;
  goto LAB_CODE_64a9;
}



/* === FUN_CODE_6857 @ CODE:6857 === */

/* WARNING: Instruction at (CODE,0x6ad4) overlaps instruction at (CODE,0x6ad2)
    */
/* WARNING: Possible PIC construction at 0x6b89: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6bdf: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6cb1: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6a1d: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x6cb3) */
/* WARNING: Removing unreachable block (CODE,0x6cb5) */
/* WARNING: Removing unreachable block (CODE,0x6cd1) */
/* WARNING: Removing unreachable block (CODE,0x6be1) */
/* WARNING: Removing unreachable block (CODE,0x6be5) */
/* WARNING: Removing unreachable block (CODE,0x6bea) */
/* WARNING: Removing unreachable block (CODE,0x6bf8) */
/* WARNING: Removing unreachable block (CODE,0x6c32) */
/* WARNING: Removing unreachable block (CODE,0x6c2c) */
/* WARNING: Removing unreachable block (CODE,0x6c36) */
/* WARNING: Removing unreachable block (CODE,0x6c5e) */
/* WARNING: Removing unreachable block (CODE,0x6c43) */
/* WARNING: Removing unreachable block (CODE,0x6c53) */
/* WARNING: Removing unreachable block (CODE,0x6c4d) */
/* WARNING: Removing unreachable block (CODE,0x6c57) */
/* WARNING: Removing unreachable block (CODE,0x6c65) */
/* WARNING: Removing unreachable block (CODE,0x6cb1) */
/* WARNING: Removing unreachable block (CODE,0x6ca5) */
/* WARNING: Removing unreachable block (CODE,0x6cab) */
/* WARNING: Removing unreachable block (CODE,0x6cdf) */
/* WARNING: Removing unreachable block (CODE,0x6be3) */
/* WARNING: Removing unreachable block (CODE,0x6a9b) */
/* WARNING: Removing unreachable block (CODE,0x68f0) */
/* WARNING: Removing unreachable block (CODE,0x690c) */
/* WARNING: Removing unreachable block (CODE,0x68fa) */
/* WARNING: Removing unreachable block (CODE,0x8073) */
/* WARNING: Removing unreachable block (CODE,0x807c) */
/* WARNING: Removing unreachable block (CODE,0x8084) */
/* WARNING: Removing unreachable block (CODE,0x808e) */
/* WARNING: Removing unreachable block (CODE,0x808b) */
/* WARNING: Removing unreachable block (CODE,0x6b8b) */
/* WARNING: Removing unreachable block (CODE,0x6b8d) */
/* WARNING: Removing unreachable block (CODE,0x6b97) */
/* WARNING: Removing unreachable block (CODE,0x6ba1) */
/* WARNING: Removing unreachable block (CODE,0x6baa) */
/* WARNING: Removing unreachable block (CODE,0x6bb2) */
/* WARNING: Removing unreachable block (CODE,0x6bb9) */
/* WARNING: Removing unreachable block (CODE,0x6bdf) */
/* WARNING: Removing unreachable block (CODE,0x6ba8) */
/* WARNING: Removing unreachable block (CODE,0x6b9f) */
/* WARNING: Removing unreachable block (CODE,0x6b95) */
/* WARNING: Removing unreachable block (CODE,0x6a1f) */

void FUN_CODE_6857(char *param_1,byte param_2,char *param_3,char *param_4,byte param_5)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  short sVar8;
  byte *pbVar9;
  char *pcVar10;
  
  puVar6 = (undefined1 *)0x0;
  do {
  } while (*param_1 != '\x01');
  cEXTMEM0a5e = '\x01';
  cEXTMEM06d0 = '\x01';
  bEXTMEM06c6 = bEXTMEM06c3;
  bEXTMEM06c7 = bEXTMEM06c4;
  for (bEXTMEM06a7 = 0; bVar1 = bEXTMEM06a7, bEXTMEM06a7 < 8; bEXTMEM06a7 = bEXTMEM06a7 + 1) {
    bVar1 = (byte)((ushort)bEXTMEM06a7 * 10);
    param_2 = (byte)((ushort)bEXTMEM06a7 * 10 >> 8);
    param_5 = bEXTMEM06c4;
    if (*(byte *)CONCAT11('\n' - (((0xe9 < bVar1) << 7) >> 7),bVar1 + 0x16) == BANK0_R6) {
      bVar1 = (byte)((ushort)bEXTMEM06a7 * 10);
      param_2 = (byte)((ushort)bEXTMEM06a7 * 10 >> 8);
      bVar1 = *(byte *)CONCAT11('\n' - (((0xe8 < bVar1) << 7) >> 7),bVar1 + 0x17);
      param_5 = bEXTMEM06c3;
      if (bVar1 == bEXTMEM06c3) break;
    }
  }
  cVar5 = (bEXTMEM06a7 < 8) << 7;
  cVar2 = bEXTMEM06a7 - 8;
  if (bEXTMEM06a7 < 8) {
    if (cEXTMEM06bd == '\0') {
      FUN_CODE_e7a9();
      pbVar9 = (byte *)0x6c8;
      cVar2 = FUN_CODE_3fd2();
      if (cVar2 == '\0') goto code_c0x6912;
      cVar2 = FUN_CODE_2fac(0x6c8);
      if (cVar2 == '\0') {
LAB_CODE_6900:
        cVar2 = FUN_CODE_2fac(0x6c8);
        if (cVar2 == '\0') {
          bVar1 = func_0xb771();
          pbVar9 = (byte *)0x6c4;
code_c0x6912:
          if ((*pbVar9 == BANK0_R6) && (pbVar9 = pbVar9 + 1, *pbVar9 == BANK0_R7)) {
            bVar4 = func_0xe4a2();
            bVar4 = bVar4 ^ param_5;
            if (bVar4 == 0) {
              bVar4 = pbVar9[1] ^ bVar1;
            }
            if (bVar4 == 0) {
              return;
            }
          }
          func_0x3724(0x21);
          return;
        }
        goto LAB_CODE_6ad1_1;
      }
      FUN_CODE_b4e0();
      func_0xe58c();
      FUN_CODE_3c7f();
      if (-1 < cVar5) {
        FUN_CODE_b77b();
        cVar5 = FUN_CODE_2fac();
        if (cVar5 == '\0') goto LAB_CODE_6900;
      }
      goto LAB_CODE_6973;
    }
    FUN_CODE_e7a9();
    cVar2 = FUN_CODE_3fd2(0x6c8);
    if (cVar2 == '\0') {
      FUN_CODE_e7a9();
      cVar2 = FUN_CODE_3fd2(0x6cc);
      if (cVar2 != '\0') goto LAB_CODE_6942;
LAB_CODE_69ad:
      cEXTMEM06d7 = '\0';
    }
    else {
LAB_CODE_6942:
      cVar2 = FUN_CODE_2fac(0x6c8);
      if ((cVar2 == '\0') && (cVar2 = FUN_CODE_2fac(0x6cc), cVar2 == '\0')) {
LAB_CODE_697b:
        cVar2 = FUN_CODE_2fac(0x6c8);
        if ((cVar2 != '\0') || (cVar2 = FUN_CODE_2fac(0x6cc), cVar2 != '\0')) goto LAB_CODE_6ad1_1;
        bVar1 = func_0xb771();
        if ((bEXTMEM06c4 == BANK0_R6) && (sVar8 = 0x6c5, bEXTMEM06c5 == BANK0_R7)) {
          bVar4 = func_0xe4a2();
          bVar4 = bVar4 ^ param_5;
          if (bVar4 == 0) {
            bVar4 = *(byte *)(sVar8 + 1) ^ bVar1;
          }
          if (bVar4 == 0) {
            cEXTMEM06d7 = '\x02';
            goto LAB_CODE_69b9;
          }
        }
        goto LAB_CODE_69ad;
      }
      func_0xb782();
      thunk_FUN_CODE_e419();
      FUN_CODE_3fd2();
      if (-1 < cVar5) {
        func_0xb782();
        thunk_FUN_CODE_e419();
        cVar2 = FUN_CODE_3fd2();
        if (cVar2 == '\0') {
          FUN_CODE_b4e0();
          func_0xe58c();
          FUN_CODE_3c7f();
          if (cVar5 < '\0') goto LAB_CODE_6973;
        }
        goto LAB_CODE_697b;
      }
LAB_CODE_6973:
      cEXTMEM06d7 = '\x01';
    }
LAB_CODE_69b9:
    if (cEXTMEM06d7 == '\x01') {
      FUN_CODE_e7a0(0x6cc);
LAB_CODE_69dd:
      FUN_CODE_0977();
      FUN_CODE_099f(0xa63);
    }
    else {
      if (cEXTMEM06d7 == '\0') {
        bVar4 = bEXTMEM06a7;
        thunk_FUN_CODE_b792(bEXTMEM06a7);
        FUN_CODE_e7a0();
        FUN_CODE_b4e0(bVar4);
        goto LAB_CODE_69dd;
      }
      cEXTMEM06d0 = '\0';
    }
    if (cEXTMEM06d0 == '\x01') {
      bVar4 = FUN_CODE_b76a();
      sVar8 = 0x6c5;
      bVar1 = bEXTMEM06c4;
      if ((bEXTMEM06c5 != BANK0_R7) || (bEXTMEM06c4 != BANK0_R6)) {
LAB_CODE_6a13:
        cEXTMEM0a5e = '\0';
        pcVar10 = (char *)0xa60;
        puVar6 = &BANK0_R2;
        bEXTMEM0a5f = bVar1;
        goto SUB_CODE_6aea;
      }
      bVar3 = func_0xe4a2(bEXTMEM06c5);
      bVar3 = bVar3 ^ param_5;
      if (bVar3 == 0) {
        bVar3 = *(byte *)(sVar8 + 1) ^ bVar4;
      }
      if (bVar3 != 0) goto LAB_CODE_6a13;
      func_0xbb0f();
      bEXTMEM073b = bEXTMEM06c4;
      bVar4 = bEXTMEM06c5;
      bVar1 = func_0x6aea(bEXTMEM06c5,0x73c);
      bEXTMEM073d = bVar4;
      bEXTMEM073e = bVar1;
      FUN_CODE_0977(0xa63);
      FUN_CODE_099f(0x72f);
      FUN_CODE_0977(0xa67);
      func_0x2fe6();
    }
    if ((bEXTMEM06ab ^ 1) != 0) goto LAB_CODE_6abf;
    pbVar9 = (byte *)0x6c0;
    bEXTMEM06d2 = bEXTMEM06ab ^ 1;
    FUN_CODE_af78();
    bVar4 = *pbVar9;
code_c0x6a6c:
    bVar4 = bVar4 ^ param_5;
    if (bVar4 == 0) {
      bVar4 = pbVar9[1] ^ bVar1;
    }
    if ((bVar4 != 0) && (bEXTMEM0747 = param_5, bEXTMEM0748 = bVar1, cEXTMEM06b0 == '\x01'))
    goto code_c0x6a83;
  }
  else {
LAB_CODE_6ad1_1:
    pbVar9 = (byte *)0xd112;
    bVar4 = FUN_CODE_3590(cVar2);
    *param_3 = *param_3 + '\x01';
    if (*param_3 != -0x20) goto code_c0x6a6c;
    *param_4 = *param_4 + '\x01';
    if (param_3 == (char *)0xe0) goto code_c0x6af3;
code_c0x6a83:
    bEXTMEM06d2 = 1;
  }
  if ((cEXTMEM06b0 != cEXTMEM0745) && (cEXTMEM06b0 == '\x01')) {
    bEXTMEM06d2 = 1;
  }
  cEXTMEM0745 = cEXTMEM06b0;
  if (cEXTMEM06b0 == '\x01') {
    if (bEXTMEM06d2 == 1) {
      FUN_CODE_adf3();
      bEXTMEM06d2 = 0;
    }
  }
  else {
    FUN_CODE_57d3();
  }
LAB_CODE_6abf:
  bVar4 = bEXTMEM06ad;
  if (cEXTMEM06ac != '\x01') goto code_c0x6af3;
  cEXTMEM0755 = cEXTMEM06b7;
  if (cEXTMEM06b7 != '\0') {
    FUN_CODE_1235(0x90d1);
  }
  uEXTMEM0741 = uEXTMEM06b6;
  cEXTMEM073f = cEXTMEM06b5;
  do {
    pcVar10 = (char *)0x766;
SUB_CODE_6aea:
    bVar4 = bEXTMEM06ad;
    if (*pcVar10 == '\x01') {
      uEXTMEM0743 = uEXTMEM06b8;
    }
code_c0x6af3:
    *param_4 = *param_4 + '\x01';
    param_2 = param_2 | 0x90;
    *param_3 = *param_3 + '\x01';
    if (bVar4 == 1) {
      if (cEXTMEM06ba != cEXTMEM074f) {
        cEXTMEM074f = cEXTMEM06ba;
      }
      if (cEXTMEM06b9 != cEXTMEM074d) {
        cEXTMEM074d = cEXTMEM06b9;
      }
      if (cEXTMEM06bb != cEXTMEM0751) {
        cEXTMEM0751 = cEXTMEM06bb;
        if (cEXTMEM06bb == '\0') {
          uEXTMEM0301 = 0;
        }
        else {
          uEXTMEM0301 = 1;
        }
      }
      uEXTMEM0765 = uEXTMEM06d6;
      uEXTMEM0753 = uEXTMEM06bc;
    }
    uEXTMEM06d4 = uEXTMEM0737;
    uEXTMEM06d5 = uEXTMEM073a;
    cVar5 = cEXTMEM0a5e;
    if ((cEXTMEM0a5e == '\x01') && (cVar5 = cEXTMEM06d0, cEXTMEM06d0 == '\x01')) {
      puVar6['\x01'] = 0x73;
      puVar6['\x02'] = 0x6b;
      FUN_CODE_6b06(param_2,bVar4);
      puVar6['\x01'] = 0x76;
      puVar6['\x02'] = 0x6b;
      FUN_CODE_baec();
      uEXTMEM0712 = 3;
      puVar6['\x01'] = 0x89;
      puVar6['\x02'] = 0x6b;
      cVar5 = func_0x1f0d(uEXTMEM06d5,uEXTMEM06d4);
    }
    puVar6['\x01'] = 0x8b;
    puVar7 = puVar6 + '\x02';
    puVar6 = puVar6 + '\x02';
    *puVar7 = 0x6b;
    cEXTMEM073f = cVar5;
  } while( true );
}



/* === FUN_CODE_6ad7 @ CODE:6ad7 === */

/* WARNING: Instruction at (CODE,0x690e) overlaps instruction at (CODE,0x690c)
    */
/* WARNING: Possible PIC construction at 0x6b89: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6bdf: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6cb1: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x6be1) */
/* WARNING: Removing unreachable block (CODE,0x6be5) */
/* WARNING: Removing unreachable block (CODE,0x6bea) */
/* WARNING: Removing unreachable block (CODE,0x6bf8) */
/* WARNING: Removing unreachable block (CODE,0x6c32) */
/* WARNING: Removing unreachable block (CODE,0x6c2c) */
/* WARNING: Removing unreachable block (CODE,0x6c36) */
/* WARNING: Removing unreachable block (CODE,0x6c5e) */
/* WARNING: Removing unreachable block (CODE,0x6c43) */
/* WARNING: Removing unreachable block (CODE,0x6c53) */
/* WARNING: Removing unreachable block (CODE,0x6c4d) */
/* WARNING: Removing unreachable block (CODE,0x6c57) */
/* WARNING: Removing unreachable block (CODE,0x6c65) */
/* WARNING: Removing unreachable block (CODE,0x6cb1) */
/* WARNING: Removing unreachable block (CODE,0x6ca5) */
/* WARNING: Removing unreachable block (CODE,0x6cab) */
/* WARNING: Removing unreachable block (CODE,0x6cdf) */
/* WARNING: Removing unreachable block (CODE,0x6be3) */
/* WARNING: Removing unreachable block (CODE,0x6a9b) */
/* WARNING: Removing unreachable block (CODE,0x68f0) */
/* WARNING: Removing unreachable block (CODE,0x690c) */
/* WARNING: Removing unreachable block (CODE,0x690e) */
/* WARNING: Removing unreachable block (CODE,0x690f) */
/* WARNING: Removing unreachable block (CODE,0x6916) */
/* WARNING: Removing unreachable block (CODE,0x691b) */
/* WARNING: Removing unreachable block (CODE,0x6921) */
/* WARNING: Removing unreachable block (CODE,0x6924) */
/* WARNING: Removing unreachable block (CODE,0x6928) */
/* WARNING: Removing unreachable block (CODE,0x6faa) */
/* WARNING: Removing unreachable block (CODE,0x6926) */
/* WARNING: Removing unreachable block (CODE,0x6fb1) */
/* WARNING: Removing unreachable block (CODE,0x68fa) */
/* WARNING: Removing unreachable block (CODE,0x8073) */
/* WARNING: Removing unreachable block (CODE,0x807c) */
/* WARNING: Removing unreachable block (CODE,0x8084) */
/* WARNING: Removing unreachable block (CODE,0x808e) */
/* WARNING: Removing unreachable block (CODE,0x808b) */
/* WARNING: Removing unreachable block (CODE,0x6b8b) */
/* WARNING: Removing unreachable block (CODE,0x6b8d) */
/* WARNING: Removing unreachable block (CODE,0x6b97) */
/* WARNING: Removing unreachable block (CODE,0x6ba1) */
/* WARNING: Removing unreachable block (CODE,0x6baa) */
/* WARNING: Removing unreachable block (CODE,0x6bb2) */
/* WARNING: Removing unreachable block (CODE,0x6bb9) */
/* WARNING: Removing unreachable block (CODE,0x6bdf) */
/* WARNING: Removing unreachable block (CODE,0x6ba8) */
/* WARNING: Removing unreachable block (CODE,0x6aa7) */
/* WARNING: Removing unreachable block (CODE,0x6abc) */
/* WARNING: Removing unreachable block (CODE,0x6aab) */
/* WARNING: Removing unreachable block (CODE,0x6b9f) */
/* WARNING: Removing unreachable block (CODE,0x6b95) */
/* WARNING: Removing unreachable block (CODE,0x6aaf) */
/* WARNING: Removing unreachable block (CODE,0x6ab2) */
/* WARNING: Removing unreachable block (CODE,0x6abf) */
/* WARNING: Removing unreachable block (CODE,0x6ac7) */
/* WARNING: Removing unreachable block (CODE,0x6ad1) */
/* WARNING: Removing unreachable block (CODE,0x6cb3) */
/* WARNING: Removing unreachable block (CODE,0x6cb5) */
/* WARNING: Removing unreachable block (CODE,0x6cd1) */

void FUN_CODE_6ad7(void)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar2 = (undefined1 *)0x0;
  uEXTMEM0741 = uEXTMEM06b6;
  cEXTMEM073f = cEXTMEM06b5;
  do {
    if (cEXTMEM0766 == '\x01') {
      uEXTMEM0743 = uEXTMEM06b8;
    }
    if (cEXTMEM06ad == '\x01') {
      if (cEXTMEM06ba != cEXTMEM074f) {
        cEXTMEM074f = cEXTMEM06ba;
      }
      if (cEXTMEM06b9 != cEXTMEM074d) {
        cEXTMEM074d = cEXTMEM06b9;
      }
      if (cEXTMEM06bb != cEXTMEM0751) {
        cEXTMEM0751 = cEXTMEM06bb;
        if (cEXTMEM06bb == '\0') {
          uEXTMEM0301 = 0;
        }
        else {
          uEXTMEM0301 = 1;
        }
      }
      uEXTMEM0765 = uEXTMEM06d6;
      uEXTMEM0753 = uEXTMEM06bc;
    }
    uEXTMEM06d4 = uEXTMEM0737;
    uEXTMEM06d5 = uEXTMEM073a;
    cVar1 = cEXTMEM0a5e;
    if ((cEXTMEM0a5e == '\x01') && (cVar1 = cEXTMEM06d0, cEXTMEM06d0 == '\x01')) {
      puVar2['\x01'] = 0x73;
      puVar2['\x02'] = 0x6b;
      FUN_CODE_6b06();
      puVar2['\x01'] = 0x76;
      puVar2['\x02'] = 0x6b;
      FUN_CODE_baec();
      uEXTMEM0712 = 3;
      puVar2['\x01'] = 0x89;
      puVar2['\x02'] = 0x6b;
      cVar1 = func_0x1f0d(uEXTMEM06d5,uEXTMEM06d4);
    }
    puVar2['\x01'] = 0x8b;
    puVar3 = puVar2 + '\x02';
    puVar2 = puVar2 + '\x02';
    *puVar3 = 0x6b;
    cEXTMEM073f = cVar1;
  } while( true );
}



/* === FUN_CODE_6afa @ CODE:6afa === */

/* WARNING: Instruction at (CODE,0x690e) overlaps instruction at (CODE,0x690c)
    */
/* WARNING: Possible PIC construction at 0x6b89: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6bdf: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6cb1: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x6be1) */
/* WARNING: Removing unreachable block (CODE,0x6be5) */
/* WARNING: Removing unreachable block (CODE,0x6bea) */
/* WARNING: Removing unreachable block (CODE,0x6bf8) */
/* WARNING: Removing unreachable block (CODE,0x6c32) */
/* WARNING: Removing unreachable block (CODE,0x6c2c) */
/* WARNING: Removing unreachable block (CODE,0x6c36) */
/* WARNING: Removing unreachable block (CODE,0x6c5e) */
/* WARNING: Removing unreachable block (CODE,0x6c43) */
/* WARNING: Removing unreachable block (CODE,0x6c53) */
/* WARNING: Removing unreachable block (CODE,0x6c4d) */
/* WARNING: Removing unreachable block (CODE,0x6c57) */
/* WARNING: Removing unreachable block (CODE,0x6c65) */
/* WARNING: Removing unreachable block (CODE,0x6cb1) */
/* WARNING: Removing unreachable block (CODE,0x6ca5) */
/* WARNING: Removing unreachable block (CODE,0x6cab) */
/* WARNING: Removing unreachable block (CODE,0x6cdf) */
/* WARNING: Removing unreachable block (CODE,0x6be3) */
/* WARNING: Removing unreachable block (CODE,0x6a9b) */
/* WARNING: Removing unreachable block (CODE,0x68f0) */
/* WARNING: Removing unreachable block (CODE,0x690c) */
/* WARNING: Removing unreachable block (CODE,0x690e) */
/* WARNING: Removing unreachable block (CODE,0x690f) */
/* WARNING: Removing unreachable block (CODE,0x6916) */
/* WARNING: Removing unreachable block (CODE,0x691b) */
/* WARNING: Removing unreachable block (CODE,0x6921) */
/* WARNING: Removing unreachable block (CODE,0x6924) */
/* WARNING: Removing unreachable block (CODE,0x6928) */
/* WARNING: Removing unreachable block (CODE,0x6faa) */
/* WARNING: Removing unreachable block (CODE,0x6926) */
/* WARNING: Removing unreachable block (CODE,0x6fb1) */
/* WARNING: Removing unreachable block (CODE,0x68fa) */
/* WARNING: Removing unreachable block (CODE,0x8073) */
/* WARNING: Removing unreachable block (CODE,0x807c) */
/* WARNING: Removing unreachable block (CODE,0x8084) */
/* WARNING: Removing unreachable block (CODE,0x808e) */
/* WARNING: Removing unreachable block (CODE,0x808b) */
/* WARNING: Removing unreachable block (CODE,0x6b8b) */
/* WARNING: Removing unreachable block (CODE,0x6b8d) */
/* WARNING: Removing unreachable block (CODE,0x6b97) */
/* WARNING: Removing unreachable block (CODE,0x6ba1) */
/* WARNING: Removing unreachable block (CODE,0x6baa) */
/* WARNING: Removing unreachable block (CODE,0x6bb2) */
/* WARNING: Removing unreachable block (CODE,0x6bb9) */
/* WARNING: Removing unreachable block (CODE,0x6bdf) */
/* WARNING: Removing unreachable block (CODE,0x6ba8) */
/* WARNING: Removing unreachable block (CODE,0x6aa7) */
/* WARNING: Removing unreachable block (CODE,0x6abc) */
/* WARNING: Removing unreachable block (CODE,0x6aab) */
/* WARNING: Removing unreachable block (CODE,0x6b9f) */
/* WARNING: Removing unreachable block (CODE,0x6b95) */
/* WARNING: Removing unreachable block (CODE,0x6aaf) */
/* WARNING: Removing unreachable block (CODE,0x6ab2) */
/* WARNING: Removing unreachable block (CODE,0x6abf) */
/* WARNING: Removing unreachable block (CODE,0x6ac7) */
/* WARNING: Removing unreachable block (CODE,0x6ad1) */
/* WARNING: Removing unreachable block (CODE,0x6ad7) */
/* WARNING: Removing unreachable block (CODE,0x6cb3) */
/* WARNING: Removing unreachable block (CODE,0x6cb5) */
/* WARNING: Removing unreachable block (CODE,0x6cd1) */

void FUN_CODE_6afa(char param_1)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar2 = (undefined1 *)0x0;
  do {
    if (param_1 == '\x01') {
      if (cEXTMEM06ba != cEXTMEM074f) {
        cEXTMEM074f = cEXTMEM06ba;
      }
      if (cEXTMEM06b9 != cEXTMEM074d) {
        cEXTMEM074d = cEXTMEM06b9;
      }
      if (cEXTMEM06bb != cEXTMEM0751) {
        cEXTMEM0751 = cEXTMEM06bb;
        if (cEXTMEM06bb == '\0') {
          uEXTMEM0301 = 0;
        }
        else {
          uEXTMEM0301 = 1;
        }
      }
      uEXTMEM0765 = uEXTMEM06d6;
      uEXTMEM0753 = uEXTMEM06bc;
    }
    uEXTMEM06d4 = uEXTMEM0737;
    uEXTMEM06d5 = uEXTMEM073a;
    cVar1 = cEXTMEM0a5e;
    if ((cEXTMEM0a5e == '\x01') && (cVar1 = cEXTMEM06d0, cEXTMEM06d0 == '\x01')) {
      puVar2['\x01'] = 0x73;
      puVar2['\x02'] = 0x6b;
      FUN_CODE_6b06();
      puVar2['\x01'] = 0x76;
      puVar2['\x02'] = 0x6b;
      FUN_CODE_baec();
      uEXTMEM0712 = 3;
      puVar2['\x01'] = 0x89;
      puVar2['\x02'] = 0x6b;
      cVar1 = func_0x1f0d(uEXTMEM06d5,uEXTMEM06d4);
    }
    puVar2['\x01'] = 0x8b;
    puVar3 = puVar2 + '\x02';
    puVar2['\x02'] = 0x6b;
    param_1 = cEXTMEM06ad;
    puVar2 = puVar2 + '\x02';
    cEXTMEM073f = cVar1;
    if (cEXTMEM0766 == '\x01') {
      uEXTMEM0743 = uEXTMEM06b8;
      puVar2 = puVar3;
    }
  } while( true );
}



/* === FUN_CODE_6b03 @ CODE:6b03 === */

/* WARNING: Instruction at (CODE,0x690e) overlaps instruction at (CODE,0x690c)
    */
/* WARNING: Possible PIC construction at 0x6b89: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6bdf: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6cb1: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x6be1) */
/* WARNING: Removing unreachable block (CODE,0x6be5) */
/* WARNING: Removing unreachable block (CODE,0x6bea) */
/* WARNING: Removing unreachable block (CODE,0x6bf8) */
/* WARNING: Removing unreachable block (CODE,0x6c32) */
/* WARNING: Removing unreachable block (CODE,0x6c2c) */
/* WARNING: Removing unreachable block (CODE,0x6c36) */
/* WARNING: Removing unreachable block (CODE,0x6c5e) */
/* WARNING: Removing unreachable block (CODE,0x6c43) */
/* WARNING: Removing unreachable block (CODE,0x6c53) */
/* WARNING: Removing unreachable block (CODE,0x6c4d) */
/* WARNING: Removing unreachable block (CODE,0x6c57) */
/* WARNING: Removing unreachable block (CODE,0x6c65) */
/* WARNING: Removing unreachable block (CODE,0x6cb1) */
/* WARNING: Removing unreachable block (CODE,0x6ca5) */
/* WARNING: Removing unreachable block (CODE,0x6cab) */
/* WARNING: Removing unreachable block (CODE,0x6cdf) */
/* WARNING: Removing unreachable block (CODE,0x6be3) */
/* WARNING: Removing unreachable block (CODE,0x6a9b) */
/* WARNING: Removing unreachable block (CODE,0x68f0) */
/* WARNING: Removing unreachable block (CODE,0x690c) */
/* WARNING: Removing unreachable block (CODE,0x690e) */
/* WARNING: Removing unreachable block (CODE,0x690f) */
/* WARNING: Removing unreachable block (CODE,0x6916) */
/* WARNING: Removing unreachable block (CODE,0x691b) */
/* WARNING: Removing unreachable block (CODE,0x6921) */
/* WARNING: Removing unreachable block (CODE,0x6924) */
/* WARNING: Removing unreachable block (CODE,0x6928) */
/* WARNING: Removing unreachable block (CODE,0x6faa) */
/* WARNING: Removing unreachable block (CODE,0x6926) */
/* WARNING: Removing unreachable block (CODE,0x6fb1) */
/* WARNING: Removing unreachable block (CODE,0x68fa) */
/* WARNING: Removing unreachable block (CODE,0x8073) */
/* WARNING: Removing unreachable block (CODE,0x807c) */
/* WARNING: Removing unreachable block (CODE,0x8084) */
/* WARNING: Removing unreachable block (CODE,0x808e) */
/* WARNING: Removing unreachable block (CODE,0x808b) */
/* WARNING: Removing unreachable block (CODE,0x6b8b) */
/* WARNING: Removing unreachable block (CODE,0x6b8d) */
/* WARNING: Removing unreachable block (CODE,0x6b97) */
/* WARNING: Removing unreachable block (CODE,0x6ba1) */
/* WARNING: Removing unreachable block (CODE,0x6baa) */
/* WARNING: Removing unreachable block (CODE,0x6bb2) */
/* WARNING: Removing unreachable block (CODE,0x6bb9) */
/* WARNING: Removing unreachable block (CODE,0x6bdf) */
/* WARNING: Removing unreachable block (CODE,0x6ba8) */
/* WARNING: Removing unreachable block (CODE,0x6aa7) */
/* WARNING: Removing unreachable block (CODE,0x6abc) */
/* WARNING: Removing unreachable block (CODE,0x6aab) */
/* WARNING: Removing unreachable block (CODE,0x6b9f) */
/* WARNING: Removing unreachable block (CODE,0x6b95) */
/* WARNING: Removing unreachable block (CODE,0x6aaf) */
/* WARNING: Removing unreachable block (CODE,0x6ab2) */
/* WARNING: Removing unreachable block (CODE,0x6abf) */
/* WARNING: Removing unreachable block (CODE,0x6ac7) */
/* WARNING: Removing unreachable block (CODE,0x6ad1) */
/* WARNING: Removing unreachable block (CODE,0x6ad7) */
/* WARNING: Removing unreachable block (CODE,0x6cb3) */
/* WARNING: Removing unreachable block (CODE,0x6cb5) */
/* WARNING: Removing unreachable block (CODE,0x6cd1) */

void FUN_CODE_6b03(char param_1)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar2 = (undefined1 *)0x0;
  do {
    if (cEXTMEM06ba != param_1) {
      cEXTMEM074f = cEXTMEM06ba;
    }
    if (cEXTMEM06b9 != cEXTMEM074d) {
      cEXTMEM074d = cEXTMEM06b9;
    }
    if (cEXTMEM06bb != cEXTMEM0751) {
      cEXTMEM0751 = cEXTMEM06bb;
      if (cEXTMEM06bb == '\0') {
        uEXTMEM0301 = 0;
      }
      else {
        uEXTMEM0301 = 1;
      }
    }
    uEXTMEM0765 = uEXTMEM06d6;
    uEXTMEM0753 = uEXTMEM06bc;
    puVar3 = puVar2;
    do {
      uEXTMEM06d4 = uEXTMEM0737;
      uEXTMEM06d5 = uEXTMEM073a;
      cVar1 = cEXTMEM0a5e;
      if ((cEXTMEM0a5e == '\x01') && (cVar1 = cEXTMEM06d0, cEXTMEM06d0 == '\x01')) {
        puVar3['\x01'] = 0x73;
        puVar3['\x02'] = 0x6b;
        FUN_CODE_6b06();
        puVar3['\x01'] = 0x76;
        puVar3['\x02'] = 0x6b;
        FUN_CODE_baec();
        uEXTMEM0712 = 3;
        puVar3['\x01'] = 0x89;
        puVar3['\x02'] = 0x6b;
        cVar1 = func_0x1f0d(uEXTMEM06d5,uEXTMEM06d4);
      }
      puVar3['\x01'] = 0x8b;
      puVar2 = puVar3 + '\x02';
      puVar3['\x02'] = 0x6b;
      if (cEXTMEM0766 == '\x01') {
        uEXTMEM0743 = uEXTMEM06b8;
      }
      param_1 = cEXTMEM074f;
      puVar3 = puVar3 + '\x02';
      cEXTMEM073f = cVar1;
    } while (cEXTMEM06ad != '\x01');
  } while( true );
}



/* === FUN_CODE_6b06 @ CODE:6b06 === */

/* WARNING: Instruction at (CODE,0x690e) overlaps instruction at (CODE,0x690c)
    */
/* WARNING: Possible PIC construction at 0x6b89: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6bdf: Changing call to branch */
/* WARNING: Possible PIC construction at 0x6cb1: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x6be1) */
/* WARNING: Removing unreachable block (CODE,0x6be5) */
/* WARNING: Removing unreachable block (CODE,0x6bea) */
/* WARNING: Removing unreachable block (CODE,0x6bf8) */
/* WARNING: Removing unreachable block (CODE,0x6c32) */
/* WARNING: Removing unreachable block (CODE,0x6c2c) */
/* WARNING: Removing unreachable block (CODE,0x6c36) */
/* WARNING: Removing unreachable block (CODE,0x6c5e) */
/* WARNING: Removing unreachable block (CODE,0x6c43) */
/* WARNING: Removing unreachable block (CODE,0x6c53) */
/* WARNING: Removing unreachable block (CODE,0x6c4d) */
/* WARNING: Removing unreachable block (CODE,0x6c57) */
/* WARNING: Removing unreachable block (CODE,0x6c65) */
/* WARNING: Removing unreachable block (CODE,0x6cb1) */
/* WARNING: Removing unreachable block (CODE,0x6ca5) */
/* WARNING: Removing unreachable block (CODE,0x6cab) */
/* WARNING: Removing unreachable block (CODE,0x6cdf) */
/* WARNING: Removing unreachable block (CODE,0x6be3) */
/* WARNING: Removing unreachable block (CODE,0x6a9b) */
/* WARNING: Removing unreachable block (CODE,0x68f0) */
/* WARNING: Removing unreachable block (CODE,0x690c) */
/* WARNING: Removing unreachable block (CODE,0x690e) */
/* WARNING: Removing unreachable block (CODE,0x690f) */
/* WARNING: Removing unreachable block (CODE,0x6916) */
/* WARNING: Removing unreachable block (CODE,0x691b) */
/* WARNING: Removing unreachable block (CODE,0x6921) */
/* WARNING: Removing unreachable block (CODE,0x6924) */
/* WARNING: Removing unreachable block (CODE,0x6928) */
/* WARNING: Removing unreachable block (CODE,0x6faa) */
/* WARNING: Removing unreachable block (CODE,0x6926) */
/* WARNING: Removing unreachable block (CODE,0x6fb1) */
/* WARNING: Removing unreachable block (CODE,0x68fa) */
/* WARNING: Removing unreachable block (CODE,0x8073) */
/* WARNING: Removing unreachable block (CODE,0x807c) */
/* WARNING: Removing unreachable block (CODE,0x8084) */
/* WARNING: Removing unreachable block (CODE,0x808e) */
/* WARNING: Removing unreachable block (CODE,0x808b) */
/* WARNING: Removing unreachable block (CODE,0x6b8b) */
/* WARNING: Removing unreachable block (CODE,0x6b8d) */
/* WARNING: Removing unreachable block (CODE,0x6b97) */
/* WARNING: Removing unreachable block (CODE,0x6ba1) */
/* WARNING: Removing unreachable block (CODE,0x6baa) */
/* WARNING: Removing unreachable block (CODE,0x6bb2) */
/* WARNING: Removing unreachable block (CODE,0x6bb9) */
/* WARNING: Removing unreachable block (CODE,0x6bdf) */
/* WARNING: Removing unreachable block (CODE,0x6ba8) */
/* WARNING: Removing unreachable block (CODE,0x6aa7) */
/* WARNING: Removing unreachable block (CODE,0x6abc) */
/* WARNING: Removing unreachable block (CODE,0x6aab) */
/* WARNING: Removing unreachable block (CODE,0x6b9f) */
/* WARNING: Removing unreachable block (CODE,0x6b95) */
/* WARNING: Removing unreachable block (CODE,0x6aaf) */
/* WARNING: Removing unreachable block (CODE,0x6ab2) */
/* WARNING: Removing unreachable block (CODE,0x6abf) */
/* WARNING: Removing unreachable block (CODE,0x6ac7) */
/* WARNING: Removing unreachable block (CODE,0x6ad1) */
/* WARNING: Removing unreachable block (CODE,0x6ad7) */
/* WARNING: Removing unreachable block (CODE,0x6cb3) */
/* WARNING: Removing unreachable block (CODE,0x6cb5) */
/* WARNING: Removing unreachable block (CODE,0x6cd1) */

void FUN_CODE_6b06(char *param_1,char param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar2 = (undefined1 *)0x0;
  do {
    if (*param_1 != param_2) {
      cEXTMEM074f = *param_1;
    }
    if (cEXTMEM06b9 != cEXTMEM074d) {
      cEXTMEM074d = cEXTMEM06b9;
    }
    if (cEXTMEM06bb != cEXTMEM0751) {
      cEXTMEM0751 = cEXTMEM06bb;
      if (cEXTMEM06bb == '\0') {
        uEXTMEM0301 = 0;
      }
      else {
        uEXTMEM0301 = 1;
      }
    }
    uEXTMEM0765 = uEXTMEM06d6;
    uEXTMEM0753 = uEXTMEM06bc;
    puVar3 = puVar2;
    do {
      uEXTMEM06d4 = uEXTMEM0737;
      uEXTMEM06d5 = uEXTMEM073a;
      cVar1 = cEXTMEM0a5e;
      if ((cEXTMEM0a5e == '\x01') && (cVar1 = cEXTMEM06d0, cEXTMEM06d0 == '\x01')) {
        puVar3['\x01'] = 0x73;
        puVar3['\x02'] = 0x6b;
        FUN_CODE_6b06();
        puVar3['\x01'] = 0x76;
        puVar3['\x02'] = 0x6b;
        FUN_CODE_baec();
        uEXTMEM0712 = 3;
        puVar3['\x01'] = 0x89;
        puVar3['\x02'] = 0x6b;
        cVar1 = func_0x1f0d(uEXTMEM06d5,uEXTMEM06d4);
      }
      puVar3['\x01'] = 0x8b;
      puVar2 = puVar3 + '\x02';
      puVar3['\x02'] = 0x6b;
      if (cEXTMEM0766 == '\x01') {
        uEXTMEM0743 = uEXTMEM06b8;
      }
      puVar3 = puVar3 + '\x02';
      cEXTMEM073f = cVar1;
    } while (cEXTMEM06ad != '\x01');
    param_1 = (char *)0x6ba;
    param_2 = cEXTMEM074f;
  } while( true );
}



/* === FUN_CODE_6cc6 @ CODE:6cc6 === */

void FUN_CODE_6cc6(void)

{
  func_0xafa8();
  FUN_CODE_1ef2();
  FUN_CODE_1afa(7);
  return;
}



/* === FUN_CODE_6cd8 @ CODE:6cd8 === */

void FUN_CODE_6cd8(char *param_1)

{
  *param_1 = *param_1 + '\x01';
  func_0x1700(0,0x1a,5);
  return;
}



/* === FUN_CODE_6ce8 @ CODE:6ce8 === */

byte FUN_CODE_6ce8(byte *param_1)

{
  return *param_1 ^ 1;
}



/* === FUN_CODE_6ced @ CODE:6ced === */

undefined1 FUN_CODE_6ced(void)

{
  return uEXTMEM06c3;
}



/* === FUN_CODE_6cf5 @ CODE:6cf5 === */

undefined1 FUN_CODE_6cf5(undefined1 *param_1,undefined1 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  
  DAT_INTMEM_37 = *param_1;
  DAT_INTMEM_38 = param_1[1];
  FUN_CODE_0977(0x72b);
  bVar2 = FUN_CODE_099f(0xc40c);
  if (3 < bVar2) {
    return param_2;
  }
                    /* WARNING: Could not emulate address calculation at 0x08f9 */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)((ushort)(((bVar2 << 1 | bVar2 >> 7) << 1 | (bVar2 & 0x7f) >> 6 | 0x27) << 1 |
                             (bVar2 << 1 & 0x7f) >> 6) + 0x659))(bVar2);
  return uVar1;
}



/* === FUN_CODE_6db3 @ CODE:6db3 === */

void FUN_CODE_6db3(char param_1,char param_2,char param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  
  FUN_CODE_0977();
  FUN_CODE_6cf5();
  uEXTMEMc410 = 0;
  cVar2 = FUN_CODE_6f78();
  if (cVar2 == '(') {
    FUN_CODE_09e8();
  }
  else {
    FUN_CODE_09e8();
  }
  FUN_CODE_14ff();
  func_0x579b();
  uVar6 = 0xc416;
  if ((bEXTMEMc416 & 1) != 0) {
    FUN_CODE_57a8();
    thunk_FUN_CODE_3734();
    return;
  }
  cVar2 = FUN_CODE_6cd8();
  if (cVar2 != '\0') {
    return;
  }
  cVar2 = FUN_CODE_6cc6();
  if (cVar2 == param_1) {
    FUN_CODE_1734();
    FUN_CODE_14ff();
    func_0x6ce0();
    FUN_CODE_099f(uVar6);
    pbVar7 = (byte *)0xd;
    if (cEXTMEM000d == '(') {
      FUN_CODE_14f6();
      bVar4 = *pbVar7;
      cVar2 = '\x02';
      bVar3 = pbVar7[1];
      do {
        bVar1 = bVar3 << 1;
        bVar4 = bVar4 << 1 | bVar3 >> 7;
        cVar2 = cVar2 + -1;
        bVar3 = bVar1;
      } while (cVar2 != '\0');
      *pbVar7 = bVar4;
      pbVar7[1] = bVar1;
      param_2 = '\0';
    }
    else {
      FUN_CODE_1734();
      FUN_CODE_14ff(param_3 + '\x17');
      func_0x6ce0();
      FUN_CODE_099f(pbVar7);
    }
  }
  FUN_CODE_14f6();
  func_0x6cd0();
  if (cEXTMEM000d == -0x58) {
    FUN_CODE_1734();
    FUN_CODE_14ff(param_3 + '\x17');
    func_0x6cd0();
  }
  func_0x4fe8();
  if (cEXTMEM03b4 == '\0') {
    FUN_CODE_978b(0x25);
  }
  else {
    cVar2 = FUN_CODE_6cc6();
    if (cVar2 == BANK0_R7) {
      FUN_CODE_db11(0xcf,0x47);
    }
  }
  FUN_CODE_1734();
  FUN_CODE_14ff(param_3 + '\x11');
  FUN_CODE_0977();
  FUN_CODE_6cf5();
  cVar2 = FUN_CODE_6cc6();
  if (cVar2 == BANK0_R7) {
    uEXTMEMc404 = 2;
    puVar8 = (undefined1 *)0xc405;
    FUN_CODE_6f4d();
  }
  else {
    puVar8 = (undefined1 *)0x758;
    if (cEXTMEM0758 == '\0') {
      uVar5 = thunk_FUN_CODE_6f70(0);
      *puVar8 = uVar5;
    }
    else {
      FUN_CODE_6f40();
    }
    cVar2 = FUN_CODE_6f38();
    while (param_2 = param_2 + -1, param_2 != '\0') {
      cVar2 = cVar2 << 1;
    }
    uVar5 = func_0x6f80(cVar2);
    *puVar8 = uVar5;
  }
  uVar5 = FUN_CODE_6fc1();
  *puVar8 = uVar5;
  FUN_CODE_3448(puVar8 + 1);
  FUN_CODE_07fb();
  FUN_CODE_372f();
  func_0x2fa9();
  return;
}



/* === FUN_CODE_6e67 @ CODE:6e67 === */

void FUN_CODE_6e67(char param_1,char param_2,char *param_3,undefined1 param_4,char param_5)

{
  char cVar1;
  undefined1 uVar2;
  char in_PSW;
  undefined1 *puVar3;
  
  P0 = param_4;
  cVar1 = FUN_CODE_6cc6(param_1 - (*param_3 - (in_PSW >> 7)),param_5 + '\x01');
  if (cVar1 == BANK0_R7) {
    FUN_CODE_db11(0xcf,0x47);
  }
  FUN_CODE_1734();
  FUN_CODE_14ff(param_3 + '\x11');
  FUN_CODE_0977();
  FUN_CODE_6cf5();
  cVar1 = FUN_CODE_6cc6();
  if (cVar1 == BANK0_R7) {
    uEXTMEMc404 = 2;
    puVar3 = (undefined1 *)0xc405;
    FUN_CODE_6f4d();
  }
  else {
    puVar3 = (undefined1 *)0x758;
    if (cEXTMEM0758 == '\0') {
      uVar2 = thunk_FUN_CODE_6f70(0);
      *puVar3 = uVar2;
    }
    else {
      FUN_CODE_6f40();
    }
    cVar1 = FUN_CODE_6f38();
    while (param_2 = param_2 + -1, param_2 != '\0') {
      cVar1 = cVar1 << 1;
    }
    uVar2 = func_0x6f80(cVar1);
    *puVar3 = uVar2;
  }
  uVar2 = FUN_CODE_6fc1();
  *puVar3 = uVar2;
  FUN_CODE_3448(puVar3 + 1);
  FUN_CODE_07fb();
  FUN_CODE_372f();
  func_0x2fa9();
  return;
}



/* === FUN_CODE_6f38 @ CODE:6f38 === */

/* WARNING: Possible PIC construction at 0x6f5b: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x6f5d) */

void FUN_CODE_6f38(char param_1,undefined1 param_2,char param_3)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)0x0;
  if (param_3 == '\0') {
    func_0x57e3();
    return;
  }
  if (cEXTMEM07a9 == '\0') {
    cVar2 = func_0x57b6();
    if (cVar2 != '\0') {
      return;
    }
  }
  cVar2 = FUN_CODE_6f78();
  if (cVar2 == '\v') {
    FUN_CODE_09e8();
    FUN_CODE_14ff(param_1 + '\x0f');
    puVar3 = &BANK0_R2;
  }
  else {
    FUN_CODE_09e8();
    FUN_CODE_14ff(param_1 + '\x11');
    FUN_CODE_6f4a();
    DAT_INTMEM_37 = param_2;
    if (cEXTMEM03b4 == '\0') {
      FUN_CODE_6afa();
      cEXTMEMc40b = param_3;
      goto LAB_CODE_6f8e;
    }
    FUN_CODE_09ab(0xc40c);
    nop();
    nop();
    nop();
  }
  cEXTMEMc40b = '\0';
LAB_CODE_6f8e:
  puVar3['\x01'] = 0x91;
  puVar3['\x02'] = 0x6f;
  FUN_CODE_973d();
  uVar1 = DAT_INTMEM_37;
  puVar3['\x01'] = 0x95;
  puVar3['\x02'] = 0x6f;
  FUN_CODE_6cf5(uVar1);
  uEXTMEMc410 = 0;
  uEXTMEMc402 = 0;
  uEXTMEMc403 = 1;
  if ((bEXTMEMc416 & 1) != 0) {
    puVar3['\x01'] = 0xaf;
    puVar3['\x02'] = 0x6f;
    func_0x3724(0,0x21);
    return;
  }
  return;
}



/* === FUN_CODE_6f40 @ CODE:6f40 === */

void FUN_CODE_6f40(void)

{
  return;
}



/* === FUN_CODE_6f4a @ CODE:6f4a === */

/* WARNING: Possible PIC construction at 0x6f5b: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x6f5d) */

void FUN_CODE_6f4a(char param_1,char param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)0x0;
  if (param_1 != '\0') {
    return;
  }
  cVar2 = FUN_CODE_6f78();
  if (cVar2 == '\v') {
    FUN_CODE_09e8();
    FUN_CODE_14ff(param_2 + '\x0f');
    puVar3 = &BANK0_R2;
  }
  else {
    FUN_CODE_09e8();
    FUN_CODE_14ff(param_2 + '\x11');
    FUN_CODE_6f4a();
    DAT_INTMEM_37 = param_3;
    if (cEXTMEM03b4 == '\0') {
      FUN_CODE_6afa();
      uEXTMEMc40b = param_4;
      goto LAB_CODE_6f8e;
    }
    FUN_CODE_09ab(0xc40c);
    nop();
    nop();
    nop();
  }
  uEXTMEMc40b = 0;
LAB_CODE_6f8e:
  puVar3['\x01'] = 0x91;
  puVar3['\x02'] = 0x6f;
  FUN_CODE_973d();
  uVar1 = DAT_INTMEM_37;
  puVar3['\x01'] = 0x95;
  puVar3['\x02'] = 0x6f;
  FUN_CODE_6cf5(uVar1);
  uEXTMEMc410 = 0;
  uEXTMEMc402 = 0;
  uEXTMEMc403 = 1;
  if ((bEXTMEMc416 & 1) != 0) {
    puVar3['\x01'] = 0xaf;
    puVar3['\x02'] = 0x6f;
    func_0x3724(0,0x21);
    return;
  }
  return;
}



/* === FUN_CODE_6f4d @ CODE:6f4d === */

/* WARNING: Possible PIC construction at 0x6f5b: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x6f5d) */

void FUN_CODE_6f4d(char param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)0x0;
  cVar2 = FUN_CODE_6f78();
  if (cVar2 == '\v') {
    FUN_CODE_09e8();
    FUN_CODE_14ff(param_1 + '\x0f');
    puVar3 = &BANK0_R2;
  }
  else {
    FUN_CODE_09e8();
    FUN_CODE_14ff(param_1 + '\x11');
    FUN_CODE_6f4a();
    DAT_INTMEM_37 = param_2;
    if (cEXTMEM03b4 == '\0') {
      FUN_CODE_6afa();
      uEXTMEMc40b = param_3;
      goto LAB_CODE_6f8e;
    }
    FUN_CODE_09ab(0xc40c);
    nop();
    nop();
    nop();
  }
  uEXTMEMc40b = 0;
LAB_CODE_6f8e:
  puVar3['\x01'] = 0x91;
  puVar3['\x02'] = 0x6f;
  FUN_CODE_973d();
  uVar1 = DAT_INTMEM_37;
  puVar3['\x01'] = 0x95;
  puVar3['\x02'] = 0x6f;
  FUN_CODE_6cf5(uVar1);
  uEXTMEMc410 = 0;
  uEXTMEMc402 = 0;
  uEXTMEMc403 = 1;
  if ((bEXTMEMc416 & 1) != 0) {
    puVar3['\x01'] = 0xaf;
    puVar3['\x02'] = 0x6f;
    func_0x3724(0,0x21);
    return;
  }
  return;
}



/* === FUN_CODE_6f55 @ CODE:6f55 === */

/* WARNING: Possible PIC construction at 0x6f5b: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x6f5d) */
/* WARNING: Removing unreachable block (CODE,0x6f70) */
/* WARNING: Removing unreachable block (CODE,0x6f7f) */
/* WARNING: Removing unreachable block (CODE,0x6f76) */

void FUN_CODE_6f55(char param_1)

{
  FUN_CODE_14ff(param_1 + '\x0f');
  uEXTMEMc40b = 0;
  FUN_CODE_973d();
  FUN_CODE_6cf5(DAT_INTMEM_37);
  uEXTMEMc410 = 0;
  uEXTMEMc402 = 0;
  uEXTMEMc403 = 1;
  if ((bEXTMEMc416 & 1) != 0) {
    func_0x3724(0,0x21);
    return;
  }
  return;
}



/* === thunk_FUN_CODE_6f70 @ CODE:6f61 === */

void thunk_FUN_CODE_6f70(undefined1 param_1)

{
  if (cEXTMEM03b4 == '\0') {
    FUN_CODE_6afa();
    uEXTMEMc40b = param_1;
  }
  else {
    FUN_CODE_09ab(0xc40c);
    nop();
    nop();
    nop();
    uEXTMEMc40b = 0;
  }
  FUN_CODE_973d();
  FUN_CODE_6cf5(DAT_INTMEM_37);
  uEXTMEMc410 = 0;
  uEXTMEMc402 = 0;
  uEXTMEMc403 = 1;
  if ((bEXTMEMc416 & 1) != 0) {
    func_0x3724(0,0x21);
    return;
  }
  return;
}



/* === FUN_CODE_6f70 @ CODE:6f70 === */

void FUN_CODE_6f70(undefined1 param_1)

{
  if (cEXTMEM03b4 == '\0') {
    FUN_CODE_6afa();
    uEXTMEMc40b = param_1;
  }
  else {
    FUN_CODE_09ab(0xc40c);
    nop();
    nop();
    nop();
    uEXTMEMc40b = 0;
  }
  FUN_CODE_973d();
  FUN_CODE_6cf5(DAT_INTMEM_37);
  uEXTMEMc410 = 0;
  uEXTMEMc402 = 0;
  uEXTMEMc403 = 1;
  if ((bEXTMEMc416 & 1) != 0) {
    func_0x3724(0,0x21);
    return;
  }
  return;
}



/* === FUN_CODE_6f78 @ CODE:6f78 === */

void FUN_CODE_6f78(undefined1 param_1)

{
  uEXTMEMc40b = param_1;
  FUN_CODE_973d();
  FUN_CODE_6cf5(DAT_INTMEM_37);
  uEXTMEMc410 = 0;
  uEXTMEMc402 = 0;
  uEXTMEMc403 = 1;
  if ((bEXTMEMc416 & 1) != 0) {
    func_0x3724(0,0x21);
    return;
  }
  return;
}



/* === FUN_CODE_6faa @ CODE:6faa === */

void FUN_CODE_6faa(void)

{
  func_0x3724(0x21);
  return;
}



/* === FUN_CODE_6fb1 @ CODE:6fb1 === */

void FUN_CODE_6fb1(void)

{
  return;
}



/* === FUN_CODE_7170 @ CODE:7170 === */

undefined1 FUN_CODE_7170(undefined1 param_1)

{
  return param_1;
}



/* === FUN_CODE_7194 @ CODE:7194 === */

undefined1 FUN_CODE_7194(void)

{
  return uEXTMEM00e6;
}



/* === FUN_CODE_7247 @ CODE:7247 === */

/* WARNING: Possible PIC construction at 0x7283: Changing call to branch */
/* WARNING: Possible PIC construction at 0x7276: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x7285) */
/* WARNING: Removing unreachable block (CODE,0x7287) */
/* WARNING: Removing unreachable block (CODE,0x7294) */
/* WARNING: Removing unreachable block (CODE,0x7298) */
/* WARNING: Removing unreachable block (CODE,0x729d) */
/* WARNING: Removing unreachable block (CODE,0x72b1) */
/* WARNING: Removing unreachable block (CODE,0x72a4) */
/* WARNING: Removing unreachable block (CODE,0x728d) */
/* WARNING: Removing unreachable block (CODE,0x7278) */

void FUN_CODE_7247(char param_1)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  byte in_PSW;
  char cVar7;
  char *pcVar8;
  
  puVar4 = (undefined1 *)0x0;
  nop();
  cVar7 = (in_PSW >> 7 & _0_0 | _2_5) << 7;
  cVar3 = cEXTMEM002b;
  do {
    if (cVar3 != '\0') {
      DAT_INTMEM_35 = 0;
      DAT_INTMEM_36 = '\0';
      goto SUB_CODE_7259;
    }
    cVar3 = '\0';
    while( true ) {
      puVar4['\x01'] = 0x1d;
      puVar4['\x02'] = 0x72;
      FUN_CODE_7247(cVar3);
      uEXTMEM0090 = uEXTMEM0621;
      uEXTMEM0091 = 0;
      puVar4['\x01'] = 0x2d;
      puVar4['\x02'] = 0x72;
      cVar3 = FUN_CODE_09fa(uEXTMEM0621);
      if (cVar3 == '\0') {
        return;
      }
      if (cVar3 == '\0') break;
      while( true ) {
        puVar4['\x01'] = 0xbd;
        puVar4['\x02'] = 0x72;
        func_0x7237();
        if (-1 < cVar7) break;
        while( true ) {
          if (cEXTMEM06a2 == cEXTMEM0044) goto LAB_CODE_72bf;
          pcVar8 = (char *)0x6a3;
          puVar4['\x01'] = 0x6c;
          puVar4['\x02'] = 0x72;
          func_0x261e(cEXTMEM06a2);
          cEXTMEM06a2 = *pcVar8;
                    /* WARNING: Call to offcut address within same function */
          puVar4['\x01'] = 0x73;
          puVar4['\x02'] = 0x72;
          cVar3 = func_0x726a();
          if (cVar3 != param_1) break;
          puVar4['\x01'] = 0x78;
          puVar5 = puVar4 + '\x02';
          puVar4 = puVar4 + '\x02';
          *puVar5 = 0x72;
SUB_CODE_7259:
          puVar4['\x01'] = 0x5b;
          puVar4['\x02'] = 0x72;
          func_0x722b();
        }
      }
LAB_CODE_72bf:
      cVar2 = DAT_INTMEM_36;
      uVar1 = DAT_INTMEM_35;
      cVar7 = (0x12 < DAT_INTMEM_37) << 7;
      cVar3 = '\x12' - DAT_INTMEM_37;
      if (cVar7 < '\0') {
        uEXTMEM06a9 = DAT_INTMEM_39;
        puVar4['\x01'] = 0xda;
        puVar4['\x02'] = 0x72;
        cVar3 = func_0x2629(cEXTMEM06a3,uVar1);
        param_1 = cVar2;
      }
    }
    puVar4['\x01'] = 0x83;
    puVar4['\x02'] = 0x72;
    param_1 = cEXTMEM06a3;
    cVar3 = FUN_CODE_260d();
    puVar4['\x01'] = 0x85;
    puVar6 = puVar4 + '\x02';
    puVar4 = puVar4 + '\x02';
    *puVar6 = 0x72;
  } while( true );
}



/* === FUN_CODE_72bd @ CODE:72bd === */

void FUN_CODE_72bd(char param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char in_PSW;
  byte *pbVar4;
  
  do {
    if (-1 < in_PSW) goto LAB_CODE_72bf;
    if (bEXTMEM06a2 == bEXTMEM0044) goto LAB_CODE_72bf;
    pbVar4 = (byte *)0x6a3;
    bVar1 = bEXTMEM0044;
    func_0x261e(bEXTMEM06a2);
    bEXTMEM06a2 = *pbVar4;
                    /* WARNING: Call to offcut address within same function */
    cVar3 = func_0x726a();
    if (cVar3 == param_1) {
      bVar2 = func_0x7259();
      bVar2 = bVar2 ^ bVar1;
      while (bVar2 == 0) {
        pbVar4 = (byte *)0x6a3;
        param_1 = cEXTMEM06a3;
        FUN_CODE_260d();
        cVar3 = func_0x7250();
        if ((in_PSW < '\0') || (cVar3 = *pbVar4 - 0x15, 0x14 < *pbVar4)) {
          cVar3 = func_0x723f(cVar3);
          if ((cVar3 == '\0') || (bVar1 == 4)) {
            DAT_INTMEM_35 = 1;
            if (bVar1 == 2) {
              DAT_INTMEM_36 = '\x01';
              DAT_INTMEM_39 = bEXTMEMbab8 & 0x1f;
            }
            else {
              func_0x26df();
              uEXTMEM03dc = 0;
            }
          }
        }
        else {
          func_0x26e6(1);
        }
LAB_CODE_72bf:
        in_PSW = (0x12 < DAT_INTMEM_37) << 7;
        cVar3 = '\x12' - DAT_INTMEM_37;
        if (in_PSW < '\0') {
          bEXTMEM06a9 = DAT_INTMEM_39;
          param_1 = DAT_INTMEM_36;
          cVar3 = func_0x2629(cEXTMEM06a3,DAT_INTMEM_35);
        }
        FUN_CODE_7247(cVar3);
        bEXTMEM0090 = bEXTMEM0621;
        uEXTMEM0091 = 0;
        bVar1 = bEXTMEM0621;
        bVar2 = FUN_CODE_09fa(bEXTMEM0621);
        if (bVar2 == 0) {
          return;
        }
      }
    }
    func_0x7237();
  } while( true );
}



/* === FUN_CODE_7401 @ CODE:7401 === */

void FUN_CODE_7401(char *param_1)

{
  nop();
  if (*param_1 != '\0') {
    uEXTMEM0091 = 8;
  }
  FUN_CODE_427c(uEXTMEM007d,0xfc);
  uEXTMEM007d = 0;
  return;
}



/* === FUN_CODE_7402 @ CODE:7402 === */

void FUN_CODE_7402(char *param_1)

{
  if (*param_1 != '\0') {
    uEXTMEM0091 = 8;
  }
  FUN_CODE_427c(uEXTMEM007d,0xfc);
  uEXTMEM007d = 0;
  return;
}



/* === FUN_CODE_7403 @ CODE:7403 === */

void FUN_CODE_7403(char *param_1)

{
  if (*param_1 != '\0') {
    uEXTMEM0091 = 8;
  }
  FUN_CODE_427c(uEXTMEM007d,0xfc);
  uEXTMEM007d = 0;
  return;
}



/* === FUN_CODE_742f @ CODE:742f === */

void FUN_CODE_742f(char *param_1)

{
  *param_1 = *param_1 + '\x01';
  DAT_INTMEM_37 = 0;
  return;
}



/* === FUN_CODE_7440 @ CODE:7440 === */

void FUN_CODE_7440(void)

{
  return;
}



/* === FUN_CODE_7568 @ CODE:7568 === */

char FUN_CODE_7568(undefined1 param_1,char *param_2,undefined1 param_3)

{
  char cVar1;
  char cVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  
  pbVar3 = (byte *)CONCAT11(param_3,param_1);
  if ((*pbVar3 >> 2 & 1) != 0) {
    FUN_CODE_2604();
    *pbVar3 = 0x13;
    return '\x13';
  }
  cVar1 = FUN_CODE_3931(0x7f);
  if ((cVar1 == '\x01') && (puVar4 = (undefined1 *)0x7e, cEXTMEM007e != '\0')) {
    cVar2 = func_0x748c();
    if (cVar2 != '\0') {
      func_0x72b6();
      FUN_CODE_260d(cVar1 + 'j');
      *puVar4 = 0x14;
      cEXTMEM007e = 0;
      return '\0';
    }
  }
  if (cEXTMEM000d == '*') {
    cVar2 = FUN_CODE_56ea();
    DAT_INTMEM_74 = cVar1;
  }
  else {
    cVar2 = FUN_CODE_d4b8();
    DAT_INTMEM_74 = cVar1;
  }
  *param_2 = *param_2 + '\x01';
  return cVar2 + -0x20;
}



/* === FUN_CODE_7623 @ CODE:7623 === */

void FUN_CODE_7623(undefined1 *param_1)

{
  undefined1 uVar1;
  short sVar2;
  undefined1 *puVar3;
  
  func_0x74b2();
  func_0x770c();
  FUN_CODE_9971(0);
  func_0x37ea();
  *param_1 = 0x10;
  FUN_CODE_1733(3,0x9c00);
  uEXTMEM9c02 = thunk_FUN_CODE_0000(1);
  FUN_CODE_27c4();
  sVar2 = -0x63fd;
  uVar1 = FUN_CODE_3c3c();
  puVar3 = (undefined1 *)(sVar2 + 1);
  *puVar3 = uVar1;
  DAT_INTMEM_36 = '\a';
  do {
    FUN_CODE_364e(DAT_INTMEM_36);
    *puVar3 = 0;
    DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
  } while (DAT_INTMEM_36 != '\x10');
  puVar3 = (undefined1 *)0x3dc;
  FUN_CODE_2607();
  *puVar3 = 4;
  if (DAT_INTMEM_74 == '\v') {
    FUN_CODE_2609();
    *puVar3 = 0x10;
    uEXTMEM03dc = 0;
  }
  if ((DAT_INTMEM_74 != '\x06') && (DAT_INTMEM_74 != '\v')) {
    func_0x74c0();
  }
  uEXTMEM007d = 0;
  return;
}



/* === FUN_CODE_764d @ CODE:764d === */

void FUN_CODE_764d(undefined1 param_1,short param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)(param_2 + 1);
  *puVar1 = param_1;
  DAT_INTMEM_36 = '\a';
  do {
    FUN_CODE_364e(DAT_INTMEM_36);
    *puVar1 = 0;
    DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
  } while (DAT_INTMEM_36 != '\x10');
  puVar1 = (undefined1 *)0x3dc;
  FUN_CODE_2607();
  *puVar1 = 4;
  if (DAT_INTMEM_74 == '\v') {
    FUN_CODE_2609();
    *puVar1 = 0x10;
    uEXTMEM03dc = 0;
  }
  if ((DAT_INTMEM_74 != '\x06') && (DAT_INTMEM_74 != '\v')) {
    func_0x74c0();
  }
  uEXTMEM007d = 0;
  return;
}



/* === FUN_CODE_7655 @ CODE:7655 === */

void FUN_CODE_7655(char param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  
  do {
    FUN_CODE_364e(param_1);
    *param_2 = 0;
    DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
    param_1 = DAT_INTMEM_36;
  } while (DAT_INTMEM_36 != '\x10');
  puVar1 = (undefined1 *)0x3dc;
  FUN_CODE_2607();
  *puVar1 = 4;
  if (DAT_INTMEM_74 == '\v') {
    FUN_CODE_2609();
    *puVar1 = 0x10;
    uEXTMEM03dc = 0;
  }
  if ((DAT_INTMEM_74 != '\x06') && (DAT_INTMEM_74 != '\v')) {
    func_0x74c0();
  }
  uEXTMEM007d = 0;
  return;
}



/* === FUN_CODE_7892 @ CODE:7892 === */

/* WARNING: Instruction at (CODE,0x7e63) overlaps instruction at (CODE,0x7e62)
    */
/* WARNING: Possible PIC construction at 0x78b3: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x78b5) */

byte FUN_CODE_7892(byte *param_1,byte param_2,char *param_3,byte param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  char cVar5;
  byte *pbVar6;
  
  puVar4 = (undefined1 *)0x0;
  while( true ) {
    func_0x7e4d();
    bVar3 = *param_1;
    if ((bVar3 & param_4) == 0) break;
    func_0x7e4d();
    *param_1 = bVar3 & ~bEXTMEM06fa;
    bVar3 = (cEXTMEM06f7 == '\0') << 7;
    if ((cEXTMEM06f7 == '\x01') && (bVar3 = (bEXTMEM06f8 < BANK0_R7) << 7, bEXTMEM06f8 == BANK0_R7))
    {
      bEXTMEM06f9 = 1;
    }
    do {
      DAT_INTMEM_60 = DAT_INTMEM_60 + '\x01';
      if (DAT_INTMEM_60 == '\b') {
        DAT_INTMEM_5f = DAT_INTMEM_5f + 1;
        bVar1 = DAT_INTMEM_5f ^ 4;
        if (bVar1 == 0) {
          return bEXTMEM06f9;
        }
        if ((char)bVar3 < '\0') {
          *param_3 = *param_3 + '\x01';
          cVar5 = (param_2 < 0xf0) << 7;
          if (param_2 != 0xf0) goto LAB_CODE_7ecd;
          BANK0_R2 = 0x22;
          bVar1 = bEXTMEM9000 & 0xbf | 0x40;
          bEXTMEM9000 = bVar1;
        }
        return bVar1;
      }
      param_2 = BANK0_R7 + 1;
      bVar1 = 1;
      while (param_2 = param_2 - 1, param_2 != 0) {
        bVar3 = bVar1 & 0x80;
        bVar1 = bVar1 << 1;
      }
      pbVar6 = (byte *)0x6fa;
      bEXTMEM06fa = bVar1;
                    /* WARNING: Call to offcut address within same function */
      func_0x7eff();
      bVar3 = bVar3 & 0xdd;
    } while ((*pbVar6 & bVar1) == 0);
    param_1 = (byte *)0x6fa;
    param_4 = bEXTMEM06fa;
                    /* WARNING: Call to offcut address within same function */
    func_0x7eff();
    *param_1 = param_4;
  }
  cVar2 = DAT_INTMEM_5f - 0x30;
  puVar4 = &BANK0_R2;
SUB_CODE_7ef7:
  puVar4['\x01'] = 0xf9;
  puVar4['\x02'] = 0x7e;
  FUN_CODE_7c59(cVar2);
  pbVar6 = (byte *)0x9091;
  puVar4['\x01'] = 0;
  puVar4['\x02'] = 0x7f;
  func_0x7c71(1);
  *pbVar6 = *pbVar6 & 0xfd;
  bEXTMEM9044 = 1;
  puVar4['\x01'] = 0xc;
  puVar4['\x02'] = 0x7f;
  bVar3 = FUN_CODE_7d0b();
  return bVar3;
LAB_CODE_7ecd:
  while (cVar2 = func_0x7db4(0,0,2,0), cVar5 < '\0') {
    if ((bEXTMEM9044 & 1) == 1) {
      return bEXTMEM9044;
    }
                    /* WARNING: Call to offcut address within same function */
    func_0x7e5a();
  }
  goto SUB_CODE_7ef7;
}



/* === FUN_CODE_78d7 @ CODE:78d7 === */

/* WARNING: Instruction at (CODE,0x7e63) overlaps instruction at (CODE,0x7e62)
    */
/* WARNING: Possible PIC construction at 0x78b3: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x78b5) */

byte FUN_CODE_78d7(short param_1,byte param_2,char *param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined1 *puVar4;
  char cVar5;
  byte *pbVar6;
  
  puVar4 = (undefined1 *)0x0;
  do {
    bVar3 = (*(byte *)(param_1 + 1) < BANK0_R7) << 7;
    if (*(byte *)(param_1 + 1) == BANK0_R7) {
      *(undefined1 *)(param_1 + 2) = 1;
    }
    do {
      do {
        DAT_INTMEM_60 = DAT_INTMEM_60 + '\x01';
        if (DAT_INTMEM_60 == '\b') {
          DAT_INTMEM_5f = DAT_INTMEM_5f + 1;
          bVar1 = DAT_INTMEM_5f ^ 4;
          if (bVar1 == 0) {
            return bEXTMEM06f9;
          }
          if ((char)bVar3 < '\0') {
            *param_3 = *param_3 + '\x01';
            cVar5 = (param_2 < 0xf0) << 7;
            if (param_2 != 0xf0) {
              while (cVar2 = func_0x7db4(0,0,2,0), cVar5 < '\0') {
                if ((bEXTMEM9044 & 1) == 1) {
                  return bEXTMEM9044;
                }
                    /* WARNING: Call to offcut address within same function */
                func_0x7e5a();
              }
SUB_CODE_7ef7:
              puVar4['\x01'] = 0xf9;
              puVar4['\x02'] = 0x7e;
              FUN_CODE_7c59(cVar2);
              pbVar6 = (byte *)0x9091;
              puVar4['\x01'] = 0;
              puVar4['\x02'] = 0x7f;
              func_0x7c71(1);
              *pbVar6 = *pbVar6 & 0xfd;
              bEXTMEM9044 = 1;
              puVar4['\x01'] = 0xc;
              puVar4['\x02'] = 0x7f;
              bVar3 = FUN_CODE_7d0b();
              return bVar3;
            }
            BANK0_R2 = 0x22;
            bVar1 = bEXTMEM9000 & 0xbf | 0x40;
            bEXTMEM9000 = bVar1;
          }
          return bVar1;
        }
        param_2 = BANK0_R7 + 1;
        bVar1 = 1;
        while (param_2 = param_2 - 1, param_2 != 0) {
          bVar3 = bVar1 & 0x80;
          bVar1 = bVar1 << 1;
        }
        pbVar6 = (byte *)0x6fa;
        bEXTMEM06fa = bVar1;
                    /* WARNING: Call to offcut address within same function */
        func_0x7eff();
        bVar3 = bVar3 & 0xdd;
      } while ((*pbVar6 & bVar1) == 0);
      pbVar6 = (byte *)0x6fa;
      bVar1 = bEXTMEM06fa;
                    /* WARNING: Call to offcut address within same function */
      func_0x7eff();
      *pbVar6 = bVar1;
      func_0x7e4d();
      bVar3 = *pbVar6;
      if ((bVar3 & bVar1) == 0) {
        cVar2 = DAT_INTMEM_5f - 0x30;
        puVar4 = &BANK0_R2;
        goto SUB_CODE_7ef7;
      }
      func_0x7e4d();
      *pbVar6 = bVar3 & ~bEXTMEM06fa;
      param_1 = 0x6f7;
      bVar3 = (cEXTMEM06f7 == '\0') << 7;
    } while (cEXTMEM06f7 != '\x01');
  } while( true );
}



/* === FUN_CODE_78e0 @ CODE:78e0 === */

/* WARNING: Instruction at (CODE,0x7e63) overlaps instruction at (CODE,0x7e62)
    */
/* WARNING: Possible PIC construction at 0x78b3: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x78b5) */

byte FUN_CODE_78e0(undefined1 param_1,undefined1 *param_2,byte param_3,char *param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  byte in_PSW;
  char cVar5;
  byte *pbVar6;
  
  puVar4 = (undefined1 *)0x0;
  do {
    *param_2 = param_1;
    do {
      do {
        DAT_INTMEM_60 = DAT_INTMEM_60 + '\x01';
        if (DAT_INTMEM_60 == '\b') {
          DAT_INTMEM_5f = DAT_INTMEM_5f + 1;
          bVar2 = DAT_INTMEM_5f ^ 4;
          if (bVar2 == 0) {
            return bEXTMEM06f9;
          }
          if ((char)in_PSW < '\0') {
            *param_4 = *param_4 + '\x01';
            cVar5 = (param_3 < 0xf0) << 7;
            if (param_3 != 0xf0) {
              while (cVar3 = func_0x7db4(0,0,2,0), cVar5 < '\0') {
                if ((bEXTMEM9044 & 1) == 1) {
                  return bEXTMEM9044;
                }
                    /* WARNING: Call to offcut address within same function */
                func_0x7e5a();
              }
SUB_CODE_7ef7:
              puVar4['\x01'] = 0xf9;
              puVar4['\x02'] = 0x7e;
              FUN_CODE_7c59(cVar3);
              pbVar6 = (byte *)0x9091;
              puVar4['\x01'] = 0;
              puVar4['\x02'] = 0x7f;
              func_0x7c71(1);
              *pbVar6 = *pbVar6 & 0xfd;
              bEXTMEM9044 = 1;
              puVar4['\x01'] = 0xc;
              puVar4['\x02'] = 0x7f;
              bVar2 = FUN_CODE_7d0b();
              return bVar2;
            }
            BANK0_R2 = 0x22;
            bVar2 = bEXTMEM9000 & 0xbf | 0x40;
            bEXTMEM9000 = bVar2;
          }
          return bVar2;
        }
        param_3 = BANK0_R7 + 1;
        bVar2 = 1;
        while (param_3 = param_3 - 1, param_3 != 0) {
          in_PSW = bVar2 & 0x80;
          bVar2 = bVar2 << 1;
        }
        pbVar6 = (byte *)0x6fa;
        bEXTMEM06fa = bVar2;
                    /* WARNING: Call to offcut address within same function */
        func_0x7eff();
        in_PSW = in_PSW & 0xdd;
      } while ((*pbVar6 & bVar2) == 0);
      pbVar6 = (byte *)0x6fa;
      bVar1 = bEXTMEM06fa;
                    /* WARNING: Call to offcut address within same function */
      func_0x7eff();
      *pbVar6 = bVar1;
      func_0x7e4d();
      bVar2 = *pbVar6;
      if ((bVar2 & bVar1) == 0) {
        cVar3 = DAT_INTMEM_5f - 0x30;
        puVar4 = &BANK0_R2;
        goto SUB_CODE_7ef7;
      }
      func_0x7e4d();
      *pbVar6 = bVar2 & ~bEXTMEM06fa;
      in_PSW = (cEXTMEM06f7 == '\0') << 7;
    } while ((cEXTMEM06f7 != '\x01') ||
            (in_PSW = (bEXTMEM06f8 < BANK0_R7) << 7, bEXTMEM06f8 != BANK0_R7));
    param_2 = (undefined1 *)0x6f9;
    param_1 = 1;
  } while( true );
}



/* === FUN_CODE_78ef @ CODE:78ef === */

/* WARNING: Instruction at (CODE,0x7e63) overlaps instruction at (CODE,0x7e62)
    */

byte FUN_CODE_78ef(byte param_1,byte param_2,char *param_3)

{
  byte bVar1;
  char in_PSW;
  char cVar2;
  byte *pbVar3;
  
  if (param_1 == 0) {
    return bEXTMEM06f9;
  }
  if (in_PSW < '\0') {
    *param_3 = *param_3 + '\x01';
    cVar2 = (param_2 < 0xf0) << 7;
    if (param_2 != 0xf0) {
      while( true ) {
        func_0x7db4(0,0,2,0);
        if (-1 < cVar2) {
          FUN_CODE_7c59();
          pbVar3 = (byte *)0x9091;
          func_0x7c71(1);
          *pbVar3 = *pbVar3 & 0xfd;
          bEXTMEM9044 = 1;
          bVar1 = FUN_CODE_7d0b();
          return bVar1;
        }
        if ((bEXTMEM9044 & 1) == 1) break;
                    /* WARNING: Call to offcut address within same function */
        func_0x7e5a();
      }
      return bEXTMEM9044;
    }
    BANK0_R2 = 0x22;
    param_1 = bEXTMEM9000 & 0xbf | 0x40;
    bEXTMEM9000 = param_1;
  }
  return param_1;
}



/* === FUN_CODE_7a55 @ CODE:7a55 === */

void FUN_CODE_7a55(undefined1 param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)0xc418;
  uEXTMEM062f = param_1;
  uVar1 = FUN_CODE_4849(0xff);
  *puVar2 = uVar1;
  uEXTMEM9304 = 0x80;
  puVar2 = (undefined1 *)0xa020;
  uVar1 = func_0x484b(0xff);
  *puVar2 = uVar1;
  uEXTMEM9404 = 1;
  return;
}



/* === FUN_CODE_7ad7 @ CODE:7ad7 === */

undefined1 FUN_CODE_7ad7(byte param_1)

{
  return *(undefined1 *)((ushort)param_1 + 0x7ad8);
}



/* === FUN_CODE_7c3d @ CODE:7c3d === */

undefined1 FUN_CODE_7c3d(void)

{
  char cVar1;
  byte bVar2;
  undefined1 uStackX_0;
  undefined1 in_stack_000000f4;
  undefined1 in_stack_000000f9;
  undefined1 in_stack_000000fa;
  undefined1 in_stack_000000fb;
  undefined1 in_stack_000000fc;
  undefined1 in_stack_000000fd;
  undefined1 in_stack_000000fe;
  undefined1 in_stack_000000ff;
  
  if (((bEXTMEMca42 & 1) != 0) && (bEXTMEMca42 = 1, cEXTMEM0784 == '\0')) {
    FUN_CODE_e01a(0,0x74);
  }
  if ((bEXTMEMc802 >> 1 & 1) != 0) {
    if ((bEXTMEMa000 >> 3 & 1) != 0) {
      if ((bEXTMEMa01c & 1) == 1) {
        FUN_CODE_8416();
      }
      else {
        FUN_CODE_7655(0xff,0);
      }
    }
    if (bEXTMEMa003 != 0) {
      DAT_INTMEM_5e = 0;
      do {
        cVar1 = BANK0_R7 + '\x01';
        bVar2 = bEXTMEMa003;
        while (cVar1 = cVar1 + -1, cVar1 != '\0') {
          bVar2 = bVar2 >> 1;
        }
        if ((bVar2 & 1) != 0) {
          bEXTMEM07af = DAT_INTMEM_5e;
          FUN_CODE_412e(bEXTMEMa003,DAT_INTMEM_5e);
          bEXTMEMa003 = 1;
          cVar1 = BANK0_R7 + '\x01';
          while (cVar1 = cVar1 + -1, cVar1 != '\0') {
            bEXTMEMa003 = bEXTMEMa003 << 1;
          }
        }
        DAT_INTMEM_5e = DAT_INTMEM_5e + 1;
      } while ((DAT_INTMEM_5e < 8) << 7 < '\0');
    }
    if ((bEXTMEMa001 & 1) != 0) {
      bEXTMEMa001 = 1;
      FUN_CODE_1174();
    }
  }
  if ((bEXTMEMcc5d >> 1 & 1) != 0) {
    FUN_CODE_e346();
    bEXTMEMcc5d = 2;
  }
  BANK0_R7 = uStackX_0;
  BANK0_R6 = in_stack_000000ff;
  BANK0_R5 = in_stack_000000fe;
  BANK0_R4 = in_stack_000000fd;
  BANK0_R3 = in_stack_000000fc;
  BANK0_R2 = in_stack_000000fb;
  BANK0_R1 = in_stack_000000fa;
  BANK0_R0 = in_stack_000000f9;
  return in_stack_000000f4;
}



/* === FUN_CODE_7c59 @ CODE:7c59 === */

undefined1 FUN_CODE_7c59(void)

{
  return uEXTMEM069b;
}



/* === FUN_CODE_7c5c @ CODE:7c5c === */

undefined1 FUN_CODE_7c5c(undefined1 *param_1)

{
  return *param_1;
}



/* === FUN_CODE_7c63 @ CODE:7c63 === */

char FUN_CODE_7c63(char param_1)

{
  return param_1 + -4;
}



/* === FUN_CODE_7d3f @ CODE:7d3f === */

void FUN_CODE_7d3f(void)

{
  FUN_CODE_1237();
  uEXTMEM07ba = 0;
  return;
}



/* === FUN_CODE_7d53 @ CODE:7d53 === */

void FUN_CODE_7d53(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  func_0x7c6e(0x9014);
  DAT_INTMEM_69 = '\0';
  do {
    DAT_INTMEM_69 = DAT_INTMEM_69 + '\x01';
  } while (DAT_INTMEM_69 != '\x1f');
  FUN_CODE_7d0b();
  uEXTMEM9084 = 2;
  uEXTMEM9044 = 1;
  return;
}



/* === FUN_CODE_7e73 @ CODE:7e73 === */

void FUN_CODE_7e73(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  bEXTMEM9000 = bEXTMEM9000 & 0xfd | 2;
  return;
}



/* === FUN_CODE_7ed5 @ CODE:7ed5 === */

void FUN_CODE_7ed5(void)

{
  char in_PSW;
  byte *pbVar1;
  
  while( true ) {
    if (-1 < in_PSW) {
      FUN_CODE_7c59();
      pbVar1 = (byte *)0x9091;
      func_0x7c71(1);
      *pbVar1 = *pbVar1 & 0xfd;
      bEXTMEM9044 = 1;
      FUN_CODE_7d0b();
      return;
    }
    if ((bEXTMEM9044 & 1) == 1) break;
    func_0x7e5a();
    func_0x7db4(0,0,2,0);
  }
  return;
}



/* === FUN_CODE_7f00 @ CODE:7f00 === */

void FUN_CODE_7f00(byte *param_1)

{
  *param_1 = *param_1 & 0xfd;
  uEXTMEM9044 = 1;
  FUN_CODE_7d0b();
  return;
}



/* === FUN_CODE_7f01 @ CODE:7f01 === */

void FUN_CODE_7f01(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 0xfd;
  uEXTMEM9044 = 1;
  FUN_CODE_7d0b();
  return;
}



/* === FUN_CODE_7f03 @ CODE:7f03 === */

void FUN_CODE_7f03(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEM9044 = 1;
  FUN_CODE_7d0b();
  return;
}



/* === FUN_CODE_7f04 @ CODE:7f04 === */

void FUN_CODE_7f04(void)

{
  uEXTMEM9044 = 1;
  FUN_CODE_7d0b();
  return;
}



/* === FUN_CODE_7f09 @ CODE:7f09 === */

void FUN_CODE_7f09(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  FUN_CODE_7d0b();
  return;
}



/* === FUN_CODE_7f10 @ CODE:7f10 === */

void FUN_CODE_7f10(undefined1 *param_1)

{
  *param_1 = 0x40;
  return;
}



/* === FUN_CODE_7f21 @ CODE:7f21 === */

/* WARNING: Instruction at (CODE,0x7e63) overlaps instruction at (CODE,0x7e62)
    */
/* WARNING: Possible PIC construction at 0x78b3: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x78b5) */

byte FUN_CODE_7f21(byte param_1,char *param_2,byte param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  char cVar5;
  byte in_PSW;
  byte *pbVar6;
  
  puVar4 = (undefined1 *)0x0;
  bEXTMEM06fa = FUN_CODE_09fa(0x89e0);
  while( true ) {
    pbVar6 = (byte *)0x6fa;
                    /* WARNING: Call to offcut address within same function */
    func_0x7eff();
    in_PSW = in_PSW & 0xdd;
    if ((*pbVar6 & param_3) != 0) {
      pbVar6 = (byte *)0x6fa;
      bVar1 = bEXTMEM06fa;
                    /* WARNING: Call to offcut address within same function */
      func_0x7eff();
      *pbVar6 = bVar1;
      func_0x7e4d();
      bVar2 = *pbVar6;
      if ((bVar2 & bVar1) == 0) {
        cVar3 = DAT_INTMEM_5f - 0x30;
        puVar4 = &BANK0_R2;
        goto SUB_CODE_7ef7;
      }
      func_0x7e4d();
      *pbVar6 = bVar2 & ~bEXTMEM06fa;
      in_PSW = (cEXTMEM06f7 == '\0') << 7;
      if ((cEXTMEM06f7 == '\x01') &&
         (in_PSW = (bEXTMEM06f8 < BANK0_R7) << 7, bEXTMEM06f8 == BANK0_R7)) {
        bEXTMEM06f9 = 1;
      }
    }
    DAT_INTMEM_60 = DAT_INTMEM_60 + '\x01';
    if (DAT_INTMEM_60 == '\b') break;
    cVar3 = BANK0_R7 + 1;
    param_3 = 1;
    while (cVar3 = cVar3 + -1, cVar3 != '\0') {
      in_PSW = param_3 & 0x80;
      param_3 = param_3 << 1;
    }
    param_1 = 0;
    bEXTMEM06fa = param_3;
  }
  DAT_INTMEM_5f = DAT_INTMEM_5f + 1;
  bVar2 = DAT_INTMEM_5f ^ 4;
  if (bVar2 == 0) {
    return bEXTMEM06f9;
  }
  if ((char)in_PSW < '\0') {
    *param_2 = *param_2 + '\x01';
    cVar5 = (param_1 < 0xf0) << 7;
    if (param_1 != 0xf0) {
      while (cVar3 = func_0x7db4(0,0,2,0), cVar5 < '\0') {
        if ((bEXTMEM9044 & 1) == 1) {
          return bEXTMEM9044;
        }
                    /* WARNING: Call to offcut address within same function */
        func_0x7e5a();
      }
SUB_CODE_7ef7:
      puVar4['\x01'] = 0xf9;
      puVar4['\x02'] = 0x7e;
      FUN_CODE_7c59(cVar3);
      pbVar6 = (byte *)0x9091;
      puVar4['\x01'] = 0;
      puVar4['\x02'] = 0x7f;
      func_0x7c71(1);
      *pbVar6 = *pbVar6 & 0xfd;
      bEXTMEM9044 = 1;
      puVar4['\x01'] = 0xc;
      puVar4['\x02'] = 0x7f;
      bVar2 = FUN_CODE_7d0b();
      return bVar2;
    }
    BANK0_R2 = 0x22;
    bVar2 = bEXTMEM9000 & 0xbf | 0x40;
    bEXTMEM9000 = bVar2;
  }
  return bVar2;
}



/* === FUN_CODE_7f27 @ CODE:7f27 === */

/* WARNING: Instruction at (CODE,0x7e63) overlaps instruction at (CODE,0x7e62)
    */
/* WARNING: Possible PIC construction at 0x78b3: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x78b5) */

byte FUN_CODE_7f27(byte param_1,byte param_2,char *param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  char cVar5;
  byte in_PSW;
  byte *pbVar6;
  
  puVar4 = (undefined1 *)0x0;
  bEXTMEM06fa = param_1;
  while( true ) {
    pbVar6 = (byte *)0x6fa;
                    /* WARNING: Call to offcut address within same function */
    func_0x7eff();
    in_PSW = in_PSW & 0xdd;
    if ((*pbVar6 & param_4) != 0) {
      pbVar6 = (byte *)0x6fa;
      bVar1 = bEXTMEM06fa;
                    /* WARNING: Call to offcut address within same function */
      func_0x7eff();
      *pbVar6 = bVar1;
      func_0x7e4d();
      bVar2 = *pbVar6;
      if ((bVar2 & bVar1) == 0) {
        cVar3 = DAT_INTMEM_5f - 0x30;
        puVar4 = &BANK0_R2;
        goto SUB_CODE_7ef7;
      }
      func_0x7e4d();
      *pbVar6 = bVar2 & ~bEXTMEM06fa;
      in_PSW = (cEXTMEM06f7 == '\0') << 7;
      if ((cEXTMEM06f7 == '\x01') &&
         (in_PSW = (bEXTMEM06f8 < BANK0_R7) << 7, bEXTMEM06f8 == BANK0_R7)) {
        bEXTMEM06f9 = 1;
      }
    }
    DAT_INTMEM_60 = DAT_INTMEM_60 + '\x01';
    if (DAT_INTMEM_60 == '\b') break;
    cVar3 = BANK0_R7 + 1;
    param_4 = 1;
    while (cVar3 = cVar3 + -1, cVar3 != '\0') {
      in_PSW = param_4 & 0x80;
      param_4 = param_4 << 1;
    }
    param_2 = 0;
    bEXTMEM06fa = param_4;
  }
  DAT_INTMEM_5f = DAT_INTMEM_5f + 1;
  bVar2 = DAT_INTMEM_5f ^ 4;
  if (bVar2 == 0) {
    return bEXTMEM06f9;
  }
  if ((char)in_PSW < '\0') {
    *param_3 = *param_3 + '\x01';
    cVar5 = (param_2 < 0xf0) << 7;
    if (param_2 != 0xf0) {
      while (cVar3 = func_0x7db4(0,0,2,0), cVar5 < '\0') {
        if ((bEXTMEM9044 & 1) == 1) {
          return bEXTMEM9044;
        }
                    /* WARNING: Call to offcut address within same function */
        func_0x7e5a();
      }
SUB_CODE_7ef7:
      puVar4['\x01'] = 0xf9;
      puVar4['\x02'] = 0x7e;
      FUN_CODE_7c59(cVar3);
      pbVar6 = (byte *)0x9091;
      puVar4['\x01'] = 0;
      puVar4['\x02'] = 0x7f;
      func_0x7c71(1);
      *pbVar6 = *pbVar6 & 0xfd;
      bEXTMEM9044 = 1;
      puVar4['\x01'] = 0xc;
      puVar4['\x02'] = 0x7f;
      bVar2 = FUN_CODE_7d0b();
      return bVar2;
    }
    BANK0_R2 = 0x22;
    bVar2 = bEXTMEM9000 & 0xbf | 0x40;
    bEXTMEM9000 = bVar2;
  }
  return bVar2;
}



/* === FUN_CODE_7f57 @ CODE:7f57 === */

void FUN_CODE_7f57(void)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  
  FUN_CODE_7c59();
  uEXTMEM9091 = 1;
  cVar2 = FUN_CODE_0f24();
  if (cVar2 != '\x03') {
    FUN_CODE_3fd2();
    cVar2 = '\0';
    DAT_INTMEM_34 = 0;
    do {
      FUN_CODE_37f1(cVar2);
      FUN_CODE_1237(0xcc57);
      func_0xe395();
      do {
        cVar2 = FUN_CODE_0f24();
        if (cVar2 == '\x03') break;
      } while ((bEXTMEMcc57 >> 1 & 1) == 0);
      pcVar3 = (char *)0xcc57;
      func_0x123c();
      cVar2 = FUN_CODE_0f24();
      if (cVar2 == '\x03') {
        return;
      }
      cVar2 = func_0x87c2();
      bVar1 = DAT_INTMEM_34;
      *pcVar3 = cVar2 + '\x01';
      DAT_INTMEM_34 = DAT_INTMEM_34 + 1;
      cVar2 = bVar1 - 3;
    } while ((DAT_INTMEM_34 < 4) << 7 < '\0');
  }
  return;
}



/* === FUN_CODE_7f74 @ CODE:7f74 === */

void FUN_CODE_7f74(byte param_1)

{
  char cVar1;
  char *pcVar2;
  
  DAT_INTMEM_34 = param_1;
  do {
    FUN_CODE_37f1(param_1);
    FUN_CODE_1237(0xcc57);
    func_0xe395();
    do {
      cVar1 = FUN_CODE_0f24();
      if (cVar1 == '\x03') break;
    } while ((bEXTMEMcc57 >> 1 & 1) == 0);
    pcVar2 = (char *)0xcc57;
    func_0x123c();
    cVar1 = FUN_CODE_0f24();
    if (cVar1 == '\x03') {
      return;
    }
    cVar1 = func_0x87c2();
    param_1 = DAT_INTMEM_34;
    *pcVar2 = cVar1 + '\x01';
    DAT_INTMEM_34 = DAT_INTMEM_34 + 1;
    param_1 = param_1 - 3;
    if (3 < DAT_INTMEM_34) {
      return;
    }
  } while( true );
}



/* === FUN_CODE_7fcb @ CODE:7fcb === */

void FUN_CODE_7fcb(void)

{
  func_0x7dcf();
  DAT_INTMEM_75 = 1;
  return;
}



/* === FUN_CODE_7fd2 @ CODE:7fd2 === */

void FUN_CODE_7fd2(byte *param_1,char param_2,char param_3)

{
  bool bVar1;
  byte bVar2;
  byte in_PSW;
  
  _e_0 = in_PSW >> 7;
  bVar2 = *param_1 & BANK2_R2;
  *param_1 = *param_1 - 1;
  if (param_2 == 'p') {
    FUN_CODE_7e73(bVar2);
    if (param_3 == '\x01') {
      if (DAT_INTMEM_75 == '\x05') {
        param_3 = -0x20;
        FUN_CODE_7eed();
      }
      else {
        func_0x95a7();
        bVar1 = param_3 != '\0';
        param_3 = '\0';
        if (bVar1) {
          param_3 = -0x20;
          FUN_CODE_7eed();
          if (param_3 == '\0') {
            func_0x7b70();
          }
        }
      }
    }
  }
  uEXTMEM079d = 0;
  if (cEXTMEM0784 == '\0') {
    FUN_CODE_e562();
    FUN_CODE_1162();
    uEXTMEM07a4 = 0;
    uEXTMEM07ae = 1;
    uEXTMEM00fb = FUN_CODE_cbf0(0);
    return;
  }
  func_0x8673();
  if (param_3 == '\x01') {
    uEXTMEM078b = 1;
  }
  return;
}



/* === FUN_CODE_7fe0 @ CODE:7fe0 === */

void FUN_CODE_7fe0(char param_1,char param_2)

{
  bool bVar1;
  
  if (param_1 == '\0') {
    if (DAT_INTMEM_75 == '\x05') {
      param_2 = -0x20;
      FUN_CODE_7eed();
    }
    else {
      func_0x95a7();
      bVar1 = param_2 != '\0';
      param_2 = '\0';
      if (bVar1) {
        param_2 = -0x20;
        FUN_CODE_7eed();
        if (param_2 == '\0') {
          func_0x7b70();
        }
      }
    }
  }
  uEXTMEM079d = 0;
  if (cEXTMEM0784 == '\0') {
    FUN_CODE_e562();
    FUN_CODE_1162();
    uEXTMEM07a4 = 0;
    uEXTMEM07ae = 1;
    uEXTMEM00fb = FUN_CODE_cbf0(0);
    return;
  }
  func_0x8673();
  if (param_2 == '\x01') {
    uEXTMEM078b = 1;
  }
  return;
}



/* === FUN_CODE_8004 @ CODE:8004 === */

void FUN_CODE_8004(char *param_1,char param_2)

{
  if (*param_1 == '\0') {
    FUN_CODE_e562();
    FUN_CODE_1162();
    uEXTMEM07a4 = 0;
    uEXTMEM07ae = 1;
    uEXTMEM00fb = FUN_CODE_cbf0(0);
    return;
  }
  func_0x8673();
  if (param_2 == '\x01') {
    uEXTMEM078b = 1;
  }
  return;
}



/* === FUN_CODE_8007 @ CODE:8007 === */

void FUN_CODE_8007(void)

{
  FUN_CODE_e562();
  FUN_CODE_1162();
  uEXTMEM07a4 = 0;
  uEXTMEM07ae = 1;
  uEXTMEM00fb = FUN_CODE_cbf0(0);
  return;
}



/* === FUN_CODE_800a @ CODE:800a === */

void FUN_CODE_800a(void)

{
  FUN_CODE_1162();
  uEXTMEM07a4 = 0;
  uEXTMEM07ae = 1;
  uEXTMEM00fb = FUN_CODE_cbf0(0);
  return;
}



/* === FUN_CODE_800d @ CODE:800d === */

void FUN_CODE_800d(void)

{
  uEXTMEM07a4 = 0;
  uEXTMEM07ae = 1;
  uEXTMEM00fb = FUN_CODE_cbf0(0);
  return;
}



/* === FUN_CODE_800e @ CODE:800e === */

void FUN_CODE_800e(char param_1)

{
  cEXTMEM07ae = param_1 + '\x01';
  cEXTMEM07a4 = param_1;
  uEXTMEM00fb = FUN_CODE_cbf0(0);
  return;
}



/* === FUN_CODE_8015 @ CODE:8015 === */

void FUN_CODE_8015(char param_1,char *param_2)

{
  *param_2 = param_1 + '\x01';
  uEXTMEM00fb = FUN_CODE_cbf0(0);
  return;
}



/* === FUN_CODE_8016 @ CODE:8016 === */

void FUN_CODE_8016(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEM00fb = FUN_CODE_cbf0(0);
  return;
}



/* === FUN_CODE_801f @ CODE:801f === */

void FUN_CODE_801f(void)

{
  return;
}



/* === FUN_CODE_8020 @ CODE:8020 === */

void FUN_CODE_8020(char param_1)

{
  func_0x8673();
  if (param_1 == '\x01') {
    uEXTMEM078b = 1;
  }
  return;
}



/* === FUN_CODE_8028 @ CODE:8028 === */

void FUN_CODE_8028(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



/* === FUN_CODE_802a @ CODE:802a === */

void FUN_CODE_802a(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return;
}



/* === FUN_CODE_802b @ CODE:802b === */

void FUN_CODE_802b(void)

{
  return;
}



/* === FUN_CODE_804e @ CODE:804e === */

byte FUN_CODE_804e(byte param_1,byte param_2,byte *param_3,char param_4,char param_5)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  
  *param_3 = *param_3 + 1;
  if (param_2 == 0xf0) {
    cVar2 = RXFLG;
    RXFLG = cVar2 + '\x01';
    DAT_SFR_b4 = 2;
    DAT_INTMEM_75 = 4;
    return param_1 >> 1 | param_1 << 7;
  }
  bVar3 = *param_3 & BANK2_R2;
  *param_3 = *param_3 - 1;
  _e_0 = param_2 < 0xf0;
  if (param_4 == 'p') {
    FUN_CODE_7e73(bVar3);
    if (param_5 == '\x01') {
      if (DAT_INTMEM_75 == '\x05') {
        param_5 = -0x20;
        FUN_CODE_7eed();
      }
      else {
        func_0x95a7();
        bVar1 = param_5 != '\0';
        param_5 = '\0';
        if (bVar1) {
          param_5 = -0x20;
          FUN_CODE_7eed();
          if (param_5 == '\0') {
            func_0x7b70();
          }
        }
      }
    }
  }
  uEXTMEM079d = 0;
  if (cEXTMEM0784 == '\0') {
    FUN_CODE_e562();
    FUN_CODE_1162();
    uEXTMEM07a4 = 0;
    uEXTMEM07ae = 1;
    bEXTMEM00fb = FUN_CODE_cbf0(0);
    return bEXTMEM00fb;
  }
  bVar3 = func_0x8673();
  if (param_5 == '\x01') {
    bVar3 = 1;
    uEXTMEM078b = 1;
  }
  return bVar3;
}



/* === FUN_CODE_804f @ CODE:804f === */

byte FUN_CODE_804f(byte param_1,byte param_2,byte *param_3,char param_4,char param_5)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  
  if (param_2 == 0xf0) {
    cVar2 = RXFLG;
    RXFLG = cVar2 + '\x01';
    DAT_SFR_b4 = 2;
    DAT_INTMEM_75 = 4;
    return param_1 >> 1 | param_1 << 7;
  }
  bVar3 = *param_3 & BANK2_R2;
  *param_3 = *param_3 - 1;
  _e_0 = param_2 < 0xf0;
  if (param_4 == 'p') {
    FUN_CODE_7e73(bVar3);
    if (param_5 == '\x01') {
      if (DAT_INTMEM_75 == '\x05') {
        param_5 = -0x20;
        FUN_CODE_7eed();
      }
      else {
        func_0x95a7();
        bVar1 = param_5 != '\0';
        param_5 = '\0';
        if (bVar1) {
          param_5 = -0x20;
          FUN_CODE_7eed();
          if (param_5 == '\0') {
            func_0x7b70();
          }
        }
      }
    }
  }
  uEXTMEM079d = 0;
  if (cEXTMEM0784 == '\0') {
    FUN_CODE_e562();
    FUN_CODE_1162();
    uEXTMEM07a4 = 0;
    uEXTMEM07ae = 1;
    bEXTMEM00fb = FUN_CODE_cbf0(0);
    return bEXTMEM00fb;
  }
  bVar3 = func_0x8673();
  if (param_5 == '\x01') {
    bVar3 = 1;
    uEXTMEM078b = 1;
  }
  return bVar3;
}



/* === FUN_CODE_8054 @ CODE:8054 === */

byte FUN_CODE_8054(byte param_1)

{
  DAT_SFR_b4 = 2;
  DAT_INTMEM_75 = 4;
  return param_1 >> 1 | param_1 << 7;
}



/* === FUN_CODE_8057 @ CODE:8057 === */

byte FUN_CODE_8057(byte param_1)

{
  DAT_INTMEM_75 = 4;
  return param_1 >> 1 | param_1 << 7;
}



/* === FUN_CODE_805c @ CODE:805c === */

void FUN_CODE_805c(void)

{
  bool bVar1;
  
  bVar1 = 0xfe < DAT_INTMEM_37;
  DAT_INTMEM_37 = DAT_INTMEM_37 + 1;
  DAT_INTMEM_36 = DAT_INTMEM_36 - ((bVar1 << 7) >> 7);
  return;
}



/* === FUN_CODE_8066 @ CODE:8066 === */

void FUN_CODE_8066(byte param_1,undefined1 param_2,undefined1 param_3)

{
  byte bVar1;
  char in_PSW;
  
  bVar1 = DAT_INTMEM_35 - (in_PSW >> 7);
  DAT_INTMEM_37 = param_3;
  DAT_INTMEM_36 = param_2;
  DAT_INTMEM_35 = param_1 + bVar1;
  DAT_INTMEM_34 = DAT_INTMEM_34 - ((CARRY1(param_1,bVar1) << 7) >> 7);
  return;
}



/* === FUN_CODE_8068 @ CODE:8068 === */

void FUN_CODE_8068(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  char in_PSW;
  
  DAT_INTMEM_37 = param_3;
  DAT_INTMEM_36 = param_2;
  DAT_INTMEM_35 = param_1;
  DAT_INTMEM_34 = DAT_INTMEM_34 - (in_PSW >> 7);
  return;
}



/* === FUN_CODE_806e @ CODE:806e === */

void FUN_CODE_806e(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_INTMEM_36 = param_3;
  DAT_INTMEM_35 = param_2;
  DAT_INTMEM_34 = param_1;
  return;
}



/* === FUN_CODE_8073 @ CODE:8073 === */

void FUN_CODE_8073(void)

{
  if ((cEXTMEM0784 == '\x01') && ((cEXTMEM078b == '\x01' || (cEXTMEM078c == '\x01')))) {
    return;
  }
  return;
}



/* === FUN_CODE_8075 @ CODE:8075 === */

void FUN_CODE_8075(void)

{
  if ((cEXTMEM0784 == '\x01') && ((cEXTMEM078b == '\x01' || (cEXTMEM078c == '\x01')))) {
    return;
  }
  return;
}



/* === FUN_CODE_8078 @ CODE:8078 === */

void FUN_CODE_8078(char *param_1)

{
  if ((*param_1 == '\x01') && ((cEXTMEM078b == '\x01' || (cEXTMEM078c == '\x01')))) {
    return;
  }
  return;
}



/* === FUN_CODE_80cb @ CODE:80cb === */

void FUN_CODE_80cb(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEMcc5d = 1;
  uEXTMEM07a5 = 1;
  return;
}



/* === FUN_CODE_80ef @ CODE:80ef === */

void FUN_CODE_80ef(char param_1)

{
  char cVar1;
  
  cEXTMEM06f8 = param_1;
  if (param_1 == -0x1f) {
    func_0x8721();
  }
  else {
    if (param_1 != -0x20) {
      return;
    }
    func_0x87da();
  }
  func_0x4fc0();
  FUN_CODE_4743();
  if (param_1 != '\0') {
    return;
  }
  FUN_CODE_3fc3();
  cVar1 = FUN_CODE_94fb();
  if (cVar1 != '\0') {
    FUN_CODE_47e4();
  }
  return;
}



/* === FUN_CODE_8114 @ CODE:8114 === */

void FUN_CODE_8114(void)

{
  return;
}



/* === FUN_CODE_8118 @ CODE:8118 === */

void FUN_CODE_8118(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_94fb();
  if (cVar1 != '\0') {
    FUN_CODE_47e4();
  }
  return;
}



/* === FUN_CODE_8125 @ CODE:8125 === */

void FUN_CODE_8125(undefined1 *param_1)

{
  *param_1 = 0xe1;
  return;
}



/* === FUN_CODE_812f @ CODE:812f === */

void FUN_CODE_812f(char param_1)

{
  char cVar1;
  
  FUN_CODE_3867();
  if (param_1 == '\0') {
    FUN_CODE_87ba();
    bEXTMEMb000 = bEXTMEMb000 & 0xf0;
    DAT_INTMEM_5f = '\0';
    do {
      DAT_INTMEM_5f = DAT_INTMEM_5f + '\x01';
    } while (DAT_INTMEM_5f != -1);
    FUN_CODE_cc07();
    cVar1 = FUN_CODE_e876();
    if (cVar1 == '\0') {
      FUN_CODE_0fd2();
    }
    else {
      thunk_FUN_CODE_47e0();
      func_0x772a();
    }
    return;
  }
  return;
}



/* === FUN_CODE_8163 @ CODE:8163 === */

void FUN_CODE_8163(char param_1)

{
  if ((param_1 == '\x01') && (cEXTMEM078b == '\x01')) {
    func_0x8721();
    func_0x4fc0();
    func_0xbe1e();
  }
  return;
}



/* === FUN_CODE_8179 @ CODE:8179 === */

void FUN_CODE_8179(char param_1)

{
  char cVar1;
  
  if (param_1 != '\x01') {
    if (DAT_INTMEM_75 == '\x04') {
      func_0x8727();
      FUN_CODE_a97a();
      DAT_INTMEM_75 = 3;
      return;
    }
    if (DAT_INTMEM_75 == '\x03') {
      FUN_CODE_57d3();
      func_0x85cf();
      DAT_INTMEM_75 = 4;
      return;
    }
    if (DAT_INTMEM_75 == '\x02') {
      if ((bEXTMEMc804 >> 2 & 1) != 0) {
        cVar1 = FUN_CODE_0fdb();
        if (cVar1 == '\x01') {
          func_0x86ab();
        }
        DAT_INTMEM_75 = 0;
        uEXTMEM07b9 = 1;
        return;
      }
    }
    else if ((DAT_INTMEM_75 != '\x05') && (cEXTMEM07b7 == '\0')) {
      FUN_CODE_1237(0xcc51);
      FUN_CODE_df0f();
    }
  }
  return;
}



/* === FUN_CODE_818d @ CODE:818d === */

void FUN_CODE_818d(char param_1)

{
  char cVar1;
  
  if (param_1 == '\x03') {
    FUN_CODE_57d3();
    func_0x85cf();
    DAT_INTMEM_75 = 4;
    return;
  }
  if (DAT_INTMEM_75 == '\x02') {
    if ((bEXTMEMc804 >> 2 & 1) != 0) {
      cVar1 = FUN_CODE_0fdb();
      if (cVar1 == '\x01') {
        func_0x86ab();
      }
      DAT_INTMEM_75 = 0;
      uEXTMEM07b9 = 1;
      return;
    }
  }
  else if ((DAT_INTMEM_75 != '\x05') && (cEXTMEM07b7 == '\0')) {
    FUN_CODE_1237(0xcc51);
    FUN_CODE_df0f();
  }
  return;
}



/* === FUN_CODE_819b @ CODE:819b === */

void FUN_CODE_819b(char param_1)

{
  char cVar1;
  
  if (param_1 == '\x02') {
    if ((bEXTMEMc804 >> 2 & 1) != 0) {
      cVar1 = FUN_CODE_0fdb();
      if (cVar1 == '\x01') {
        func_0x86ab();
      }
      DAT_INTMEM_75 = 0;
      uEXTMEM07b9 = 1;
      return;
    }
  }
  else if ((DAT_INTMEM_75 != '\x05') && (cEXTMEM07b7 == '\0')) {
    FUN_CODE_1237(0xcc51);
    FUN_CODE_df0f();
  }
  return;
}



/* === FUN_CODE_81a6 @ CODE:81a6 === */

void FUN_CODE_81a6(void)

{
  char cVar1;
  
  cVar1 = FUN_CODE_0fdb();
  if (cVar1 == '\x01') {
    func_0x86ab();
  }
  DAT_INTMEM_75 = 0;
  uEXTMEM07b9 = 1;
  return;
}



/* === FUN_CODE_81d9 @ CODE:81d9 === */

byte FUN_CODE_81d9(byte param_1)

{
  return param_1 ^ 2;
}



/* === FUN_CODE_81e2 @ CODE:81e2 === */

void FUN_CODE_81e2(void)

{
  uEXTMEMb801 = 0x80;
  uEXTMEMb807 = 0;
  return;
}



/* === FUN_CODE_82e0 @ CODE:82e0 === */

void FUN_CODE_82e0(byte param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  do {
    cVar1 = -0x6f - ((CARRY1(param_1,DAT_INTMEM_34) << 7) >> 7);
    cVar1 = FUN_CODE_5466(CONCAT11(cVar1,DAT_INTMEM_34 + 0x8f),
                          *(undefined1 *)CONCAT11(cVar1,param_1 + DAT_INTMEM_34));
    if (cVar1 == '\b') {
      if ((bEXTMEM9104 & 1) != 1) {
        puVar3 = (undefined1 *)0x790;
        FUN_CODE_09fa(uEXTMEM0790);
        uEXTMEM06a9 = *puVar3;
        puVar3 = (undefined1 *)0x6a9;
        func_0x2629(0xff,1,1);
        uVar2 = FUN_CODE_840f();
        *puVar3 = uVar2;
        bEXTMEM9249 = bEXTMEM9249 & 0xfe;
        uEXTMEM9248 = 1;
        return;
      }
      bEXTMEM9104 = 1;
      DAT_INTMEM_34 = 0;
    }
    param_1 = 0x80;
  } while( true );
}



/* === FUN_CODE_82ed @ CODE:82ed === */

void FUN_CODE_82ed(char param_1,undefined1 param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  do {
    cVar1 = FUN_CODE_5466(param_1 + DAT_INTMEM_34,param_2);
    if (cVar1 == '\b') {
      if ((bEXTMEM9104 & 1) != 1) {
        puVar3 = (undefined1 *)0x790;
        FUN_CODE_09fa(uEXTMEM0790);
        uEXTMEM06a9 = *puVar3;
        puVar3 = (undefined1 *)0x6a9;
        func_0x2629(0xff,1,1);
        uVar2 = FUN_CODE_840f();
        *puVar3 = uVar2;
        bEXTMEM9249 = bEXTMEM9249 & 0xfe;
        uEXTMEM9248 = 1;
        return;
      }
      bEXTMEM9104 = 1;
      DAT_INTMEM_34 = 0;
    }
    param_2 = *(undefined1 *)
               CONCAT11(-0x6f - (((0x7f < DAT_INTMEM_34) << 7) >> 7),DAT_INTMEM_34 + 0x80);
    param_1 = -0x71;
  } while( true );
}



/* === FUN_CODE_8715 @ CODE:8715 === */

void FUN_CODE_8715(void)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  char *pcVar4;
  
  if (cEXTMEM06fa != '\0') {
    if (cEXTMEM06fa == '\0') {
      FUN_CODE_8b46();
    }
    return;
  }
  bVar1 = (byte)((ushort)bEXTMEM06fb * 0x20);
  cVar2 = ((char)((ushort)bEXTMEM06fb * 0x20 >> 8) - (((0x12 < bVar1) << 7) >> 7)) + '\x03';
  pcVar4 = (char *)CONCAT11(cVar2,bVar1 - 0x13);
  if ((*pcVar4 == '(') || (*pcVar4 == -0x78)) {
    uVar3 = FUN_CODE_8644(cVar2);
  }
  else {
    uVar3 = 0;
  }
  func_0x1700(uVar3);
  cVar2 = '\0';
  if (bEXTMEM0043 < 0x12) {
    DAT_INTMEM_60 = bEXTMEM0043;
    uEXTMEM06f7 = 0;
    do {
      if (DAT_INTMEM_60 == 0xff) break;
      pcVar4 = (char *)0x6fb;
      if (bEXTMEM06fb == DAT_INTMEM_60) {
        cVar2 = '\x01';
        break;
      }
      FUN_CODE_2621();
      func_0x863a();
    } while (*pcVar4 != '\x12');
  }
  if (cVar2 == '\x01') {
    pcVar4 = (char *)0x6fb;
    FUN_CODE_260d(bEXTMEM06fb);
    if (*pcVar4 == '\x02') {
      FUN_CODE_427c(0);
      goto FUN_CODE_878e;
    }
  }
  FUN_CODE_a895();
FUN_CODE_878e:
  DAT_INTMEM_61 = 0xff;
  DAT_INTMEM_64 = '\0';
  pcVar4 = (char *)0x43;
  if (bEXTMEM0043 < 0x12) {
    FUN_CODE_8644(bEXTMEM0043 - 0x12,bEXTMEM0043);
    do {
      if (DAT_INTMEM_60 == 0xff) break;
      FUN_CODE_260d(DAT_INTMEM_60 + 0x6a);
      cEXTMEM06f9 = *pcVar4;
      pcVar4 = (char *)0x6f9;
      if ((cEXTMEM06f9 != '\x03') && (cEXTMEM06f9 != '\x05')) {
        if (DAT_INTMEM_64 == '\0') {
          DAT_INTMEM_61 = DAT_INTMEM_60;
          DAT_INTMEM_64 = '\x01';
        }
        FUN_CODE_260d(DAT_INTMEM_60 + 0x6a);
        *pcVar4 = '\x14';
      }
      FUN_CODE_2621(DAT_INTMEM_60 + 0x46);
      func_0x863a();
    } while (*pcVar4 != '\x12');
  }
  if (DAT_INTMEM_64 == '\x01') {
    uEXTMEM002c = 1;
    bEXTMEM0045 = DAT_INTMEM_61;
    return;
  }
  return;
}



/* === FUN_CODE_8719 @ CODE:8719 === */

void FUN_CODE_8719(char param_1,short param_2)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  char *pcVar5;
  
  if (param_1 != '\0') {
    if (param_1 == '\0') {
      FUN_CODE_8b46();
    }
    return;
  }
  sVar1 = (ushort)*(byte *)(param_2 + 1) * 0x20;
  bVar2 = (byte)sVar1;
  cVar3 = ((char)((ushort)sVar1 >> 8) - (((0x12 < bVar2) << 7) >> 7)) + '\x03';
  pcVar5 = (char *)CONCAT11(cVar3,bVar2 - 0x13);
  if ((*pcVar5 == '(') || (*pcVar5 == -0x78)) {
    uVar4 = FUN_CODE_8644(cVar3);
  }
  else {
    uVar4 = 0;
  }
  func_0x1700(uVar4);
  cVar3 = '\0';
  if (bEXTMEM0043 < 0x12) {
    DAT_INTMEM_60 = bEXTMEM0043;
    uEXTMEM06f7 = 0;
    do {
      if (DAT_INTMEM_60 == 0xff) break;
      pcVar5 = (char *)0x6fb;
      if (bEXTMEM06fb == DAT_INTMEM_60) {
        cVar3 = '\x01';
        break;
      }
      FUN_CODE_2621();
      func_0x863a();
    } while (*pcVar5 != '\x12');
  }
  if (cVar3 == '\x01') {
    pcVar5 = (char *)0x6fb;
    FUN_CODE_260d(bEXTMEM06fb);
    if (*pcVar5 == '\x02') {
      FUN_CODE_427c(0);
      goto FUN_CODE_878e;
    }
  }
  FUN_CODE_a895();
FUN_CODE_878e:
  DAT_INTMEM_61 = 0xff;
  DAT_INTMEM_64 = '\0';
  pcVar5 = (char *)0x43;
  if (bEXTMEM0043 < 0x12) {
    FUN_CODE_8644(bEXTMEM0043 - 0x12,bEXTMEM0043);
    do {
      if (DAT_INTMEM_60 == 0xff) break;
      FUN_CODE_260d(DAT_INTMEM_60 + 0x6a);
      cEXTMEM06f9 = *pcVar5;
      pcVar5 = (char *)0x6f9;
      if ((cEXTMEM06f9 != '\x03') && (cEXTMEM06f9 != '\x05')) {
        if (DAT_INTMEM_64 == '\0') {
          DAT_INTMEM_61 = DAT_INTMEM_60;
          DAT_INTMEM_64 = '\x01';
        }
        FUN_CODE_260d(DAT_INTMEM_60 + 0x6a);
        *pcVar5 = '\x14';
      }
      FUN_CODE_2621(DAT_INTMEM_60 + 0x46);
      func_0x863a();
    } while (*pcVar5 != '\x12');
  }
  if (DAT_INTMEM_64 == '\x01') {
    uEXTMEM002c = 1;
    bEXTMEM0045 = DAT_INTMEM_61;
    return;
  }
  return;
}



/* === FUN_CODE_8734 @ CODE:8734 === */

void FUN_CODE_8734(char param_1)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  
  if (param_1 == -0x78) {
    uVar2 = FUN_CODE_8644();
  }
  else {
    uVar2 = 0;
  }
  func_0x1700(uVar2);
  cVar1 = '\0';
  if (bEXTMEM0043 < 0x12) {
    DAT_INTMEM_60 = bEXTMEM0043;
    uEXTMEM06f7 = 0;
    do {
      if (DAT_INTMEM_60 == 0xff) break;
      pcVar3 = (char *)0x6fb;
      if (bEXTMEM06fb == DAT_INTMEM_60) {
        cVar1 = '\x01';
        break;
      }
      FUN_CODE_2621();
      func_0x863a();
    } while (*pcVar3 != '\x12');
  }
  if (cVar1 == '\x01') {
    pcVar3 = (char *)0x6fb;
    FUN_CODE_260d(bEXTMEM06fb);
    if (*pcVar3 == '\x02') {
      FUN_CODE_427c(0);
      goto FUN_CODE_878e;
    }
  }
  FUN_CODE_a895();
FUN_CODE_878e:
  DAT_INTMEM_61 = 0xff;
  DAT_INTMEM_64 = '\0';
  pcVar3 = (char *)0x43;
  if (bEXTMEM0043 < 0x12) {
    FUN_CODE_8644(bEXTMEM0043 - 0x12,bEXTMEM0043);
    do {
      if (DAT_INTMEM_60 == 0xff) break;
      FUN_CODE_260d(DAT_INTMEM_60 + 0x6a);
      cEXTMEM06f9 = *pcVar3;
      pcVar3 = (char *)0x6f9;
      if ((cEXTMEM06f9 != '\x03') && (cEXTMEM06f9 != '\x05')) {
        if (DAT_INTMEM_64 == '\0') {
          DAT_INTMEM_61 = DAT_INTMEM_60;
          DAT_INTMEM_64 = '\x01';
        }
        FUN_CODE_260d(DAT_INTMEM_60 + 0x6a);
        *pcVar3 = '\x14';
      }
      FUN_CODE_2621(DAT_INTMEM_60 + 0x46);
      func_0x863a();
    } while (*pcVar3 != '\x12');
  }
  if (DAT_INTMEM_64 == '\x01') {
    uEXTMEM002c = 1;
    bEXTMEM0045 = DAT_INTMEM_61;
    return;
  }
  return;
}



/* === FUN_CODE_8760 @ CODE:8760 === */

void FUN_CODE_8760(char param_1,char *param_2,char param_3)

{
  char *pcVar1;
  
  while (param_1 != DAT_INTMEM_60) {
    FUN_CODE_2621();
    func_0x863a();
    if ((*param_2 == '\x12') || (DAT_INTMEM_60 == -1)) goto LAB_CODE_8774;
    param_2 = (char *)0x6fb;
    param_1 = cEXTMEM06fb;
  }
  param_3 = '\x01';
LAB_CODE_8774:
  if (param_3 == '\x01') {
    pcVar1 = (char *)0x6fb;
    FUN_CODE_260d(cEXTMEM06fb);
    if (*pcVar1 == '\x02') {
      FUN_CODE_427c(0);
      goto FUN_CODE_878e;
    }
  }
  FUN_CODE_a895();
FUN_CODE_878e:
  DAT_INTMEM_61 = -1;
  DAT_INTMEM_64 = '\0';
  pcVar1 = (char *)0x43;
  if (bEXTMEM0043 < 0x12) {
    FUN_CODE_8644(bEXTMEM0043 - 0x12,bEXTMEM0043);
    do {
      if (DAT_INTMEM_60 == -1) break;
      FUN_CODE_260d(DAT_INTMEM_60 + 'j');
      cEXTMEM06f9 = *pcVar1;
      pcVar1 = (char *)0x6f9;
      if ((cEXTMEM06f9 != '\x03') && (cEXTMEM06f9 != '\x05')) {
        if (DAT_INTMEM_64 == '\0') {
          DAT_INTMEM_61 = DAT_INTMEM_60;
          DAT_INTMEM_64 = '\x01';
        }
        FUN_CODE_260d(DAT_INTMEM_60 + 'j');
        *pcVar1 = '\x14';
      }
      FUN_CODE_2621(DAT_INTMEM_60 + 'F');
      func_0x863a();
    } while (*pcVar1 != '\x12');
  }
  if (DAT_INTMEM_64 == '\x01') {
    uEXTMEM002c = 1;
    cEXTMEM0045 = DAT_INTMEM_61;
    return;
  }
  return;
}



/* === FUN_CODE_8767 @ CODE:8767 === */

void FUN_CODE_8767(char *param_1,char param_2)

{
  char *pcVar1;
  
  do {
    FUN_CODE_2621();
    func_0x863a();
    if ((*param_1 == '\x12') || (DAT_INTMEM_60 == -1)) goto LAB_CODE_8774;
    param_1 = (char *)0x6fb;
  } while (cEXTMEM06fb != DAT_INTMEM_60);
  param_2 = '\x01';
LAB_CODE_8774:
  if (param_2 == '\x01') {
    pcVar1 = (char *)0x6fb;
    FUN_CODE_260d(cEXTMEM06fb);
    if (*pcVar1 == '\x02') {
      FUN_CODE_427c(0);
      goto FUN_CODE_878e;
    }
  }
  FUN_CODE_a895();
FUN_CODE_878e:
  DAT_INTMEM_61 = -1;
  DAT_INTMEM_64 = '\0';
  pcVar1 = (char *)0x43;
  if (bEXTMEM0043 < 0x12) {
    FUN_CODE_8644(bEXTMEM0043 - 0x12,bEXTMEM0043);
    do {
      if (DAT_INTMEM_60 == -1) break;
      FUN_CODE_260d(DAT_INTMEM_60 + 'j');
      cEXTMEM06f9 = *pcVar1;
      pcVar1 = (char *)0x6f9;
      if ((cEXTMEM06f9 != '\x03') && (cEXTMEM06f9 != '\x05')) {
        if (DAT_INTMEM_64 == '\0') {
          DAT_INTMEM_61 = DAT_INTMEM_60;
          DAT_INTMEM_64 = '\x01';
        }
        FUN_CODE_260d(DAT_INTMEM_60 + 'j');
        *pcVar1 = '\x14';
      }
      FUN_CODE_2621(DAT_INTMEM_60 + 'F');
      func_0x863a();
    } while (*pcVar1 != '\x12');
  }
  if (DAT_INTMEM_64 == '\x01') {
    uEXTMEM002c = 1;
    cEXTMEM0045 = DAT_INTMEM_61;
    return;
  }
  return;
}



/* === FUN_CODE_878e @ CODE:878e === */

void FUN_CODE_878e(void)

{
  char *pcVar1;
  
  DAT_INTMEM_61 = -1;
  DAT_INTMEM_64 = '\0';
  pcVar1 = (char *)0x43;
  if (bEXTMEM0043 < 0x12) {
    FUN_CODE_8644(bEXTMEM0043 - 0x12,bEXTMEM0043);
    do {
      if (DAT_INTMEM_60 == -1) break;
      FUN_CODE_260d(DAT_INTMEM_60 + 'j');
      cEXTMEM06f9 = *pcVar1;
      pcVar1 = (char *)0x6f9;
      if ((cEXTMEM06f9 != '\x03') && (cEXTMEM06f9 != '\x05')) {
        if (DAT_INTMEM_64 == '\0') {
          DAT_INTMEM_61 = DAT_INTMEM_60;
          DAT_INTMEM_64 = '\x01';
        }
        func_0x2610(DAT_INTMEM_60 + 'j');
        *pcVar1 = '\x14';
      }
      FUN_CODE_2621(DAT_INTMEM_60 + 'F');
      func_0x863a();
    } while (*pcVar1 != '\x12');
  }
  if (DAT_INTMEM_64 == '\x01') {
    uEXTMEM002c = 1;
    cEXTMEM0045 = DAT_INTMEM_61;
    return;
  }
  return;
}



/* === FUN_CODE_8791 @ CODE:8791 === */

void FUN_CODE_8791(void)

{
  char *pcVar1;
  
  DAT_INTMEM_64 = '\0';
  pcVar1 = (char *)0x43;
  if (bEXTMEM0043 < 0x12) {
    FUN_CODE_8644(bEXTMEM0043 - 0x12,bEXTMEM0043);
    do {
      if (DAT_INTMEM_60 == -1) break;
      FUN_CODE_260d(DAT_INTMEM_60 + 'j');
      cEXTMEM06f9 = *pcVar1;
      pcVar1 = (char *)0x6f9;
      if ((cEXTMEM06f9 != '\x03') && (cEXTMEM06f9 != '\x05')) {
        if (DAT_INTMEM_64 == '\0') {
          DAT_INTMEM_61 = DAT_INTMEM_60;
          DAT_INTMEM_64 = '\x01';
        }
        func_0x2610(DAT_INTMEM_60 + 'j');
        *pcVar1 = '\x14';
      }
      FUN_CODE_2621(DAT_INTMEM_60 + 'F');
      func_0x863a();
    } while (*pcVar1 != '\x12');
  }
  if (DAT_INTMEM_64 == '\x01') {
    uEXTMEM002c = 1;
    cEXTMEM0045 = DAT_INTMEM_61;
    return;
  }
  return;
}



/* === FUN_CODE_8794 @ CODE:8794 === */

void FUN_CODE_8794(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)0x43;
  if (bEXTMEM0043 < 0x12) {
    FUN_CODE_8644(bEXTMEM0043 - 0x12,bEXTMEM0043);
    do {
      if (DAT_INTMEM_60 == -1) break;
      FUN_CODE_260d(DAT_INTMEM_60 + 'j');
      cEXTMEM06f9 = *pcVar1;
      pcVar1 = (char *)0x6f9;
      if ((cEXTMEM06f9 != '\x03') && (cEXTMEM06f9 != '\x05')) {
        if (DAT_INTMEM_64 == '\0') {
          DAT_INTMEM_61 = DAT_INTMEM_60;
          DAT_INTMEM_64 = '\x01';
        }
        func_0x2610(DAT_INTMEM_60 + 'j');
        *pcVar1 = '\x14';
      }
      FUN_CODE_2621(DAT_INTMEM_60 + 'F');
      func_0x863a();
    } while (*pcVar1 != '\x12');
  }
  if (DAT_INTMEM_64 == '\x01') {
    uEXTMEM002c = 1;
    cEXTMEM0045 = DAT_INTMEM_61;
    return;
  }
  return;
}



/* === FUN_CODE_87a2 @ CODE:87a2 === */

void FUN_CODE_87a2(char param_1,char *param_2)

{
  do {
    if (param_1 == -1) break;
    FUN_CODE_260d(DAT_INTMEM_60 + 'j');
    cEXTMEM06f9 = *param_2;
    param_2 = (char *)0x6f9;
    if ((cEXTMEM06f9 != '\x03') && (cEXTMEM06f9 != '\x05')) {
      if (DAT_INTMEM_64 == '\0') {
        DAT_INTMEM_61 = DAT_INTMEM_60;
        DAT_INTMEM_64 = '\x01';
      }
      func_0x2610(DAT_INTMEM_60 + 'j');
      *param_2 = '\x14';
    }
    FUN_CODE_2621(DAT_INTMEM_60 + 'F');
    func_0x863a();
    param_1 = DAT_INTMEM_60;
  } while (*param_2 != '\x12');
  if (DAT_INTMEM_64 != '\x01') {
    return;
  }
  uEXTMEM002c = 1;
  cEXTMEM0045 = DAT_INTMEM_61;
  return;
}



/* === FUN_CODE_87a9 @ CODE:87a9 === */

void FUN_CODE_87a9(char param_1,char *param_2)

{
  while( true ) {
    FUN_CODE_260d(param_1);
    cEXTMEM06f9 = *param_2;
    param_2 = (char *)0x6f9;
    if ((cEXTMEM06f9 != '\x03') && (cEXTMEM06f9 != '\x05')) {
      if (DAT_INTMEM_64 == '\0') {
        DAT_INTMEM_61 = DAT_INTMEM_60;
        DAT_INTMEM_64 = '\x01';
      }
      func_0x2610(DAT_INTMEM_60 + 'j');
      *param_2 = '\x14';
    }
    FUN_CODE_2621(DAT_INTMEM_60 + 'F');
    func_0x863a();
    if ((*param_2 == '\x12') || (DAT_INTMEM_60 == -1)) break;
    param_1 = DAT_INTMEM_60 + 'j';
  }
  if (DAT_INTMEM_64 == '\x01') {
    uEXTMEM002c = 1;
    cEXTMEM0045 = DAT_INTMEM_61;
    return;
  }
  return;
}



/* === FUN_CODE_87b1 @ CODE:87b1 === */

void FUN_CODE_87b1(char param_1,char *param_2)

{
  while( true ) {
    if ((param_1 != '\x03') && (*param_2 != '\x05')) {
      if (DAT_INTMEM_64 == '\0') {
        DAT_INTMEM_61 = DAT_INTMEM_60;
        DAT_INTMEM_64 = '\x01';
      }
      FUN_CODE_260d(DAT_INTMEM_60 + 'j');
      *param_2 = '\x14';
    }
    FUN_CODE_2621(DAT_INTMEM_60 + 'F');
    func_0x863a();
    if ((*param_2 == '\x12') || (DAT_INTMEM_60 == -1)) break;
    func_0x2610(DAT_INTMEM_60 + 'j');
    param_1 = *param_2;
    param_2 = (char *)0x6f9;
    cEXTMEM06f9 = param_1;
  }
  if (DAT_INTMEM_64 == '\x01') {
    uEXTMEM002c = 1;
    cEXTMEM0045 = DAT_INTMEM_61;
    return;
  }
  return;
}



/* === FUN_CODE_87ba @ CODE:87ba === */

void FUN_CODE_87ba(char *param_1)

{
  do {
    if (DAT_INTMEM_64 == '\0') {
      DAT_INTMEM_61 = DAT_INTMEM_60;
      DAT_INTMEM_64 = '\x01';
    }
    FUN_CODE_260d(DAT_INTMEM_60 + 'j');
    *param_1 = '\x14';
    do {
      FUN_CODE_2621(DAT_INTMEM_60 + 'F');
      func_0x863a();
      if ((*param_1 == '\x12') || (DAT_INTMEM_60 == -1)) {
        if (DAT_INTMEM_64 == '\x01') {
          uEXTMEM002c = 1;
          cEXTMEM0045 = DAT_INTMEM_61;
          return;
        }
        return;
      }
      func_0x2610(DAT_INTMEM_60 + 'j');
      cEXTMEM06f9 = *param_1;
      param_1 = (char *)0x6f9;
    } while ((cEXTMEM06f9 == '\x03') || (cEXTMEM06f9 == '\x05'));
  } while( true );
}



/* === FUN_CODE_87cb @ CODE:87cb === */

void FUN_CODE_87cb(char *param_1)

{
  do {
    *param_1 = '\x14';
    do {
      FUN_CODE_2621(DAT_INTMEM_60 + 'F');
      func_0x863a();
      if ((*param_1 == '\x12') || (DAT_INTMEM_60 == -1)) {
        if (DAT_INTMEM_64 == '\x01') {
          uEXTMEM002c = 1;
          cEXTMEM0045 = DAT_INTMEM_61;
          return;
        }
        return;
      }
      FUN_CODE_260d(DAT_INTMEM_60 + 'j');
      cEXTMEM06f9 = *param_1;
      param_1 = (char *)0x6f9;
    } while ((cEXTMEM06f9 == '\x03') || (cEXTMEM06f9 == '\x05'));
    if (DAT_INTMEM_64 == '\0') {
      DAT_INTMEM_61 = DAT_INTMEM_60;
      DAT_INTMEM_64 = '\x01';
    }
    func_0x2610(DAT_INTMEM_60 + 'j');
  } while( true );
}



/* === FUN_CODE_87df @ CODE:87df === */

void FUN_CODE_87df(char param_1)

{
  if (param_1 == '\0') {
    uEXTMEM002c = 1;
    uEXTMEM0045 = DAT_INTMEM_61;
    return;
  }
  return;
}



/* === FUN_CODE_8847 @ CODE:8847 === */

void FUN_CODE_8847(void)

{
  return;
}



/* === FUN_CODE_8872 @ CODE:8872 === */

void FUN_CODE_8872(undefined1 param_1,char param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  uEXTMEM000e = param_1;
  uEXTMEM002d = param_1;
  uEXTMEM00fb = param_1;
  uEXTMEM00fd = param_1;
  uEXTMEM07a9 = param_1;
  uEXTMEM07ad = param_1;
  FUN_CODE_7e73();
  if (param_2 == '\0') {
    uEXTMEM078b = 1;
    uEXTMEM078c = 0;
  }
  FUN_CODE_3fc3();
  if ((bEXTMEM07be & cEXTMEM07bf == '\0') != 0) {
    cVar1 = FUN_CODE_0f24();
    if (cVar1 == '\x03') {
      func_0x8f19();
      func_0x4fc0();
      do {
      } while ((bEXTMEMa100 & 1) == 1);
      func_0x8f15();
      func_0x4fc0();
      func_0x8f0d();
    }
    else {
      FUN_CODE_3fd2();
    }
  }
  puVar3 = (undefined1 *)0x7bf;
  if (cEXTMEM07bf != '\0') {
    if (cEXTMEM0a0c == '\x02') {
      uEXTMEM0a0d = 1;
    }
    func_0x8fba();
    FUN_CODE_115c();
    FUN_CODE_1044();
    func_0x885f();
    DAT_INTMEM_72 = '\0';
    do {
      DAT_INTMEM_72 = DAT_INTMEM_72 + '\x01';
    } while (DAT_INTMEM_72 != -1);
    DAT_INTMEM_72 = '\0';
    do {
      DAT_INTMEM_72 = DAT_INTMEM_72 + '\x01';
    } while (DAT_INTMEM_72 != -1);
    uEXTMEMa001 = 1;
    cEXTMEM07ae = func_0x8f0d();
    puVar3 = (undefined1 *)0x7ae;
    cEXTMEM07ae = cEXTMEM07ae + '\x01';
  }
  uVar2 = func_0x8fc2();
  *puVar3 = uVar2;
  return;
}



/* === FUN_CODE_8947 @ CODE:8947 === */

void FUN_CODE_8947(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  bEXTMEM9e00 = (bEXTMEM9014 & 1) != 0;
  return;
}



/* === FUN_CODE_895b @ CODE:895b === */

void FUN_CODE_895b(void)

{
  return;
}



/* === FUN_CODE_8974 @ CODE:8974 === */

void FUN_CODE_8974(byte param_1)

{
  char cVar1;
  char *pcVar2;
  
  if ((param_1 & 1) != 1) {
    return;
  }
  pcVar2 = (char *)0x793;
  if (cEXTMEM0793 != '\0') {
    return;
  }
  cVar1 = func_0x8f67();
  *pcVar2 = cVar1 + '\x01';
  uEXTMEM9e00 = func_0x8f8e();
  return;
}



/* === FUN_CODE_89bb @ CODE:89bb === */

void FUN_CODE_89bb(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  bEXTMEMcc38 = bEXTMEMcc38 & 0xfb;
  return;
}



/* === FUN_CODE_89c3 @ CODE:89c3 === */

void FUN_CODE_89c3(void)

{
  return;
}



/* === FUN_CODE_8ac6 @ CODE:8ac6 === */

/* WARNING: Possible PIC construction at 0x8ad2: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x8ad4) */
/* WARNING: Removing unreachable block (CODE,0x8adc) */
/* WARNING: Removing unreachable block (CODE,0x8ae2) */

char FUN_CODE_8ac6(byte param_1,byte param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  undefined1 *puVar5;
  code *pcVar6;
  
  puVar5 = (undefined1 *)0x0;
  pcVar6 = (code *)0x797;
  bVar4 = FUN_CODE_3931(param_1 | param_2);
  if ((bVar4 < 2) && (puVar5 = &BANK0_R2, bVar4 != 2)) {
    do {
    } while ((bEXTMEM9108 >> 2 & 1) == 1);
    DAT_INTMEM_34 = '\0';
    DAT_INTMEM_35 = 0;
    do {
      pcVar6 = (code *)CONCAT11(DAT_INTMEM_34 + -0x62,DAT_INTMEM_35);
      *pcVar6 = *(code *)CONCAT11((DAT_INTMEM_34 - (((0x1d < DAT_INTMEM_35) << 7) >> 7)) + '\t',
                                  DAT_INTMEM_35 - 0x1e);
      DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
      if (DAT_INTMEM_35 == 0) {
        DAT_INTMEM_34 = DAT_INTMEM_34 + '\x01';
      }
    } while (DAT_INTMEM_35 != 2 || DAT_INTMEM_34 != '\0');
    cVar3 = ((DAT_INTMEM_37 < 0x43) << 7) >> 7;
    if ((DAT_INTMEM_36 < (byte)-cVar3) << 7 < '\0') {
      cVar2 = DAT_INTMEM_37 - 0x40;
      cVar1 = DAT_INTMEM_36 + (-1 - (((0x3f < DAT_INTMEM_37) << 7) >> 7));
      cVar3 = cVar1;
    }
    else {
      cVar1 = '\0';
      cVar2 = '\x02';
      cVar3 = DAT_INTMEM_36 + cVar3;
    }
    FUN_CODE_89bb(cVar3,cVar1,cVar2);
    FUN_CODE_8947();
    puVar5 = &BANK0_R2;
  }
  do {
    puVar5['\x01'] = 0x25;
    puVar5['\x02'] = 0x88;
    func_0x1700(0,0,0xb);
    cVar3 = DAT_INTMEM_60;
    puVar5['\x01'] = 0x2c;
    puVar5['\x02'] = 0x88;
    FUN_CODE_427c(0,cVar3);
    do {
      puVar5['\x01'] = 0x33;
      puVar5['\x02'] = 0x88;
      FUN_CODE_2621();
      puVar5['\x01'] = 0x35;
      puVar5['\x02'] = 0x88;
      func_0x8e3a();
      cVar3 = (char)*pcVar6 - 0x12;
      if ((0x11 < (byte)*pcVar6) || (cVar3 = '\0', DAT_INTMEM_60 == -1)) {
        return cVar3;
      }
      puVar5['\x01'] = 0x19;
      puVar5['\x02'] = 0x88;
      FUN_CODE_260d();
    } while (*pcVar6 != (code)0x2);
  } while( true );
}



/* === FUN_CODE_8acb @ CODE:8acb === */

/* WARNING: Possible PIC construction at 0x8ad2: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x8ad4) */
/* WARNING: Removing unreachable block (CODE,0x8adc) */
/* WARNING: Removing unreachable block (CODE,0x8ae2) */

char FUN_CODE_8acb(byte param_1,byte *param_2,char param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  undefined1 *puVar5;
  char in_PSW;
  
  puVar5 = (undefined1 *)0x0;
  bVar4 = param_3 - (in_PSW >> 7);
  bVar4 = (param_1 + bVar4) * '\x02' | CARRY1(param_1,bVar4);
  if ((bVar4 < 2) && (puVar5 = &BANK0_R2, bVar4 != 2)) {
    do {
    } while ((bEXTMEM9108 >> 2 & 1) == 1);
    DAT_INTMEM_34 = '\0';
    DAT_INTMEM_35 = 0;
    do {
      param_2 = (byte *)CONCAT11(DAT_INTMEM_34 + -0x62,DAT_INTMEM_35);
      *param_2 = *(byte *)CONCAT11((DAT_INTMEM_34 - (((0x1d < DAT_INTMEM_35) << 7) >> 7)) + '\t',
                                   DAT_INTMEM_35 - 0x1e);
      DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
      if (DAT_INTMEM_35 == 0) {
        DAT_INTMEM_34 = DAT_INTMEM_34 + '\x01';
      }
    } while (DAT_INTMEM_35 != 2 || DAT_INTMEM_34 != '\0');
    cVar3 = ((DAT_INTMEM_37 < 0x43) << 7) >> 7;
    if ((DAT_INTMEM_36 < (byte)-cVar3) << 7 < '\0') {
      cVar2 = DAT_INTMEM_37 - 0x40;
      cVar1 = DAT_INTMEM_36 + (-1 - (((0x3f < DAT_INTMEM_37) << 7) >> 7));
      cVar3 = cVar1;
    }
    else {
      cVar1 = '\0';
      cVar2 = '\x02';
      cVar3 = DAT_INTMEM_36 + cVar3;
    }
    FUN_CODE_89bb(cVar3,cVar1,cVar2);
    FUN_CODE_8947();
    puVar5 = &BANK0_R2;
  }
  do {
    puVar5['\x01'] = 0x25;
    puVar5['\x02'] = 0x88;
    func_0x1700(0,0,0xb);
    cVar3 = DAT_INTMEM_60;
    puVar5['\x01'] = 0x2c;
    puVar5['\x02'] = 0x88;
    FUN_CODE_427c(0,cVar3);
    do {
      puVar5['\x01'] = 0x33;
      puVar5['\x02'] = 0x88;
      FUN_CODE_2621();
      puVar5['\x01'] = 0x35;
      puVar5['\x02'] = 0x88;
      func_0x8e3a();
      cVar3 = *param_2 - 0x12;
      if ((0x11 < *param_2) || (cVar3 = '\0', DAT_INTMEM_60 == -1)) {
        return cVar3;
      }
      puVar5['\x01'] = 0x19;
      puVar5['\x02'] = 0x88;
      FUN_CODE_260d();
    } while (*param_2 != 2);
  } while( true );
}



/* === FUN_CODE_8af7 @ CODE:8af7 === */

char FUN_CODE_8af7(byte param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte *pbVar4;
  
  DAT_INTMEM_35 = param_1;
  do {
    pbVar4 = (byte *)CONCAT11(DAT_INTMEM_34 + -0x62,DAT_INTMEM_35);
    *pbVar4 = *(byte *)CONCAT11((DAT_INTMEM_34 - (((0x1d < DAT_INTMEM_35) << 7) >> 7)) + '\t',
                                DAT_INTMEM_35 - 0x1e);
    DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
    if (DAT_INTMEM_35 == 0) {
      DAT_INTMEM_34 = DAT_INTMEM_34 + '\x01';
    }
  } while (DAT_INTMEM_35 != 2 || DAT_INTMEM_34 != '\0');
  cVar3 = ((DAT_INTMEM_37 < 0x43) << 7) >> 7;
  if ((DAT_INTMEM_36 < (byte)-cVar3) << 7 < '\0') {
    cVar2 = DAT_INTMEM_37 - 0x40;
    cVar1 = DAT_INTMEM_36 + (-1 - (((0x3f < DAT_INTMEM_37) << 7) >> 7));
    cVar3 = cVar1;
  }
  else {
    cVar1 = '\0';
    cVar2 = '\x02';
    cVar3 = DAT_INTMEM_36 + cVar3;
  }
  FUN_CODE_89bb(cVar3,cVar1,cVar2);
  FUN_CODE_8947();
  do {
    func_0x1700(0,0,0xb);
    FUN_CODE_427c(0,DAT_INTMEM_60);
    do {
      FUN_CODE_2621();
      func_0x8e3a();
      cVar3 = *pbVar4 - 0x12;
      if ((0x11 < *pbVar4) || (cVar3 = '\0', DAT_INTMEM_60 == -1)) {
        return cVar3;
      }
      FUN_CODE_260d();
    } while (*pbVar4 != 2);
  } while( true );
}



/* === FUN_CODE_8b16 @ CODE:8b16 === */

char FUN_CODE_8b16(byte *param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  
  while( true ) {
    if (DAT_INTMEM_35 == 0) {
      DAT_INTMEM_34 = DAT_INTMEM_34 + '\x01';
    }
    if (DAT_INTMEM_35 == 2 && DAT_INTMEM_34 == '\0') break;
    param_1 = (byte *)CONCAT11(DAT_INTMEM_34 + -0x62,DAT_INTMEM_35);
    *param_1 = *(byte *)CONCAT11((DAT_INTMEM_34 - (((0x1d < DAT_INTMEM_35) << 7) >> 7)) + '\t',
                                 DAT_INTMEM_35 - 0x1e);
    DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
  }
  cVar3 = ((DAT_INTMEM_37 < 0x43) << 7) >> 7;
  if ((DAT_INTMEM_36 < (byte)-cVar3) << 7 < '\0') {
    cVar2 = DAT_INTMEM_37 - 0x40;
    cVar1 = DAT_INTMEM_36 + (-1 - (((0x3f < DAT_INTMEM_37) << 7) >> 7));
    cVar3 = cVar1;
  }
  else {
    cVar1 = '\0';
    cVar2 = '\x02';
    cVar3 = DAT_INTMEM_36 + cVar3;
  }
  FUN_CODE_89bb(cVar3,cVar1,cVar2);
  FUN_CODE_8947();
  do {
    func_0x1700(0,0,0xb);
    FUN_CODE_427c(0,DAT_INTMEM_60);
    do {
      FUN_CODE_2621();
      func_0x8e3a();
      cVar3 = *param_1 - 0x12;
      if ((0x11 < *param_1) || (cVar3 = '\0', DAT_INTMEM_60 == -1)) {
        return cVar3;
      }
      FUN_CODE_260d();
    } while (*param_1 != 2);
  } while( true );
}



/* === FUN_CODE_8b46 @ CODE:8b46 === */

void FUN_CODE_8b46(void)

{
  uEXTMEM9104 = 8;
  uEXTMEM9108 = 4;
  return;
}



/* === FUN_CODE_8b7b @ CODE:8b7b === */

char FUN_CODE_8b7b(byte *param_1,undefined1 param_2,char param_3)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  
  cVar6 = IE0;
  if (cVar6 == '\0') {
    while( true ) {
      bVar3 = DAT_INTMEM_35;
      bVar1 = *param_1;
      param_1 = (byte *)CONCAT11(DAT_INTMEM_34 + -0x62,DAT_INTMEM_35);
      *param_1 = bVar1;
      DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
      if (DAT_INTMEM_35 == 0) {
        DAT_INTMEM_34 = DAT_INTMEM_34 + '\x01';
      }
      if (DAT_INTMEM_35 == 2 && DAT_INTMEM_34 == '\0') break;
      param_1 = (byte *)CONCAT11((DAT_INTMEM_34 - (((0x1d < DAT_INTMEM_35) << 7) >> 7)) + '\t',
                                 bVar3 - 0x1d);
    }
    cVar6 = ((DAT_INTMEM_37 < 0x43) << 7) >> 7;
    if ((DAT_INTMEM_36 < (byte)-cVar6) << 7 < '\0') {
      cVar5 = DAT_INTMEM_37 - 0x40;
      cVar4 = DAT_INTMEM_36 + (-1 - (((0x3f < DAT_INTMEM_37) << 7) >> 7));
      cVar6 = cVar4;
    }
    else {
      cVar4 = '\0';
      cVar5 = '\x02';
      cVar6 = DAT_INTMEM_36 + cVar6;
    }
    FUN_CODE_89bb(cVar6,cVar4,cVar5);
    func_0x894c();
  }
  else {
    uVar2 = TMOD;
    BANK0_R0 = CCAP4H;
    nop();
    DAT_SFR_ad = param_2;
    if (param_3 == '\x04') {
      param_1 = (byte *)0x9100;
      FUN_CODE_7c75();
      cVar6 = func_0x89b1();
      *param_1 = cVar6 - 1;
    }
    else {
      func_0x8954();
    }
  }
  do {
    func_0x1700(0,0,0xb);
    FUN_CODE_427c(0,DAT_INTMEM_60);
    do {
      FUN_CODE_2621();
      func_0x8e3a();
      cVar6 = *param_1 - 0x12;
      if ((0x11 < *param_1) || (cVar6 = '\0', DAT_INTMEM_60 == -1)) {
        return cVar6;
      }
      FUN_CODE_260d();
    } while (*param_1 != 2);
  } while( true );
}



/* === FUN_CODE_9003 @ CODE:9003 === */

/* WARNING: Instruction at (CODE,0x9069) overlaps instruction at (CODE,0x9067)
    */
/* WARNING: Possible PIC construction at 0x908b: Changing call to branch */
/* WARNING: Possible PIC construction at 0x90cf: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x908e) */
/* WARNING: Removing unreachable block (CODE,0x9093) */
/* WARNING: Removing unreachable block (CODE,0x90ab) */
/* WARNING: Removing unreachable block (CODE,0x90ad) */
/* WARNING: Removing unreachable block (CODE,0x90b4) */
/* WARNING: Removing unreachable block (CODE,0x90b9) */
/* WARNING: Removing unreachable block (CODE,0x90cf) */
/* WARNING: Removing unreachable block (CODE,0x90be) */
/* WARNING: Removing unreachable block (CODE,0x90cb) */
/* WARNING: Removing unreachable block (CODE,0x90cd) */
/* WARNING: Removing unreachable block (CODE,0x909a) */
/* WARNING: Removing unreachable block (CODE,0x90a1) */
/* WARNING: Removing unreachable block (CODE,0x90a8) */
/* WARNING: Removing unreachable block (CODE,0x909e) */
/* WARNING: Removing unreachable block (CODE,0x9090) */
/* WARNING: Removing unreachable block (CODE,0x90d1) */
/* WARNING: Removing unreachable block (CODE,0x90d2) */
/* WARNING: Removing unreachable block (CODE,0x90ea) */
/* WARNING: Removing unreachable block (CODE,0x90ec) */
/* WARNING: Removing unreachable block (CODE,0x90f3) */
/* WARNING: Removing unreachable block (CODE,0x9167) */
/* WARNING: Removing unreachable block (CODE,0x9169) */
/* WARNING: Removing unreachable block (CODE,0x916b) */
/* WARNING: Removing unreachable block (CODE,0x9145) */
/* WARNING: Removing unreachable block (CODE,0x916d) */
/* WARNING: Removing unreachable block (CODE,0x9150) */
/* WARNING: Removing unreachable block (CODE,0x90d9) */
/* WARNING: Removing unreachable block (CODE,0x90e0) */
/* WARNING: Removing unreachable block (CODE,0x90e7) */
/* WARNING: Removing unreachable block (CODE,0x90dd) */

void FUN_CODE_9003(byte *param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  
  puVar5 = (undefined1 *)0x0;
  while( true ) {
    bEXTMEM0699 = *param_1;
    if (((bEXTMEM0699 < 0x20) << 7 < '\0') || (0x7f < bEXTMEM0699)) {
      bEXTMEM0699 = 0x20;
    }
    pbVar6 = (byte *)0x699;
    bVar1 = (bEXTMEM0699 >> 4) + 0x30;
    bVar2 = bEXTMEM0699;
    func_0x8405(0);
    *pbVar6 = bVar1;
    bVar2 = (bVar2 & 0xf) + 0x30;
    func_0x8403();
    *pbVar6 = bVar2;
    func_0x8403();
    if (0x39 < *pbVar6) {
      func_0x8403(*pbVar6 - 0x3a);
      *pbVar6 = *pbVar6 + 7;
    }
    DAT_INTMEM_3b = DAT_INTMEM_3b + '\x04';
    bVar2 = DAT_INTMEM_36 + 2;
    DAT_INTMEM_35 = DAT_INTMEM_35 - (((0xfd < DAT_INTMEM_36) << 7) >> 7);
    cVar3 = ((bVar2 < DAT_INTMEM_3c) << 7) >> 7;
    if ((byte)-cVar3 <= DAT_INTMEM_35) break;
    param_1 = (byte *)CONCAT11((DAT_INTMEM_35 - (((0xf < bVar2) << 7) >> 7)) + '\b',
                               DAT_INTMEM_36 - 0xe);
    DAT_INTMEM_36 = bVar2;
  }
  DAT_INTMEM_36 = bVar2;
  bVar2 = thunk_FUN_CODE_099f(DAT_INTMEM_35 + cVar3);
  cVar3 = (bVar2 < 2) << 7;
  if (bVar2 == 2) {
    FUN_CODE_91d8();
    uEXTMEM9110 = DAT_INTMEM_39;
    uEXTMEM9111 = DAT_INTMEM_3a;
    do {
      puVar5['\x01'] = 0xa9;
      puVar5['\x02'] = 0x91;
      bVar2 = FUN_CODE_e619();
      pbVar6 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
      *pbVar6 = (bVar2 & 0xf) + 0x30;
      DAT_INTMEM_35 = 0;
      DAT_INTMEM_36 = 0;
      do {
        puVar5['\x01'] = 0xc3;
        puVar5['\x02'] = 0x91;
        FUN_CODE_e4ee();
        puVar5['\x01'] = 0xc6;
        puVar5['\x02'] = 0x91;
        FUN_CODE_e7e2();
FUN_CODE_91c6:
        puVar5['\x01'] = 0xc9;
        puVar5['\x02'] = 0x91;
        thunk_FUN_CODE_2f82();
        if (0x39 < *pbVar6) {
          puVar5['\x01'] = 0xd2;
          puVar5['\x02'] = 0x91;
          FUN_CODE_e4ee(*pbVar6 - 0x3a);
          puVar5['\x01'] = 0xd5;
          puVar5['\x02'] = 0x91;
          thunk_FUN_CODE_2f82();
          *pbVar6 = *pbVar6 + 7;
        }
        DAT_INTMEM_36 = DAT_INTMEM_36 + 1;
        if (DAT_INTMEM_36 == 0) {
          DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
        }
      } while (DAT_INTMEM_36 != 4 || DAT_INTMEM_35 != 0);
      bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
      if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
        puVar5['\x01'] = 0;
        puVar5['\x02'] = 0x92;
        FUN_CODE_0de2();
      }
      DAT_INTMEM_35 = 0;
      DAT_INTMEM_36 = 0;
      while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
        cVar3 = DAT_INTMEM_36 + 0x2e;
        puVar5['\x01'] = 0x1e;
        puVar5['\x02'] = 0x92;
        cVar3 = FUN_CODE_91ae(9,CONCAT11(9,cVar3));
        if (cVar3 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
        }
      }
      cVar3 = ((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7;
      cVar4 = DAT_INTMEM_37 + cVar3;
      if (DAT_INTMEM_37 < (byte)-cVar3) {
        param_2 = param_2 + '\x01';
        puVar5['\x01'] = 0x97;
        puVar5['\x02'] = 0x91;
        FUN_CODE_e619(cVar4,0x9110,param_2);
      }
      else {
        pbVar6 = (byte *)0x92e;
        puVar5['\x01'] = 0x40;
        puVar5['\x02'] = 0x92;
        bVar2 = bEXTMEM092e;
        FUN_CODE_8767();
        *pbVar6 = bVar2;
      }
    } while( true );
  }
  FUN_CODE_91d8();
  if (cVar3 < '\0') {
    FUN_CODE_9214();
  }
                    /* WARNING: Call to offcut address within same function */
  func_0x91ce();
  puVar5 = &BANK0_R2;
  goto FUN_CODE_91c6;
}



/* === FUN_CODE_9007 @ CODE:9007 === */

/* WARNING: Instruction at (CODE,0x9069) overlaps instruction at (CODE,0x9067)
    */
/* WARNING: Possible PIC construction at 0x908b: Changing call to branch */
/* WARNING: Possible PIC construction at 0x90cf: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x908e) */
/* WARNING: Removing unreachable block (CODE,0x9093) */
/* WARNING: Removing unreachable block (CODE,0x90ab) */
/* WARNING: Removing unreachable block (CODE,0x90ad) */
/* WARNING: Removing unreachable block (CODE,0x90b4) */
/* WARNING: Removing unreachable block (CODE,0x90b9) */
/* WARNING: Removing unreachable block (CODE,0x90cf) */
/* WARNING: Removing unreachable block (CODE,0x90be) */
/* WARNING: Removing unreachable block (CODE,0x90cb) */
/* WARNING: Removing unreachable block (CODE,0x90cd) */
/* WARNING: Removing unreachable block (CODE,0x909a) */
/* WARNING: Removing unreachable block (CODE,0x90a1) */
/* WARNING: Removing unreachable block (CODE,0x90a8) */
/* WARNING: Removing unreachable block (CODE,0x909e) */
/* WARNING: Removing unreachable block (CODE,0x9090) */
/* WARNING: Removing unreachable block (CODE,0x90d1) */
/* WARNING: Removing unreachable block (CODE,0x90d2) */
/* WARNING: Removing unreachable block (CODE,0x90ea) */
/* WARNING: Removing unreachable block (CODE,0x90ec) */
/* WARNING: Removing unreachable block (CODE,0x90f3) */
/* WARNING: Removing unreachable block (CODE,0x9167) */
/* WARNING: Removing unreachable block (CODE,0x9169) */
/* WARNING: Removing unreachable block (CODE,0x916b) */
/* WARNING: Removing unreachable block (CODE,0x9145) */
/* WARNING: Removing unreachable block (CODE,0x916d) */
/* WARNING: Removing unreachable block (CODE,0x9150) */
/* WARNING: Removing unreachable block (CODE,0x90d9) */
/* WARNING: Removing unreachable block (CODE,0x90e0) */
/* WARNING: Removing unreachable block (CODE,0x90e7) */
/* WARNING: Removing unreachable block (CODE,0x90dd) */

void FUN_CODE_9007(byte param_1,byte *param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  
  puVar5 = (undefined1 *)0x0;
  while( true ) {
    *param_2 = param_1;
    if (((param_1 < 0x20) << 7 < '\0') || (0x7f < *param_2)) {
      bEXTMEM0699 = 0x20;
    }
    pbVar6 = (byte *)0x699;
    bVar1 = (bEXTMEM0699 >> 4) + 0x30;
    bVar2 = bEXTMEM0699;
    func_0x8405(0);
    *pbVar6 = bVar1;
    bVar2 = (bVar2 & 0xf) + 0x30;
    func_0x8403();
    *pbVar6 = bVar2;
    func_0x8403();
    if (0x39 < *pbVar6) {
      func_0x8403(*pbVar6 - 0x3a);
      *pbVar6 = *pbVar6 + 7;
    }
    DAT_INTMEM_3b = DAT_INTMEM_3b + '\x04';
    bVar2 = DAT_INTMEM_36 + 2;
    DAT_INTMEM_35 = DAT_INTMEM_35 - (((0xfd < DAT_INTMEM_36) << 7) >> 7);
    cVar3 = ((bVar2 < DAT_INTMEM_3c) << 7) >> 7;
    if ((byte)-cVar3 <= DAT_INTMEM_35) break;
    param_1 = *(byte *)CONCAT11((DAT_INTMEM_35 - (((0xf < bVar2) << 7) >> 7)) + '\b',
                                DAT_INTMEM_36 - 0xe);
    param_2 = (byte *)0x699;
    DAT_INTMEM_36 = bVar2;
  }
  DAT_INTMEM_36 = bVar2;
  bVar2 = thunk_FUN_CODE_099f(DAT_INTMEM_35 + cVar3);
  cVar3 = (bVar2 < 2) << 7;
  if (bVar2 == 2) {
    FUN_CODE_91d8();
    uEXTMEM9110 = DAT_INTMEM_39;
    uEXTMEM9111 = DAT_INTMEM_3a;
    do {
      puVar5['\x01'] = 0xa9;
      puVar5['\x02'] = 0x91;
      bVar2 = FUN_CODE_e619();
      pbVar6 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
      *pbVar6 = (bVar2 & 0xf) + 0x30;
      DAT_INTMEM_35 = 0;
      DAT_INTMEM_36 = 0;
      do {
        puVar5['\x01'] = 0xc3;
        puVar5['\x02'] = 0x91;
        FUN_CODE_e4ee();
        puVar5['\x01'] = 0xc6;
        puVar5['\x02'] = 0x91;
        FUN_CODE_e7e2();
FUN_CODE_91c6:
        puVar5['\x01'] = 0xc9;
        puVar5['\x02'] = 0x91;
        thunk_FUN_CODE_2f82();
        if (0x39 < *pbVar6) {
          puVar5['\x01'] = 0xd2;
          puVar5['\x02'] = 0x91;
          FUN_CODE_e4ee(*pbVar6 - 0x3a);
          puVar5['\x01'] = 0xd5;
          puVar5['\x02'] = 0x91;
          thunk_FUN_CODE_2f82();
          *pbVar6 = *pbVar6 + 7;
        }
        DAT_INTMEM_36 = DAT_INTMEM_36 + 1;
        if (DAT_INTMEM_36 == 0) {
          DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
        }
      } while (DAT_INTMEM_36 != 4 || DAT_INTMEM_35 != 0);
      bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
      if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
        puVar5['\x01'] = 0;
        puVar5['\x02'] = 0x92;
        FUN_CODE_0de2();
      }
      DAT_INTMEM_35 = 0;
      DAT_INTMEM_36 = 0;
      while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
        cVar3 = DAT_INTMEM_36 + 0x2e;
        puVar5['\x01'] = 0x1e;
        puVar5['\x02'] = 0x92;
        cVar3 = FUN_CODE_91ae(9,CONCAT11(9,cVar3));
        if (cVar3 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
        }
      }
      cVar3 = ((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7;
      cVar4 = DAT_INTMEM_37 + cVar3;
      if (DAT_INTMEM_37 < (byte)-cVar3) {
        param_3 = param_3 + '\x01';
        puVar5['\x01'] = 0x97;
        puVar5['\x02'] = 0x91;
        FUN_CODE_e619(cVar4,0x9110,param_3);
      }
      else {
        pbVar6 = (byte *)0x92e;
        puVar5['\x01'] = 0x40;
        puVar5['\x02'] = 0x92;
        bVar2 = bEXTMEM092e;
        FUN_CODE_8767();
        *pbVar6 = bVar2;
      }
    } while( true );
  }
  FUN_CODE_91d8();
  if (cVar3 < '\0') {
    FUN_CODE_9214();
  }
                    /* WARNING: Call to offcut address within same function */
  func_0x91ce();
  puVar5 = &BANK0_R2;
  goto FUN_CODE_91c6;
}



/* === FUN_CODE_903a @ CODE:903a === */

/* WARNING: Instruction at (CODE,0x9069) overlaps instruction at (CODE,0x9067)
    */
/* WARNING: Possible PIC construction at 0x908b: Changing call to branch */
/* WARNING: Possible PIC construction at 0x90cf: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x908e) */
/* WARNING: Removing unreachable block (CODE,0x9093) */
/* WARNING: Removing unreachable block (CODE,0x90ab) */
/* WARNING: Removing unreachable block (CODE,0x90ad) */
/* WARNING: Removing unreachable block (CODE,0x90b4) */
/* WARNING: Removing unreachable block (CODE,0x90b9) */
/* WARNING: Removing unreachable block (CODE,0x90cf) */
/* WARNING: Removing unreachable block (CODE,0x90be) */
/* WARNING: Removing unreachable block (CODE,0x90cb) */
/* WARNING: Removing unreachable block (CODE,0x90cd) */
/* WARNING: Removing unreachable block (CODE,0x909a) */
/* WARNING: Removing unreachable block (CODE,0x90a1) */
/* WARNING: Removing unreachable block (CODE,0x90a8) */
/* WARNING: Removing unreachable block (CODE,0x909e) */
/* WARNING: Removing unreachable block (CODE,0x9090) */
/* WARNING: Removing unreachable block (CODE,0x90d1) */
/* WARNING: Removing unreachable block (CODE,0x90d2) */
/* WARNING: Removing unreachable block (CODE,0x90ea) */
/* WARNING: Removing unreachable block (CODE,0x90ec) */
/* WARNING: Removing unreachable block (CODE,0x90f3) */
/* WARNING: Removing unreachable block (CODE,0x9167) */
/* WARNING: Removing unreachable block (CODE,0x9169) */
/* WARNING: Removing unreachable block (CODE,0x916b) */
/* WARNING: Removing unreachable block (CODE,0x9145) */
/* WARNING: Removing unreachable block (CODE,0x916d) */
/* WARNING: Removing unreachable block (CODE,0x9150) */
/* WARNING: Removing unreachable block (CODE,0x90d9) */
/* WARNING: Removing unreachable block (CODE,0x90e0) */
/* WARNING: Removing unreachable block (CODE,0x90e7) */
/* WARNING: Removing unreachable block (CODE,0x90dd) */

void FUN_CODE_903a(byte param_1,byte *param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  undefined1 *puVar6;
  char in_PSW;
  byte *pbVar7;
  
  puVar6 = (undefined1 *)0x0;
  while( true ) {
    bVar3 = 0x3a - (in_PSW >> 7);
    if (bVar3 <= param_1) {
      func_0x8403(param_1 - bVar3);
      *param_2 = *param_2 + 7;
    }
    DAT_INTMEM_3b = DAT_INTMEM_3b + '\x04';
    bVar3 = DAT_INTMEM_36 + 2;
    DAT_INTMEM_35 = DAT_INTMEM_35 - (((0xfd < DAT_INTMEM_36) << 7) >> 7);
    cVar4 = ((bVar3 < DAT_INTMEM_3c) << 7) >> 7;
    if ((byte)-cVar4 <= DAT_INTMEM_35) break;
    bEXTMEM0699 = *(byte *)CONCAT11((DAT_INTMEM_35 - (((0xf < bVar3) << 7) >> 7)) + '\b',
                                    DAT_INTMEM_36 - 0xe);
    if (((bEXTMEM0699 < 0x20) << 7 < '\0') || (0x7f < bEXTMEM0699)) {
      bEXTMEM0699 = 0x20;
    }
    param_2 = (byte *)0x699;
    bVar2 = (bEXTMEM0699 >> 4) + 0x30;
    bVar1 = bEXTMEM0699;
    DAT_INTMEM_36 = bVar3;
    func_0x8405(0);
    *param_2 = bVar2;
    bVar3 = (bVar1 & 0xf) + 0x30;
    func_0x8403();
    *param_2 = bVar3;
    func_0x8403();
    param_1 = *param_2;
    in_PSW = '\0';
  }
  DAT_INTMEM_36 = bVar3;
  bVar3 = thunk_FUN_CODE_099f(DAT_INTMEM_35 + cVar4);
  cVar4 = (bVar3 < 2) << 7;
  if (bVar3 == 2) {
    FUN_CODE_91d8();
    uEXTMEM9110 = DAT_INTMEM_39;
    uEXTMEM9111 = DAT_INTMEM_3a;
    do {
      while( true ) {
        puVar6['\x01'] = 0xa9;
        puVar6['\x02'] = 0x91;
        bVar3 = FUN_CODE_e619();
        param_2 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34)
        ;
        *param_2 = (bVar3 & 0xf) + 0x30;
        DAT_INTMEM_35 = 0;
        DAT_INTMEM_36 = 0;
        do {
          puVar6['\x01'] = 0xc3;
          puVar6['\x02'] = 0x91;
          FUN_CODE_e4ee();
          puVar6['\x01'] = 0xc6;
          puVar6['\x02'] = 0x91;
          FUN_CODE_e7e2();
FUN_CODE_91c6:
          puVar6['\x01'] = 0xc9;
          puVar6['\x02'] = 0x91;
          thunk_FUN_CODE_2f82();
          if (0x39 < *param_2) {
            puVar6['\x01'] = 0xd2;
            puVar6['\x02'] = 0x91;
            FUN_CODE_e4ee(*param_2 - 0x3a);
            puVar6['\x01'] = 0xd5;
            puVar6['\x02'] = 0x91;
            thunk_FUN_CODE_2f82();
            *param_2 = *param_2 + 7;
          }
          DAT_INTMEM_36 = DAT_INTMEM_36 + 1;
          if (DAT_INTMEM_36 == 0) {
            DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
          }
        } while (DAT_INTMEM_36 != 4 || DAT_INTMEM_35 != 0);
        bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
        if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
          puVar6['\x01'] = 0;
          puVar6['\x02'] = 0x92;
          FUN_CODE_0de2();
        }
        DAT_INTMEM_35 = 0;
        DAT_INTMEM_36 = 0;
        while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
          cVar4 = DAT_INTMEM_36 + 0x2e;
          puVar6['\x01'] = 0x1e;
          puVar6['\x02'] = 0x92;
          cVar4 = FUN_CODE_91ae(9,CONCAT11(9,cVar4));
          if (cVar4 == '\0') {
            DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
          }
        }
        cVar4 = ((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7;
        cVar5 = DAT_INTMEM_37 + cVar4;
        if ((byte)-cVar4 <= DAT_INTMEM_37) break;
        param_3 = param_3 + '\x01';
        puVar6['\x01'] = 0x97;
        puVar6['\x02'] = 0x91;
        FUN_CODE_e619(cVar5,0x9110,param_3);
      }
      pbVar7 = (byte *)0x92e;
      puVar6['\x01'] = 0x40;
      puVar6['\x02'] = 0x92;
      bVar3 = bEXTMEM092e;
      FUN_CODE_8767();
      *pbVar7 = bVar3;
    } while( true );
  }
  FUN_CODE_91d8();
  if (cVar4 < '\0') {
    FUN_CODE_9214();
  }
                    /* WARNING: Call to offcut address within same function */
  func_0x91ce();
  puVar6 = &BANK0_R2;
  goto FUN_CODE_91c6;
}



/* === FUN_CODE_9042 @ CODE:9042 === */

/* WARNING: Instruction at (CODE,0x9069) overlaps instruction at (CODE,0x9067)
    */
/* WARNING: Possible PIC construction at 0x908b: Changing call to branch */
/* WARNING: Possible PIC construction at 0x90cf: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x908e) */
/* WARNING: Removing unreachable block (CODE,0x9093) */
/* WARNING: Removing unreachable block (CODE,0x90ab) */
/* WARNING: Removing unreachable block (CODE,0x90ad) */
/* WARNING: Removing unreachable block (CODE,0x90b4) */
/* WARNING: Removing unreachable block (CODE,0x90b9) */
/* WARNING: Removing unreachable block (CODE,0x90cf) */
/* WARNING: Removing unreachable block (CODE,0x90be) */
/* WARNING: Removing unreachable block (CODE,0x90cb) */
/* WARNING: Removing unreachable block (CODE,0x90cd) */
/* WARNING: Removing unreachable block (CODE,0x909a) */
/* WARNING: Removing unreachable block (CODE,0x90a1) */
/* WARNING: Removing unreachable block (CODE,0x90a8) */
/* WARNING: Removing unreachable block (CODE,0x909e) */
/* WARNING: Removing unreachable block (CODE,0x9090) */
/* WARNING: Removing unreachable block (CODE,0x90d1) */
/* WARNING: Removing unreachable block (CODE,0x90d2) */
/* WARNING: Removing unreachable block (CODE,0x90ea) */
/* WARNING: Removing unreachable block (CODE,0x90ec) */
/* WARNING: Removing unreachable block (CODE,0x90f3) */
/* WARNING: Removing unreachable block (CODE,0x9167) */
/* WARNING: Removing unreachable block (CODE,0x9169) */
/* WARNING: Removing unreachable block (CODE,0x916b) */
/* WARNING: Removing unreachable block (CODE,0x9145) */
/* WARNING: Removing unreachable block (CODE,0x916d) */
/* WARNING: Removing unreachable block (CODE,0x9150) */
/* WARNING: Removing unreachable block (CODE,0x90d9) */
/* WARNING: Removing unreachable block (CODE,0x90e0) */
/* WARNING: Removing unreachable block (CODE,0x90e7) */
/* WARNING: Removing unreachable block (CODE,0x90dd) */

void FUN_CODE_9042(byte param_1,byte *param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  
  puVar6 = (undefined1 *)0x0;
  do {
    *param_2 = param_1 + 7;
    do {
      DAT_INTMEM_3b = DAT_INTMEM_3b + '\x04';
      bVar3 = DAT_INTMEM_36 + 2;
      DAT_INTMEM_35 = DAT_INTMEM_35 - (((0xfd < DAT_INTMEM_36) << 7) >> 7);
      cVar4 = ((bVar3 < DAT_INTMEM_3c) << 7) >> 7;
      if ((byte)-cVar4 <= DAT_INTMEM_35) {
        DAT_INTMEM_36 = bVar3;
        bVar3 = thunk_FUN_CODE_099f(DAT_INTMEM_35 + cVar4);
        cVar4 = (bVar3 < 2) << 7;
        if (bVar3 == 2) {
          FUN_CODE_91d8();
          uEXTMEM9110 = DAT_INTMEM_39;
          uEXTMEM9111 = DAT_INTMEM_3a;
          do {
            while( true ) {
              puVar6['\x01'] = 0xa9;
              puVar6['\x02'] = 0x91;
              bVar3 = FUN_CODE_e619();
              param_2 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),
                                         DAT_INTMEM_3e + 0x34);
              *param_2 = (bVar3 & 0xf) + 0x30;
              DAT_INTMEM_35 = 0;
              DAT_INTMEM_36 = 0;
              do {
                puVar6['\x01'] = 0xc3;
                puVar6['\x02'] = 0x91;
                FUN_CODE_e4ee();
                puVar6['\x01'] = 0xc6;
                puVar6['\x02'] = 0x91;
                FUN_CODE_e7e2();
FUN_CODE_91c6:
                puVar6['\x01'] = 0xc9;
                puVar6['\x02'] = 0x91;
                thunk_FUN_CODE_2f82();
                if (0x39 < *param_2) {
                  puVar6['\x01'] = 0xd2;
                  puVar6['\x02'] = 0x91;
                  FUN_CODE_e4ee(*param_2 - 0x3a);
                  puVar6['\x01'] = 0xd5;
                  puVar6['\x02'] = 0x91;
                  thunk_FUN_CODE_2f82();
                  *param_2 = *param_2 + 7;
                }
                DAT_INTMEM_36 = DAT_INTMEM_36 + 1;
                if (DAT_INTMEM_36 == 0) {
                  DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
                }
              } while (DAT_INTMEM_36 != 4 || DAT_INTMEM_35 != 0);
              bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
              if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
                puVar6['\x01'] = 0;
                puVar6['\x02'] = 0x92;
                FUN_CODE_0de2();
              }
              DAT_INTMEM_35 = 0;
              DAT_INTMEM_36 = 0;
              while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
                cVar4 = DAT_INTMEM_36 + 0x2e;
                puVar6['\x01'] = 0x1e;
                puVar6['\x02'] = 0x92;
                cVar4 = FUN_CODE_91ae(9,CONCAT11(9,cVar4));
                if (cVar4 == '\0') {
                  DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
                }
              }
              cVar4 = ((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7;
              cVar5 = DAT_INTMEM_37 + cVar4;
              if ((byte)-cVar4 <= DAT_INTMEM_37) break;
              param_3 = param_3 + '\x01';
              puVar6['\x01'] = 0x97;
              puVar6['\x02'] = 0x91;
              FUN_CODE_e619(cVar5,0x9110,param_3);
            }
            pbVar7 = (byte *)0x92e;
            puVar6['\x01'] = 0x40;
            puVar6['\x02'] = 0x92;
            bVar3 = bEXTMEM092e;
            FUN_CODE_8767();
            *pbVar7 = bVar3;
          } while( true );
        }
        FUN_CODE_91d8();
        if (cVar4 < '\0') {
          FUN_CODE_9214();
        }
                    /* WARNING: Call to offcut address within same function */
        func_0x91ce();
        puVar6 = &BANK0_R2;
        goto FUN_CODE_91c6;
      }
      bEXTMEM0699 = *(byte *)CONCAT11((DAT_INTMEM_35 - (((0xf < bVar3) << 7) >> 7)) + '\b',
                                      DAT_INTMEM_36 - 0xe);
      if (((bEXTMEM0699 < 0x20) << 7 < '\0') || (0x7f < bEXTMEM0699)) {
        bEXTMEM0699 = 0x20;
      }
      param_2 = (byte *)0x699;
      bVar2 = (bEXTMEM0699 >> 4) + 0x30;
      bVar1 = bEXTMEM0699;
      DAT_INTMEM_36 = bVar3;
      func_0x8405(0);
      *param_2 = bVar2;
      bVar3 = (bVar1 & 0xf) + 0x30;
      func_0x8403();
      *param_2 = bVar3;
      func_0x8403();
    } while ((*param_2 < 0x3a) << 7 < '\0');
    func_0x8403(*param_2 - 0x3a);
    param_1 = *param_2;
  } while( true );
}



/* === FUN_CODE_9074 @ CODE:9074 === */

/* WARNING: Possible PIC construction at 0x908b: Changing call to branch */
/* WARNING: Possible PIC construction at 0x90cf: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x908e) */
/* WARNING: Removing unreachable block (CODE,0x9093) */
/* WARNING: Removing unreachable block (CODE,0x90ab) */
/* WARNING: Removing unreachable block (CODE,0x90ad) */
/* WARNING: Removing unreachable block (CODE,0x90b4) */
/* WARNING: Removing unreachable block (CODE,0x90b9) */
/* WARNING: Removing unreachable block (CODE,0x90cf) */
/* WARNING: Removing unreachable block (CODE,0x90be) */
/* WARNING: Removing unreachable block (CODE,0x90cb) */
/* WARNING: Removing unreachable block (CODE,0x90cd) */
/* WARNING: Removing unreachable block (CODE,0x909a) */
/* WARNING: Removing unreachable block (CODE,0x90a1) */
/* WARNING: Removing unreachable block (CODE,0x90a8) */
/* WARNING: Removing unreachable block (CODE,0x909e) */
/* WARNING: Removing unreachable block (CODE,0x9090) */
/* WARNING: Removing unreachable block (CODE,0x90d1) */
/* WARNING: Removing unreachable block (CODE,0x90d2) */
/* WARNING: Removing unreachable block (CODE,0x90ea) */
/* WARNING: Removing unreachable block (CODE,0x90ec) */
/* WARNING: Removing unreachable block (CODE,0x90f3) */
/* WARNING: Removing unreachable block (CODE,0x9167) */
/* WARNING: Removing unreachable block (CODE,0x9169) */
/* WARNING: Removing unreachable block (CODE,0x916b) */
/* WARNING: Removing unreachable block (CODE,0x9145) */
/* WARNING: Removing unreachable block (CODE,0x916d) */
/* WARNING: Removing unreachable block (CODE,0x9150) */
/* WARNING: Removing unreachable block (CODE,0x90d9) */
/* WARNING: Removing unreachable block (CODE,0x90e0) */
/* WARNING: Removing unreachable block (CODE,0x90e7) */
/* WARNING: Removing unreachable block (CODE,0x90dd) */

void FUN_CODE_9074(byte *param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  char in_PSW;
  byte *pbVar3;
  
  FUN_CODE_91d8();
  if (in_PSW < '\0') {
    FUN_CODE_9214();
  }
                    /* WARNING: Call to offcut address within same function */
  func_0x91ce();
  do {
    thunk_FUN_CODE_2f82();
    if (0x39 < *param_1) {
      FUN_CODE_e4ee(*param_1 - 0x3a);
      thunk_FUN_CODE_2f82();
      *param_1 = *param_1 + 7;
    }
    DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
    if (DAT_INTMEM_36 == '\0') {
      DAT_INTMEM_35 = DAT_INTMEM_35 + '\x01';
    }
    if (DAT_INTMEM_36 == '\x04' && DAT_INTMEM_35 == '\0') {
      bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
      if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
        FUN_CODE_0de2();
      }
      DAT_INTMEM_35 = 0;
      DAT_INTMEM_36 = 0;
      while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
        cVar2 = FUN_CODE_91ae(9,CONCAT11(9,DAT_INTMEM_36 + 0x2e));
        if (cVar2 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
        }
      }
      cVar2 = ((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7;
      if (DAT_INTMEM_37 < (byte)-cVar2) {
        param_2 = param_2 + '\x01';
        FUN_CODE_e619(DAT_INTMEM_37 + cVar2,0x9110,param_2);
      }
      else {
        pbVar3 = (byte *)0x92e;
        bVar1 = bEXTMEM092e;
        FUN_CODE_8767();
        *pbVar3 = bVar1;
      }
      bVar1 = FUN_CODE_e619();
      param_1 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
      *param_1 = (bVar1 & 0xf) + 0x30;
      DAT_INTMEM_35 = '\0';
      DAT_INTMEM_36 = '\0';
    }
    FUN_CODE_e4ee();
    FUN_CODE_e7e2();
  } while( true );
}



/* === FUN_CODE_909e @ CODE:909e === */

void FUN_CODE_909e(void)

{
  return;
}



/* === FUN_CODE_90a0 @ CODE:90a0 === */

void FUN_CODE_90a0(void)

{
  return;
}



/* === FUN_CODE_9128 @ CODE:9128 === */

/* WARNING: Instruction at (CODE,0x9069) overlaps instruction at (CODE,0x9067)
    */
/* WARNING: Possible PIC construction at 0x908b: Changing call to branch */
/* WARNING: Possible PIC construction at 0x90cf: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x908e) */
/* WARNING: Removing unreachable block (CODE,0x9093) */
/* WARNING: Removing unreachable block (CODE,0x90ab) */
/* WARNING: Removing unreachable block (CODE,0x90ad) */
/* WARNING: Removing unreachable block (CODE,0x90b4) */
/* WARNING: Removing unreachable block (CODE,0x90b9) */
/* WARNING: Removing unreachable block (CODE,0x90cf) */
/* WARNING: Removing unreachable block (CODE,0x90be) */
/* WARNING: Removing unreachable block (CODE,0x90cb) */
/* WARNING: Removing unreachable block (CODE,0x90cd) */
/* WARNING: Removing unreachable block (CODE,0x909a) */
/* WARNING: Removing unreachable block (CODE,0x90a1) */
/* WARNING: Removing unreachable block (CODE,0x90a8) */
/* WARNING: Removing unreachable block (CODE,0x909e) */
/* WARNING: Removing unreachable block (CODE,0x9090) */
/* WARNING: Removing unreachable block (CODE,0x90d1) */
/* WARNING: Removing unreachable block (CODE,0x90d2) */
/* WARNING: Removing unreachable block (CODE,0x90ea) */
/* WARNING: Removing unreachable block (CODE,0x90ec) */
/* WARNING: Removing unreachable block (CODE,0x90f3) */
/* WARNING: Removing unreachable block (CODE,0x9167) */
/* WARNING: Removing unreachable block (CODE,0x9169) */
/* WARNING: Removing unreachable block (CODE,0x916b) */
/* WARNING: Removing unreachable block (CODE,0x9145) */
/* WARNING: Removing unreachable block (CODE,0x916d) */
/* WARNING: Removing unreachable block (CODE,0x9150) */
/* WARNING: Removing unreachable block (CODE,0x90d9) */
/* WARNING: Removing unreachable block (CODE,0x90e0) */
/* WARNING: Removing unreachable block (CODE,0x90e7) */
/* WARNING: Removing unreachable block (CODE,0x90dd) */

void FUN_CODE_9128(byte *param_1,char param_2,byte param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  
  puVar6 = (undefined1 *)0x0;
  while( true ) {
    *param_1 = param_3;
    func_0x8403();
    if (0x39 < *param_1) {
      func_0x8403(*param_1 - 0x3a);
      *param_1 = *param_1 + 7;
    }
    DAT_INTMEM_3b = DAT_INTMEM_3b + '\x04';
    bVar3 = DAT_INTMEM_36 + 2;
    DAT_INTMEM_35 = DAT_INTMEM_35 - (((0xfd < DAT_INTMEM_36) << 7) >> 7);
    cVar4 = ((bVar3 < DAT_INTMEM_3c) << 7) >> 7;
    if ((byte)-cVar4 <= DAT_INTMEM_35) break;
    bEXTMEM0699 = *(byte *)CONCAT11((DAT_INTMEM_35 - (((0xf < bVar3) << 7) >> 7)) + '\b',
                                    DAT_INTMEM_36 - 0xe);
    if (((bEXTMEM0699 < 0x20) << 7 < '\0') || (0x7f < bEXTMEM0699)) {
      bEXTMEM0699 = 0x20;
    }
    param_1 = (byte *)0x699;
    bVar2 = (bEXTMEM0699 >> 4) + 0x30;
    bVar1 = bEXTMEM0699;
    DAT_INTMEM_36 = bVar3;
    func_0x8405(0);
    *param_1 = bVar2;
    param_3 = (bVar1 & 0xf) + 0x30;
    func_0x8403();
  }
  DAT_INTMEM_36 = bVar3;
  bVar3 = thunk_FUN_CODE_099f(DAT_INTMEM_35 + cVar4);
  cVar4 = (bVar3 < 2) << 7;
  if (bVar3 == 2) {
    FUN_CODE_91d8();
    uEXTMEM9110 = DAT_INTMEM_39;
    uEXTMEM9111 = DAT_INTMEM_3a;
    do {
      while( true ) {
        puVar6['\x01'] = 0xa9;
        puVar6['\x02'] = 0x91;
        bVar3 = FUN_CODE_e619();
        param_1 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34)
        ;
        *param_1 = (bVar3 & 0xf) + 0x30;
        DAT_INTMEM_35 = 0;
        DAT_INTMEM_36 = 0;
        do {
          puVar6['\x01'] = 0xc3;
          puVar6['\x02'] = 0x91;
          FUN_CODE_e4ee();
          puVar6['\x01'] = 0xc6;
          puVar6['\x02'] = 0x91;
          FUN_CODE_e7e2();
FUN_CODE_91c6:
          puVar6['\x01'] = 0xc9;
          puVar6['\x02'] = 0x91;
          thunk_FUN_CODE_2f82();
          if (0x39 < *param_1) {
            puVar6['\x01'] = 0xd2;
            puVar6['\x02'] = 0x91;
            FUN_CODE_e4ee(*param_1 - 0x3a);
            puVar6['\x01'] = 0xd5;
            puVar6['\x02'] = 0x91;
            thunk_FUN_CODE_2f82();
            *param_1 = *param_1 + 7;
          }
          DAT_INTMEM_36 = DAT_INTMEM_36 + 1;
          if (DAT_INTMEM_36 == 0) {
            DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
          }
        } while (DAT_INTMEM_36 != 4 || DAT_INTMEM_35 != 0);
        bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
        if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
          puVar6['\x01'] = 0;
          puVar6['\x02'] = 0x92;
          FUN_CODE_0de2();
        }
        DAT_INTMEM_35 = 0;
        DAT_INTMEM_36 = 0;
        while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
          cVar4 = DAT_INTMEM_36 + 0x2e;
          puVar6['\x01'] = 0x1e;
          puVar6['\x02'] = 0x92;
          cVar4 = FUN_CODE_91ae(9,CONCAT11(9,cVar4));
          if (cVar4 == '\0') {
            DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
          }
        }
        cVar4 = ((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7;
        cVar5 = DAT_INTMEM_37 + cVar4;
        if ((byte)-cVar4 <= DAT_INTMEM_37) break;
        param_2 = param_2 + '\x01';
        puVar6['\x01'] = 0x97;
        puVar6['\x02'] = 0x91;
        FUN_CODE_e619(cVar5,0x9110,param_2);
      }
      pbVar7 = (byte *)0x92e;
      puVar6['\x01'] = 0x40;
      puVar6['\x02'] = 0x92;
      bVar3 = bEXTMEM092e;
      FUN_CODE_8767();
      *pbVar7 = bVar3;
    } while( true );
  }
  FUN_CODE_91d8();
  if (cVar4 < '\0') {
    FUN_CODE_9214();
  }
                    /* WARNING: Call to offcut address within same function */
  func_0x91ce();
  puVar6 = &BANK0_R2;
  goto FUN_CODE_91c6;
}



/* === FUN_CODE_913d @ CODE:913d === */

/* WARNING: Instruction at (CODE,0x9193) overlaps instruction at (CODE,0x9192)
    */

void FUN_CODE_913d(undefined1 *param_1,char param_2)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  
  func_0xbf13();
  DAT_INTMEM_35 = 0;
  DAT_INTMEM_36 = 0;
  while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < DAT_INTMEM_3d) << 7) >> 7)) {
    FUN_CODE_bf6c();
    FUN_CODE_e7e2(*param_1);
    param_1 = (undefined1 *)CONCAT11((char)((ushort)param_1 >> 8),param_2 + '0');
    cVar1 = FUN_CODE_920b();
    if (cVar1 == '\0') {
      DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
    }
  }
  do {
    puVar4 = (undefined1 *)0x80b;
    uVar2 = FUN_CODE_c0d9(bEXTMEM080b,cEXTMEM080a << 4);
    FUN_CODE_e4ee();
    *puVar4 = uVar2;
    FUN_CODE_e619(CONCAT11(8,DAT_INTMEM_3e + 0x30),(bEXTMEM080b & 0xf) + 0x30);
    while( true ) {
      bVar3 = FUN_CODE_e619();
      pbVar5 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
      *pbVar5 = (bVar3 & 0xf) + 0x30;
      DAT_INTMEM_35 = '\0';
      DAT_INTMEM_36 = '\0';
      do {
        FUN_CODE_e4ee();
        FUN_CODE_e7e2();
        thunk_FUN_CODE_2f82();
        if (0x39 < *pbVar5) {
          FUN_CODE_e4ee(*pbVar5 - 0x3a);
          thunk_FUN_CODE_2f82();
          *pbVar5 = *pbVar5 + 7;
        }
        DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
        if (DAT_INTMEM_36 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + '\x01';
        }
      } while (DAT_INTMEM_36 != '\x04' || DAT_INTMEM_35 != '\0');
      bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
      if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
        FUN_CODE_0de2();
      }
      DAT_INTMEM_35 = 0;
      DAT_INTMEM_36 = 0;
      while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
        cVar1 = FUN_CODE_91ae(9,CONCAT11(9,DAT_INTMEM_36 + 0x2e));
        if (cVar1 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
        }
      }
      if (DAT_INTMEM_37 < (byte)-(((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7)) break;
      pbVar5 = (byte *)0x92e;
      bVar3 = bEXTMEM092e;
      FUN_CODE_8767();
      *pbVar5 = bVar3;
    }
  } while( true );
}



/* === FUN_CODE_9145 @ CODE:9145 === */

/* WARNING: Instruction at (CODE,0x9193) overlaps instruction at (CODE,0x9192)
    */

void FUN_CODE_9145(undefined1 *param_1,char param_2)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  
  while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < DAT_INTMEM_3d) << 7) >> 7)) {
    FUN_CODE_bf6c();
    FUN_CODE_e7e2(*param_1);
    param_1 = (undefined1 *)CONCAT11((char)((ushort)param_1 >> 8),param_2 + '0');
    cVar1 = FUN_CODE_920b();
    if (cVar1 == '\0') {
      DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
    }
  }
  do {
    puVar4 = (undefined1 *)0x80b;
    uVar2 = FUN_CODE_c0d9(bEXTMEM080b,cEXTMEM080a << 4);
    FUN_CODE_e4ee();
    *puVar4 = uVar2;
    FUN_CODE_e619(CONCAT11(8,DAT_INTMEM_3e + 0x30),(bEXTMEM080b & 0xf) + 0x30);
    while( true ) {
      bVar3 = FUN_CODE_e619();
      pbVar5 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
      *pbVar5 = (bVar3 & 0xf) + 0x30;
      DAT_INTMEM_35 = '\0';
      DAT_INTMEM_36 = '\0';
      do {
        FUN_CODE_e4ee();
        FUN_CODE_e7e2();
        thunk_FUN_CODE_2f82();
        if (0x39 < *pbVar5) {
          FUN_CODE_e4ee(*pbVar5 - 0x3a);
          thunk_FUN_CODE_2f82();
          *pbVar5 = *pbVar5 + 7;
        }
        DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
        if (DAT_INTMEM_36 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + '\x01';
        }
      } while (DAT_INTMEM_36 != '\x04' || DAT_INTMEM_35 != '\0');
      bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
      if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
        FUN_CODE_0de2();
      }
      DAT_INTMEM_35 = 0;
      DAT_INTMEM_36 = 0;
      while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
        cVar1 = FUN_CODE_91ae(9,CONCAT11(9,DAT_INTMEM_36 + 0x2e));
        if (cVar1 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
        }
      }
      if (DAT_INTMEM_37 < (byte)-(((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7)) break;
      pbVar5 = (byte *)0x92e;
      bVar3 = bEXTMEM092e;
      FUN_CODE_8767();
      *pbVar5 = bVar3;
    }
  } while( true );
}



/* === FUN_CODE_914c @ CODE:914c === */

/* WARNING: Instruction at (CODE,0x9193) overlaps instruction at (CODE,0x9192)
    */

void FUN_CODE_914c(byte param_1,undefined1 *param_2,char param_3)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  char in_PSW;
  undefined1 *puVar4;
  byte *pbVar5;
  
  while (param_1 < (byte)-(in_PSW >> 7)) {
    FUN_CODE_bf6c();
    FUN_CODE_e7e2(*param_2);
    param_2 = (undefined1 *)CONCAT11((char)((ushort)param_2 >> 8),param_3 + '0');
    cVar1 = FUN_CODE_920b();
    if (cVar1 == '\0') {
      DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
    }
    param_1 = DAT_INTMEM_35;
    in_PSW = (DAT_INTMEM_36 < DAT_INTMEM_3d) << 7;
  }
  do {
    puVar4 = (undefined1 *)0x80b;
    uVar2 = FUN_CODE_c0d9(bEXTMEM080b,cEXTMEM080a << 4);
    FUN_CODE_e4ee();
    *puVar4 = uVar2;
    FUN_CODE_e619(CONCAT11(8,DAT_INTMEM_3e + 0x30),(bEXTMEM080b & 0xf) + 0x30);
    while( true ) {
      bVar3 = FUN_CODE_e619();
      pbVar5 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
      *pbVar5 = (bVar3 & 0xf) + 0x30;
      DAT_INTMEM_35 = '\0';
      DAT_INTMEM_36 = '\0';
      do {
        FUN_CODE_e4ee();
        FUN_CODE_e7e2();
        thunk_FUN_CODE_2f82();
        if (0x39 < *pbVar5) {
          FUN_CODE_e4ee(*pbVar5 - 0x3a);
          thunk_FUN_CODE_2f82();
          *pbVar5 = *pbVar5 + 7;
        }
        DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
        if (DAT_INTMEM_36 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + '\x01';
        }
      } while (DAT_INTMEM_36 != '\x04' || DAT_INTMEM_35 != '\0');
      bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
      if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
        FUN_CODE_0de2();
      }
      DAT_INTMEM_35 = 0;
      DAT_INTMEM_36 = 0;
      while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
        cVar1 = FUN_CODE_91ae(9,CONCAT11(9,DAT_INTMEM_36 + 0x2e));
        if (cVar1 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
        }
      }
      if (DAT_INTMEM_37 < (byte)-(((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7)) break;
      pbVar5 = (byte *)0x92e;
      bVar3 = bEXTMEM092e;
      FUN_CODE_8767();
      *pbVar5 = bVar3;
    }
  } while( true );
}



/* === FUN_CODE_915f @ CODE:915f === */

/* WARNING: Instruction at (CODE,0x9193) overlaps instruction at (CODE,0x9192)
    */

void FUN_CODE_915f(char param_1,undefined1 *param_2,char param_3)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  
  while( true ) {
    param_2 = (undefined1 *)CONCAT11((char)((ushort)param_2 >> 8),param_1);
    cVar1 = FUN_CODE_920b();
    if (cVar1 == '\0') {
      DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
    }
    if ((byte)-(((DAT_INTMEM_36 < DAT_INTMEM_3d) << 7) >> 7) <= DAT_INTMEM_35) break;
    FUN_CODE_bf6c();
    FUN_CODE_e7e2(*param_2);
    param_1 = param_3 + '0';
  }
  do {
    puVar4 = (undefined1 *)0x80b;
    uVar2 = FUN_CODE_c0d9(bEXTMEM080b,cEXTMEM080a << 4);
    FUN_CODE_e4ee();
    *puVar4 = uVar2;
    FUN_CODE_e619(CONCAT11(8,DAT_INTMEM_3e + 0x30),(bEXTMEM080b & 0xf) + 0x30);
    while( true ) {
      bVar3 = FUN_CODE_e619();
      pbVar5 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
      *pbVar5 = (bVar3 & 0xf) + 0x30;
      DAT_INTMEM_35 = '\0';
      DAT_INTMEM_36 = '\0';
      do {
        FUN_CODE_e4ee();
        FUN_CODE_e7e2();
        thunk_FUN_CODE_2f82();
        if (0x39 < *pbVar5) {
          FUN_CODE_e4ee(*pbVar5 - 0x3a);
          thunk_FUN_CODE_2f82();
          *pbVar5 = *pbVar5 + 7;
        }
        DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
        if (DAT_INTMEM_36 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + '\x01';
        }
      } while (DAT_INTMEM_36 != '\x04' || DAT_INTMEM_35 != '\0');
      bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
      if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
        FUN_CODE_0de2();
      }
      DAT_INTMEM_35 = 0;
      DAT_INTMEM_36 = 0;
      while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
        cVar1 = FUN_CODE_91ae(9,CONCAT11(9,DAT_INTMEM_36 + 0x2e));
        if (cVar1 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
        }
      }
      if (DAT_INTMEM_37 < (byte)-(((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7)) break;
      pbVar5 = (byte *)0x92e;
      bVar3 = bEXTMEM092e;
      FUN_CODE_8767();
      *pbVar5 = bVar3;
    }
  } while( true );
}



/* === FUN_CODE_9167 @ CODE:9167 === */

/* WARNING: Instruction at (CODE,0x9193) overlaps instruction at (CODE,0x9192)
    */

void FUN_CODE_9167(char param_1,undefined1 *param_2,char param_3)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  
  while( true ) {
    if (param_1 == '\0') {
      DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
    }
    if ((byte)-(((DAT_INTMEM_36 < DAT_INTMEM_3d) << 7) >> 7) <= DAT_INTMEM_35) break;
    FUN_CODE_bf6c();
    FUN_CODE_e7e2(*param_2);
    param_2 = (undefined1 *)CONCAT11((char)((ushort)param_2 >> 8),param_3 + '0');
    param_1 = FUN_CODE_920b();
  }
  do {
    puVar4 = (undefined1 *)0x80b;
    uVar1 = FUN_CODE_c0d9(bEXTMEM080b,cEXTMEM080a << 4);
    FUN_CODE_e4ee();
    *puVar4 = uVar1;
    FUN_CODE_e619(CONCAT11(8,DAT_INTMEM_3e + 0x30),(bEXTMEM080b & 0xf) + 0x30);
    while( true ) {
      bVar2 = FUN_CODE_e619();
      pbVar5 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
      *pbVar5 = (bVar2 & 0xf) + 0x30;
      DAT_INTMEM_35 = '\0';
      DAT_INTMEM_36 = '\0';
      do {
        FUN_CODE_e4ee();
        FUN_CODE_e7e2();
        thunk_FUN_CODE_2f82();
        if (0x39 < *pbVar5) {
          FUN_CODE_e4ee(*pbVar5 - 0x3a);
          thunk_FUN_CODE_2f82();
          *pbVar5 = *pbVar5 + 7;
        }
        DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
        if (DAT_INTMEM_36 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + '\x01';
        }
      } while (DAT_INTMEM_36 != '\x04' || DAT_INTMEM_35 != '\0');
      bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
      if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
        FUN_CODE_0de2();
      }
      DAT_INTMEM_35 = 0;
      DAT_INTMEM_36 = 0;
      while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
        cVar3 = FUN_CODE_91ae(9,CONCAT11(9,DAT_INTMEM_36 + 0x2e));
        if (cVar3 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
        }
      }
      if (DAT_INTMEM_37 < (byte)-(((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7)) break;
      pbVar5 = (byte *)0x92e;
      bVar2 = bEXTMEM092e;
      FUN_CODE_8767();
      *pbVar5 = bVar2;
    }
  } while( true );
}



/* === FUN_CODE_9170 @ CODE:9170 === */

/* WARNING: Instruction at (CODE,0x9193) overlaps instruction at (CODE,0x9192)
    */

void FUN_CODE_9170(char *param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  
  do {
    pcVar3 = param_1 + 1;
    cVar1 = FUN_CODE_c0d9(*pcVar3,*param_1 << 4,param_2);
    FUN_CODE_e4ee();
    *pcVar3 = cVar1;
    FUN_CODE_e619(CONCAT11(8,DAT_INTMEM_3e + 0x30),(bEXTMEM080b & 0xf) + 0x30);
    while( true ) {
      bVar2 = FUN_CODE_e619();
      pbVar4 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
      *pbVar4 = (bVar2 & 0xf) + 0x30;
      DAT_INTMEM_35 = '\0';
      DAT_INTMEM_36 = '\0';
      do {
        FUN_CODE_e4ee();
        FUN_CODE_e7e2();
        thunk_FUN_CODE_2f82();
        if (0x39 < *pbVar4) {
          FUN_CODE_e4ee(*pbVar4 - 0x3a);
          thunk_FUN_CODE_2f82();
          *pbVar4 = *pbVar4 + 7;
        }
        DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
        if (DAT_INTMEM_36 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + '\x01';
        }
      } while (DAT_INTMEM_36 != '\x04' || DAT_INTMEM_35 != '\0');
      bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
      if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
        FUN_CODE_0de2();
      }
      DAT_INTMEM_35 = 0;
      DAT_INTMEM_36 = 0;
      while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
        cVar1 = FUN_CODE_91ae(9,CONCAT11(9,DAT_INTMEM_36 + 0x2e));
        if (cVar1 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
        }
      }
      if (DAT_INTMEM_37 < (byte)-(((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7)) break;
      pbVar4 = (byte *)0x92e;
      bVar2 = bEXTMEM092e;
      FUN_CODE_8767();
      *pbVar4 = bVar2;
    }
    param_1 = (char *)0x9110;
    param_2 = param_2 + '\x01';
  } while( true );
}



/* === FUN_CODE_91a3 @ CODE:91a3 === */

void FUN_CODE_91a3(char param_1)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  do {
    while( true ) {
      bVar1 = FUN_CODE_e619();
      pbVar3 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
      *pbVar3 = (bVar1 & 0xf) + 0x30;
      DAT_INTMEM_35 = '\0';
      DAT_INTMEM_36 = '\0';
      do {
        FUN_CODE_e4ee();
        FUN_CODE_e7e2();
        thunk_FUN_CODE_2f82();
        if (0x39 < *pbVar3) {
          FUN_CODE_e4ee(*pbVar3 - 0x3a);
          thunk_FUN_CODE_2f82();
          *pbVar3 = *pbVar3 + 7;
        }
        DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
        if (DAT_INTMEM_36 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + '\x01';
        }
      } while (DAT_INTMEM_36 != '\x04' || DAT_INTMEM_35 != '\0');
      bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
      if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
        FUN_CODE_0de2();
      }
      DAT_INTMEM_35 = 0;
      DAT_INTMEM_36 = 0;
      while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
        cVar2 = FUN_CODE_91ae(9,CONCAT11(9,DAT_INTMEM_36 + 0x2e));
        if (cVar2 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
        }
      }
      cVar2 = ((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7;
      if ((byte)-cVar2 <= DAT_INTMEM_37) break;
      param_1 = param_1 + '\x01';
      FUN_CODE_e619(DAT_INTMEM_37 + cVar2,0x9110,param_1);
    }
    pbVar3 = (byte *)0x92e;
    bVar1 = bEXTMEM092e;
    FUN_CODE_8767();
    *pbVar3 = bVar1;
  } while( true );
}



/* === FUN_CODE_91a6 @ CODE:91a6 === */

void FUN_CODE_91a6(char param_1)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  do {
    while( true ) {
      bVar1 = FUN_CODE_e619();
      pbVar3 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
      *pbVar3 = (bVar1 & 0xf) + 0x30;
      DAT_INTMEM_35 = '\0';
      DAT_INTMEM_36 = '\0';
      do {
        FUN_CODE_e4ee();
        FUN_CODE_e7e2();
        thunk_FUN_CODE_2f82();
        if (0x39 < *pbVar3) {
          FUN_CODE_e4ee(*pbVar3 - 0x3a);
          thunk_FUN_CODE_2f82();
          *pbVar3 = *pbVar3 + 7;
        }
        DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
        if (DAT_INTMEM_36 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + '\x01';
        }
      } while (DAT_INTMEM_36 != '\x04' || DAT_INTMEM_35 != '\0');
      bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
      if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
        FUN_CODE_0de2();
      }
      DAT_INTMEM_35 = 0;
      DAT_INTMEM_36 = 0;
      while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
        cVar2 = FUN_CODE_91ae(9,CONCAT11(9,DAT_INTMEM_36 + 0x2e));
        if (cVar2 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
        }
      }
      cVar2 = ((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7;
      if ((byte)-cVar2 <= DAT_INTMEM_37) break;
      param_1 = param_1 + '\x01';
      FUN_CODE_e619(DAT_INTMEM_37 + cVar2,0x9110,param_1);
    }
    pbVar3 = (byte *)0x92e;
    bVar1 = bEXTMEM092e;
    FUN_CODE_8767();
    *pbVar3 = bVar1;
  } while( true );
}



/* === FUN_CODE_91ae @ CODE:91ae === */

void FUN_CODE_91ae(char param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  do {
    pbVar3 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
    *pbVar3 = param_2;
    DAT_INTMEM_35 = '\0';
    DAT_INTMEM_36 = '\0';
    do {
      FUN_CODE_e4ee();
      FUN_CODE_e7e2();
      thunk_FUN_CODE_2f82();
      if (0x39 < *pbVar3) {
        FUN_CODE_e4ee(*pbVar3 - 0x3a);
        thunk_FUN_CODE_2f82();
        *pbVar3 = *pbVar3 + 7;
      }
      DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
      if (DAT_INTMEM_36 == '\0') {
        DAT_INTMEM_35 = DAT_INTMEM_35 + '\x01';
      }
    } while (DAT_INTMEM_36 != '\x04' || DAT_INTMEM_35 != '\0');
    bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
    if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
      FUN_CODE_0de2();
    }
    DAT_INTMEM_35 = 0;
    DAT_INTMEM_36 = 0;
    while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
      cVar2 = FUN_CODE_91ae(9,CONCAT11(9,DAT_INTMEM_36 + 0x2e));
      if (cVar2 == '\0') {
        DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
      }
    }
    cVar2 = ((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7;
    if (DAT_INTMEM_37 < (byte)-cVar2) {
      param_1 = param_1 + '\x01';
      FUN_CODE_e619(DAT_INTMEM_37 + cVar2,0x9110,param_1);
    }
    else {
      pbVar3 = (byte *)0x92e;
      bVar1 = bEXTMEM092e;
      FUN_CODE_8767();
      *pbVar3 = bVar1;
    }
    bVar1 = FUN_CODE_e619();
    param_2 = (bVar1 & 0xf) + 0x30;
  } while( true );
}



/* === FUN_CODE_91c0 @ CODE:91c0 === */

void FUN_CODE_91c0(byte *param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  do {
    do {
      FUN_CODE_e4ee();
      FUN_CODE_e7e2();
      thunk_FUN_CODE_2f82();
      if (0x39 < *param_1) {
        FUN_CODE_e4ee(*param_1 - 0x3a);
        thunk_FUN_CODE_2f82();
        *param_1 = *param_1 + 7;
      }
      DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
      if (DAT_INTMEM_36 == '\0') {
        DAT_INTMEM_35 = DAT_INTMEM_35 + '\x01';
      }
    } while (DAT_INTMEM_36 != '\x04' || DAT_INTMEM_35 != '\0');
    bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
    if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
      FUN_CODE_0de2();
    }
    DAT_INTMEM_35 = 0;
    DAT_INTMEM_36 = 0;
    while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
      cVar2 = FUN_CODE_91ae(9,CONCAT11(9,DAT_INTMEM_36 + 0x2e));
      if (cVar2 == '\0') {
        DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
      }
    }
    cVar2 = ((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7;
    if (DAT_INTMEM_37 < (byte)-cVar2) {
      param_2 = param_2 + '\x01';
      FUN_CODE_e619(DAT_INTMEM_37 + cVar2,0x9110,param_2);
    }
    else {
      pbVar3 = (byte *)0x92e;
      bVar1 = bEXTMEM092e;
      FUN_CODE_8767();
      *pbVar3 = bVar1;
    }
    bVar1 = FUN_CODE_e619();
    param_1 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
    *param_1 = (bVar1 & 0xf) + 0x30;
    DAT_INTMEM_35 = '\0';
    DAT_INTMEM_36 = '\0';
  } while( true );
}



/* === FUN_CODE_91c6 @ CODE:91c6 === */

void FUN_CODE_91c6(byte *param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  do {
    thunk_FUN_CODE_2f82();
    if (0x39 < *param_1) {
      FUN_CODE_e4ee(*param_1 - 0x3a);
      thunk_FUN_CODE_2f82();
      *param_1 = *param_1 + 7;
    }
    DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
    if (DAT_INTMEM_36 == '\0') {
      DAT_INTMEM_35 = DAT_INTMEM_35 + '\x01';
    }
    if (DAT_INTMEM_36 == '\x04' && DAT_INTMEM_35 == '\0') {
      bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
      if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
        FUN_CODE_0de2();
      }
      DAT_INTMEM_35 = 0;
      DAT_INTMEM_36 = 0;
      while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
        cVar2 = FUN_CODE_91ae(9,CONCAT11(9,DAT_INTMEM_36 + 0x2e));
        if (cVar2 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
        }
      }
      cVar2 = ((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7;
      if (DAT_INTMEM_37 < (byte)-cVar2) {
        param_2 = param_2 + '\x01';
        FUN_CODE_e619(DAT_INTMEM_37 + cVar2,0x9110,param_2);
      }
      else {
        pbVar3 = (byte *)0x92e;
        bVar1 = bEXTMEM092e;
        FUN_CODE_8767();
        *pbVar3 = bVar1;
      }
      bVar1 = FUN_CODE_e619();
      param_1 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
      *param_1 = (bVar1 & 0xf) + 0x30;
      DAT_INTMEM_35 = '\0';
      DAT_INTMEM_36 = '\0';
    }
    FUN_CODE_e4ee();
    FUN_CODE_e7e2();
  } while( true );
}



/* === FUN_CODE_91d8 @ CODE:91d8 === */

void FUN_CODE_91d8(byte param_1,byte *param_2,char param_3)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  do {
    *param_2 = param_1;
    do {
      DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
      if (DAT_INTMEM_36 == '\0') {
        DAT_INTMEM_35 = DAT_INTMEM_35 + '\x01';
      }
      if (DAT_INTMEM_36 == '\x04' && DAT_INTMEM_35 == '\0') {
        bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
        if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
          FUN_CODE_0de2();
        }
        DAT_INTMEM_35 = 0;
        DAT_INTMEM_36 = 0;
        while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
          cVar2 = FUN_CODE_91ae(9,CONCAT11(9,DAT_INTMEM_36 + 0x2e));
          if (cVar2 == '\0') {
            DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
          }
        }
        cVar2 = ((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7;
        if (DAT_INTMEM_37 < (byte)-cVar2) {
          param_3 = param_3 + '\x01';
          FUN_CODE_e619(DAT_INTMEM_37 + cVar2,0x9110,param_3);
        }
        else {
          pbVar3 = (byte *)0x92e;
          bVar1 = bEXTMEM092e;
          FUN_CODE_8767();
          *pbVar3 = bVar1;
        }
        bVar1 = FUN_CODE_e619();
        param_2 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34)
        ;
        *param_2 = (bVar1 & 0xf) + 0x30;
        DAT_INTMEM_35 = '\0';
        DAT_INTMEM_36 = '\0';
      }
      FUN_CODE_e4ee();
      FUN_CODE_e7e2();
      thunk_FUN_CODE_2f82();
    } while ((*param_2 < 0x3a) << 7 < '\0');
    FUN_CODE_e4ee(*param_2 - 0x3a);
    thunk_FUN_CODE_2f82();
    param_1 = *param_2 + 7;
  } while( true );
}



/* === FUN_CODE_91eb @ CODE:91eb === */

void FUN_CODE_91eb(char param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  do {
    bEXTMEM092e = param_1 + 10;
    if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
      FUN_CODE_0de2();
    }
    DAT_INTMEM_35 = 0;
    DAT_INTMEM_36 = 0;
    while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
      cVar2 = FUN_CODE_91ae(9,CONCAT11(9,DAT_INTMEM_36 + 0x2e));
      if (cVar2 == '\0') {
        DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
      }
    }
    cVar2 = ((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7;
    if (DAT_INTMEM_37 < (byte)-cVar2) {
      param_2 = param_2 + '\x01';
      FUN_CODE_e619(DAT_INTMEM_37 + cVar2,0x9110,param_2);
    }
    else {
      pbVar3 = (byte *)0x92e;
      bVar1 = bEXTMEM092e;
      FUN_CODE_8767();
      *pbVar3 = bVar1;
    }
    bVar1 = FUN_CODE_e619();
    pbVar3 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
    *pbVar3 = (bVar1 & 0xf) + 0x30;
    DAT_INTMEM_35 = '\0';
    DAT_INTMEM_36 = '\0';
    do {
      FUN_CODE_e4ee();
      FUN_CODE_e7e2();
      thunk_FUN_CODE_2f82();
      if (0x39 < *pbVar3) {
        FUN_CODE_e4ee(*pbVar3 - 0x3a);
        thunk_FUN_CODE_2f82();
        *pbVar3 = *pbVar3 + 7;
      }
      DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
      if (DAT_INTMEM_36 == '\0') {
        DAT_INTMEM_35 = DAT_INTMEM_35 + '\x01';
      }
    } while (DAT_INTMEM_36 != '\x04' || DAT_INTMEM_35 != '\0');
    param_1 = DAT_INTMEM_3d * '\x02';
  } while( true );
}



/* === FUN_CODE_91f4 @ CODE:91f4 === */

void FUN_CODE_91f4(char *param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  do {
    if ((*param_1 != '\0') || (cEXTMEM0783 != '\0')) {
      FUN_CODE_0de2();
    }
    DAT_INTMEM_35 = 0;
    DAT_INTMEM_36 = 0;
    while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
      cVar2 = FUN_CODE_91ae(9,CONCAT11(9,DAT_INTMEM_36 + 0x2e));
      if (cVar2 == '\0') {
        DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
      }
    }
    cVar2 = ((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7;
    if (DAT_INTMEM_37 < (byte)-cVar2) {
      param_2 = param_2 + '\x01';
      FUN_CODE_e619(DAT_INTMEM_37 + cVar2,0x9110,param_2);
    }
    else {
      pbVar3 = (byte *)0x92e;
      bVar1 = bEXTMEM092e;
      FUN_CODE_8767();
      *pbVar3 = bVar1;
    }
    bVar1 = FUN_CODE_e619();
    pbVar3 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
    *pbVar3 = (bVar1 & 0xf) + 0x30;
    DAT_INTMEM_35 = '\0';
    DAT_INTMEM_36 = '\0';
    do {
      FUN_CODE_e4ee();
      FUN_CODE_e7e2();
      thunk_FUN_CODE_2f82();
      if (0x39 < *pbVar3) {
        FUN_CODE_e4ee(*pbVar3 - 0x3a);
        thunk_FUN_CODE_2f82();
        *pbVar3 = *pbVar3 + 7;
      }
      DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
      if (DAT_INTMEM_36 == '\0') {
        DAT_INTMEM_35 = DAT_INTMEM_35 + '\x01';
      }
    } while (DAT_INTMEM_36 != '\x04' || DAT_INTMEM_35 != '\0');
    bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
    param_1 = "";
  } while( true );
}



/* === FUN_CODE_9201 @ CODE:9201 === */

void FUN_CODE_9201(byte param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  DAT_INTMEM_35 = param_1;
  DAT_INTMEM_36 = param_1;
  do {
    while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
      cVar2 = FUN_CODE_91ae(9,CONCAT11(9,DAT_INTMEM_36 + 0x2e));
      if (cVar2 == '\0') {
        DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
      }
    }
    cVar2 = ((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7;
    if (DAT_INTMEM_37 < (byte)-cVar2) {
      param_2 = param_2 + '\x01';
      FUN_CODE_e619(DAT_INTMEM_37 + cVar2,0x9110,param_2);
    }
    else {
      pbVar3 = (byte *)0x92e;
      bVar1 = bEXTMEM092e;
      FUN_CODE_8767();
      *pbVar3 = bVar1;
    }
    bVar1 = FUN_CODE_e619();
    pbVar3 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
    *pbVar3 = (bVar1 & 0xf) + 0x30;
    DAT_INTMEM_35 = '\0';
    DAT_INTMEM_36 = '\0';
    do {
      FUN_CODE_e4ee();
      FUN_CODE_e7e2();
      thunk_FUN_CODE_2f82();
      if (0x39 < *pbVar3) {
        FUN_CODE_e4ee(*pbVar3 - 0x3a);
        thunk_FUN_CODE_2f82();
        *pbVar3 = *pbVar3 + 7;
      }
      DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
      if (DAT_INTMEM_36 == '\0') {
        DAT_INTMEM_35 = DAT_INTMEM_35 + '\x01';
      }
    } while (DAT_INTMEM_36 != '\x04' || DAT_INTMEM_35 != '\0');
    bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
    if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
      FUN_CODE_0de2();
    }
    DAT_INTMEM_35 = 0;
    DAT_INTMEM_36 = DAT_INTMEM_35;
  } while( true );
}



/* === FUN_CODE_920b @ CODE:920b === */

void FUN_CODE_920b(char param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  char in_PSW;
  byte *pbVar3;
  
  do {
    if (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < param_2 - (in_PSW >> 7)) << 7) >> 7)) {
      cVar2 = FUN_CODE_91ae(9,DAT_INTMEM_36 + 0x2e);
      if (cVar2 == '\0') {
        DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
      }
    }
    else {
      cVar2 = ((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7;
      if (DAT_INTMEM_37 < (byte)-cVar2) {
        param_1 = param_1 + '\x01';
        FUN_CODE_e619(DAT_INTMEM_37 + cVar2,0x9110,param_1);
      }
      else {
        pbVar3 = (byte *)0x92e;
        bVar1 = bEXTMEM092e;
        FUN_CODE_8767();
        *pbVar3 = bVar1;
      }
      bVar1 = FUN_CODE_e619();
      pbVar3 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
      *pbVar3 = (bVar1 & 0xf) + 0x30;
      DAT_INTMEM_35 = '\0';
      DAT_INTMEM_36 = '\0';
      do {
        FUN_CODE_e4ee();
        FUN_CODE_e7e2();
        thunk_FUN_CODE_2f82();
        if (0x39 < *pbVar3) {
          FUN_CODE_e4ee(*pbVar3 - 0x3a);
          thunk_FUN_CODE_2f82();
          *pbVar3 = *pbVar3 + 7;
        }
        DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
        if (DAT_INTMEM_36 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + '\x01';
        }
      } while (DAT_INTMEM_36 != '\x04' || DAT_INTMEM_35 != '\0');
      bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
      if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
        FUN_CODE_0de2();
      }
      DAT_INTMEM_35 = 0;
      DAT_INTMEM_36 = 0;
    }
    in_PSW = '\0';
    param_2 = bEXTMEM092e;
  } while( true );
}



/* === FUN_CODE_9214 @ CODE:9214 === */

void FUN_CODE_9214(char param_1)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  do {
    cVar2 = FUN_CODE_91ae(9,DAT_INTMEM_36 + 0x2e);
    if (cVar2 == '\0') {
      DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
    }
    while ((byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7) <= DAT_INTMEM_35) {
      cVar2 = ((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7;
      if (DAT_INTMEM_37 < (byte)-cVar2) {
        param_1 = param_1 + '\x01';
        FUN_CODE_e619(DAT_INTMEM_37 + cVar2,0x9110,param_1);
      }
      else {
        pbVar3 = (byte *)0x92e;
        bVar1 = bEXTMEM092e;
        FUN_CODE_8767();
        *pbVar3 = bVar1;
      }
      bVar1 = FUN_CODE_e619();
      pbVar3 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
      *pbVar3 = (bVar1 & 0xf) + 0x30;
      DAT_INTMEM_35 = '\0';
      DAT_INTMEM_36 = '\0';
      do {
        FUN_CODE_e4ee();
        FUN_CODE_e7e2();
        thunk_FUN_CODE_2f82();
        if (0x39 < *pbVar3) {
          FUN_CODE_e4ee(*pbVar3 - 0x3a);
          thunk_FUN_CODE_2f82();
          *pbVar3 = *pbVar3 + 7;
        }
        DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
        if (DAT_INTMEM_36 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + '\x01';
        }
      } while (DAT_INTMEM_36 != '\x04' || DAT_INTMEM_35 != '\0');
      bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
      if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
        FUN_CODE_0de2();
      }
      DAT_INTMEM_36 = 0;
      DAT_INTMEM_35 = 0;
    }
  } while( true );
}



/* === FUN_CODE_9238 @ CODE:9238 === */

void FUN_CODE_9238(char param_1)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  do {
    pbVar3 = (byte *)0x92e;
    bVar1 = bEXTMEM092e;
    FUN_CODE_8767();
    *pbVar3 = bVar1;
    while( true ) {
      bVar1 = FUN_CODE_e619();
      pbVar3 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
      *pbVar3 = (bVar1 & 0xf) + 0x30;
      DAT_INTMEM_35 = '\0';
      DAT_INTMEM_36 = '\0';
      do {
        FUN_CODE_e4ee();
        FUN_CODE_e7e2();
        thunk_FUN_CODE_2f82();
        if (0x39 < *pbVar3) {
          FUN_CODE_e4ee(*pbVar3 - 0x3a);
          thunk_FUN_CODE_2f82();
          *pbVar3 = *pbVar3 + 7;
        }
        DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
        if (DAT_INTMEM_36 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + '\x01';
        }
      } while (DAT_INTMEM_36 != '\x04' || DAT_INTMEM_35 != '\0');
      bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
      if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
        FUN_CODE_0de2();
      }
      DAT_INTMEM_35 = 0;
      DAT_INTMEM_36 = 0;
      while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
        cVar2 = FUN_CODE_91ae(9,CONCAT11(9,DAT_INTMEM_36 + 0x2e));
        if (cVar2 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
        }
      }
      cVar2 = ((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7;
      if ((byte)-cVar2 <= DAT_INTMEM_37) break;
      param_1 = param_1 + '\x01';
      FUN_CODE_e619(DAT_INTMEM_37 + cVar2,0x9110,param_1);
    }
  } while( true );
}



/* === thunk_FUN_CODE_2193 @ CODE:926a === */

void thunk_FUN_CODE_2193(byte param_1,byte param_2,byte param_3,char param_4)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = FUN_CODE_2541();
  FUN_CODE_56d2((char)((ushort)bVar2 * (ushort)param_1),(char)((ushort)bVar2 * (ushort)param_1 >> 8)
               );
  if (param_4 != '\0') {
    return;
  }
  FUN_CODE_1734();
  cVar1 = FUN_CODE_3735();
  if (cVar1 == '\0') {
    if (cEXTMEM0a5e != '\0') goto LAB_CODE_20a6;
    func_0xbb0f();
    func_0xbed2(0xa5f);
    func_0xbec5(0xa61);
    cVar1 = '\0';
    do {
      FUN_CODE_e74c(cVar1,0xca4,0xb);
      bVar2 = bEXTMEM0737 ^ param_2;
      if (bVar2 == 0) {
        bVar2 = bEXTMEM0738 ^ param_3;
      }
      if (((bVar2 == 0) && (FUN_CODE_e74c(cVar1,0xca2,0xb), cEXTMEM0739 == BANK0_R4)) &&
         (cEXTMEM073a == BANK0_R5)) {
        FUN_CODE_e5b0(cVar1,0xb);
        func_0xe650(cVar1);
        break;
      }
      cVar1 = cVar1 + '\x01';
    } while (cVar1 != '\b');
    FUN_CODE_6b06();
    FUN_CODE_baec();
    func_0x26fd();
    cVar1 = func_0x2530();
    if (cVar1 == '\x01') {
      func_0x26bf();
      cVar1 = func_0x252c();
      if (cVar1 != '\0') {
        cEXTMEM0a5e = '\x01';
        goto LAB_CODE_20a6;
      }
    }
    else {
      FUN_CODE_8760();
    }
  }
  else {
    func_0x1798();
  }
  func_0x1700();
LAB_CODE_20a6:
  FUN_CODE_3729();
  return;
}



/* === FUN_CODE_92ef @ CODE:92ef === */

/* WARNING: Possible PIC construction at 0x930a: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0x930c) */
/* WARNING: Removing unreachable block (CODE,0x9310) */
/* WARNING: Removing unreachable block (CODE,0x9328) */
/* WARNING: Removing unreachable block (CODE,0x932b) */
/* WARNING: Removing unreachable block (CODE,0x9332) */
/* WARNING: Removing unreachable block (CODE,0x9337) */
/* WARNING: Removing unreachable block (CODE,0x9343) */
/* WARNING: Removing unreachable block (CODE,0x9347) */
/* WARNING: Removing unreachable block (CODE,0x935f) */
/* WARNING: Removing unreachable block (CODE,0x9362) */
/* WARNING: Removing unreachable block (CODE,0x9369) */
/* WARNING: Removing unreachable block (CODE,0x934e) */
/* WARNING: Removing unreachable block (CODE,0x9355) */
/* WARNING: Removing unreachable block (CODE,0x935c) */
/* WARNING: Removing unreachable block (CODE,0x9352) */
/* WARNING: Removing unreachable block (CODE,0x933b) */
/* WARNING: Removing unreachable block (CODE,0x933f) */
/* WARNING: Removing unreachable block (CODE,0x9341) */
/* WARNING: Removing unreachable block (CODE,0x9317) */
/* WARNING: Removing unreachable block (CODE,0x931e) */
/* WARNING: Removing unreachable block (CODE,0x9325) */
/* WARNING: Removing unreachable block (CODE,0x931b) */
/* WARNING: Removing unreachable block (CODE,0x930e) */

void FUN_CODE_92ef(char param_1,byte *param_2,char param_3)

{
  char cVar1;
  byte bVar2;
  byte in_PSW;
  byte *pbVar3;
  
  bVar2 = param_1 << 1 | in_PSW >> 7;
  cVar1 = (bVar2 == 0) << 7;
  if (bVar2 == 1) {
                    /* WARNING: Call to offcut address within same function */
    func_0x9225();
  }
  FUN_CODE_91d8();
  if (cVar1 < '\0') {
    FUN_CODE_9214();
  }
                    /* WARNING: Call to offcut address within same function */
  func_0x91ce();
  do {
    thunk_FUN_CODE_2f82();
    if (0x39 < *param_2) {
      FUN_CODE_e4ee(*param_2 - 0x3a);
      thunk_FUN_CODE_2f82();
      *param_2 = *param_2 + 7;
    }
    DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
    if (DAT_INTMEM_36 == '\0') {
      DAT_INTMEM_35 = DAT_INTMEM_35 + '\x01';
    }
    if (DAT_INTMEM_36 == '\x04' && DAT_INTMEM_35 == '\0') {
      bEXTMEM092e = DAT_INTMEM_3d * '\x02' + 10;
      if ((cEXTMEM0782 != '\0') || (cEXTMEM0783 != '\0')) {
        FUN_CODE_0de2();
      }
      DAT_INTMEM_35 = 0;
      DAT_INTMEM_36 = 0;
      while (DAT_INTMEM_35 < (byte)-(((DAT_INTMEM_36 < bEXTMEM092e) << 7) >> 7)) {
        cVar1 = FUN_CODE_91ae(9,CONCAT11(9,DAT_INTMEM_36 + 0x2e));
        if (cVar1 == '\0') {
          DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
        }
      }
      cVar1 = ((DAT_INTMEM_38 < bEXTMEM092e) << 7) >> 7;
      if (DAT_INTMEM_37 < (byte)-cVar1) {
        param_3 = param_3 + '\x01';
        FUN_CODE_e619(DAT_INTMEM_37 + cVar1,0x9110,param_3);
      }
      else {
        pbVar3 = (byte *)0x92e;
        bVar2 = bEXTMEM092e;
        FUN_CODE_8767();
        *pbVar3 = bVar2;
      }
      bVar2 = FUN_CODE_e619();
      param_2 = (byte *)CONCAT11('\t' - (((0xcb < DAT_INTMEM_3e) << 7) >> 7),DAT_INTMEM_3e + 0x34);
      *param_2 = (bVar2 & 0xf) + 0x30;
      DAT_INTMEM_35 = '\0';
      DAT_INTMEM_36 = '\0';
    }
    FUN_CODE_e4ee();
    FUN_CODE_e7e2();
  } while( true );
}



/* === FUN_CODE_93b5 @ CODE:93b5 === */

char FUN_CODE_93b5(undefined1 param_1)

{
  *(undefined1 *)CONCAT11(DAT_INTMEM_35 + -0x62,DAT_INTMEM_36) = param_1;
  DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
  return DAT_INTMEM_36;
}



/* === FUN_CODE_93f0 @ CODE:93f0 === */

char FUN_CODE_93f0(byte param_1,char *param_2,char param_3,char param_4)

{
  byte bVar1;
  char in_PSW;
  
  bVar1 = *param_2 - (in_PSW >> 7);
  return DAT_INTMEM_35 -
         (param_3 -
         (((param_1 + bVar1 < (byte)(param_4 - ((CARRY1(param_1,bVar1) << 7) >> 7))) << 7) >> 7));
}



/* === FUN_CODE_93fa @ CODE:93fa === */

char FUN_CODE_93fa(undefined1 param_1)

{
  char in_PSW;
  
  *(undefined1 *)CONCAT11(DAT_INTMEM_35 + -0x62,DAT_INTMEM_36) =
       *(undefined1 *)CONCAT11((DAT_INTMEM_35 - (in_PSW >> 7)) + '\b',param_1);
  DAT_INTMEM_36 = DAT_INTMEM_36 + '\x01';
  return DAT_INTMEM_36;
}



/* === FUN_CODE_94f0 @ CODE:94f0 === */

void FUN_CODE_94f0(char param_1,char param_2)

{
  char in_PSW;
  undefined1 uStackX_0;
  undefined1 in_stack_000000ff;
  
  func_0x9578(param_1 + (param_2 - (in_PSW >> 7)));
  BANK0_R7 = uStackX_0;
  BANK0_R6 = in_stack_000000ff;
  FUN_CODE_07fb();
  FUN_CODE_3751();
  FUN_CODE_3729();
  return;
}



/* === FUN_CODE_94fb @ CODE:94fb === */

char * FUN_CODE_94fb(byte param_1,char *param_2)

{
  byte bVar1;
  char cVar2;
  char in_PSW;
  char cVar3;
  
  bVar1 = *param_2 - (in_PSW >> 7);
  cVar3 = CARRY1(param_1,bVar1) << 7;
  cVar2 = FUN_CODE_920b(param_1 + bVar1);
  return param_2 + cVar2 + (*param_2 - (cVar3 >> 7));
}



/* === FUN_CODE_96f0 @ CODE:96f0 === */

void FUN_CODE_96f0(char *param_1)

{
  BANK2_R2 = BANK2_R2 + '\x01';
  *param_1 = *param_1 + -1;
  nop();
  return;
}



/* === FUN_CODE_973d @ CODE:973d === */

void FUN_CODE_973d(byte *param_1)

{
  bEXTMEM0ad9 = *param_1 & 0xf;
  uEXTMEM0ada = uEXTMEM0aa5;
  uEXTMEM0adb = uEXTMEM0aa6;
  return;
}



/* === FUN_CODE_974c @ CODE:974c === */

void FUN_CODE_974c(void)

{
  uEXTMEM0adb = uEXTMEM0aa6;
  return;
}



/* === FUN_CODE_974f @ CODE:974f === */

void FUN_CODE_974f(undefined1 *param_1)

{
  uEXTMEM0adb = *param_1;
  return;
}



/* === FUN_CODE_9758 @ CODE:9758 === */

undefined1 FUN_CODE_9758(void)

{
  return 0;
}



/* === FUN_CODE_9765 @ CODE:9765 === */

undefined1 FUN_CODE_9765(void)

{
  return uEXTMEM0630;
}



/* === FUN_CODE_9772 @ CODE:9772 === */

byte FUN_CODE_9772(byte param_1)

{
  DAT_INTMEM_3b = param_1;
  return param_1 ^ 1;
}



/* === FUN_CODE_977b @ CODE:977b === */

undefined1 FUN_CODE_977b(void)

{
  return 0;
}



/* === FUN_CODE_97d4 @ CODE:97d4 === */

void FUN_CODE_97d4(void)

{
  return;
}



/* === FUN_CODE_97dd @ CODE:97dd === */

void FUN_CODE_97dd(void)

{
  return;
}



/* === FUN_CODE_9809 @ CODE:9809 === */

byte FUN_CODE_9809(byte *param_1,byte param_2,byte *param_3,char param_4,char param_5)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  
  if (param_2 == 0xf0) {
    cVar2 = RXFLG;
    RXFLG = cVar2 + '\x01';
    DAT_SFR_b4 = 2;
    DAT_INTMEM_75 = 4;
    return *param_1 >> 1 | *param_1 << 7;
  }
  bVar3 = *param_3 & BANK2_R2;
  *param_3 = *param_3 - 1;
  _e_0 = param_2 < 0xf0;
  if (param_4 == 'p') {
    FUN_CODE_7e73(bVar3);
    if (param_5 == '\x01') {
      if (DAT_INTMEM_75 == '\x05') {
        param_5 = -0x20;
        FUN_CODE_7eed();
      }
      else {
        func_0x95a7();
        bVar1 = param_5 != '\0';
        param_5 = '\0';
        if (bVar1) {
          param_5 = -0x20;
          FUN_CODE_7eed();
          if (param_5 == '\0') {
            func_0x7b70();
          }
        }
      }
    }
  }
  uEXTMEM079d = 0;
  if (cEXTMEM0784 == '\0') {
    FUN_CODE_e562();
    FUN_CODE_1162();
    uEXTMEM07a4 = 0;
    uEXTMEM07ae = 1;
    bEXTMEM00fb = FUN_CODE_cbf0(0);
    return bEXTMEM00fb;
  }
  bVar3 = func_0x8673();
  if (param_5 == '\x01') {
    bVar3 = 1;
    uEXTMEM078b = 1;
  }
  return bVar3;
}



/* === FUN_CODE_996b @ CODE:996b === */

void FUN_CODE_996b(undefined1 *param_1)

{
  DAT_INTMEM_3a = *param_1;
  return;
}



/* === FUN_CODE_9971 @ CODE:9971 === */

void FUN_CODE_9971(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return;
}



/* === FUN_CODE_99f0 @ CODE:99f0 === */

void FUN_CODE_99f0(undefined1 *param_1,char *param_2)

{
  *param_2 = *param_2 + -1;
  *param_1 = 1;
  return;
}



/* === FUN_CODE_9cf0 @ CODE:9cf0 === */

void FUN_CODE_9cf0(undefined1 param_1)

{
  func_0x5882(0x22);
  DAT_INTMEM_74 = param_1;
  return;
}



/* === FUN_CODE_9ff9 @ CODE:9ff9 === */

void FUN_CODE_9ff9(char param_1,char *param_2,char param_3)

{
  char in_PSW;
  
  *param_2 = *param_2 + '\x01';
  nop();
  nop();
  nop();
  FUN_CODE_345f(param_1 + ('\x12' - (in_PSW >> 7)),param_3 + '\x01',BANK0_R0);
  func_0xa60b();
  return;
}



/* === FUN_CODE_a007 @ CODE:a007 === */

void FUN_CODE_a007(void)

{
  return;
}



/* === FUN_CODE_a03f @ CODE:a03f === */

void FUN_CODE_a03f(byte param_1,undefined1 *param_2,char *param_3,char *param_4,byte param_5)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  char in_PSW;
  char cVar4;
  
  *param_4 = *param_4 + -1;
  bVar1 = 0x12 - (in_PSW >> 7);
  param_5 = param_1 + bVar1 & param_5;
  bVar2 = TXFLG;
  TXFLG = bVar2 & param_5;
  if ((char *)0x2 < param_3 + (param_5 - ((CARRY1(param_1,bVar1) << 7) >> 7))) {
    func_0x3720(param_3 + (param_5 - ((CARRY1(param_1,bVar1) << 7) >> 7)) + -3);
    return;
  }
  DAT_INTMEM_37 = '\0';
  do {
    FUN_CODE_35fb();
    *param_2 = 0;
    DAT_INTMEM_37 = DAT_INTMEM_37 + '\x01';
  } while (DAT_INTMEM_37 != ' ');
  uEXTMEM8011 = 1;
  uEXTMEM8019 = 2;
  cVar4 = (DAT_INTMEM_38 == '\0') << 7;
  if (DAT_INTMEM_38 == '\x01') {
    uEXTMEM8003 = 0;
    DAT_INTMEM_39 = 8;
  }
  else if (cEXTMEM00e3 == '\0') {
    uEXTMEM8003 = 8;
    DAT_INTMEM_39 = 0x10;
  }
  else {
    cVar4 = (cEXTMEM00e3 == '\0') << 7;
    if (cEXTMEM00e3 == '\x01') {
      uEXTMEM8003 = 0x10;
      DAT_INTMEM_39 = 0x18;
    }
    else {
      uEXTMEM8003 = 0x18;
      DAT_INTMEM_39 = 0x20;
    }
  }
  FUN_CODE_3c73(DAT_INTMEM_39);
  if (cVar4 < '\0') {
    uVar3 = func_0x3465();
  }
  else {
    FUN_CODE_b77b(DAT_INTMEM_39);
    FUN_CODE_345f();
    FUN_CODE_07fb();
    FUN_CODE_372f();
    uVar3 = 0;
  }
  func_0xa60b(uVar3);
  *param_3 = *param_3 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_a103 @ CODE:a103 === */

char FUN_CODE_a103(byte *param_1,byte param_2)

{
  while( true ) {
    func_0x35f8();
    *param_1 = param_2;
    DAT_INTMEM_37 = DAT_INTMEM_37 + 1;
    func_0x3e9c();
    if (param_2 <= DAT_INTMEM_37) break;
    param_2 = DAT_INTMEM_39 + DAT_INTMEM_37;
    param_1 = (byte *)CONCAT11((char)((ushort)param_1 >> 8),param_2);
  }
  return DAT_INTMEM_37 - param_2;
}



/* === FUN_CODE_a108 @ CODE:a108 === */

char FUN_CODE_a108(byte *param_1,byte param_2)

{
  undefined1 uVar1;
  
  while( true ) {
    uVar1 = (undefined1)((ushort)param_1 >> 8);
    DAT_INTMEM_37 = DAT_INTMEM_37 + 1;
    func_0x3e9c();
    if (param_2 <= DAT_INTMEM_37) break;
    param_2 = DAT_INTMEM_39 + DAT_INTMEM_37;
    param_1 = (byte *)CONCAT11(uVar1,param_2);
    func_0x35f8();
    *param_1 = param_2;
  }
  return DAT_INTMEM_37 - param_2;
}



/* === FUN_CODE_a114 @ CODE:a114 === */

void FUN_CODE_a114(char *param_1)

{
  *param_1 = *param_1 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_a11e @ CODE:a11e === */

byte FUN_CODE_a11e(byte param_1)

{
  return param_1 >> 1 | param_1 << 7;
}



/* === FUN_CODE_a125 @ CODE:a125 === */

void FUN_CODE_a125(char *param_1,char *param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 *puVar3;
  
  if (*param_1 < '\0') {
    FUN_CODE_1734();
    FUN_CODE_14ff();
    FUN_CODE_3749();
  }
  cVar2 = FUN_CODE_3fca();
  if (cVar2 == '\0') {
    return;
  }
  bEXTMEM0300 = 0;
  while( true ) {
    puVar3 = (undefined1 *)0x300;
    cVar2 = (bEXTMEM0300 < 8) << 7;
    if (bEXTMEM0300 >= 8) break;
    FUN_CODE_35ff();
    *puVar3 = 0;
    bEXTMEM0300 = bEXTMEM0300 + 1;
  }
  bVar1 = bEXTMEM0300;
  FUN_CODE_b76a(bEXTMEM0300 - 8);
  FUN_CODE_3c7c();
  if (cVar2 < '\0') {
    func_0xa608(s_WD_SES_Device_0_1130_CODE_062e + 2);
  }
  else {
    FUN_CODE_0977();
    func_0xb508(bVar1 - 8);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
    param_2 = param_2 + '\x01';
  }
  *param_2 = *param_2 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_a14a @ CODE:a14a === */

void FUN_CODE_a14a(char param_1,undefined1 *param_2,char *param_3,byte param_4)

{
  char in_PSW;
  
  while (in_PSW < '\0') {
    FUN_CODE_35ff();
    *param_2 = 0;
    param_4 = bEXTMEM0300 + 1;
    param_2 = (undefined1 *)0x300;
    param_1 = bEXTMEM0300 - 7;
    bEXTMEM0300 = param_4;
    in_PSW = (param_4 < 8) << 7;
  }
  FUN_CODE_b76a(param_1);
  FUN_CODE_3c7c();
  if (in_PSW < '\0') {
    func_0xa608(s_WD_SES_Device_0_1130_CODE_062e + 2);
  }
  else {
    FUN_CODE_0977();
    func_0xb508(param_4 - 8);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
    param_3 = param_3 + '\x01';
  }
  *param_3 = *param_3 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_a14d @ CODE:a14d === */

void FUN_CODE_a14d(undefined1 *param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  
  do {
    FUN_CODE_35ff();
    *param_1 = 0;
    bVar2 = bEXTMEM0300 + 1;
    param_1 = (undefined1 *)0x300;
    cVar3 = (bVar2 < 8) << 7;
    cVar1 = bEXTMEM0300 - 7;
    bEXTMEM0300 = bVar2;
  } while (bVar2 < 8);
  FUN_CODE_b76a(cVar1);
  FUN_CODE_3c7c();
  if (cVar3 < '\0') {
    func_0xa608(s_WD_SES_Device_0_1130_CODE_062e + 2);
  }
  else {
    FUN_CODE_0977();
    func_0xb508(bVar2 - 8);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
    param_2 = param_2 + '\x01';
  }
  *param_2 = *param_2 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_a158 @ CODE:a158 === */

void FUN_CODE_a158(char param_1,char *param_2,char *param_3)

{
  byte bVar1;
  char cVar2;
  undefined1 *puVar3;
  
  while( true ) {
    *param_2 = param_1;
    puVar3 = (undefined1 *)0x300;
    cVar2 = (bEXTMEM0300 < 8) << 7;
    if (bEXTMEM0300 >= 8) break;
    FUN_CODE_35ff();
    *puVar3 = 0;
    param_2 = (char *)0x300;
    param_1 = bEXTMEM0300 + 1;
  }
  bVar1 = bEXTMEM0300;
  FUN_CODE_b76a(bEXTMEM0300 - 8);
  FUN_CODE_3c7c();
  if (cVar2 < '\0') {
    func_0xa608(s_WD_SES_Device_0_1130_CODE_062e + 2);
  }
  else {
    FUN_CODE_0977();
    func_0xb508(bVar1 - 8);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
    param_3 = param_3 + '\x01';
  }
  *param_3 = *param_3 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_a159 @ CODE:a159 === */

void FUN_CODE_a159(char *param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 *puVar3;
  
  while( true ) {
    puVar3 = (undefined1 *)0x300;
    cVar2 = (bEXTMEM0300 < 8) << 7;
    if (bEXTMEM0300 >= 8) break;
    FUN_CODE_35ff();
    *puVar3 = 0;
    bEXTMEM0300 = bEXTMEM0300 + 1;
  }
  bVar1 = bEXTMEM0300;
  FUN_CODE_b76a(bEXTMEM0300 - 8);
  FUN_CODE_3c7c();
  if (cVar2 < '\0') {
    func_0xa608(s_WD_SES_Device_0_1130_CODE_062e + 2);
  }
  else {
    FUN_CODE_0977();
    func_0xb508(bVar1 - 8);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
    param_1 = param_1 + '\x01';
  }
  *param_1 = *param_1 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_a161 @ CODE:a161 === */

void FUN_CODE_a161(char *param_1,char param_2)

{
  char in_PSW;
  
  if (in_PSW < '\0') {
    func_0xa608(s_WD_SES_Device_0_1130_CODE_062e + 2);
  }
  else {
    FUN_CODE_0977();
    func_0xb508(param_2 + -8);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
    param_1 = param_1 + '\x01';
  }
  *param_1 = *param_1 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_a164 @ CODE:a164 === */

void FUN_CODE_a164(char *param_1,char param_2)

{
  char in_PSW;
  
  if (in_PSW < '\0') {
    func_0xa608();
  }
  else {
    FUN_CODE_0977();
    func_0xb508(param_2 + -8);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
    param_1 = param_1 + '\x01';
  }
  *param_1 = *param_1 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_a169 @ CODE:a169 === */

void FUN_CODE_a169(char param_1,char param_2)

{
  func_0xb508(param_2 + -8);
  FUN_CODE_372f();
  FUN_CODE_09ab(0x17);
  nop();
  nop();
  nop();
  *(char *)(param_1 + '\x01') = *(char *)(param_1 + '\x01') + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_a17a @ CODE:a17a === */

void FUN_CODE_a17a(char param_1)

{
  nop();
  *(char *)(param_1 + '\x01') = *(char *)(param_1 + '\x01') + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_a18f @ CODE:a18f === */

void FUN_CODE_a18f(void)

{
  return;
}



/* === thunk_FUN_CODE_a18f @ CODE:a1a9 === */

void thunk_FUN_CODE_a18f(void)

{
  return;
}



/* === FUN_CODE_a1b0 @ CODE:a1b0 === */

/* WARNING: Instruction at (CODE,0xa1ca) overlaps instruction at (CODE,0xa1c8)
    */

void FUN_CODE_a1b0(char param_1,char *param_2)

{
  char cVar1;
  
  if (param_1 == '\0') {
    cVar1 = (char)((ushort)DAT_INTMEM_37 * 3);
    FUN_CODE_a7da((char)((ushort)DAT_INTMEM_37 * 3 >> 8));
    if (cVar1 == '\0') {
      cVar1 = '\0';
    }
    else {
      cVar1 = FUN_CODE_09ab(0x17);
      nop();
      nop();
      nop();
      cVar1 = cVar1 + *param_2;
    }
  }
  else {
    cVar1 = func_0x1798();
  }
  thunk_FUN_CODE_3734(cVar1);
  return;
}



/* === FUN_CODE_a1d4 @ CODE:a1d4 === */

char FUN_CODE_a1d4(char param_1,char *param_2)

{
  nop();
  nop();
  nop();
  return param_1 + *param_2;
}



/* === FUN_CODE_a1e6 @ CODE:a1e6 === */

void FUN_CODE_a1e6(void)

{
  func_0xa654();
  FUN_CODE_a46c();
  FUN_CODE_a007(0x80);
  return;
}



/* === FUN_CODE_a1eb @ CODE:a1eb === */

void FUN_CODE_a1eb(void)

{
  FUN_CODE_a46c(0,0,0,0);
  FUN_CODE_a007(0x80);
  return;
}



/* === FUN_CODE_a203 @ CODE:a203 === */

/* WARNING: Removing unreachable block (CODE,0xa240) */

void FUN_CODE_a203(char param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  byte *pbVar5;
  
  uVar3 = RXCON;
  cVar1 = RXCON;
  *param_2 = param_1 + cVar1;
  param_2[1] = '\x14';
  bVar2 = 3;
  uVar3 = 3;
  FUN_CODE_3c3c(bEXTMEMc8ad & 0xfe,3);
  pbVar5 = (byte *)0xc8aa;
  bVar4 = func_0xa65b(uVar3);
  *pbVar5 = bVar4 | bVar2;
  func_0xa787(0x721);
  func_0xa7c3(0x721);
  func_0xa7b5(0x721);
  func_0xa79a(0x725);
  do {
  } while( true );
}



/* === FUN_CODE_a365 @ CODE:a365 === */

void FUN_CODE_a365(char *param_1)

{
  if ((*param_1 == BANK0_R7) && (cEXTMEMc81f == BANK0_R7)) {
    return;
  }
  return;
}



/* === FUN_CODE_a46c @ CODE:a46c === */

void FUN_CODE_a46c(short param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  *(undefined1 *)(param_1 + 1) = 5;
  *(undefined1 *)(param_1 + 2) = 5;
  *(undefined1 *)(param_1 + 3) = 0x41;
  *(undefined1 *)(param_1 + 4) = 0x53;
  *(undefined1 *)(param_1 + 5) = 0x4d;
  *(undefined1 *)(param_1 + 6) = 0x65;
  *(undefined1 *)(param_1 + 7) = 100;
  *(undefined1 *)(param_1 + 8) = 0x69;
  *(undefined1 *)(param_1 + 9) = 0x61;
  puVar2 = (undefined1 *)(param_1 + 10);
  func_0xa68d(0x20);
  *puVar2 = 0x31;
  puVar2[1] = 0x57;
  puVar2[2] = 0x20;
  puVar2 = puVar2 + 3;
  *puVar2 = DAT_INTMEM_39;
  FUN_CODE_9e0b(0,0,DAT_INTMEM_3c,DAT_INTMEM_3d);
  uVar1 = FUN_CODE_a66c();
  *puVar2 = uVar1;
  return;
}



/* === FUN_CODE_a472 @ CODE:a472 === */

void FUN_CODE_a472(short param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  *(undefined1 *)(param_1 + 1) = 0x41;
  *(undefined1 *)(param_1 + 2) = 0x53;
  *(undefined1 *)(param_1 + 3) = 0x4d;
  *(undefined1 *)(param_1 + 4) = 0x65;
  *(undefined1 *)(param_1 + 5) = 100;
  *(undefined1 *)(param_1 + 6) = 0x69;
  *(undefined1 *)(param_1 + 7) = 0x61;
  puVar2 = (undefined1 *)(param_1 + 8);
  func_0xa68d(0x20);
  *puVar2 = 0x31;
  puVar2[1] = 0x57;
  puVar2[2] = 0x20;
  puVar2 = puVar2 + 3;
  *puVar2 = DAT_INTMEM_39;
  FUN_CODE_9e0b(0,0,DAT_INTMEM_3c,DAT_INTMEM_3d);
  uVar1 = FUN_CODE_a66c();
  *puVar2 = uVar1;
  return;
}



/* === FUN_CODE_a4b6 @ CODE:a4b6 === */

void FUN_CODE_a4b6(void)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  
  puVar4 = (undefined1 *)0x725;
  func_0xa66f();
  FUN_CODE_a007();
  bVar2 = DAT_INTMEM_3b;
  if (DAT_INTMEM_3b == 0) {
    bVar2 = DAT_INTMEM_3a ^ 0xee;
  }
  if (bVar2 == 0) {
    puVar4 = (undefined1 *)0x81f2;
    FUN_CODE_09ab();
    nop();
    nop();
    nop();
    nop();
    FUN_CODE_d488();
    DAT_INTMEM_3f = 0xea;
    for (DAT_INTMEM_3e = 1; bVar2 = 1 - (((DAT_INTMEM_3f < 0xfa) << 7) >> 7), DAT_INTMEM_3e < bVar2;
        DAT_INTMEM_3e = DAT_INTMEM_3e - ((bVar1 << 7) >> 7)) {
      FUN_CODE_4a4b(DAT_INTMEM_3e - bVar2);
      FUN_CODE_74a4();
      func_0xd499();
      bVar1 = 0xfd < DAT_INTMEM_3f;
      DAT_INTMEM_3f = DAT_INTMEM_3f + 2;
    }
  }
  FUN_CODE_9e0b(0,0,DAT_INTMEM_3c,DAT_INTMEM_3d);
  uVar3 = FUN_CODE_a66c();
  *puVar4 = uVar3;
  return;
}



/* === FUN_CODE_a4f5 @ CODE:a4f5 === */

void FUN_CODE_a4f5(char param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char in_PSW;
  
  while( true ) {
    DAT_INTMEM_3e = param_1 + (DAT_INTMEM_3e - (in_PSW >> 7));
    bVar1 = 1 - (((DAT_INTMEM_3f < 0xfa) << 7) >> 7);
    if (bVar1 <= DAT_INTMEM_3e) break;
    FUN_CODE_4a4b(DAT_INTMEM_3e - bVar1);
    FUN_CODE_74a4();
    func_0xd499();
    in_PSW = (0xfd < DAT_INTMEM_3f) << 7;
    DAT_INTMEM_3f = DAT_INTMEM_3f + 2;
    param_1 = '\0';
  }
  FUN_CODE_9e0b(0,0,DAT_INTMEM_3c,DAT_INTMEM_3d);
  uVar2 = FUN_CODE_a66c();
  *param_2 = uVar2;
  return;
}



/* === FUN_CODE_a500 @ CODE:a500 === */

void FUN_CODE_a500(undefined1 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  
  FUN_CODE_9e0b(param_1,param_1);
  uVar1 = FUN_CODE_a66c();
  *param_2 = uVar1;
  return;
}



/* === FUN_CODE_a5c8 @ CODE:a5c8 === */

void FUN_CODE_a5c8(char param_1)

{
  while( true ) {
    if (1 < DAT_INTMEM_3a) {
      return;
    }
    FUN_CODE_09ab(DAT_INTMEM_3a - 2,0x721);
    nop();
    nop();
    nop();
    nop();
    func_0xa3d0();
    FUN_CODE_a7d3(uEXTMEM0011);
    func_0x0809(0,0,0x80,0,0,param_1 + DAT_INTMEM_3a);
    func_0xa35f();
    func_0xa790();
    func_0xa00c(0xd8);
    param_1 = cEXTMEM06a2;
    func_0xa428();
    if (param_1 == '\0') break;
    DAT_INTMEM_3a = DAT_INTMEM_3a + 1;
  }
  return;
}



/* === FUN_CODE_a663 @ CODE:a663 === */

byte FUN_CODE_a663(byte param_1,byte param_2)

{
  byte bVar1;
  char cVar2;
  char in_PSW;
  char *pcVar3;
  
  while( true ) {
    bVar1 = 0x29 - (in_PSW >> 7);
    cVar2 = param_1 - bVar1;
    if (bVar1 <= param_1) {
      DAT_INTMEM_6f = DAT_INTMEM_6f + 1;
      if (param_2 <= DAT_INTMEM_6f) {
        return DAT_INTMEM_6f - param_2;
      }
      cVar2 = '\0';
      DAT_INTMEM_70 = 0;
      DAT_INTMEM_71 = '\0';
    }
    pcVar3 = (char *)0x721;
    FUN_CODE_09ab(cVar2);
    nop();
    nop();
    nop();
    nop();
    cVar2 = FUN_CODE_a472();
    *pcVar3 = cVar2 + '\x01';
    func_0xa00c(0,5);
    if ((bEXTMEM8000 & 1) != 1) break;
    DAT_INTMEM_71 = DAT_INTMEM_71 + '\x01';
    if (DAT_INTMEM_71 == '\0') {
      DAT_INTMEM_70 = DAT_INTMEM_70 + 1;
    }
    in_PSW = '\0';
    param_1 = DAT_INTMEM_70;
  }
  return bEXTMEM8000;
}



/* === FUN_CODE_a66c @ CODE:a66c === */

void FUN_CODE_a66c(void)

{
  nop();
  return;
}



/* === FUN_CODE_a69b @ CODE:a69b === */

/* WARNING: Removing unreachable block (CODE,0xa6b7) */

void FUN_CODE_a69b(char param_1,short param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  *(char *)(param_2 + 1) = param_1;
  puVar2 = (undefined1 *)0xc8aa;
  uVar1 = func_0xa65b(param_1 + '\x01');
  *puVar2 = uVar1;
  do {
  } while( true );
}



/* === FUN_CODE_a6b0 @ CODE:a6b0 === */

void FUN_CODE_a6b0(void)

{
  do {
  } while ((bEXTMEMc8a9 & 1) == 1);
  return;
}



/* === FUN_CODE_a7d1 @ CODE:a7d1 === */

void FUN_CODE_a7d1(void)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  undefined1 *puVar5;
  
  nop();
  nop();
  nop();
  FUN_CODE_a472();
  FUN_CODE_a663();
                    /* WARNING: Call to offcut address within same function */
  func_0xa7e2();
  bVar3 = thunk_FUN_CODE_099f();
  cVar4 = (bVar3 < 2) << 7;
  if (bVar3 == 2) {
    cVar1 = '\x14';
  }
  else {
    cVar1 = '\x05';
  }
  func_0xa3dc();
  if (cVar1 == '\0') {
    return;
  }
  cVar1 = FUN_CODE_0977(FUN_CODE_0779);
  puVar5 = (undefined1 *)0x77d;
  while( true ) {
    DAT_INTMEM_3e = cVar1 + (DAT_INTMEM_3e - (cVar4 >> 7));
    bVar3 = 1 - (((DAT_INTMEM_3f < 0xfa) << 7) >> 7);
    if (bVar3 <= DAT_INTMEM_3e) break;
    FUN_CODE_4a4b(DAT_INTMEM_3e - bVar3);
    FUN_CODE_74a4();
    func_0xd499();
    cVar4 = (0xfd < DAT_INTMEM_3f) << 7;
    DAT_INTMEM_3f = DAT_INTMEM_3f + 2;
    cVar1 = '\0';
  }
  FUN_CODE_9e0b(0,0,DAT_INTMEM_3c,DAT_INTMEM_3d);
  uVar2 = FUN_CODE_a66c();
  *puVar5 = uVar2;
  return;
}



/* === FUN_CODE_a7d3 @ CODE:a7d3 === */

void FUN_CODE_a7d3(void)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  undefined1 *puVar5;
  
  nop();
  FUN_CODE_a472();
  FUN_CODE_a663();
                    /* WARNING: Call to offcut address within same function */
  func_0xa7e2();
  bVar3 = thunk_FUN_CODE_099f();
  cVar4 = (bVar3 < 2) << 7;
  if (bVar3 == 2) {
    cVar1 = '\x14';
  }
  else {
    cVar1 = '\x05';
  }
  func_0xa3dc();
  if (cVar1 == '\0') {
    return;
  }
  cVar1 = FUN_CODE_0977(FUN_CODE_0779);
  puVar5 = (undefined1 *)0x77d;
  while( true ) {
    DAT_INTMEM_3e = cVar1 + (DAT_INTMEM_3e - (cVar4 >> 7));
    bVar3 = 1 - (((DAT_INTMEM_3f < 0xfa) << 7) >> 7);
    if (bVar3 <= DAT_INTMEM_3e) break;
    FUN_CODE_4a4b(DAT_INTMEM_3e - bVar3);
    FUN_CODE_74a4();
    func_0xd499();
    cVar4 = (0xfd < DAT_INTMEM_3f) << 7;
    DAT_INTMEM_3f = DAT_INTMEM_3f + 2;
    cVar1 = '\0';
  }
  FUN_CODE_9e0b(0,0,DAT_INTMEM_3c,DAT_INTMEM_3d);
  uVar2 = FUN_CODE_a66c();
  *puVar5 = uVar2;
  return;
}



/* === FUN_CODE_a7da @ CODE:a7da === */

void FUN_CODE_a7da(void)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  undefined1 *puVar5;
  
  bVar3 = thunk_FUN_CODE_099f();
  cVar4 = (bVar3 < 2) << 7;
  if (bVar3 == 2) {
    cVar1 = '\x14';
  }
  else {
    cVar1 = '\x05';
  }
  func_0xa3dc();
  if (cVar1 == '\0') {
    return;
  }
  cVar1 = FUN_CODE_0977(FUN_CODE_0779);
  puVar5 = (undefined1 *)0x77d;
  while( true ) {
    DAT_INTMEM_3e = cVar1 + (DAT_INTMEM_3e - (cVar4 >> 7));
    bVar3 = 1 - (((DAT_INTMEM_3f < 0xfa) << 7) >> 7);
    if (bVar3 <= DAT_INTMEM_3e) break;
    FUN_CODE_4a4b(DAT_INTMEM_3e - bVar3);
    FUN_CODE_74a4();
    func_0xd499();
    cVar4 = (0xfd < DAT_INTMEM_3f) << 7;
    DAT_INTMEM_3f = DAT_INTMEM_3f + 2;
    cVar1 = '\0';
  }
  FUN_CODE_9e0b(0,0,DAT_INTMEM_3c,DAT_INTMEM_3d);
  uVar2 = FUN_CODE_a66c();
  *puVar5 = uVar2;
  return;
}



/* === FUN_CODE_a839 @ CODE:a839 === */

void FUN_CODE_a839(byte param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  char in_PSW;
  
  while( true ) {
    bVar1 = 0xf - (in_PSW >> 7);
    if (bVar1 <= param_1) {
      if (cEXTMEM0011 != '\0') {
        func_0xae54();
      }
      uEXTMEM071c = 0;
      uEXTMEM00f3 = 1;
      FUN_CODE_3729(param_2 + '\x01');
      return;
    }
    cVar2 = thunk_FUN_CODE_099f(param_1 - bVar1);
    if (cVar2 == '\x02') {
      cVar2 = '\x14';
    }
    else {
      cVar2 = '\x05';
    }
    func_0xabdc();
    if (cVar2 == '\0') break;
    thunk_FUN_CODE_61cc();
    DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
    in_PSW = '\0';
    param_1 = DAT_INTMEM_35;
  }
  return;
}



/* === FUN_CODE_a895 @ CODE:a895 === */

void FUN_CODE_a895(char param_1,char *param_2)

{
  *param_2 = param_1 + -1;
  param_2[1] = '5';
  return;
}



/* === FUN_CODE_a8b4 @ CODE:a8b4 === */

/* WARNING: Possible PIC construction at 0xa938: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xa93a) */

void FUN_CODE_a8b4(char param_1,char *param_2,char *param_3,byte param_4,byte param_5)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 *puVar7;
  byte in_PSW;
  undefined1 *puVar8;
  byte *pbVar9;
  
  puVar7 = (undefined1 *)0x0;
  *param_3 = *param_3 + '\x01';
  *param_3 = *param_3 + -1;
  cVar3 = FUN_CODE_3735(param_1 << 1 | in_PSW >> 7,0x12);
  DAT_INTMEM_3f = cVar3 * '\x03';
  DAT_INTMEM_37 = FUN_CODE_3fe7(0);
  FUN_CODE_345f();
  FUN_CODE_974f();
  cVar3 = thunk_FUN_CODE_099f();
  if (cVar3 == '\x02') {
    cVar3 = (DAT_INTMEM_3f < 3) << 7;
    if (cVar3 < '\0') {
      FUN_CODE_973d(DAT_INTMEM_3f - 3);
      param_4 = DAT_INTMEM_37;
    }
    else {
      FUN_CODE_e52e();
    }
    func_0xab5f();
    uEXTMEM0725 = 4;
  }
  else {
    cVar3 = (DAT_INTMEM_3f < 3) << 7;
    if (cVar3 < '\0') {
      FUN_CODE_973d(DAT_INTMEM_3f - 3);
      param_4 = DAT_INTMEM_37;
    }
    else {
      FUN_CODE_e52e();
    }
    func_0xab5f();
    uEXTMEM0725 = 2;
  }
  puVar8 = (undefined1 *)0x726;
  func_0xa807(0);
  bVar4 = thunk_FUN_CODE_099f();
  bVar4 = bVar4 ^ 2;
  if (bVar4 == 0) {
    bVar2 = 4;
    FUN_CODE_e51c();
    if (cVar3 < '\0') goto LAB_CODE_a950;
    *puVar8 = 4;
    pbVar9 = puVar8 + 1;
    *pbVar9 = 0;
    bVar5 = FUN_CODE_af78();
    bVar2 = 4 - (cVar3 >> 7);
    cVar3 = (bVar5 < bVar2) << 7;
    bVar6 = thunk_FUN_CODE_e482(bVar5 - bVar2);
    bVar5 = 4 - (cVar3 >> 7);
    bVar2 = bVar6 + bVar5;
    param_5 = DAT_INTMEM_38 - ((CARRY1(bVar6,bVar5) << 7) >> 7);
    DAT_INTMEM_37 = FUN_CODE_6f4d();
  }
  else {
    bVar4 = 0;
    bVar2 = 2;
    FUN_CODE_e51c();
    if (-1 < cVar3) {
      func_0xbdf8();
      puVar7 = &BANK0_R2;
      goto SUB_CODE_af7f;
    }
LAB_CODE_a950:
    *puVar8 = DAT_INTMEM_3d;
    pbVar9 = puVar8 + 1;
    *pbVar9 = DAT_INTMEM_3e;
    DAT_INTMEM_3e = 0;
    DAT_INTMEM_3d = 0;
    DAT_INTMEM_3c = 0;
    DAT_INTMEM_3b = 0;
  }
  FUN_CODE_3c4c();
  if (bVar4 == 1) {
    return;
  }
  FUN_CODE_9772();
  bVar2 = param_4 | param_5 | bVar2 | bVar4;
  if (bVar2 == 0) {
    FUN_CODE_09ab(s_WD_SES_Device_0_1130_CODE_062e + 2);
    nop();
    nop();
    nop();
    nop();
    return;
  }
  *param_2 = *param_2 + -1;
  *pbVar9 = bVar2;
  while ((bVar1 = 0x10 < cEXTMEM0016 + 1U, !bVar1 && (DAT_INTMEM_68 != 1))) {
    cEXTMEM0016 = cEXTMEM0016 + '\x01';
    DAT_INTMEM_68 = DAT_INTMEM_68 >> 1 | DAT_INTMEM_67 << 7;
    DAT_INTMEM_67 = DAT_INTMEM_67 >> 1 | bVar1 << 7;
  }
  if (cEXTMEM0016 == '\x10') {
    cEXTMEM0016 = '\t';
  }
  if (((bEXTMEM8c99 & 1) == 0) || (((bEXTMEM8c96 & 0x1f) < 0x11) << 7 < '\0')) {
    uEXTMEM002d = 0;
  }
  else {
    uEXTMEM002d = 1;
  }
  for (DAT_INTMEM_66 = 0; DAT_INTMEM_66 < 0x14; DAT_INTMEM_66 = DAT_INTMEM_66 + 2) {
    func_0xaddc(0x14);
    pbVar9 = (byte *)CONCAT11(-(((0x59 < DAT_INTMEM_66) << 7) >> 7),DAT_INTMEM_66 + 0xa6);
    *pbVar9 = bVar4;
    func_0xaddc(0x15);
    FUN_CODE_0fca();
    *pbVar9 = bVar4;
  }
  if ((bEXTMEM8ca1 & 1) == 0) {
    uEXTMEM00e9 = 0;
    uEXTMEM00ea = 0;
  }
  else {
    uEXTMEM00e9 = uEXTMEM8db3;
    uEXTMEM00ea = uEXTMEM8db2;
  }
  uEXTMEM00fd = (bEXTMEM8ca8 >> 4 & 1) != 0;
  if (cEXTMEM0aa7 != '\0') {
    uEXTMEM07a9 = 1;
    uEXTMEM9204 = 1;
    return;
  }
SUB_CODE_af7f:
  puVar7['\x01'] = 0x82;
  puVar7['\x02'] = 0xaf;
  func_0x7b7a();
  puVar7['\x01'] = 0x85;
  puVar7['\x02'] = 0xaf;
  FUN_CODE_e214();
  if (bVar4 == 2) {
    return;
  }
  if (cEXTMEM07a0 != '\x02') {
    if (DAT_INTMEM_75 == '\0') {
      puVar7['\x01'] = 0xa5;
      puVar7['\x02'] = 0xaf;
      FUN_CODE_7eab();
    }
    puVar7['\x01'] = 0xa7;
    puVar7['\x02'] = 0xaf;
    FUN_CODE_ade8();
    cVar3 = '\a';
    puVar7['\x01'] = 0xac;
    puVar7['\x02'] = 0xaf;
    FUN_CODE_1afa();
    if (cVar3 == '\x01') {
      puVar7['\x01'] = 0xb4;
      puVar7['\x02'] = 0xaf;
      FUN_CODE_af78(0x8000);
      puVar7['\x01'] = 0xb6;
      puVar7['\x02'] = 0xaf;
      FUN_CODE_af98();
      puVar7['\x01'] = 0xb8;
      puVar7['\x02'] = 0xaf;
      FUN_CODE_adf3();
    }
    else {
      uEXTMEM8000 = uEXTMEM0747;
                    /* WARNING: Call to offcut address within same function */
      puVar7['\x01'] = 0xca;
      puVar7['\x02'] = 0xaf;
      func_0xafa6(uEXTMEM0748,0x8001);
      puVar7['\x01'] = 0xcd;
      puVar7['\x02'] = 0xaf;
      FUN_CODE_1ef2();
      puVar7['\x01'] = 0xd2;
      puVar7['\x02'] = 0xaf;
      FUN_CODE_1afa(7);
    }
    uEXTMEM9204 = 1;
    uEXTMEM07a9 = 1;
    return;
  }
  uEXTMEM07a6 = 2;
  puVar7['\x01'] = 0x9b;
  puVar7['\x02'] = 0xaf;
  FUN_CODE_7ed5();
  return;
}



/* === FUN_CODE_a92e @ CODE:a92e === */

void FUN_CODE_a92e(byte *param_1,char *param_2,byte param_3,byte param_4,byte param_5)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  char in_PSW;
  byte *pbVar6;
  
  bVar2 = 2;
  FUN_CODE_e51c();
  if (in_PSW < '\0') {
    *param_1 = DAT_INTMEM_3d;
    param_1 = param_1 + 1;
    *param_1 = DAT_INTMEM_3e;
    DAT_INTMEM_3e = 0;
    DAT_INTMEM_3d = 0;
    DAT_INTMEM_3c = 0;
    DAT_INTMEM_3b = 0;
  }
  else {
    func_0xbdf8();
    bVar4 = FUN_CODE_af78();
    bVar2 = 2 - (in_PSW >> 7);
    cVar3 = (bVar4 < bVar2) << 7;
    bVar5 = thunk_FUN_CODE_e482(bVar4 - bVar2);
    bVar4 = 2 - (cVar3 >> 7);
    bVar2 = bVar5 + bVar4;
    param_4 = DAT_INTMEM_38 - ((CARRY1(bVar5,bVar4) << 7) >> 7);
    DAT_INTMEM_37 = FUN_CODE_6f4d();
  }
  FUN_CODE_3c4c();
  if (param_5 == 1) {
    return;
  }
  FUN_CODE_9772();
  bVar2 = param_3 | param_4 | bVar2 | param_5;
  if (bVar2 == 0) {
    FUN_CODE_09ab(s_WD_SES_Device_0_1130_CODE_062e + 2);
    nop();
    nop();
    nop();
    nop();
    return;
  }
  *param_2 = *param_2 + -1;
  *param_1 = bVar2;
  while ((bVar1 = 0x10 < cEXTMEM0016 + 1U, !bVar1 && (DAT_INTMEM_68 != 1))) {
    cEXTMEM0016 = cEXTMEM0016 + '\x01';
    DAT_INTMEM_68 = DAT_INTMEM_68 >> 1 | DAT_INTMEM_67 << 7;
    DAT_INTMEM_67 = DAT_INTMEM_67 >> 1 | bVar1 << 7;
  }
  if (cEXTMEM0016 == '\x10') {
    cEXTMEM0016 = '\t';
  }
  if (((bEXTMEM8c99 & 1) == 0) || (((bEXTMEM8c96 & 0x1f) < 0x11) << 7 < '\0')) {
    uEXTMEM002d = 0;
  }
  else {
    uEXTMEM002d = 1;
  }
  for (DAT_INTMEM_66 = 0; DAT_INTMEM_66 < 0x14; DAT_INTMEM_66 = DAT_INTMEM_66 + 2) {
    func_0xaddc(0x14);
    pbVar6 = (byte *)CONCAT11(-(((0x59 < DAT_INTMEM_66) << 7) >> 7),DAT_INTMEM_66 + 0xa6);
    *pbVar6 = param_5;
    func_0xaddc(0x15);
    FUN_CODE_0fca();
    *pbVar6 = param_5;
  }
  if ((bEXTMEM8ca1 & 1) == 0) {
    uEXTMEM00e9 = 0;
    uEXTMEM00ea = 0;
  }
  else {
    uEXTMEM00e9 = uEXTMEM8db3;
    uEXTMEM00ea = uEXTMEM8db2;
  }
  uEXTMEM00fd = (bEXTMEM8ca8 >> 4 & 1) != 0;
  if (cEXTMEM0aa7 == '\0') {
    func_0x7b7a();
    FUN_CODE_e214();
    if (param_5 == 2) {
      return;
    }
    if (cEXTMEM07a0 == '\x02') {
      uEXTMEM07a6 = 2;
      FUN_CODE_7ed5();
      return;
    }
    if (DAT_INTMEM_75 == '\0') {
      FUN_CODE_7eab();
    }
    FUN_CODE_ade8();
    cVar3 = '\a';
    FUN_CODE_1afa();
    if (cVar3 == '\x01') {
      FUN_CODE_af78(0x8000);
      FUN_CODE_af98();
      FUN_CODE_adf3();
    }
    else {
      uEXTMEM8000 = uEXTMEM0747;
                    /* WARNING: Call to offcut address within same function */
      func_0xafa6(uEXTMEM0748,0x8001);
      FUN_CODE_1ef2();
      FUN_CODE_1afa(7);
    }
  }
  uEXTMEM9204 = 1;
  uEXTMEM07a9 = 1;
  return;
}



/* === FUN_CODE_a942 @ CODE:a942 === */

void FUN_CODE_a942(byte *param_1,char *param_2,byte param_3,byte param_4,byte param_5)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  char in_PSW;
  byte *pbVar4;
  
  bVar3 = DAT_INTMEM_38 - (in_PSW >> 7);
  DAT_INTMEM_37 = FUN_CODE_6f4d();
  FUN_CODE_3c4c();
  if (param_5 == 1) {
    return;
  }
  FUN_CODE_9772();
  bVar3 = param_3 | bVar3 | param_4 | param_5;
  if (bVar3 == 0) {
    FUN_CODE_09ab(s_WD_SES_Device_0_1130_CODE_062e + 2);
    nop();
    nop();
    nop();
    nop();
    return;
  }
  *param_2 = *param_2 + -1;
  *param_1 = bVar3;
  while ((bVar1 = 0x10 < cEXTMEM0016 + 1U, !bVar1 && (DAT_INTMEM_68 != 1))) {
    cEXTMEM0016 = cEXTMEM0016 + '\x01';
    DAT_INTMEM_68 = DAT_INTMEM_68 >> 1 | DAT_INTMEM_67 << 7;
    DAT_INTMEM_67 = DAT_INTMEM_67 >> 1 | bVar1 << 7;
  }
  if (cEXTMEM0016 == '\x10') {
    cEXTMEM0016 = '\t';
  }
  if (((bEXTMEM8c99 & 1) == 0) || (((bEXTMEM8c96 & 0x1f) < 0x11) << 7 < '\0')) {
    uEXTMEM002d = 0;
  }
  else {
    uEXTMEM002d = 1;
  }
  for (DAT_INTMEM_66 = 0; DAT_INTMEM_66 < 0x14; DAT_INTMEM_66 = DAT_INTMEM_66 + 2) {
    func_0xaddc(0x14);
    pbVar4 = (byte *)CONCAT11(-(((0x59 < DAT_INTMEM_66) << 7) >> 7),DAT_INTMEM_66 + 0xa6);
    *pbVar4 = param_5;
    func_0xaddc(0x15);
    FUN_CODE_0fca();
    *pbVar4 = param_5;
  }
  if ((bEXTMEM8ca1 & 1) == 0) {
    uEXTMEM00e9 = 0;
    uEXTMEM00ea = 0;
  }
  else {
    uEXTMEM00e9 = uEXTMEM8db3;
    uEXTMEM00ea = uEXTMEM8db2;
  }
  uEXTMEM00fd = (bEXTMEM8ca8 >> 4 & 1) != 0;
  if (cEXTMEM0aa7 == '\0') {
    func_0x7b7a();
    FUN_CODE_e214();
    if (param_5 == 2) {
      return;
    }
    if (cEXTMEM07a0 == '\x02') {
      uEXTMEM07a6 = 2;
      FUN_CODE_7ed5();
      return;
    }
    if (DAT_INTMEM_75 == '\0') {
      FUN_CODE_7eab();
    }
    FUN_CODE_ade8();
    cVar2 = '\a';
    FUN_CODE_1afa();
    if (cVar2 == '\x01') {
      FUN_CODE_af78(0x8000);
      FUN_CODE_af98();
      FUN_CODE_adf3();
    }
    else {
      uEXTMEM8000 = uEXTMEM0747;
                    /* WARNING: Call to offcut address within same function */
      func_0xafa6(uEXTMEM0748,0x8001);
      FUN_CODE_1ef2();
      FUN_CODE_1afa(7);
    }
  }
  uEXTMEM9204 = 1;
  uEXTMEM07a9 = 1;
  return;
}



/* === FUN_CODE_a97a @ CODE:a97a === */

void FUN_CODE_a97a(void)

{
  nop();
  nop();
  nop();
  nop();
  return;
}



/* === FUN_CODE_a98f @ CODE:a98f === */

void FUN_CODE_a98f(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return;
}



/* === FUN_CODE_a9c4 @ CODE:a9c4 === */

void FUN_CODE_a9c4(void)

{
  return;
}



/* === FUN_CODE_ab20 @ CODE:ab20 === */

void FUN_CODE_ab20(char param_1,char *param_2)

{
  *param_2 = param_1 + '\x01';
  return;
}



/* === FUN_CODE_ade8 @ CODE:ade8 === */

void FUN_CODE_ade8(char param_1)

{
  bool bVar1;
  char cVar2;
  undefined1 *puVar3;
  char *pcVar4;
  
  DAT_INTMEM_60 = DAT_INTMEM_60 ^ 0x2f;
  uEXTMEM000e = 1;
  if (DAT_INTMEM_64 == '\0') {
    if (cEXTMEM074b != '\x01') goto LAB_CODE_ae31;
    param_1 = '\x01';
  }
  else {
    if (cEXTMEM074b != '\0') goto LAB_CODE_ae31;
    param_1 = '\0';
  }
  FUN_CODE_bedf(cEXTMEM06f7);
  DAT_INTMEM_65 = param_1;
LAB_CODE_ae31:
  if (DAT_INTMEM_65 == '\x01') {
    return;
  }
  puVar3 = (undefined1 *)0x8ca4;
  if (((bEXTMEM8ca4 & 1) != 0) && (puVar3 = (undefined1 *)0x8caa, (bEXTMEM8caa & 1) != 1)) {
    param_1 = -0x28;
    func_0x4fbe();
    puVar3 = (undefined1 *)0x6f7;
    if (cEXTMEM06f7 == '\x01') {
      FUN_CODE_4743();
      if (param_1 == '\x01') {
        return;
      }
    }
    else {
      do {
        puVar3 = (undefined1 *)0xa003;
      } while ((bEXTMEMa003 & 1) == 0);
    }
    FUN_CODE_3fc3();
  }
  FUN_CODE_b7fe();
  if (param_1 != '\0') {
    cVar2 = FUN_CODE_af68();
    if (cVar2 == '\0') {
      *puVar3 = 1;
    }
    else {
      *puVar3 = 2;
    }
  }
  if (((bEXTMEM8ca7 >> 1 & 1) != 0) && (cEXTMEM8cbc != -2)) {
    param_1 = 'B';
    FUN_CODE_4f4b(0xfe);
    func_0x4fc0();
    if (cEXTMEM06f7 == '\x01') {
      FUN_CODE_4743();
      if (param_1 == '\x01') {
        return;
      }
    }
    else {
      do {
      } while ((bEXTMEMa003 & 1) == 0);
    }
    FUN_CODE_3fc3();
  }
  DAT_INTMEM_67 = 2;
  DAT_INTMEM_68 = 0;
  if ((bEXTMEM8cd5 >> 4 & 1) != 0) {
    DAT_INTMEM_68 = bEXTMEM8ceb * '\x02';
    DAT_INTMEM_67 = bEXTMEM8ceb << 1 | CARRY1(bEXTMEM8ceb,bEXTMEM8ceb);
  }
  cEXTMEM0016 = '\0';
  while ((bVar1 = 0x10 < cEXTMEM0016 + 1U, !bVar1 && (DAT_INTMEM_68 != 1))) {
    cEXTMEM0016 = cEXTMEM0016 + '\x01';
    DAT_INTMEM_68 = DAT_INTMEM_68 >> 1 | DAT_INTMEM_67 << 7;
    DAT_INTMEM_67 = DAT_INTMEM_67 >> 1 | bVar1 << 7;
  }
  if (cEXTMEM0016 == '\x10') {
    cEXTMEM0016 = '\t';
  }
  if (((bEXTMEM8c99 & 1) == 0) || (((bEXTMEM8c96 & 0x1f) < 0x11) << 7 < '\0')) {
    uEXTMEM002d = 0;
  }
  else {
    uEXTMEM002d = 1;
  }
  for (DAT_INTMEM_66 = 0; DAT_INTMEM_66 < 0x14; DAT_INTMEM_66 = DAT_INTMEM_66 + 2) {
    func_0xaddc(0x14);
    pcVar4 = (char *)CONCAT11(-(((0x59 < DAT_INTMEM_66) << 7) >> 7),DAT_INTMEM_66 + 0xa6);
    *pcVar4 = param_1;
    func_0xaddc(0x15);
    FUN_CODE_0fca();
    *pcVar4 = param_1;
  }
  if ((bEXTMEM8ca1 & 1) == 0) {
    uEXTMEM00e9 = 0;
    uEXTMEM00ea = 0;
  }
  else {
    uEXTMEM00e9 = uEXTMEM8db3;
    uEXTMEM00ea = uEXTMEM8db2;
  }
  uEXTMEM00fd = (bEXTMEM8ca8 >> 4 & 1) != 0;
  if (cEXTMEM0aa7 == '\0') {
    func_0x7b7a();
    FUN_CODE_e214();
    if (param_1 == '\x02') {
      return;
    }
    if (cEXTMEM07a0 == '\x02') {
      uEXTMEM07a6 = 2;
      FUN_CODE_7ed5();
      return;
    }
    if (DAT_INTMEM_75 == '\0') {
      FUN_CODE_7eab();
    }
    FUN_CODE_ade8();
    cVar2 = '\a';
    FUN_CODE_1afa();
    if (cVar2 == '\x01') {
      FUN_CODE_af78(0x8000);
      FUN_CODE_af98();
      FUN_CODE_adf3();
    }
    else {
      uEXTMEM8000 = uEXTMEM0747;
                    /* WARNING: Call to offcut address within same function */
      func_0xafa6(uEXTMEM0748,0x8001);
      FUN_CODE_1ef2();
      FUN_CODE_1afa(7);
    }
  }
  uEXTMEM9204 = 1;
  uEXTMEM07a9 = 1;
  return;
}



/* === FUN_CODE_adf3 @ CODE:adf3 === */

void FUN_CODE_adf3(char param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  undefined1 *puVar3;
  char *pcVar4;
  
  if (param_1 == '\0') {
    if (cEXTMEM074b != '\x01') goto LAB_CODE_ae31;
    param_2 = '\x01';
  }
  else {
    if (cEXTMEM074b != '\0') goto LAB_CODE_ae31;
    param_2 = '\0';
  }
  FUN_CODE_bedf(cEXTMEM06f7);
  DAT_INTMEM_65 = param_2;
LAB_CODE_ae31:
  if (DAT_INTMEM_65 == '\x01') {
    return;
  }
  puVar3 = (undefined1 *)0x8ca4;
  if (((bEXTMEM8ca4 & 1) != 0) && (puVar3 = (undefined1 *)0x8caa, (bEXTMEM8caa & 1) != 1)) {
    param_2 = -0x28;
    func_0x4fbe();
    puVar3 = (undefined1 *)0x6f7;
    if (cEXTMEM06f7 == '\x01') {
      FUN_CODE_4743();
      if (param_2 == '\x01') {
        return;
      }
    }
    else {
      do {
        puVar3 = (undefined1 *)0xa003;
      } while ((bEXTMEMa003 & 1) == 0);
    }
    FUN_CODE_3fc3();
  }
  FUN_CODE_b7fe();
  if (param_2 != '\0') {
    cVar2 = FUN_CODE_af68();
    if (cVar2 == '\0') {
      *puVar3 = 1;
    }
    else {
      *puVar3 = 2;
    }
  }
  if (((bEXTMEM8ca7 >> 1 & 1) != 0) && (cEXTMEM8cbc != -2)) {
    param_2 = 'B';
    FUN_CODE_4f4b(0xfe);
    func_0x4fc0();
    if (cEXTMEM06f7 == '\x01') {
      FUN_CODE_4743();
      if (param_2 == '\x01') {
        return;
      }
    }
    else {
      do {
      } while ((bEXTMEMa003 & 1) == 0);
    }
    FUN_CODE_3fc3();
  }
  DAT_INTMEM_67 = 2;
  DAT_INTMEM_68 = 0;
  if ((bEXTMEM8cd5 >> 4 & 1) != 0) {
    DAT_INTMEM_68 = bEXTMEM8ceb * '\x02';
    DAT_INTMEM_67 = bEXTMEM8ceb << 1 | CARRY1(bEXTMEM8ceb,bEXTMEM8ceb);
  }
  cEXTMEM0016 = '\0';
  while ((bVar1 = 0x10 < cEXTMEM0016 + 1U, !bVar1 && (DAT_INTMEM_68 != 1))) {
    cEXTMEM0016 = cEXTMEM0016 + '\x01';
    DAT_INTMEM_68 = DAT_INTMEM_68 >> 1 | DAT_INTMEM_67 << 7;
    DAT_INTMEM_67 = DAT_INTMEM_67 >> 1 | bVar1 << 7;
  }
  if (cEXTMEM0016 == '\x10') {
    cEXTMEM0016 = '\t';
  }
  if (((bEXTMEM8c99 & 1) == 0) || (((bEXTMEM8c96 & 0x1f) < 0x11) << 7 < '\0')) {
    uEXTMEM002d = 0;
  }
  else {
    uEXTMEM002d = 1;
  }
  for (DAT_INTMEM_66 = 0; DAT_INTMEM_66 < 0x14; DAT_INTMEM_66 = DAT_INTMEM_66 + 2) {
    func_0xaddc(0x14);
    pcVar4 = (char *)CONCAT11(-(((0x59 < DAT_INTMEM_66) << 7) >> 7),DAT_INTMEM_66 + 0xa6);
    *pcVar4 = param_2;
    func_0xaddc(0x15);
    FUN_CODE_0fca();
    *pcVar4 = param_2;
  }
  if ((bEXTMEM8ca1 & 1) == 0) {
    uEXTMEM00e9 = 0;
    uEXTMEM00ea = 0;
  }
  else {
    uEXTMEM00e9 = uEXTMEM8db3;
    uEXTMEM00ea = uEXTMEM8db2;
  }
  uEXTMEM00fd = (bEXTMEM8ca8 >> 4 & 1) != 0;
  if (cEXTMEM0aa7 == '\0') {
    func_0x7b7a();
    FUN_CODE_e214();
    if (param_2 == '\x02') {
      return;
    }
    if (cEXTMEM07a0 == '\x02') {
      uEXTMEM07a6 = 2;
      FUN_CODE_7ed5();
      return;
    }
    if (DAT_INTMEM_75 == '\0') {
      FUN_CODE_7eab();
    }
    FUN_CODE_ade8();
    cVar2 = '\a';
    FUN_CODE_1afa();
    if (cVar2 == '\x01') {
      FUN_CODE_af78(0x8000);
      FUN_CODE_af98();
      FUN_CODE_adf3();
    }
    else {
      uEXTMEM8000 = uEXTMEM0747;
                    /* WARNING: Call to offcut address within same function */
      func_0xafa6(uEXTMEM0748,0x8001);
      FUN_CODE_1ef2();
      FUN_CODE_1afa(7);
    }
  }
  uEXTMEM9204 = 1;
  uEXTMEM07a9 = 1;
  return;
}



/* === FUN_CODE_ae4c @ CODE:ae4c === */

void FUN_CODE_ae4c(char param_1)

{
  bool bVar1;
  char cVar2;
  undefined1 *puVar3;
  char *pcVar4;
  
  puVar3 = (undefined1 *)0x6f7;
  if (cEXTMEM06f7 == '\x01') {
    FUN_CODE_4743();
    if (param_1 == '\x01') {
      return;
    }
  }
  else {
    do {
      puVar3 = (undefined1 *)0xa003;
    } while ((bEXTMEMa003 & 1) == 0);
  }
  FUN_CODE_3fc3();
  FUN_CODE_b7fe();
  if (param_1 != '\0') {
    cVar2 = FUN_CODE_af68();
    if (cVar2 == '\0') {
      *puVar3 = 1;
    }
    else {
      *puVar3 = 2;
    }
  }
  if (((bEXTMEM8ca7 >> 1 & 1) != 0) && (cEXTMEM8cbc != -2)) {
    param_1 = 'B';
    FUN_CODE_4f4b(0xfe);
    func_0x4fc0();
    if (cEXTMEM06f7 == '\x01') {
      FUN_CODE_4743();
      if (param_1 == '\x01') {
        return;
      }
    }
    else {
      do {
      } while ((bEXTMEMa003 & 1) == 0);
    }
    FUN_CODE_3fc3();
  }
  DAT_INTMEM_67 = 2;
  DAT_INTMEM_68 = 0;
  if ((bEXTMEM8cd5 >> 4 & 1) != 0) {
    DAT_INTMEM_68 = bEXTMEM8ceb * '\x02';
    DAT_INTMEM_67 = bEXTMEM8ceb << 1 | CARRY1(bEXTMEM8ceb,bEXTMEM8ceb);
  }
  cEXTMEM0016 = '\0';
  while ((bVar1 = 0x10 < cEXTMEM0016 + 1U, !bVar1 && (DAT_INTMEM_68 != 1))) {
    cEXTMEM0016 = cEXTMEM0016 + '\x01';
    DAT_INTMEM_68 = DAT_INTMEM_68 >> 1 | DAT_INTMEM_67 << 7;
    DAT_INTMEM_67 = DAT_INTMEM_67 >> 1 | bVar1 << 7;
  }
  if (cEXTMEM0016 == '\x10') {
    cEXTMEM0016 = '\t';
  }
  if (((bEXTMEM8c99 & 1) == 0) || (((bEXTMEM8c96 & 0x1f) < 0x11) << 7 < '\0')) {
    uEXTMEM002d = 0;
  }
  else {
    uEXTMEM002d = 1;
  }
  for (DAT_INTMEM_66 = 0; DAT_INTMEM_66 < 0x14; DAT_INTMEM_66 = DAT_INTMEM_66 + 2) {
    func_0xaddc(0x14);
    pcVar4 = (char *)CONCAT11(-(((0x59 < DAT_INTMEM_66) << 7) >> 7),DAT_INTMEM_66 + 0xa6);
    *pcVar4 = param_1;
    func_0xaddc(0x15);
    FUN_CODE_0fca();
    *pcVar4 = param_1;
  }
  if ((bEXTMEM8ca1 & 1) == 0) {
    uEXTMEM00e9 = 0;
    uEXTMEM00ea = 0;
  }
  else {
    uEXTMEM00e9 = uEXTMEM8db3;
    uEXTMEM00ea = uEXTMEM8db2;
  }
  uEXTMEM00fd = (bEXTMEM8ca8 >> 4 & 1) != 0;
  if (cEXTMEM0aa7 == '\0') {
    func_0x7b7a();
    FUN_CODE_e214();
    if (param_1 == '\x02') {
      return;
    }
    if (cEXTMEM07a0 == '\x02') {
      uEXTMEM07a6 = 2;
      FUN_CODE_7ed5();
      return;
    }
    if (DAT_INTMEM_75 == '\0') {
      FUN_CODE_7eab();
    }
    FUN_CODE_ade8();
    cVar2 = '\a';
    FUN_CODE_1afa();
    if (cVar2 == '\x01') {
      FUN_CODE_af78(0x8000);
      FUN_CODE_af98();
      FUN_CODE_adf3();
    }
    else {
      uEXTMEM8000 = uEXTMEM0747;
                    /* WARNING: Call to offcut address within same function */
      func_0xafa6(uEXTMEM0748,0x8001);
      FUN_CODE_1ef2();
      FUN_CODE_1afa(7);
    }
  }
  uEXTMEM9204 = 1;
  uEXTMEM07a9 = 1;
  return;
}



/* === FUN_CODE_ae74 @ CODE:ae74 === */

void FUN_CODE_ae74(undefined1 *param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  
  *param_1 = 2;
  if (((bEXTMEM8ca7 >> 1 & 1) != 0) && (cEXTMEM8cbc != -2)) {
    param_2 = 'B';
    FUN_CODE_4f4b(0xfe);
    func_0x4fc0();
    if (cEXTMEM06f7 == '\x01') {
      FUN_CODE_4743();
      if (param_2 == '\x01') {
        return;
      }
    }
    else {
      do {
      } while ((bEXTMEMa003 & 1) == 0);
    }
    FUN_CODE_3fc3();
  }
  DAT_INTMEM_67 = 2;
  DAT_INTMEM_68 = 0;
  if ((bEXTMEM8cd5 >> 4 & 1) != 0) {
    DAT_INTMEM_68 = bEXTMEM8ceb * '\x02';
    DAT_INTMEM_67 = bEXTMEM8ceb << 1 | CARRY1(bEXTMEM8ceb,bEXTMEM8ceb);
  }
  cEXTMEM0016 = '\0';
  while ((bVar1 = 0x10 < cEXTMEM0016 + 1U, !bVar1 && (DAT_INTMEM_68 != 1))) {
    cEXTMEM0016 = cEXTMEM0016 + '\x01';
    DAT_INTMEM_68 = DAT_INTMEM_68 >> 1 | DAT_INTMEM_67 << 7;
    DAT_INTMEM_67 = DAT_INTMEM_67 >> 1 | bVar1 << 7;
  }
  if (cEXTMEM0016 == '\x10') {
    cEXTMEM0016 = '\t';
  }
  if (((bEXTMEM8c99 & 1) == 0) || (((bEXTMEM8c96 & 0x1f) < 0x11) << 7 < '\0')) {
    uEXTMEM002d = 0;
  }
  else {
    uEXTMEM002d = 1;
  }
  for (DAT_INTMEM_66 = 0; DAT_INTMEM_66 < 0x14; DAT_INTMEM_66 = DAT_INTMEM_66 + 2) {
    func_0xaddc(0x14);
    pcVar3 = (char *)CONCAT11(-(((0x59 < DAT_INTMEM_66) << 7) >> 7),DAT_INTMEM_66 + 0xa6);
    *pcVar3 = param_2;
    func_0xaddc(0x15);
    FUN_CODE_0fca();
    *pcVar3 = param_2;
  }
  if ((bEXTMEM8ca1 & 1) == 0) {
    uEXTMEM00e9 = 0;
    uEXTMEM00ea = 0;
  }
  else {
    uEXTMEM00e9 = uEXTMEM8db3;
    uEXTMEM00ea = uEXTMEM8db2;
  }
  uEXTMEM00fd = (bEXTMEM8ca8 >> 4 & 1) != 0;
  if (cEXTMEM0aa7 == '\0') {
    func_0x7b7a();
    FUN_CODE_e214();
    if (param_2 == '\x02') {
      return;
    }
    if (cEXTMEM07a0 == '\x02') {
      uEXTMEM07a6 = 2;
      FUN_CODE_7ed5();
      return;
    }
    if (DAT_INTMEM_75 == '\0') {
      FUN_CODE_7eab();
    }
    FUN_CODE_ade8();
    cVar2 = '\a';
    FUN_CODE_1afa();
    if (cVar2 == '\x01') {
      FUN_CODE_af78(0x8000);
      FUN_CODE_af98();
      FUN_CODE_adf3();
    }
    else {
      uEXTMEM8000 = uEXTMEM0747;
                    /* WARNING: Call to offcut address within same function */
      func_0xafa6(uEXTMEM0748,0x8001);
      FUN_CODE_1ef2();
      FUN_CODE_1afa(7);
    }
  }
  uEXTMEM9204 = 1;
  uEXTMEM07a9 = 1;
  return;
}



/* === FUN_CODE_af68 @ CODE:af68 === */

void FUN_CODE_af68(byte *param_1,char param_2)

{
  char cVar1;
  
  uEXTMEM00fd = (*param_1 >> 4 & 1) != 0;
  if (cEXTMEM0aa7 == '\0') {
    func_0x7b7a();
    FUN_CODE_e214();
    if (param_2 == '\x02') {
      return;
    }
    if (cEXTMEM07a0 == '\x02') {
      uEXTMEM07a6 = 2;
      FUN_CODE_7ed5();
      return;
    }
    if (DAT_INTMEM_75 == '\0') {
      FUN_CODE_7eab();
    }
    FUN_CODE_ade8();
    cVar1 = '\a';
    FUN_CODE_1afa();
    if (cVar1 == '\x01') {
      FUN_CODE_af78(0x8000);
      FUN_CODE_af98();
      FUN_CODE_adf3();
    }
    else {
      uEXTMEM8000 = uEXTMEM0747;
                    /* WARNING: Call to offcut address within same function */
      func_0xafa6(uEXTMEM0748,0x8001);
      FUN_CODE_1ef2();
      FUN_CODE_1afa(7);
    }
  }
  uEXTMEM9204 = 1;
  uEXTMEM07a9 = 1;
  return;
}



/* === FUN_CODE_af78 @ CODE:af78 === */

void FUN_CODE_af78(undefined1 param_1,undefined1 *param_2,char param_3)

{
  char cVar1;
  
  *param_2 = param_1;
  if (cEXTMEM0aa7 == '\0') {
    func_0x7b7a();
    FUN_CODE_e214();
    if (param_3 == '\x02') {
      return;
    }
    if (cEXTMEM07a0 == '\x02') {
      uEXTMEM07a6 = 2;
      FUN_CODE_7ed5();
      return;
    }
    if (DAT_INTMEM_75 == '\0') {
      FUN_CODE_7eab();
    }
    FUN_CODE_ade8();
    cVar1 = '\a';
    FUN_CODE_1afa();
    if (cVar1 == '\x01') {
      FUN_CODE_af78(0x8000);
      FUN_CODE_af98();
      FUN_CODE_adf3();
    }
    else {
      uEXTMEM8000 = uEXTMEM0747;
                    /* WARNING: Call to offcut address within same function */
      func_0xafa6(uEXTMEM0748,0x8001);
      FUN_CODE_1ef2();
      FUN_CODE_1afa(7);
    }
  }
  uEXTMEM9204 = 1;
  uEXTMEM07a9 = 1;
  return;
}



/* === FUN_CODE_af98 @ CODE:af98 === */

void FUN_CODE_af98(void)

{
  FUN_CODE_7ed5();
  return;
}



/* === thunk_FUN_CODE_afd2 @ CODE:afb8 === */

void thunk_FUN_CODE_afd2(void)

{
  uEXTMEM9204 = 1;
  uEXTMEM07a9 = 1;
  return;
}



/* === FUN_CODE_afd2 @ CODE:afd2 === */

void FUN_CODE_afd2(void)

{
  uEXTMEM9204 = 1;
  uEXTMEM07a9 = 1;
  return;
}



/* === FUN_CODE_b008 @ CODE:b008 === */

byte FUN_CODE_b008(byte param_1)

{
  return param_1 ^ 1;
}



/* === FUN_CODE_b036 @ CODE:b036 === */

void FUN_CODE_b036(void)

{
  FUN_CODE_1237();
  bEXTMEMcc22 = bEXTMEMcc22 & 0xf8 | 7;
  uEXTMEMcc24 = 0;
  uEXTMEMcc25 = 0x3b;
  func_0xb609();
  return;
}



/* === FUN_CODE_b05e @ CODE:b05e === */

void FUN_CODE_b05e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  func_0xb617();
  if (cEXTMEM07c0 == '\x01') {
    uEXTMEMcc23 = 1;
  }
  return;
}



/* === FUN_CODE_b16d @ CODE:b16d === */

undefined1 FUN_CODE_b16d(undefined1 *param_1)

{
  return *param_1;
}



/* === FUN_CODE_b1e2 @ CODE:b1e2 === */

void FUN_CODE_b1e2(byte *param_1)

{
  char cVar1;
  char *pcVar2;
  
  do {
    if ((*param_1 >> 1 & 1) == 0) goto LAB_CODE_b1d8;
    do {
      pcVar2 = (char *)0xcc57;
      FUN_CODE_1237();
      cVar1 = FUN_CODE_0f24();
      if (cVar1 == '\x03') {
        return;
      }
      cVar1 = func_0x87c2();
      *pcVar2 = cVar1 + '\x01';
      DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
      if (DAT_INTMEM_35 == 0) {
        DAT_INTMEM_34 = DAT_INTMEM_34 + 1;
      }
      cVar1 = ((DAT_INTMEM_35 < 5) << 7) >> 7;
      if ((byte)-cVar1 <= DAT_INTMEM_34) {
        return;
      }
      FUN_CODE_37f1(DAT_INTMEM_34 + cVar1);
      func_0x123c(0xcc57);
      func_0xe395();
LAB_CODE_b1d8:
      cVar1 = FUN_CODE_0f24();
    } while (cVar1 == '\x03');
    param_1 = (byte *)0xcc57;
  } while( true );
}



/* === FUN_CODE_b1fe @ CODE:b1fe === */

void FUN_CODE_b1fe(byte param_1)

{
  char cVar1;
  char *pcVar2;
  
  do {
    DAT_INTMEM_34 = DAT_INTMEM_34 + 1;
    do {
      cVar1 = ((param_1 < 5) << 7) >> 7;
      if ((byte)-cVar1 <= DAT_INTMEM_34) {
        return;
      }
      FUN_CODE_37f1(DAT_INTMEM_34 + cVar1);
      FUN_CODE_1237(0xcc57);
      func_0xe395();
      do {
        cVar1 = FUN_CODE_0f24();
        if (cVar1 == '\x03') break;
      } while ((bEXTMEMcc57 >> 1 & 1) == 0);
      pcVar2 = (char *)0xcc57;
      func_0x123c();
      cVar1 = FUN_CODE_0f24();
      if (cVar1 == '\x03') {
        return;
      }
      cVar1 = func_0x87c2();
      *pcVar2 = cVar1 + '\x01';
      DAT_INTMEM_35 = DAT_INTMEM_35 + 1;
      param_1 = DAT_INTMEM_35;
    } while (DAT_INTMEM_35 != 0);
  } while( true );
}



/* === FUN_CODE_b3fb @ CODE:b3fb === */

/* WARNING: Possible PIC construction at 0xb427: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb47c: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xb429) */

void FUN_CODE_b3fb(char *param_1,code param_2)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  code cVar6;
  undefined1 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  code *pcVar11;
  undefined1 *puVar12;
  
  puVar8 = (undefined1 *)0x0;
code_c0xb3fb:
  puVar8['\x01'] = 1;
  puVar8['\x02'] = 0xb4;
  FUN_CODE_0977(0x72f);
  puVar8['\x01'] = 3;
  puVar8['\x02'] = 0xb4;
  FUN_CODE_b755();
FUN_CODE_b402_1:
  uEXTMEM8009 = uEXTMEM073e;
  uEXTMEM800a = uEXTMEM073b;
  uEXTMEM800b = uEXTMEM073c;
  puVar12 = (undefined1 *)0x8003;
  do {
    *puVar12 = 8;
    DAT_INTMEM_3c = DAT_INTMEM_3c + 8;
    if (DAT_INTMEM_38 != '\0') {
      if ((DAT_INTMEM_38 == '\n') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1)))) {
LAB_CODE_b527:
        puVar8['\x01'] = 0x29;
        puVar8['\x02'] = 0xb5;
        func_0xb3eb();
        cVar4 = DAT_INTMEM_38;
      }
      else {
        if ((DAT_INTMEM_38 == '\b') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1)))) {
          puVar8['\x01'] = 0xc2;
          puVar8['\x02'] = 0xb4;
          cVar4 = FUN_CODE_878e();
          if ((cVar4 == '\0') && (puVar12 = (undefined1 *)0x764, cEXTMEM0764 == '\0'))
          goto LAB_CODE_b38a;
          puVar12 = (undefined1 *)0x3b4;
          if (cEXTMEM03b4 != '\0') goto LAB_CODE_b38a;
          goto LAB_CODE_b527;
        }
        if ((DAT_INTMEM_38 == '\x1a') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1)))) {
          puVar8['\x01'] = 0xe6;
          puVar8['\x02'] = 0xb4;
          cVar4 = FUN_CODE_6cc6();
          if (cVar4 == BANK0_R7) goto LAB_CODE_b38a;
          goto LAB_CODE_b527;
        }
        if ((DAT_INTMEM_38 == ' ') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1)))) {
          puVar8['\x01'] = 0xfd;
          puVar8['\x02'] = 0xb4;
          cVar4 = FUN_CODE_6cc6();
          if (cVar4 == BANK0_R7) goto LAB_CODE_b38a;
          goto LAB_CODE_b527;
        }
        if ((DAT_INTMEM_38 == '!') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1))))
        goto LAB_CODE_b527;
        if ((DAT_INTMEM_38 == '*') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1)))) {
          puVar8['\x01'] = 0x22;
          puVar8['\x02'] = 0xb5;
          cVar6 = (code)func_0x6fa7();
          if (cVar6 != param_2) goto LAB_CODE_b598;
          goto LAB_CODE_b527;
        }
        if (DAT_INTMEM_38 != '?') {
LAB_CODE_b598:
          puVar8['\x01'] = 0x9b;
          puVar8['\x02'] = 0xb5;
          func_0x3720();
          return;
        }
        if (cEXTMEM03b4 == '\0') {
          puVar8['\x01'] = 0x3c;
          puVar8['\x02'] = 0xb5;
          cVar4 = FUN_CODE_878e();
          if ((cVar4 != '\0') || (cEXTMEM0764 == '\x01')) {
                    /* WARNING: Call to offcut address within same function */
            puVar8['\x01'] = 0x47;
            puVar8['\x02'] = 0xb5;
            func_0xb3eb();
            cVar4 = DAT_INTMEM_3d;
            puVar8['\x01'] = 0x4e;
            puVar8['\x02'] = 0xb5;
            FUN_CODE_d60c(8,cVar4);
          }
        }
                    /* WARNING: Call to offcut address within same function */
        puVar8['\x01'] = 0x50;
        puVar8['\x02'] = 0xb5;
        func_0xb3eb();
        cVar4 = DAT_INTMEM_3d;
        puVar8['\x01'] = 0x57;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_d60c(10);
        puVar8['\x01'] = 0x5a;
        puVar8['\x02'] = 0xb5;
        cVar3 = func_0x6fa7();
        if (cVar3 != cVar4) {
                    /* WARNING: Call to offcut address within same function */
          puVar8['\x01'] = 0x5f;
          puVar8['\x02'] = 0xb5;
          func_0xb3eb();
          cVar4 = DAT_INTMEM_3d;
          puVar8['\x01'] = 0x66;
          puVar8['\x02'] = 0xb5;
          FUN_CODE_d60c(0x1a);
        }
        puVar8['\x01'] = 0x69;
        puVar8['\x02'] = 0xb5;
        cVar3 = func_0x6fa7();
        if (cVar3 != cVar4) {
                    /* WARNING: Call to offcut address within same function */
          puVar8['\x01'] = 0x6e;
          puVar8['\x02'] = 0xb5;
          func_0xb3eb();
          cVar4 = DAT_INTMEM_3d;
          puVar8['\x01'] = 0x75;
          puVar8['\x02'] = 0xb5;
          FUN_CODE_d60c(0x20,cVar4);
        }
                    /* WARNING: Call to offcut address within same function */
        puVar8['\x01'] = 0x77;
        puVar8['\x02'] = 0xb5;
        func_0xb3eb();
        cVar4 = DAT_INTMEM_3d;
        puVar8['\x01'] = 0x7e;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_d60c(0x21);
        puVar8['\x01'] = 0x81;
        puVar8['\x02'] = 0xb5;
        cVar3 = FUN_CODE_6cc6();
        if (cVar3 != cVar4) goto LAB_CODE_b59e;
        cVar4 = '*';
      }
      cVar3 = DAT_INTMEM_3d;
      puVar8['\x01'] = 0x90;
      puVar8['\x02'] = 0xb5;
      FUN_CODE_d60c(cVar4,cVar3);
LAB_CODE_b59e:
      bVar5 = DAT_INTMEM_3c;
      if (cEXTMEM000d != (code)0x1a) {
        cEXTMEM8001 = DAT_INTMEM_3c - 2;
      }
      else {
        cEXTMEM8000 = DAT_INTMEM_3c - 1;
      }
      cVar4 = (cEXTMEM000d != (code)0x1a && 1 < DAT_INTMEM_3c) << 7;
      puVar8['\x01'] = 0xbb;
      puVar8['\x02'] = 0xb5;
      FUN_CODE_3c73();
      bVar2 = DAT_INTMEM_3c;
      if (cVar4 < '\0') {
        puVar8['\x01'] = 0xd5;
        puVar8['\x02'] = 0xb5;
        uVar7 = func_0x3465();
      }
      else {
        puVar8['\x01'] = 0xc1;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_b77b(bVar2);
        puVar8['\x01'] = 0xc4;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_345f();
        puVar8['\x01'] = 199;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_07fb();
        puVar8['\x01'] = 0xca;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_372f();
        uVar7 = 0;
        bVar5 = DAT_INTMEM_3c;
      }
      puVar8['\x01'] = 0xd8;
      puVar8['\x02'] = 0xb5;
      FUN_CODE_9e0b(uVar7);
      puVar8['\x01'] = 0xda;
      puVar8['\x02'] = 0xb5;
      func_0xb066();
      DAT_INTMEM_3e = bVar5;
      if (bVar5 == 0) {
        *param_1 = *param_1 + '\x01';
        puVar8['\x01'] = 0xa6;
        puVar8['\x02'] = 0x56;
        func_0x17da();
        return;
      }
      return;
    }
    uVar7 = CCAP2H;
    while( true ) {
      *puVar12 = 0;
LAB_CODE_b38a:
      DAT_INTMEM_37 = DAT_INTMEM_37 + 1;
      cVar4 = DAT_INTMEM_37 - DAT_INTMEM_3b;
      if (DAT_INTMEM_3b <= DAT_INTMEM_37) break;
      puVar8['\x01'] = 0x94;
      puVar8['\x02'] = 0xb3;
      FUN_CODE_35fb(cVar4);
    }
    if (cEXTMEM000d == (code)0x1a) {
      pcVar11 = (code *)0x3b4;
      if ((cEXTMEM03b4 == '\0') && (pcVar11 = (code *)0x764, cEXTMEM0764 == '\0')) {
        pcVar11 = (code *)0x8002;
        uEXTMEM8002 = 0x10;
      }
      DAT_INTMEM_3c = '\x04';
    }
    else {
      pcVar11 = (code *)0x3b4;
      if ((cEXTMEM03b4 == '\0') && (pcVar11 = (code *)0x764, cEXTMEM0764 == '\0')) {
        pcVar11 = (code *)0x8003;
        uEXTMEM8003 = 0x10;
      }
      DAT_INTMEM_3c = '\b';
    }
    puVar8['\x01'] = 0xd4;
    puVar8['\x02'] = 0xb3;
    param_2 = cEXTMEM000d;
    FUN_CODE_1734();
    puVar8['\x01'] = 0xd7;
    puVar8['\x02'] = 0xb3;
    bVar5 = FUN_CODE_3735();
    cVar6 = (code)(bVar5 >> 3);
    if (((byte)cVar6 & 1) != 0) {
      do {
        *pcVar11 = cVar6;
        DAT_INTMEM_49 = DAT_INTMEM_49 + 1;
        cVar4 = '\0';
        if (DAT_INTMEM_49 == 0x40) {
          do {
            puVar8['\x01'] = 0xa8;
            puVar8['\x02'] = 0xb2;
            func_0xb10b();
            puVar8['\x01'] = 0xab;
            puVar8['\x02'] = 0xb2;
            FUN_CODE_3c7f();
            if (cVar4 < '\0') {
              puVar8['\x01'] = 0xb6;
              puVar8['\x02'] = 0xb2;
              func_0x3e9c();
            }
            else {
              param_2 = (code)0x40;
            }
            puVar8['\x01'] = 0xb8;
            puVar8['\x02'] = 0xb2;
            FUN_CODE_b402();
            puVar8['\x01'] = 0xbb;
            puVar8['\x02'] = 0xb2;
            func_0x3fe0();
            while ((bEXTMEM9204 >> 3 & 1) != 1) {
              puVar8['\x01'] = 0xc5;
              puVar8['\x02'] = 0xb2;
              FUN_CODE_46a0();
              cVar4 = (param_2 == (code)0x0) << 7;
              if (param_2 == (code)0x1) {
                return;
              }
            }
            puVar8['\x01'] = 0xce;
            puVar8['\x02'] = 0xb2;
            thunk_FUN_CODE_3810();
            puVar8['\x01'] = 0xd0;
            puVar8['\x02'] = 0xb2;
            func_0xb10b();
            puVar8['\x01'] = 0xd3;
            puVar8['\x02'] = 0xb2;
            FUN_CODE_3c7f();
            pcVar11 = (code *)0x17;
            if (cVar4 < '\0') {
              puVar8['\x01'] = 0xf4;
              puVar8['\x02'] = 0xb2;
              FUN_CODE_09ab();
              nop();
              nop();
              nop();
              nop();
            }
            else {
              puVar8['\x01'] = 0xdb;
              puVar8['\x02'] = 0xb2;
              FUN_CODE_0977();
              puVar8['\x01'] = 0xe1;
              puVar8['\x02'] = 0xb2;
              FUN_CODE_b404((char)param_2 - 0x40);
              puVar8['\x01'] = 0xe4;
              puVar8['\x02'] = 0xb2;
              FUN_CODE_9e0b();
              bVar1 = 0xbf < DAT_INTMEM_4b;
              DAT_INTMEM_4b = DAT_INTMEM_4b + 0x40;
              DAT_INTMEM_4a = DAT_INTMEM_4a - ((bVar1 << 7) >> 7);
              cVar4 = '\0';
            }
            puVar8['\x01'] = 0xfb;
            puVar8['\x02'] = 0xb2;
            cVar3 = func_0x2fa9();
            if (cVar3 == '\0') {
              puVar8['\x01'] = 3;
              puVar8['\x02'] = 0xb3;
              FUN_CODE_09ab(s_WD_SES_Device_0_1130_CODE_062e + 2);
              nop();
              nop();
              nop();
              nop();
              return;
            }
          } while (DAT_INTMEM_4b == 0 && DAT_INTMEM_4a == '\0');
          DAT_INTMEM_49 = 0;
        }
        cVar4 = DAT_INTMEM_4a - ((CARRY1(DAT_INTMEM_4b,DAT_INTMEM_49) << 7) >> 7);
        puVar8['\x01'] = 0x96;
        puVar8['\x02'] = 0xb2;
        param_2 = (code)FUN_CODE_612a(cVar4);
        puVar8['\x01'] = 0x9d;
        puVar8['\x02'] = 0xb2;
        FUN_CODE_35ff();
        cVar6 = param_2;
      } while( true );
    }
    if (param_2 == (code)0x1a) {
      puVar8['\x01'] = 0xed;
      puVar8['\x02'] = 0xb3;
      cVar4 = FUN_CODE_2fac(0x733,bVar5);
      if (cVar4 == '\0') goto code_c0xb3fb;
      pcVar11 = FUN_CODE_8004;
      goto SUB_CODE_b3f2;
    }
    if (DAT_INTMEM_3a != '\0') {
      pcVar11 = (code *)0x733;
      puVar8['\x01'] = 0x29;
      puVar9 = puVar8 + '\x02';
      puVar8 = puVar8 + '\x02';
      *puVar9 = 0xb4;
      goto SUB_CODE_b3f2;
    }
    puVar8['\x01'] = 0x6b;
    puVar8['\x02'] = 0xb4;
    cVar4 = FUN_CODE_2fac(0x733,bVar5);
    if (cVar4 == '\0') break;
    puVar8['\x01'] = 0x73;
    puVar8['\x02'] = 0xb4;
    param_2 = (code)FUN_CODE_09ab(0x8008);
    uEXTMEM800d = uEXTMEM073e;
    uEXTMEM800e = uEXTMEM073b;
    uEXTMEM800f = uEXTMEM073c;
    puVar12 = (undefined1 *)0x8007;
  } while( true );
  pcVar11 = (code *)0x72f;
  puVar8['\x01'] = 0x7e;
  puVar10 = puVar8 + '\x02';
  puVar8 = puVar8 + '\x02';
  *puVar10 = 0xb4;
SUB_CODE_b3f2:
  puVar8['\x01'] = 0xf5;
  puVar8['\x02'] = 0xb3;
  param_2 = (code)FUN_CODE_09ab(pcVar11);
  goto FUN_CODE_b402_1;
}



/* === FUN_CODE_b402 @ CODE:b402 === */

/* WARNING: Instruction at (CODE,0xb403) overlaps instruction at (CODE,0xb402)
    */
/* WARNING: Possible PIC construction at 0xb427: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb47c: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xb429) */

void FUN_CODE_b402(undefined1 *param_1,char *param_2,char *param_3,code param_4)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  code cVar6;
  undefined1 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  code *pcVar11;
  undefined1 *puVar12;
  
  puVar8 = (undefined1 *)0x0;
  uVar7 = P1;
  *param_3 = *param_3 + '\x01';
code_c0xb406:
  uEXTMEM8009 = *param_1;
  uEXTMEM800a = uEXTMEM073b;
  uEXTMEM800b = uEXTMEM073c;
  puVar12 = (undefined1 *)0x8003;
  do {
    *puVar12 = 8;
    DAT_INTMEM_3c = DAT_INTMEM_3c + 8;
    if (DAT_INTMEM_38 != '\0') {
      if ((DAT_INTMEM_38 == '\n') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1)))) {
LAB_CODE_b527:
        puVar8['\x01'] = 0x29;
        puVar8['\x02'] = 0xb5;
        func_0xb3eb();
        cVar4 = DAT_INTMEM_38;
      }
      else {
        if ((DAT_INTMEM_38 == '\b') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1)))) {
          puVar8['\x01'] = 0xc2;
          puVar8['\x02'] = 0xb4;
          cVar4 = FUN_CODE_878e();
          if ((cVar4 == '\0') && (puVar12 = (undefined1 *)0x764, cEXTMEM0764 == '\0'))
          goto LAB_CODE_b38a;
          puVar12 = (undefined1 *)0x3b4;
          if (cEXTMEM03b4 != '\0') goto LAB_CODE_b38a;
          goto LAB_CODE_b527;
        }
        if ((DAT_INTMEM_38 == '\x1a') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1)))) {
          puVar8['\x01'] = 0xe6;
          puVar8['\x02'] = 0xb4;
          cVar4 = FUN_CODE_6cc6();
          if (cVar4 == BANK0_R7) goto LAB_CODE_b38a;
          goto LAB_CODE_b527;
        }
        if ((DAT_INTMEM_38 == ' ') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1)))) {
          puVar8['\x01'] = 0xfd;
          puVar8['\x02'] = 0xb4;
          cVar4 = FUN_CODE_6cc6();
          if (cVar4 == BANK0_R7) goto LAB_CODE_b38a;
          goto LAB_CODE_b527;
        }
        if ((DAT_INTMEM_38 == '!') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1))))
        goto LAB_CODE_b527;
        if ((DAT_INTMEM_38 == '*') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1)))) {
          puVar8['\x01'] = 0x22;
          puVar8['\x02'] = 0xb5;
          cVar6 = (code)func_0x6fa7();
          if (cVar6 != param_4) goto LAB_CODE_b598;
          goto LAB_CODE_b527;
        }
        if (DAT_INTMEM_38 != '?') {
LAB_CODE_b598:
          puVar8['\x01'] = 0x9b;
          puVar8['\x02'] = 0xb5;
          func_0x3720();
          return;
        }
        if (cEXTMEM03b4 == '\0') {
          puVar8['\x01'] = 0x3c;
          puVar8['\x02'] = 0xb5;
          cVar4 = FUN_CODE_878e();
          if ((cVar4 != '\0') || (cEXTMEM0764 == '\x01')) {
                    /* WARNING: Call to offcut address within same function */
            puVar8['\x01'] = 0x47;
            puVar8['\x02'] = 0xb5;
            func_0xb3eb();
            cVar4 = DAT_INTMEM_3d;
            puVar8['\x01'] = 0x4e;
            puVar8['\x02'] = 0xb5;
            FUN_CODE_d60c(8,cVar4);
          }
        }
                    /* WARNING: Call to offcut address within same function */
        puVar8['\x01'] = 0x50;
        puVar8['\x02'] = 0xb5;
        func_0xb3eb();
        cVar4 = DAT_INTMEM_3d;
        puVar8['\x01'] = 0x57;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_d60c(10);
        puVar8['\x01'] = 0x5a;
        puVar8['\x02'] = 0xb5;
        cVar3 = func_0x6fa7();
        if (cVar3 != cVar4) {
                    /* WARNING: Call to offcut address within same function */
          puVar8['\x01'] = 0x5f;
          puVar8['\x02'] = 0xb5;
          func_0xb3eb();
          cVar4 = DAT_INTMEM_3d;
          puVar8['\x01'] = 0x66;
          puVar8['\x02'] = 0xb5;
          FUN_CODE_d60c(0x1a);
        }
        puVar8['\x01'] = 0x69;
        puVar8['\x02'] = 0xb5;
        cVar3 = func_0x6fa7();
        if (cVar3 != cVar4) {
                    /* WARNING: Call to offcut address within same function */
          puVar8['\x01'] = 0x6e;
          puVar8['\x02'] = 0xb5;
          func_0xb3eb();
          cVar4 = DAT_INTMEM_3d;
          puVar8['\x01'] = 0x75;
          puVar8['\x02'] = 0xb5;
          FUN_CODE_d60c(0x20,cVar4);
        }
                    /* WARNING: Call to offcut address within same function */
        puVar8['\x01'] = 0x77;
        puVar8['\x02'] = 0xb5;
        func_0xb3eb();
        cVar4 = DAT_INTMEM_3d;
        puVar8['\x01'] = 0x7e;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_d60c(0x21);
        puVar8['\x01'] = 0x81;
        puVar8['\x02'] = 0xb5;
        cVar3 = FUN_CODE_6cc6();
        if (cVar3 != cVar4) goto LAB_CODE_b59e;
        cVar4 = '*';
      }
      cVar3 = DAT_INTMEM_3d;
      puVar8['\x01'] = 0x90;
      puVar8['\x02'] = 0xb5;
      FUN_CODE_d60c(cVar4,cVar3);
LAB_CODE_b59e:
      bVar5 = DAT_INTMEM_3c;
      if (cEXTMEM000d != (code)0x1a) {
        cEXTMEM8001 = DAT_INTMEM_3c - 2;
      }
      else {
        cEXTMEM8000 = DAT_INTMEM_3c - 1;
      }
      cVar4 = (cEXTMEM000d != (code)0x1a && 1 < DAT_INTMEM_3c) << 7;
      puVar8['\x01'] = 0xbb;
      puVar8['\x02'] = 0xb5;
      FUN_CODE_3c73();
      bVar2 = DAT_INTMEM_3c;
      if (cVar4 < '\0') {
        puVar8['\x01'] = 0xd5;
        puVar8['\x02'] = 0xb5;
        uVar7 = func_0x3465();
      }
      else {
        puVar8['\x01'] = 0xc1;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_b77b(bVar2);
        puVar8['\x01'] = 0xc4;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_345f();
        puVar8['\x01'] = 199;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_07fb();
        puVar8['\x01'] = 0xca;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_372f();
        uVar7 = 0;
        bVar5 = DAT_INTMEM_3c;
      }
      puVar8['\x01'] = 0xd8;
      puVar8['\x02'] = 0xb5;
      FUN_CODE_9e0b(uVar7);
      puVar8['\x01'] = 0xda;
      puVar8['\x02'] = 0xb5;
      func_0xb066();
      DAT_INTMEM_3e = bVar5;
      if (bVar5 == 0) {
        *param_2 = *param_2 + '\x01';
        puVar8['\x01'] = 0xa6;
        puVar8['\x02'] = 0x56;
        func_0x17da();
        return;
      }
      return;
    }
    uVar7 = CCAP2H;
    while( true ) {
      *puVar12 = 0;
LAB_CODE_b38a:
      DAT_INTMEM_37 = DAT_INTMEM_37 + 1;
      cVar4 = DAT_INTMEM_37 - DAT_INTMEM_3b;
      if (DAT_INTMEM_3b <= DAT_INTMEM_37) break;
      puVar8['\x01'] = 0x94;
      puVar8['\x02'] = 0xb3;
      FUN_CODE_35fb(cVar4);
    }
    if (cEXTMEM000d == (code)0x1a) {
      pcVar11 = (code *)0x3b4;
      if ((cEXTMEM03b4 == '\0') && (pcVar11 = (code *)0x764, cEXTMEM0764 == '\0')) {
        pcVar11 = (code *)0x8002;
        uEXTMEM8002 = 0x10;
      }
      DAT_INTMEM_3c = '\x04';
    }
    else {
      pcVar11 = (code *)0x3b4;
      if ((cEXTMEM03b4 == '\0') && (pcVar11 = (code *)0x764, cEXTMEM0764 == '\0')) {
        pcVar11 = (code *)0x8003;
        uEXTMEM8003 = 0x10;
      }
      DAT_INTMEM_3c = '\b';
    }
    puVar8['\x01'] = 0xd4;
    puVar8['\x02'] = 0xb3;
    param_4 = cEXTMEM000d;
    FUN_CODE_1734();
    puVar8['\x01'] = 0xd7;
    puVar8['\x02'] = 0xb3;
    bVar5 = FUN_CODE_3735();
    cVar6 = (code)(bVar5 >> 3);
    if (((byte)cVar6 & 1) != 0) {
      do {
        *pcVar11 = cVar6;
        DAT_INTMEM_49 = DAT_INTMEM_49 + 1;
        cVar4 = '\0';
        if (DAT_INTMEM_49 == 0x40) {
          do {
            puVar8['\x01'] = 0xa8;
            puVar8['\x02'] = 0xb2;
            func_0xb10b();
            puVar8['\x01'] = 0xab;
            puVar8['\x02'] = 0xb2;
            FUN_CODE_3c7f();
            if (cVar4 < '\0') {
              puVar8['\x01'] = 0xb6;
              puVar8['\x02'] = 0xb2;
              func_0x3e9c();
            }
            else {
              param_4 = (code)0x40;
            }
            puVar8['\x01'] = 0xb8;
            puVar8['\x02'] = 0xb2;
            FUN_CODE_b402();
            puVar8['\x01'] = 0xbb;
            puVar8['\x02'] = 0xb2;
            func_0x3fe0();
            while ((bEXTMEM9204 >> 3 & 1) != 1) {
              puVar8['\x01'] = 0xc5;
              puVar8['\x02'] = 0xb2;
              FUN_CODE_46a0();
              cVar4 = (param_4 == (code)0x0) << 7;
              if (param_4 == (code)0x1) {
                return;
              }
            }
            puVar8['\x01'] = 0xce;
            puVar8['\x02'] = 0xb2;
            thunk_FUN_CODE_3810();
            puVar8['\x01'] = 0xd0;
            puVar8['\x02'] = 0xb2;
            func_0xb10b();
            puVar8['\x01'] = 0xd3;
            puVar8['\x02'] = 0xb2;
            FUN_CODE_3c7f();
            pcVar11 = (code *)0x17;
            if (cVar4 < '\0') {
              puVar8['\x01'] = 0xf4;
              puVar8['\x02'] = 0xb2;
              FUN_CODE_09ab();
              nop();
              nop();
              nop();
              nop();
            }
            else {
              puVar8['\x01'] = 0xdb;
              puVar8['\x02'] = 0xb2;
              FUN_CODE_0977();
              puVar8['\x01'] = 0xe1;
              puVar8['\x02'] = 0xb2;
              FUN_CODE_b404((char)param_4 - 0x40);
              puVar8['\x01'] = 0xe4;
              puVar8['\x02'] = 0xb2;
              FUN_CODE_9e0b();
              bVar1 = 0xbf < DAT_INTMEM_4b;
              DAT_INTMEM_4b = DAT_INTMEM_4b + 0x40;
              DAT_INTMEM_4a = DAT_INTMEM_4a - ((bVar1 << 7) >> 7);
              cVar4 = '\0';
            }
            puVar8['\x01'] = 0xfb;
            puVar8['\x02'] = 0xb2;
            cVar3 = func_0x2fa9();
            if (cVar3 == '\0') {
              puVar8['\x01'] = 3;
              puVar8['\x02'] = 0xb3;
              FUN_CODE_09ab(s_WD_SES_Device_0_1130_CODE_062e + 2);
              nop();
              nop();
              nop();
              nop();
              return;
            }
          } while (DAT_INTMEM_4b == 0 && DAT_INTMEM_4a == '\0');
          DAT_INTMEM_49 = 0;
        }
        cVar4 = DAT_INTMEM_4a - ((CARRY1(DAT_INTMEM_4b,DAT_INTMEM_49) << 7) >> 7);
        puVar8['\x01'] = 0x96;
        puVar8['\x02'] = 0xb2;
        param_4 = (code)FUN_CODE_612a(cVar4);
        puVar8['\x01'] = 0x9d;
        puVar8['\x02'] = 0xb2;
        FUN_CODE_35ff();
        cVar6 = param_4;
      } while( true );
    }
    if (param_4 == (code)0x1a) {
      puVar8['\x01'] = 0xed;
      puVar8['\x02'] = 0xb3;
      cVar4 = FUN_CODE_2fac(0x733,bVar5);
      if (cVar4 != '\0') {
        pcVar11 = FUN_CODE_8004;
        goto SUB_CODE_b3f2;
      }
      puVar8['\x01'] = 1;
      puVar8['\x02'] = 0xb4;
      FUN_CODE_0977(0x72f);
      puVar8['\x01'] = 3;
      puVar8['\x02'] = 0xb4;
      FUN_CODE_b755();
      goto FUN_CODE_b402_1;
    }
    if (DAT_INTMEM_3a != '\0') {
      pcVar11 = (code *)0x733;
      puVar8['\x01'] = 0x29;
      puVar9 = puVar8 + '\x02';
      puVar8 = puVar8 + '\x02';
      *puVar9 = 0xb4;
      goto SUB_CODE_b3f2;
    }
    puVar8['\x01'] = 0x6b;
    puVar8['\x02'] = 0xb4;
    cVar4 = FUN_CODE_2fac(0x733,bVar5);
    if (cVar4 == '\0') break;
    puVar8['\x01'] = 0x73;
    puVar8['\x02'] = 0xb4;
    param_4 = (code)FUN_CODE_09ab(0x8008);
    uEXTMEM800d = uEXTMEM073e;
    uEXTMEM800e = uEXTMEM073b;
    uEXTMEM800f = uEXTMEM073c;
    puVar12 = (undefined1 *)0x8007;
  } while( true );
  pcVar11 = (code *)0x72f;
  puVar8['\x01'] = 0x7e;
  puVar10 = puVar8 + '\x02';
  puVar8 = puVar8 + '\x02';
  *puVar10 = 0xb4;
SUB_CODE_b3f2:
  puVar8['\x01'] = 0xf5;
  puVar8['\x02'] = 0xb3;
  param_4 = (code)FUN_CODE_09ab(pcVar11);
FUN_CODE_b402_1:
  param_1 = (undefined1 *)0x73e;
  goto code_c0xb406;
}



/* === FUN_CODE_b404 @ CODE:b404 === */

/* WARNING: Possible PIC construction at 0xb427: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb47c: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xb429) */

void FUN_CODE_b404(undefined1 *param_1,char *param_2,char *param_3,code param_4)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  code cVar6;
  undefined1 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  code *pcVar11;
  undefined1 *puVar12;
  
  puVar8 = (undefined1 *)0x0;
  *param_3 = *param_3 + '\x01';
code_c0xb406:
  uEXTMEM8009 = *param_1;
  uEXTMEM800a = uEXTMEM073b;
  uEXTMEM800b = uEXTMEM073c;
  puVar12 = (undefined1 *)0x8003;
  do {
    *puVar12 = 8;
    DAT_INTMEM_3c = DAT_INTMEM_3c + 8;
    if (DAT_INTMEM_38 != '\0') {
      if ((DAT_INTMEM_38 == '\n') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1)))) {
LAB_CODE_b527:
        puVar8['\x01'] = 0x29;
        puVar8['\x02'] = 0xb5;
        func_0xb3eb();
        cVar4 = DAT_INTMEM_38;
      }
      else {
        if ((DAT_INTMEM_38 == '\b') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1)))) {
          puVar8['\x01'] = 0xc2;
          puVar8['\x02'] = 0xb4;
          cVar4 = FUN_CODE_878e();
          if ((cVar4 == '\0') && (puVar12 = (undefined1 *)0x764, cEXTMEM0764 == '\0'))
          goto LAB_CODE_b38a;
          puVar12 = (undefined1 *)0x3b4;
          if (cEXTMEM03b4 != '\0') goto LAB_CODE_b38a;
          goto LAB_CODE_b527;
        }
        if ((DAT_INTMEM_38 == '\x1a') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1)))) {
          puVar8['\x01'] = 0xe6;
          puVar8['\x02'] = 0xb4;
          cVar4 = FUN_CODE_6cc6();
          if (cVar4 == BANK0_R7) goto LAB_CODE_b38a;
          goto LAB_CODE_b527;
        }
        if ((DAT_INTMEM_38 == ' ') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1)))) {
          puVar8['\x01'] = 0xfd;
          puVar8['\x02'] = 0xb4;
          cVar4 = FUN_CODE_6cc6();
          if (cVar4 == BANK0_R7) goto LAB_CODE_b38a;
          goto LAB_CODE_b527;
        }
        if ((DAT_INTMEM_38 == '!') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1))))
        goto LAB_CODE_b527;
        if ((DAT_INTMEM_38 == '*') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1)))) {
          puVar8['\x01'] = 0x22;
          puVar8['\x02'] = 0xb5;
          cVar6 = (code)func_0x6fa7();
          if (cVar6 != param_4) goto LAB_CODE_b598;
          goto LAB_CODE_b527;
        }
        if (DAT_INTMEM_38 != '?') {
LAB_CODE_b598:
          puVar8['\x01'] = 0x9b;
          puVar8['\x02'] = 0xb5;
          func_0x3720();
          return;
        }
        if (cEXTMEM03b4 == '\0') {
          puVar8['\x01'] = 0x3c;
          puVar8['\x02'] = 0xb5;
          cVar4 = FUN_CODE_878e();
          if ((cVar4 != '\0') || (cEXTMEM0764 == '\x01')) {
                    /* WARNING: Call to offcut address within same function */
            puVar8['\x01'] = 0x47;
            puVar8['\x02'] = 0xb5;
            func_0xb3eb();
            cVar4 = DAT_INTMEM_3d;
            puVar8['\x01'] = 0x4e;
            puVar8['\x02'] = 0xb5;
            FUN_CODE_d60c(8,cVar4);
          }
        }
                    /* WARNING: Call to offcut address within same function */
        puVar8['\x01'] = 0x50;
        puVar8['\x02'] = 0xb5;
        func_0xb3eb();
        cVar4 = DAT_INTMEM_3d;
        puVar8['\x01'] = 0x57;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_d60c(10);
        puVar8['\x01'] = 0x5a;
        puVar8['\x02'] = 0xb5;
        cVar3 = func_0x6fa7();
        if (cVar3 != cVar4) {
                    /* WARNING: Call to offcut address within same function */
          puVar8['\x01'] = 0x5f;
          puVar8['\x02'] = 0xb5;
          func_0xb3eb();
          cVar4 = DAT_INTMEM_3d;
          puVar8['\x01'] = 0x66;
          puVar8['\x02'] = 0xb5;
          FUN_CODE_d60c(0x1a);
        }
        puVar8['\x01'] = 0x69;
        puVar8['\x02'] = 0xb5;
        cVar3 = func_0x6fa7();
        if (cVar3 != cVar4) {
                    /* WARNING: Call to offcut address within same function */
          puVar8['\x01'] = 0x6e;
          puVar8['\x02'] = 0xb5;
          func_0xb3eb();
          cVar4 = DAT_INTMEM_3d;
          puVar8['\x01'] = 0x75;
          puVar8['\x02'] = 0xb5;
          FUN_CODE_d60c(0x20,cVar4);
        }
                    /* WARNING: Call to offcut address within same function */
        puVar8['\x01'] = 0x77;
        puVar8['\x02'] = 0xb5;
        func_0xb3eb();
        cVar4 = DAT_INTMEM_3d;
        puVar8['\x01'] = 0x7e;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_d60c(0x21);
        puVar8['\x01'] = 0x81;
        puVar8['\x02'] = 0xb5;
        cVar3 = FUN_CODE_6cc6();
        if (cVar3 != cVar4) goto LAB_CODE_b59e;
        cVar4 = '*';
      }
      cVar3 = DAT_INTMEM_3d;
      puVar8['\x01'] = 0x90;
      puVar8['\x02'] = 0xb5;
      FUN_CODE_d60c(cVar4,cVar3);
LAB_CODE_b59e:
      bVar5 = DAT_INTMEM_3c;
      if (cEXTMEM000d != (code)0x1a) {
        cEXTMEM8001 = DAT_INTMEM_3c - 2;
      }
      else {
        cEXTMEM8000 = DAT_INTMEM_3c - 1;
      }
      cVar4 = (cEXTMEM000d != (code)0x1a && 1 < DAT_INTMEM_3c) << 7;
      puVar8['\x01'] = 0xbb;
      puVar8['\x02'] = 0xb5;
      FUN_CODE_3c73();
      bVar2 = DAT_INTMEM_3c;
      if (cVar4 < '\0') {
        puVar8['\x01'] = 0xd5;
        puVar8['\x02'] = 0xb5;
        uVar7 = func_0x3465();
      }
      else {
        puVar8['\x01'] = 0xc1;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_b77b(bVar2);
        puVar8['\x01'] = 0xc4;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_345f();
        puVar8['\x01'] = 199;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_07fb();
        puVar8['\x01'] = 0xca;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_372f();
        uVar7 = 0;
        bVar5 = DAT_INTMEM_3c;
      }
      puVar8['\x01'] = 0xd8;
      puVar8['\x02'] = 0xb5;
      FUN_CODE_9e0b(uVar7);
      puVar8['\x01'] = 0xda;
      puVar8['\x02'] = 0xb5;
      func_0xb066();
      DAT_INTMEM_3e = bVar5;
      if (bVar5 == 0) {
        *param_2 = *param_2 + '\x01';
        puVar8['\x01'] = 0xa6;
        puVar8['\x02'] = 0x56;
        func_0x17da();
        return;
      }
      return;
    }
    uVar7 = CCAP2H;
    while( true ) {
      *puVar12 = 0;
LAB_CODE_b38a:
      DAT_INTMEM_37 = DAT_INTMEM_37 + 1;
      cVar4 = DAT_INTMEM_37 - DAT_INTMEM_3b;
      if (DAT_INTMEM_3b <= DAT_INTMEM_37) break;
      puVar8['\x01'] = 0x94;
      puVar8['\x02'] = 0xb3;
      FUN_CODE_35fb(cVar4);
    }
    if (cEXTMEM000d == (code)0x1a) {
      pcVar11 = (code *)0x3b4;
      if ((cEXTMEM03b4 == '\0') && (pcVar11 = (code *)0x764, cEXTMEM0764 == '\0')) {
        pcVar11 = (code *)0x8002;
        uEXTMEM8002 = 0x10;
      }
      DAT_INTMEM_3c = '\x04';
    }
    else {
      pcVar11 = (code *)0x3b4;
      if ((cEXTMEM03b4 == '\0') && (pcVar11 = (code *)0x764, cEXTMEM0764 == '\0')) {
        pcVar11 = (code *)0x8003;
        uEXTMEM8003 = 0x10;
      }
      DAT_INTMEM_3c = '\b';
    }
    puVar8['\x01'] = 0xd4;
    puVar8['\x02'] = 0xb3;
    param_4 = cEXTMEM000d;
    FUN_CODE_1734();
    puVar8['\x01'] = 0xd7;
    puVar8['\x02'] = 0xb3;
    bVar5 = FUN_CODE_3735();
    cVar6 = (code)(bVar5 >> 3);
    if (((byte)cVar6 & 1) != 0) {
      do {
        *pcVar11 = cVar6;
        DAT_INTMEM_49 = DAT_INTMEM_49 + 1;
        cVar4 = '\0';
        if (DAT_INTMEM_49 == 0x40) {
          do {
            puVar8['\x01'] = 0xa8;
            puVar8['\x02'] = 0xb2;
            func_0xb10b();
            puVar8['\x01'] = 0xab;
            puVar8['\x02'] = 0xb2;
            FUN_CODE_3c7f();
            if (cVar4 < '\0') {
              puVar8['\x01'] = 0xb6;
              puVar8['\x02'] = 0xb2;
              func_0x3e9c();
            }
            else {
              param_4 = (code)0x40;
            }
            puVar8['\x01'] = 0xb8;
            puVar8['\x02'] = 0xb2;
            FUN_CODE_b402();
            puVar8['\x01'] = 0xbb;
            puVar8['\x02'] = 0xb2;
            func_0x3fe0();
            while ((bEXTMEM9204 >> 3 & 1) != 1) {
              puVar8['\x01'] = 0xc5;
              puVar8['\x02'] = 0xb2;
              FUN_CODE_46a0();
              cVar4 = (param_4 == (code)0x0) << 7;
              if (param_4 == (code)0x1) {
                return;
              }
            }
            puVar8['\x01'] = 0xce;
            puVar8['\x02'] = 0xb2;
            thunk_FUN_CODE_3810();
            puVar8['\x01'] = 0xd0;
            puVar8['\x02'] = 0xb2;
            func_0xb10b();
            puVar8['\x01'] = 0xd3;
            puVar8['\x02'] = 0xb2;
            FUN_CODE_3c7f();
            pcVar11 = (code *)0x17;
            if (cVar4 < '\0') {
              puVar8['\x01'] = 0xf4;
              puVar8['\x02'] = 0xb2;
              FUN_CODE_09ab();
              nop();
              nop();
              nop();
              nop();
            }
            else {
              puVar8['\x01'] = 0xdb;
              puVar8['\x02'] = 0xb2;
              FUN_CODE_0977();
              puVar8['\x01'] = 0xe1;
              puVar8['\x02'] = 0xb2;
              FUN_CODE_b404((char)param_4 - 0x40);
              puVar8['\x01'] = 0xe4;
              puVar8['\x02'] = 0xb2;
              FUN_CODE_9e0b();
              bVar1 = 0xbf < DAT_INTMEM_4b;
              DAT_INTMEM_4b = DAT_INTMEM_4b + 0x40;
              DAT_INTMEM_4a = DAT_INTMEM_4a - ((bVar1 << 7) >> 7);
              cVar4 = '\0';
            }
            puVar8['\x01'] = 0xfb;
            puVar8['\x02'] = 0xb2;
            cVar3 = func_0x2fa9();
            if (cVar3 == '\0') {
              puVar8['\x01'] = 3;
              puVar8['\x02'] = 0xb3;
              FUN_CODE_09ab(s_WD_SES_Device_0_1130_CODE_062e + 2);
              nop();
              nop();
              nop();
              nop();
              return;
            }
          } while (DAT_INTMEM_4b == 0 && DAT_INTMEM_4a == '\0');
          DAT_INTMEM_49 = 0;
        }
        cVar4 = DAT_INTMEM_4a - ((CARRY1(DAT_INTMEM_4b,DAT_INTMEM_49) << 7) >> 7);
        puVar8['\x01'] = 0x96;
        puVar8['\x02'] = 0xb2;
        param_4 = (code)FUN_CODE_612a(cVar4);
        puVar8['\x01'] = 0x9d;
        puVar8['\x02'] = 0xb2;
        FUN_CODE_35ff();
        cVar6 = param_4;
      } while( true );
    }
    if (param_4 == (code)0x1a) {
      puVar8['\x01'] = 0xed;
      puVar8['\x02'] = 0xb3;
      cVar4 = FUN_CODE_2fac(0x733,bVar5);
      if (cVar4 != '\0') {
        pcVar11 = FUN_CODE_8004;
        goto SUB_CODE_b3f2;
      }
      puVar8['\x01'] = 1;
      puVar8['\x02'] = 0xb4;
      FUN_CODE_0977(0x72f);
      puVar8['\x01'] = 3;
      puVar8['\x02'] = 0xb4;
      FUN_CODE_b755();
      goto FUN_CODE_b402_1;
    }
    if (DAT_INTMEM_3a != '\0') {
      pcVar11 = (code *)0x733;
      puVar8['\x01'] = 0x29;
      puVar9 = puVar8 + '\x02';
      puVar8 = puVar8 + '\x02';
      *puVar9 = 0xb4;
      goto SUB_CODE_b3f2;
    }
    puVar8['\x01'] = 0x6b;
    puVar8['\x02'] = 0xb4;
    cVar4 = FUN_CODE_2fac(0x733,bVar5);
    if (cVar4 == '\0') break;
    puVar8['\x01'] = 0x73;
    puVar8['\x02'] = 0xb4;
    param_4 = (code)FUN_CODE_09ab(0x8008);
    uEXTMEM800d = uEXTMEM073e;
    uEXTMEM800e = uEXTMEM073b;
    uEXTMEM800f = uEXTMEM073c;
    puVar12 = (undefined1 *)0x8007;
  } while( true );
  pcVar11 = (code *)0x72f;
  puVar8['\x01'] = 0x7e;
  puVar10 = puVar8 + '\x02';
  puVar8 = puVar8 + '\x02';
  *puVar10 = 0xb4;
SUB_CODE_b3f2:
  puVar8['\x01'] = 0xf5;
  puVar8['\x02'] = 0xb3;
  param_4 = (code)FUN_CODE_09ab(pcVar11);
FUN_CODE_b402_1:
  param_1 = (undefined1 *)0x73e;
  goto code_c0xb406;
}



/* === FUN_CODE_b4e0 @ CODE:b4e0 === */

/* WARNING: Instruction at (CODE,0xb392) overlaps instruction at (CODE,0xb391)
    */
/* WARNING: Possible PIC construction at 0xb427: Changing call to branch */
/* WARNING: Possible PIC construction at 0xb47c: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xb429) */

void FUN_CODE_b4e0(char param_1,undefined1 *param_2,char *param_3,code param_4)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  code cVar6;
  undefined1 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  code *pcVar11;
  
  puVar8 = (undefined1 *)0x0;
  do {
    if (param_1 != -1) goto LAB_CODE_b4ed;
    do {
      puVar8['\x01'] = 0xe6;
      puVar8['\x02'] = 0xb4;
      cVar5 = FUN_CODE_6cc6();
      if (cVar5 != BANK0_R7) {
LAB_CODE_b527:
                    /* WARNING: Call to offcut address within same function */
        puVar8['\x01'] = 0x29;
        puVar8['\x02'] = 0xb5;
        func_0xb3eb();
        cVar5 = DAT_INTMEM_38;
LAB_CODE_b58b:
        cVar3 = DAT_INTMEM_3d;
        puVar8['\x01'] = 0x90;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_d60c(cVar5,cVar3);
LAB_CODE_b59e:
        bVar4 = DAT_INTMEM_3c;
        if (cEXTMEM000d != (code)0x1a) {
          cEXTMEM8001 = DAT_INTMEM_3c - 2;
        }
        else {
          cEXTMEM8000 = DAT_INTMEM_3c - 1;
        }
        cVar5 = (cEXTMEM000d != (code)0x1a && 1 < DAT_INTMEM_3c) << 7;
        puVar8['\x01'] = 0xbb;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_3c73();
        bVar2 = DAT_INTMEM_3c;
        if (cVar5 < '\0') {
          puVar8['\x01'] = 0xd5;
          puVar8['\x02'] = 0xb5;
          uVar7 = func_0x3465();
        }
        else {
          puVar8['\x01'] = 0xc1;
          puVar8['\x02'] = 0xb5;
          FUN_CODE_b77b(bVar2);
          puVar8['\x01'] = 0xc4;
          puVar8['\x02'] = 0xb5;
          FUN_CODE_345f();
          puVar8['\x01'] = 199;
          puVar8['\x02'] = 0xb5;
          FUN_CODE_07fb();
          puVar8['\x01'] = 0xca;
          puVar8['\x02'] = 0xb5;
          FUN_CODE_372f();
          uVar7 = 0;
          bVar4 = DAT_INTMEM_3c;
        }
        puVar8['\x01'] = 0xd8;
        puVar8['\x02'] = 0xb5;
        FUN_CODE_9e0b(uVar7);
        puVar8['\x01'] = 0xda;
        puVar8['\x02'] = 0xb5;
        func_0xb066();
        DAT_INTMEM_3e = bVar4;
        if (bVar4 == 0) {
          *param_3 = *param_3 + '\x01';
          puVar8['\x01'] = 0xa6;
          puVar8['\x02'] = 0x56;
          func_0x17da();
          return;
        }
        return;
      }
LAB_CODE_b38a:
      while( true ) {
        DAT_INTMEM_37 = DAT_INTMEM_37 + 1;
        cVar5 = DAT_INTMEM_37 - DAT_INTMEM_3b;
        if (DAT_INTMEM_3b <= DAT_INTMEM_37) break;
code_c0xb391:
        puVar8['\x01'] = 0x94;
        puVar8['\x02'] = 0xb3;
        FUN_CODE_35fb(cVar5);
        *param_2 = 0;
      }
      if (cEXTMEM000d == (code)0x1a) {
        pcVar11 = (code *)0x3b4;
        if ((cEXTMEM03b4 == '\0') && (pcVar11 = (code *)0x764, cEXTMEM0764 == '\0')) {
          pcVar11 = (code *)0x8002;
          uEXTMEM8002 = 0x10;
        }
        DAT_INTMEM_3c = 4;
      }
      else {
        pcVar11 = (code *)0x3b4;
        if ((cEXTMEM03b4 == '\0') && (pcVar11 = (code *)0x764, cEXTMEM0764 == '\0')) {
          pcVar11 = (code *)0x8003;
          uEXTMEM8003 = 0x10;
        }
        DAT_INTMEM_3c = 8;
      }
      puVar8['\x01'] = 0xd4;
      puVar8['\x02'] = 0xb3;
      param_4 = cEXTMEM000d;
      FUN_CODE_1734();
      puVar8['\x01'] = 0xd7;
      puVar8['\x02'] = 0xb3;
      bVar4 = FUN_CODE_3735();
      cVar6 = (code)(bVar4 >> 3);
      if (((byte)cVar6 & 1) != 0) {
        do {
          *pcVar11 = cVar6;
          DAT_INTMEM_49 = DAT_INTMEM_49 + 1;
          cVar5 = '\0';
          if (DAT_INTMEM_49 == 0x40) {
            do {
              puVar8['\x01'] = 0xa8;
              puVar8['\x02'] = 0xb2;
              func_0xb10b();
              puVar8['\x01'] = 0xab;
              puVar8['\x02'] = 0xb2;
              FUN_CODE_3c7f();
              if (cVar5 < '\0') {
                puVar8['\x01'] = 0xb6;
                puVar8['\x02'] = 0xb2;
                func_0x3e9c();
              }
              else {
                param_4 = (code)0x40;
              }
              puVar8['\x01'] = 0xb8;
              puVar8['\x02'] = 0xb2;
              FUN_CODE_b402();
              puVar8['\x01'] = 0xbb;
              puVar8['\x02'] = 0xb2;
              func_0x3fe0();
              while ((bEXTMEM9204 >> 3 & 1) != 1) {
                puVar8['\x01'] = 0xc5;
                puVar8['\x02'] = 0xb2;
                FUN_CODE_46a0();
                cVar5 = (param_4 == (code)0x0) << 7;
                if (param_4 == (code)0x1) {
                  return;
                }
              }
              puVar8['\x01'] = 0xce;
              puVar8['\x02'] = 0xb2;
              thunk_FUN_CODE_3810();
              puVar8['\x01'] = 0xd0;
              puVar8['\x02'] = 0xb2;
              func_0xb10b();
              puVar8['\x01'] = 0xd3;
              puVar8['\x02'] = 0xb2;
              FUN_CODE_3c7f();
              pcVar11 = (code *)0x17;
              if (cVar5 < '\0') {
                puVar8['\x01'] = 0xf4;
                puVar8['\x02'] = 0xb2;
                FUN_CODE_09ab();
                nop();
                nop();
                nop();
                nop();
              }
              else {
                puVar8['\x01'] = 0xdb;
                puVar8['\x02'] = 0xb2;
                FUN_CODE_0977();
                puVar8['\x01'] = 0xe1;
                puVar8['\x02'] = 0xb2;
                FUN_CODE_b404((char)param_4 - 0x40);
                puVar8['\x01'] = 0xe4;
                puVar8['\x02'] = 0xb2;
                FUN_CODE_9e0b();
                bVar1 = 0xbf < DAT_INTMEM_4b;
                DAT_INTMEM_4b = DAT_INTMEM_4b + 0x40;
                DAT_INTMEM_4a = DAT_INTMEM_4a - ((bVar1 << 7) >> 7);
                cVar5 = '\0';
              }
              puVar8['\x01'] = 0xfb;
              puVar8['\x02'] = 0xb2;
              cVar3 = func_0x2fa9();
              if (cVar3 == '\0') {
                puVar8['\x01'] = 3;
                puVar8['\x02'] = 0xb3;
                FUN_CODE_09ab(s_WD_SES_Device_0_1130_CODE_062e + 2);
                nop();
                nop();
                nop();
                nop();
                return;
              }
            } while (DAT_INTMEM_4b == 0 && DAT_INTMEM_4a == '\0');
            DAT_INTMEM_49 = 0;
          }
          cVar5 = DAT_INTMEM_4a - ((CARRY1(DAT_INTMEM_4b,DAT_INTMEM_49) << 7) >> 7);
          puVar8['\x01'] = 0x96;
          puVar8['\x02'] = 0xb2;
          param_4 = (code)FUN_CODE_612a(cVar5);
          puVar8['\x01'] = 0x9d;
          puVar8['\x02'] = 0xb2;
          FUN_CODE_35ff();
          cVar6 = param_4;
        } while( true );
      }
      if (param_4 == (code)0x1a) {
        puVar8['\x01'] = 0xed;
        puVar8['\x02'] = 0xb3;
        cVar5 = FUN_CODE_2fac(0x733,bVar4);
        if (cVar5 != '\0') {
          pcVar11 = FUN_CODE_8004;
          goto SUB_CODE_b3f2;
        }
        puVar8['\x01'] = 1;
        puVar8['\x02'] = 0xb4;
        FUN_CODE_0977(0x72f);
        puVar8['\x01'] = 3;
        puVar8['\x02'] = 0xb4;
        FUN_CODE_b755();
FUN_CODE_b402_1:
        uEXTMEM8009 = uEXTMEM073e;
        uEXTMEM800a = uEXTMEM073b;
        uEXTMEM800b = uEXTMEM073c;
        param_2 = (undefined1 *)0x8003;
      }
      else {
        if (DAT_INTMEM_3a != '\0') {
          pcVar11 = (code *)0x733;
          puVar8['\x01'] = 0x29;
          puVar9 = puVar8 + '\x02';
          puVar8 = puVar8 + '\x02';
          *puVar9 = 0xb4;
SUB_CODE_b3f2:
          puVar8['\x01'] = 0xf5;
          puVar8['\x02'] = 0xb3;
          param_4 = (code)FUN_CODE_09ab(pcVar11);
          goto FUN_CODE_b402_1;
        }
        puVar8['\x01'] = 0x6b;
        puVar8['\x02'] = 0xb4;
        cVar5 = FUN_CODE_2fac(0x733,bVar4);
        if (cVar5 == '\0') {
          pcVar11 = (code *)0x72f;
          puVar8['\x01'] = 0x7e;
          puVar10 = puVar8 + '\x02';
          puVar8 = puVar8 + '\x02';
          *puVar10 = 0xb4;
          goto SUB_CODE_b3f2;
        }
        puVar8['\x01'] = 0x73;
        puVar8['\x02'] = 0xb4;
        param_4 = (code)FUN_CODE_09ab(0x8008);
        uEXTMEM800d = uEXTMEM073e;
        uEXTMEM800e = uEXTMEM073b;
        uEXTMEM800f = uEXTMEM073c;
        param_2 = (undefined1 *)0x8007;
      }
      *param_2 = 8;
      bVar1 = 0xf7 < DAT_INTMEM_3c;
      DAT_INTMEM_3c = DAT_INTMEM_3c + 8;
      if (DAT_INTMEM_38 == '\0') {
        cVar5 = CCAP2H;
        cVar5 = cVar5 - ((bVar1 << 7) >> 7);
        goto code_c0xb391;
      }
      if ((DAT_INTMEM_38 == '\n') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1))))
      goto LAB_CODE_b527;
      if ((DAT_INTMEM_38 == '\b') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1)))) {
        puVar8['\x01'] = 0xc2;
        puVar8['\x02'] = 0xb4;
        cVar5 = FUN_CODE_878e();
        if (((cVar5 != '\0') || (param_2 = (undefined1 *)0x764, cEXTMEM0764 != '\0')) &&
           (param_2 = (undefined1 *)0x3b4, cEXTMEM03b4 == '\0')) goto LAB_CODE_b527;
        goto LAB_CODE_b38a;
      }
      if (DAT_INTMEM_38 != '\x1a') {
LAB_CODE_b4ed:
        if ((DAT_INTMEM_38 != ' ') || ((DAT_INTMEM_39 != '\0' && (DAT_INTMEM_39 != -1)))) {
          if ((DAT_INTMEM_38 == '!') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1))))
          goto LAB_CODE_b527;
          if ((DAT_INTMEM_38 == '*') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1)))) {
            puVar8['\x01'] = 0x22;
            puVar8['\x02'] = 0xb5;
            cVar6 = (code)func_0x6fa7();
            if (cVar6 == param_4) goto LAB_CODE_b527;
          }
          else if (DAT_INTMEM_38 == '?') {
            if (cEXTMEM03b4 == '\0') {
              puVar8['\x01'] = 0x3c;
              puVar8['\x02'] = 0xb5;
              cVar5 = FUN_CODE_878e();
              if ((cVar5 != '\0') || (cEXTMEM0764 == '\x01')) {
                    /* WARNING: Call to offcut address within same function */
                puVar8['\x01'] = 0x47;
                puVar8['\x02'] = 0xb5;
                func_0xb3eb();
                cVar5 = DAT_INTMEM_3d;
                puVar8['\x01'] = 0x4e;
                puVar8['\x02'] = 0xb5;
                FUN_CODE_d60c(8,cVar5);
              }
            }
                    /* WARNING: Call to offcut address within same function */
            puVar8['\x01'] = 0x50;
            puVar8['\x02'] = 0xb5;
            func_0xb3eb();
            cVar5 = DAT_INTMEM_3d;
            puVar8['\x01'] = 0x57;
            puVar8['\x02'] = 0xb5;
            FUN_CODE_d60c(10);
            puVar8['\x01'] = 0x5a;
            puVar8['\x02'] = 0xb5;
            cVar3 = func_0x6fa7();
            if (cVar3 != cVar5) {
                    /* WARNING: Call to offcut address within same function */
              puVar8['\x01'] = 0x5f;
              puVar8['\x02'] = 0xb5;
              func_0xb3eb();
              cVar5 = DAT_INTMEM_3d;
              puVar8['\x01'] = 0x66;
              puVar8['\x02'] = 0xb5;
              FUN_CODE_d60c(0x1a);
            }
            puVar8['\x01'] = 0x69;
            puVar8['\x02'] = 0xb5;
            cVar3 = func_0x6fa7();
            if (cVar3 != cVar5) {
                    /* WARNING: Call to offcut address within same function */
              puVar8['\x01'] = 0x6e;
              puVar8['\x02'] = 0xb5;
              func_0xb3eb();
              cVar5 = DAT_INTMEM_3d;
              puVar8['\x01'] = 0x75;
              puVar8['\x02'] = 0xb5;
              FUN_CODE_d60c(0x20,cVar5);
            }
                    /* WARNING: Call to offcut address within same function */
            puVar8['\x01'] = 0x77;
            puVar8['\x02'] = 0xb5;
            func_0xb3eb();
            cVar5 = DAT_INTMEM_3d;
            puVar8['\x01'] = 0x7e;
            puVar8['\x02'] = 0xb5;
            FUN_CODE_d60c(0x21);
            puVar8['\x01'] = 0x81;
            puVar8['\x02'] = 0xb5;
            cVar3 = FUN_CODE_6cc6();
            if (cVar3 != cVar5) goto LAB_CODE_b59e;
            cVar5 = '*';
            goto LAB_CODE_b58b;
          }
          puVar8['\x01'] = 0x9b;
          puVar8['\x02'] = 0xb5;
          func_0x3720();
          return;
        }
        puVar8['\x01'] = 0xfd;
        puVar8['\x02'] = 0xb4;
        cVar5 = FUN_CODE_6cc6();
        if (cVar5 != BANK0_R7) goto LAB_CODE_b527;
        goto LAB_CODE_b38a;
      }
      param_1 = DAT_INTMEM_39;
    } while (DAT_INTMEM_39 == '\0');
  } while( true );
}



/* === FUN_CODE_b516 @ CODE:b516 === */

void FUN_CODE_b516(char param_1,char *param_2,char param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  
  if ((param_1 == '\0') && ((DAT_INTMEM_39 == '\0' || (DAT_INTMEM_39 == -1)))) {
    cVar2 = func_0x6fa7();
    if (cVar2 != param_3) {
LAB_CODE_b598:
      func_0x3720();
      return;
    }
    func_0xb3eb();
    cVar2 = DAT_INTMEM_38;
  }
  else {
    if (DAT_INTMEM_38 != '?') goto LAB_CODE_b598;
    if ((cEXTMEM03b4 == '\0') &&
       ((cVar2 = FUN_CODE_878e(), cVar2 != '\0' || (cEXTMEM0764 == '\x01')))) {
      func_0xb3eb();
      FUN_CODE_d60c(8,DAT_INTMEM_3d);
    }
    func_0xb3eb();
    cVar2 = DAT_INTMEM_3d;
    FUN_CODE_d60c(10);
    cVar3 = func_0x6fa7();
    if (cVar3 != cVar2) {
      func_0xb3eb();
      cVar2 = DAT_INTMEM_3d;
      FUN_CODE_d60c(0x1a);
    }
    cVar3 = func_0x6fa7();
    if (cVar3 != cVar2) {
      func_0xb3eb();
      FUN_CODE_d60c(0x20,DAT_INTMEM_3d);
    }
    func_0xb3eb();
    cVar2 = DAT_INTMEM_3d;
    FUN_CODE_d60c(0x21);
    cVar3 = FUN_CODE_6cc6();
    if (cVar3 != cVar2) goto LAB_CODE_b59e;
    cVar2 = '*';
  }
  FUN_CODE_d60c(cVar2,DAT_INTMEM_3d);
LAB_CODE_b59e:
  if (cEXTMEM000d != '\x1a') {
    cEXTMEM8001 = DAT_INTMEM_3c - 2;
  }
  else {
    cEXTMEM8000 = DAT_INTMEM_3c - 1;
  }
  cVar2 = (cEXTMEM000d != '\x1a' && 1 < DAT_INTMEM_3c) << 7;
  bVar1 = DAT_INTMEM_3c;
  FUN_CODE_3c73();
  if (cVar2 < '\0') {
    uVar4 = func_0x3465();
  }
  else {
    FUN_CODE_b77b(DAT_INTMEM_3c);
    FUN_CODE_345f();
    FUN_CODE_07fb();
    FUN_CODE_372f();
    uVar4 = 0;
    bVar1 = DAT_INTMEM_3c;
  }
  FUN_CODE_9e0b(uVar4);
  func_0xb066();
  DAT_INTMEM_3e = bVar1;
  if (bVar1 == 0) {
    *param_2 = *param_2 + '\x01';
    func_0x17da();
    return;
  }
  return;
}



/* === FUN_CODE_b660 @ CODE:b660 === */

void FUN_CODE_b660(undefined1 param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined2 uVar6;
  
  func_0xb40f(param_1);
  FUN_CODE_099f(0x1b);
  DAT_INTMEM_69 = '\0';
  do {
    pbVar4 = (byte *)0x1b;
    func_0xb4f2();
    func_0xb4e4();
    FUN_CODE_099f();
    if (DAT_INTMEM_69 != '\0') {
      func_0xb4e4();
      bVar2 = *pbVar4;
      pbVar5 = (byte *)0xca6;
      FUN_CODE_09dc(DAT_INTMEM_69,0xb);
      bVar3 = bEXTMEM0022 & *pbVar5;
      cVar1 = BANK0_R5 + '\x01';
      while (cVar1 = cVar1 + -1, cVar1 != '\0') {
        bVar3 = bVar3 << 1;
      }
      *pbVar4 = bVar3 | bVar2;
    }
    uVar6 = 0x1f;
    func_0xb4f2();
    thunk_FUN_CODE_b792();
    FUN_CODE_099f();
    func_0xb4e4(DAT_INTMEM_69);
    FUN_CODE_0977();
    FUN_CODE_09dc(DAT_INTMEM_69,0xca7,0xb);
    FUN_CODE_098f();
    FUN_CODE_0926();
    FUN_CODE_099f(uVar6);
    DAT_INTMEM_69 = DAT_INTMEM_69 + '\x01';
  } while (DAT_INTMEM_69 != '\b');
  return;
}



/* === FUN_CODE_b666 @ CODE:b666 === */

void FUN_CODE_b666(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined2 uVar6;
  
  FUN_CODE_099f();
  DAT_INTMEM_69 = '\0';
  do {
    pbVar4 = (byte *)0x1b;
    func_0xb4f2();
    func_0xb4e4();
    FUN_CODE_099f();
    if (DAT_INTMEM_69 != '\0') {
      func_0xb4e4();
      bVar2 = *pbVar4;
      pbVar5 = (byte *)0xca6;
      FUN_CODE_09dc(DAT_INTMEM_69,0xb);
      bVar3 = bEXTMEM0022 & *pbVar5;
      cVar1 = BANK0_R5 + '\x01';
      while (cVar1 = cVar1 + -1, cVar1 != '\0') {
        bVar3 = bVar3 << 1;
      }
      *pbVar4 = bVar3 | bVar2;
    }
    uVar6 = 0x1f;
    func_0xb4f2();
    thunk_FUN_CODE_b792();
    FUN_CODE_099f();
    func_0xb4e4(DAT_INTMEM_69);
    FUN_CODE_0977();
    FUN_CODE_09dc(DAT_INTMEM_69,0xca7,0xb);
    FUN_CODE_098f();
    FUN_CODE_0926();
    FUN_CODE_099f(uVar6);
    DAT_INTMEM_69 = DAT_INTMEM_69 + '\x01';
  } while (DAT_INTMEM_69 != '\b');
  return;
}



/* === FUN_CODE_b755 @ CODE:b755 === */

/* WARNING: Instruction at (CODE,0xb7ab) overlaps instruction at (CODE,0xb7a9)
    */

void FUN_CODE_b755(char param_1,byte *param_2,char *param_3,undefined1 param_4,byte param_5)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  code *pcVar4;
  undefined1 *puVar5;
  
  if (param_1 < '\0') {
    FUN_CODE_14ff();
    FUN_CODE_0977();
    FUN_CODE_3751();
  }
  FUN_CODE_1734();
  bVar2 = FUN_CODE_5fe2();
  if ((bVar2 & 1) != 1) {
    FUN_CODE_14ff();
    cVar3 = FUN_CODE_2fac();
    if (cVar3 != '\0') goto FUN_CODE_b792;
    FUN_CODE_1734();
    FUN_CODE_14ff();
    cVar3 = FUN_CODE_2fac();
    if (cVar3 != '\0') goto FUN_CODE_b792;
  }
  if ((DAT_INTMEM_38 != '\x10') && (DAT_INTMEM_38 != '\0')) {
FUN_CODE_b792:
    func_0x3720();
    return;
  }
  cVar3 = FUN_CODE_3fca();
  if (cVar3 == '\0') {
    return;
  }
  pcVar4 = (code *)0x3b4;
  bVar2 = param_5;
  if (cEXTMEM03b4 != '\0') goto LAB_CODE_b7da;
  while( true ) {
    cVar3 = FUN_CODE_2fac(0x72b);
    if (cVar3 == '\0') {
      func_0xb502(0x727);
      FUN_CODE_b660();
      param_5 = FUN_CODE_09ab(FUN_CODE_8004);
    }
    else {
      FUN_CODE_0977();
      FUN_CODE_b660();
      func_0xb4ff();
      FUN_CODE_b755();
    }
    FUN_CODE_5dd8(0x739);
    bEXTMEM800b = FUN_CODE_b755();
    pcVar4 = (code *)0x800b;
    bVar2 = bEXTMEM800b;
    bEXTMEM800a = param_5;
LAB_CODE_b7da:
    param_5 = bVar2;
    DAT_INTMEM_37 = '\f';
    do {
      FUN_CODE_35fb();
      *pcVar4 = (code)0x0;
      DAT_INTMEM_37 = DAT_INTMEM_37 + '\x01';
    } while (DAT_INTMEM_37 != ' ');
    cVar3 = '\0';
    if (cEXTMEM03b4 != '\0') goto LAB_CODE_b837;
    puVar5 = (undefined1 *)0x758;
    if (cEXTMEM0758 != '\0') break;
    FUN_CODE_b76a();
    bVar2 = FUN_CODE_0a20(param_4);
    if ((*param_2 != 0x18) || (nop(), *param_2 == 0x20)) {
      nop();
      if (*param_2 != 0x28) {
        cVar3 = CARRY1(bVar2,param_5) << 7;
        uEXTMEM800d = 2;
        goto LAB_CODE_b837;
      }
      nop();
      cVar3 = (*param_2 < 0x28) << 7;
      if (*param_2 != 0x28) goto LAB_CODE_b82d;
    }
    nop();
    if (*param_2 != 0x28) {
      nop();
      *param_3 = *param_3 + -1;
      goto code_c0xb845;
    }
    nop();
    if (*param_2 != 0x28) {
      return;
    }
    nop();
    nop();
    nop();
    cVar3 = (*param_2 < 0x2f) << 7;
    if (*param_2 == 0x2f) break;
    uVar1 = P1;
    *param_3 = *param_3 + '\x01';
  }
  puVar5 = (undefined1 *)0x800d;
LAB_CODE_b82d:
  *puVar5 = 0;
LAB_CODE_b837:
  param_5 = 0x20;
  FUN_CODE_3c7c(0,0,0,0x20);
  if (-1 < cVar3) {
code_c0xb845:
    FUN_CODE_0977();
    func_0xbd08(param_5 - 0x20);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
    cVar3 = P0_0;
    if (cVar3 == '\x01') goto FUN_CODE_56a2;
  }
  FUN_CODE_9e08();
FUN_CODE_56a2:
  *param_2 = *param_2 + 1;
  func_0x17da();
  return;
}



/* === FUN_CODE_b76a @ CODE:b76a === */

/* WARNING: Instruction at (CODE,0xb7ab) overlaps instruction at (CODE,0xb7a9)
    */

void FUN_CODE_b76a(byte param_1,byte *param_2,char *param_3,undefined1 param_4,byte param_5)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  code *pcVar4;
  undefined1 *puVar5;
  
  if ((param_1 & 1) != 1) {
    FUN_CODE_14ff();
    cVar2 = FUN_CODE_2fac();
    if (cVar2 != '\0') goto FUN_CODE_b792;
    FUN_CODE_1734();
    FUN_CODE_14ff();
    cVar2 = FUN_CODE_2fac();
    if (cVar2 != '\0') goto FUN_CODE_b792;
  }
  if ((DAT_INTMEM_38 != '\x10') && (DAT_INTMEM_38 != '\0')) {
FUN_CODE_b792:
    func_0x3720();
    return;
  }
  cVar2 = FUN_CODE_3fca();
  if (cVar2 == '\0') {
    return;
  }
  pcVar4 = (code *)0x3b4;
  bVar3 = param_5;
  if (cEXTMEM03b4 != '\0') goto LAB_CODE_b7da;
  while( true ) {
    cVar2 = FUN_CODE_2fac(0x72b);
    if (cVar2 == '\0') {
      func_0xb502(0x727);
      FUN_CODE_b660();
      param_5 = FUN_CODE_09ab(FUN_CODE_8004);
    }
    else {
      FUN_CODE_0977();
      FUN_CODE_b660();
      func_0xb4ff();
      FUN_CODE_b755();
    }
    FUN_CODE_5dd8(0x739);
    bEXTMEM800b = FUN_CODE_b755();
    pcVar4 = (code *)0x800b;
    bVar3 = bEXTMEM800b;
    bEXTMEM800a = param_5;
LAB_CODE_b7da:
    param_5 = bVar3;
    DAT_INTMEM_37 = '\f';
    do {
      FUN_CODE_35fb();
      *pcVar4 = (code)0x0;
      DAT_INTMEM_37 = DAT_INTMEM_37 + '\x01';
    } while (DAT_INTMEM_37 != ' ');
    cVar2 = '\0';
    if (cEXTMEM03b4 != '\0') goto LAB_CODE_b837;
    puVar5 = (undefined1 *)0x758;
    if (cEXTMEM0758 != '\0') break;
    FUN_CODE_b76a();
    bVar3 = FUN_CODE_0a20(param_4);
    if ((*param_2 != 0x18) || (nop(), *param_2 == 0x20)) {
      nop();
      if (*param_2 != 0x28) {
        cVar2 = CARRY1(bVar3,param_5) << 7;
        uEXTMEM800d = 2;
        goto LAB_CODE_b837;
      }
      nop();
      cVar2 = (*param_2 < 0x28) << 7;
      if (*param_2 != 0x28) goto LAB_CODE_b82d;
    }
    nop();
    if (*param_2 != 0x28) {
      nop();
      *param_3 = *param_3 + -1;
      goto code_c0xb845;
    }
    nop();
    if (*param_2 != 0x28) {
      return;
    }
    nop();
    nop();
    nop();
    cVar2 = (*param_2 < 0x2f) << 7;
    if (*param_2 == 0x2f) break;
    uVar1 = P1;
    *param_3 = *param_3 + '\x01';
  }
  puVar5 = (undefined1 *)0x800d;
LAB_CODE_b82d:
  *puVar5 = 0;
LAB_CODE_b837:
  param_5 = 0x20;
  FUN_CODE_3c7c(0,0,0,0x20);
  if (-1 < cVar2) {
code_c0xb845:
    FUN_CODE_0977();
    func_0xbd08(param_5 - 0x20);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
    cVar2 = P0_0;
    if (cVar2 == '\x01') goto FUN_CODE_56a2;
  }
  FUN_CODE_9e08();
FUN_CODE_56a2:
  *param_2 = *param_2 + 1;
  func_0x17da();
  return;
}



/* === FUN_CODE_b77b @ CODE:b77b === */

/* WARNING: Instruction at (CODE,0xb7ab) overlaps instruction at (CODE,0xb7a9)
    */

void FUN_CODE_b77b(byte *param_1,char *param_2,undefined1 param_3,byte param_4)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  code *pcVar4;
  undefined1 *puVar5;
  
  FUN_CODE_14ff();
  cVar2 = FUN_CODE_2fac();
  if ((cVar2 != '\0') || ((DAT_INTMEM_38 != '\x10' && (DAT_INTMEM_38 != '\0')))) {
    func_0x3720();
    return;
  }
  cVar2 = FUN_CODE_3fca();
  if (cVar2 == '\0') {
    return;
  }
  pcVar4 = (code *)0x3b4;
  bVar3 = param_4;
  if (cEXTMEM03b4 != '\0') goto LAB_CODE_b7da;
  while( true ) {
    cVar2 = FUN_CODE_2fac(0x72b);
    if (cVar2 == '\0') {
      func_0xb502(0x727);
      FUN_CODE_b660();
      param_4 = FUN_CODE_09ab(FUN_CODE_8004);
    }
    else {
      FUN_CODE_0977();
      FUN_CODE_b660();
      func_0xb4ff();
      FUN_CODE_b755();
    }
    FUN_CODE_5dd8(0x739);
    bEXTMEM800b = FUN_CODE_b755();
    pcVar4 = (code *)0x800b;
    bVar3 = bEXTMEM800b;
    bEXTMEM800a = param_4;
LAB_CODE_b7da:
    param_4 = bVar3;
    DAT_INTMEM_37 = '\f';
    do {
      FUN_CODE_35fb();
      *pcVar4 = (code)0x0;
      DAT_INTMEM_37 = DAT_INTMEM_37 + '\x01';
    } while (DAT_INTMEM_37 != ' ');
    cVar2 = '\0';
    if (cEXTMEM03b4 != '\0') goto LAB_CODE_b837;
    puVar5 = (undefined1 *)0x758;
    if (cEXTMEM0758 != '\0') break;
    FUN_CODE_b76a();
    bVar3 = FUN_CODE_0a20(param_3);
    if ((*param_1 != 0x18) || (nop(), *param_1 == 0x20)) {
      nop();
      if (*param_1 != 0x28) {
        cVar2 = CARRY1(bVar3,param_4) << 7;
        uEXTMEM800d = 2;
        goto LAB_CODE_b837;
      }
      nop();
      cVar2 = (*param_1 < 0x28) << 7;
      if (*param_1 != 0x28) goto LAB_CODE_b82d;
    }
    nop();
    if (*param_1 != 0x28) {
      nop();
      *param_2 = *param_2 + -1;
      goto code_c0xb845;
    }
    nop();
    if (*param_1 != 0x28) {
      return;
    }
    nop();
    nop();
    nop();
    cVar2 = (*param_1 < 0x2f) << 7;
    if (*param_1 == 0x2f) break;
    uVar1 = P1;
    *param_2 = *param_2 + '\x01';
  }
  puVar5 = (undefined1 *)0x800d;
LAB_CODE_b82d:
  *puVar5 = 0;
LAB_CODE_b837:
  param_4 = 0x20;
  FUN_CODE_3c7c(0,0,0,0x20);
  if (-1 < cVar2) {
code_c0xb845:
    FUN_CODE_0977();
    func_0xbd08(param_4 - 0x20);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
    cVar2 = P0_0;
    if (cVar2 == '\x01') goto FUN_CODE_56a2;
  }
  FUN_CODE_9e08();
FUN_CODE_56a2:
  *param_1 = *param_1 + 1;
  func_0x17da();
  return;
}



/* === thunk_FUN_CODE_b792 @ CODE:b786 === */

void thunk_FUN_CODE_b792(void)

{
  func_0x3720();
  return;
}



/* === FUN_CODE_b792 @ CODE:b792 === */

void FUN_CODE_b792(void)

{
  func_0x3720();
  return;
}



/* === FUN_CODE_b7a0 @ CODE:b7a0 === */

/* WARNING: Instruction at (CODE,0xb7ab) overlaps instruction at (CODE,0xb7a9)
    */

void FUN_CODE_b7a0(byte *param_1,char *param_2,undefined1 param_3,undefined1 param_4,byte param_5)

{
  char cVar1;
  byte bVar2;
  code *pcVar3;
  undefined1 *puVar4;
  
  pcVar3 = (code *)0x3b4;
  bVar2 = param_5;
  if (cEXTMEM03b4 != '\0') goto LAB_CODE_b7da;
  while( true ) {
    cVar1 = FUN_CODE_2fac(0x72b,param_3);
    if (cVar1 == '\0') {
      func_0xb502(0x727);
      FUN_CODE_b660();
      param_5 = FUN_CODE_09ab(FUN_CODE_8004);
    }
    else {
      FUN_CODE_0977();
      FUN_CODE_b660();
      func_0xb4ff();
      FUN_CODE_b755();
    }
    FUN_CODE_5dd8(0x739);
    bEXTMEM800b = FUN_CODE_b755();
    pcVar3 = (code *)0x800b;
    bVar2 = bEXTMEM800b;
    bEXTMEM800a = param_5;
LAB_CODE_b7da:
    param_5 = bVar2;
    DAT_INTMEM_37 = '\f';
    do {
      FUN_CODE_35fb();
      *pcVar3 = (code)0x0;
      DAT_INTMEM_37 = DAT_INTMEM_37 + '\x01';
    } while (DAT_INTMEM_37 != ' ');
    cVar1 = '\0';
    if (cEXTMEM03b4 != '\0') goto LAB_CODE_b837;
    puVar4 = (undefined1 *)0x758;
    if (cEXTMEM0758 != '\0') break;
    FUN_CODE_b76a();
    bVar2 = FUN_CODE_0a20(param_4);
    if ((*param_1 != 0x18) || (nop(), *param_1 == 0x20)) {
      nop();
      if (*param_1 != 0x28) {
        cVar1 = CARRY1(bVar2,param_5) << 7;
        uEXTMEM800d = 2;
        goto LAB_CODE_b837;
      }
      nop();
      cVar1 = (*param_1 < 0x28) << 7;
      if (*param_1 != 0x28) goto LAB_CODE_b82d;
    }
    nop();
    if (*param_1 != 0x28) {
      nop();
      *param_2 = *param_2 + -1;
      goto code_c0xb845;
    }
    nop();
    if (*param_1 != 0x28) {
      return;
    }
    nop();
    nop();
    nop();
    cVar1 = (*param_1 < 0x2f) << 7;
    if (*param_1 == 0x2f) break;
    param_3 = P1;
    *param_2 = *param_2 + '\x01';
  }
  puVar4 = (undefined1 *)0x800d;
LAB_CODE_b82d:
  *puVar4 = 0;
LAB_CODE_b837:
  param_5 = 0x20;
  FUN_CODE_3c7c(0,0,0,0x20);
  if (-1 < cVar1) {
code_c0xb845:
    FUN_CODE_0977();
    func_0xbd08(param_5 - 0x20);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
    cVar1 = P0_0;
    if (cVar1 == '\x01') goto FUN_CODE_56a2;
  }
  FUN_CODE_9e08();
FUN_CODE_56a2:
  *param_1 = *param_1 + 1;
  func_0x17da();
  return;
}



/* === FUN_CODE_b7f7 @ CODE:b7f7 === */

/* WARNING: Instruction at (CODE,0xb851) overlaps instruction at (CODE,0xb850)
    */

void FUN_CODE_b7f7(undefined1 *param_1,byte *param_2,char *param_3,undefined1 param_4,byte param_5)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  
  do {
    FUN_CODE_b76a();
    bVar2 = FUN_CODE_0a20(param_4);
    if ((*param_2 != 0x18) || (nop(), *param_2 == 0x20)) {
      nop();
      if (*param_2 != 0x28) {
        cVar3 = CARRY1(bVar2,param_5) << 7;
        uEXTMEM800d = 2;
        goto LAB_CODE_b837;
      }
      nop();
      cVar3 = (*param_2 < 0x28) << 7;
      if (*param_2 != 0x28) goto LAB_CODE_b82d;
    }
    nop();
    if (*param_2 != 0x28) {
      nop();
      *param_3 = *param_3 + -1;
      goto code_c0xb845;
    }
    nop();
    if (*param_2 != 0x28) {
      return;
    }
    nop();
    nop();
    nop();
    cVar3 = (*param_2 < 0x2f) << 7;
    if (*param_2 == 0x2f) break;
    uVar1 = P1;
    *param_3 = *param_3 + '\x01';
    if (bVar2 + *param_3 == '\0') {
      func_0xb502(uVar1);
      FUN_CODE_b660();
      bVar2 = FUN_CODE_09ab(FUN_CODE_8004);
    }
    else {
      FUN_CODE_0977();
      FUN_CODE_b660();
      func_0xb4ff();
      FUN_CODE_b755();
      bVar2 = param_5;
    }
    FUN_CODE_5dd8(0x739);
    param_5 = FUN_CODE_b755();
    puVar4 = (undefined1 *)0x800b;
    DAT_INTMEM_37 = '\f';
    bEXTMEM800a = bVar2;
    bEXTMEM800b = param_5;
    do {
      FUN_CODE_35fb();
      *puVar4 = 0;
      DAT_INTMEM_37 = DAT_INTMEM_37 + '\x01';
    } while (DAT_INTMEM_37 != ' ');
    cVar3 = '\0';
    if (cEXTMEM03b4 != '\0') goto LAB_CODE_b837;
    param_1 = (undefined1 *)0x758;
  } while (cEXTMEM0758 == '\0');
  param_1 = (undefined1 *)0x800d;
LAB_CODE_b82d:
  *param_1 = 0;
LAB_CODE_b837:
  param_5 = 0x20;
  FUN_CODE_3c7c(0,0,0,0x20);
  if (-1 < cVar3) {
code_c0xb845:
    FUN_CODE_0977();
    func_0xbd08(param_5 - 0x20);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
    cVar3 = P0_0;
    if (cVar3 == '\x01') goto FUN_CODE_56a2;
  }
  FUN_CODE_9e08();
FUN_CODE_56a2:
  *param_2 = *param_2 + 1;
  func_0x17da();
  return;
}



/* === FUN_CODE_b7fe @ CODE:b7fe === */

/* WARNING: Instruction at (CODE,0xb851) overlaps instruction at (CODE,0xb850)
    */

void FUN_CODE_b7fe(byte param_1,undefined1 *param_2,byte *param_3,char *param_4,undefined1 param_5,
                  byte param_6)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  
  while( true ) {
    if ((*param_3 != 0x18) || (nop(), *param_3 == 0x20)) {
      nop();
      if (*param_3 != 0x28) {
        cVar3 = CARRY1(param_1,param_6) << 7;
        uEXTMEM800d = 2;
        goto LAB_CODE_b837;
      }
      nop();
      cVar3 = (*param_3 < 0x28) << 7;
      if (*param_3 != 0x28) goto LAB_CODE_b82d;
    }
    nop();
    if (*param_3 != 0x28) {
      nop();
      *param_4 = *param_4 + -1;
      goto code_c0xb845;
    }
    nop();
    if (*param_3 != 0x28) {
      return;
    }
    nop();
    nop();
    nop();
    cVar3 = (*param_3 < 0x2f) << 7;
    if (*param_3 == 0x2f) break;
    uVar1 = P1;
    *param_4 = *param_4 + '\x01';
    if (param_1 + *param_4 == '\0') {
      func_0xb502(uVar1);
      FUN_CODE_b660();
      bVar2 = FUN_CODE_09ab(FUN_CODE_8004);
    }
    else {
      FUN_CODE_0977();
      FUN_CODE_b660();
      func_0xb4ff();
      FUN_CODE_b755();
      bVar2 = param_6;
    }
    FUN_CODE_5dd8(0x739);
    param_6 = FUN_CODE_b755();
    puVar4 = (undefined1 *)0x800b;
    DAT_INTMEM_37 = '\f';
    bEXTMEM800a = bVar2;
    bEXTMEM800b = param_6;
    do {
      FUN_CODE_35fb();
      *puVar4 = 0;
      DAT_INTMEM_37 = DAT_INTMEM_37 + '\x01';
    } while (DAT_INTMEM_37 != ' ');
    cVar3 = '\0';
    if (cEXTMEM03b4 != '\0') goto LAB_CODE_b837;
    param_2 = (undefined1 *)0x758;
    if (cEXTMEM0758 != '\0') break;
    FUN_CODE_b76a();
    param_1 = FUN_CODE_0a20(param_5);
  }
  param_2 = (undefined1 *)0x800d;
LAB_CODE_b82d:
  *param_2 = 0;
LAB_CODE_b837:
  param_6 = 0x20;
  FUN_CODE_3c7c(0,0,0,0x20);
  if (-1 < cVar3) {
code_c0xb845:
    FUN_CODE_0977();
    func_0xbd08(param_6 - 0x20);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
    cVar3 = P0_0;
    if (cVar3 == '\x01') goto FUN_CODE_56a2;
  }
  FUN_CODE_9e08();
FUN_CODE_56a2:
  *param_3 = *param_3 + 1;
  func_0x17da();
  return;
}



/* === FUN_CODE_baec @ CODE:baec === */

/* WARNING: Removing unreachable block (CODE,0xbb05) */
/* WARNING: Removing unreachable block (CODE,0xbb0d) */
/* WARNING: Removing unreachable block (CODE,0xbb15) */
/* WARNING: Removing unreachable block (CODE,0xbb20) */
/* WARNING: Removing unreachable block (CODE,0xbb25) */
/* WARNING: Removing unreachable block (CODE,0xbb34) */
/* WARNING: Removing unreachable block (CODE,0xbb39) */
/* WARNING: Removing unreachable block (CODE,0xbb44) */
/* WARNING: Removing unreachable block (CODE,0xbb4e) */
/* WARNING: Removing unreachable block (CODE,0xbb54) */
/* WARNING: Removing unreachable block (CODE,0xbb70) */

void FUN_CODE_baec(void)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  short sVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  
  cEXTMEM06f9 = '\x02';
  bVar3 = 2;
  cVar1 = cEXTMEM06f9;
                    /* WARNING: Call to offcut address within same function */
  func_0xbb47();
  FUN_CODE_6b03(0x72f);
  func_0x2fe6();
  if (cEXTMEM00f5 == '\0') {
    bEXTMEM0706 = bEXTMEM0737;
    cEXTMEM0707 = cEXTMEM073a;
    if (cVar1 == '\0') {
      FUN_CODE_6b06();
      FUN_CODE_baec();
      uEXTMEM0712 = 2;
    }
    else if (cEXTMEM06f9 == '\x01') {
      func_0xbae9(0x727);
      uEXTMEM0712 = 1;
    }
    else {
      func_0xbae9(0x727);
      uEXTMEM0712 = 3;
    }
    bVar3 = bEXTMEM0706;
    func_0x1f0d(cEXTMEM0707);
  }
  cVar2 = '\0';
  cVar1 = '\0';
  do {
    sVar6 = 0xca4;
    func_0xbad6();
    bVar4 = func_0xbe13();
    if (bVar4 == 0) {
      bVar4 = *(byte *)(sVar6 + 1) ^ bVar3;
    }
    if (bVar4 == 0) {
      sVar6 = 0xca2;
      func_0xbad6();
      cVar5 = FUN_CODE_bdff();
      if ((cVar5 == BANK0_R6) && (*(char *)(sVar6 + 1) == BANK0_R7)) {
        uEXTMEM0758 = func_0xbad6(0xcac);
        uEXTMEM0759 = func_0xbad6(0xcab);
        break;
      }
    }
    cVar2 = cVar2 + '\x01';
    if (cVar2 == '\0') {
      cVar1 = cVar1 + '\x01';
    }
  } while (cVar2 != '\b' || cVar1 != '\0');
  cVar1 = '\0';
  cVar2 = '\0';
  do {
    pbVar7 = (byte *)0xa16;
    func_0xbac5();
    if (bEXTMEM0737 == *pbVar7) {
      puVar8 = (undefined1 *)0xa17;
      func_0xbac5();
      if (cEXTMEM073a == BANK0_R7) {
        func_0xbac5(0xa0e,*puVar8);
        FUN_CODE_0977();
        FUN_CODE_099f(0x27);
        func_0xbac5(FUN_CODE_0a12);
        FUN_CODE_0977();
        FUN_CODE_099f(0x23);
        break;
      }
    }
    cVar2 = cVar2 + '\x01';
    if (cVar2 == '\0') {
      cVar1 = cVar1 + '\x01';
    }
  } while (cVar2 != '\b' || cVar1 != '\0');
  if (cEXTMEM8dfe == -0x5b) {
    cVar5 = '\0';
    cVar1 = '\0';
    cVar2 = '\0';
    do {
      cVar5 = *(char *)CONCAT11(cVar1 + -0x74,cVar2) + cVar5;
      cVar2 = cVar2 + '\x01';
      if (cVar2 == '\0') {
        cVar1 = cVar1 + '\x01';
      }
    } while ((BANK0_R3 != '\0') || (cVar1 != '\x02'));
    if (cVar5 == '\0') {
      if ((bEXTMEM8cd5 >> 4 & 1) != 0) {
        uEXTMEM06f8 = 3;
        return;
      }
      cVar1 = FUN_CODE_2fac(0xeb);
      if (cVar1 == '\0') {
        FUN_CODE_0977(0xef);
        cVar1 = -0x80;
        FUN_CODE_0940(0,0x20,0,0);
        if (-1 < cVar1) {
          uEXTMEM06f8 = 2;
          return;
        }
      }
      return;
    }
  }
  uEXTMEM06f8 = 1;
  return;
}



/* === FUN_CODE_bb6b @ CODE:bb6b === */

void FUN_CODE_bb6b(char *param_1,byte param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  
  cVar1 = *param_1;
  if (cVar1 == '\x03') {
    cEXTMEM0739 = FUN_CODE_bdee();
    cEXTMEM073a = cEXTMEM0739;
    func_0xbb1e(FUN_CODE_0a12);
    func_0xbb06(0xa0e);
  }
  func_0xbb47();
  FUN_CODE_6b03(0x72f);
  func_0x2fe6();
  if (cEXTMEM00f5 == '\0') {
    bEXTMEM0706 = bEXTMEM0737;
    cEXTMEM0707 = cEXTMEM073a;
    if (cVar1 == '\0') {
      FUN_CODE_6b06();
      FUN_CODE_baec();
      uEXTMEM0712 = 2;
    }
    else if (cEXTMEM06f9 == '\x01') {
      func_0xbae9(0x727);
      uEXTMEM0712 = 1;
    }
    else {
      func_0xbae9(0x727);
      uEXTMEM0712 = 3;
    }
    param_2 = bEXTMEM0706;
    func_0x1f0d(cEXTMEM0707);
  }
  cVar2 = '\0';
  cVar1 = '\0';
  do {
    sVar5 = 0xca4;
    func_0xbad6();
    bVar3 = func_0xbe13();
    if (bVar3 == 0) {
      bVar3 = *(byte *)(sVar5 + 1) ^ param_2;
    }
    if (bVar3 == 0) {
      sVar5 = 0xca2;
      func_0xbad6();
      cVar4 = FUN_CODE_bdff();
      if ((cVar4 == BANK0_R6) && (*(char *)(sVar5 + 1) == BANK0_R7)) {
        uEXTMEM0758 = func_0xbad6(0xcac);
        uEXTMEM0759 = func_0xbad6(0xcab);
        break;
      }
    }
    cVar2 = cVar2 + '\x01';
    if (cVar2 == '\0') {
      cVar1 = cVar1 + '\x01';
    }
  } while (cVar2 != '\b' || cVar1 != '\0');
  cVar1 = '\0';
  cVar2 = '\0';
  do {
    pbVar6 = (byte *)0xa16;
    func_0xbac5();
    if (bEXTMEM0737 == *pbVar6) {
      puVar7 = (undefined1 *)0xa17;
      func_0xbac5();
      if (cEXTMEM073a == BANK0_R7) {
        func_0xbac5(0xa0e,*puVar7);
        FUN_CODE_0977();
        FUN_CODE_099f(0x27);
        func_0xbac5(FUN_CODE_0a12);
        FUN_CODE_0977();
        FUN_CODE_099f(0x23);
        break;
      }
    }
    cVar2 = cVar2 + '\x01';
    if (cVar2 == '\0') {
      cVar1 = cVar1 + '\x01';
    }
  } while (cVar2 != '\b' || cVar1 != '\0');
  if (cEXTMEM8dfe == -0x5b) {
    cVar4 = '\0';
    cVar1 = '\0';
    cVar2 = '\0';
    do {
      cVar4 = *(char *)CONCAT11(cVar1 + -0x74,cVar2) + cVar4;
      cVar2 = cVar2 + '\x01';
      if (cVar2 == '\0') {
        cVar1 = cVar1 + '\x01';
      }
    } while ((BANK0_R3 != '\0') || (cVar1 != '\x02'));
    if (cVar4 == '\0') {
      if ((bEXTMEM8cd5 >> 4 & 1) != 0) {
        uEXTMEM06f8 = 3;
        return;
      }
      cVar1 = FUN_CODE_2fac(0xeb);
      if (cVar1 == '\0') {
        FUN_CODE_0977(0xef);
        cVar1 = -0x80;
        FUN_CODE_0940(0,0x20,0,0);
        if (-1 < cVar1) {
          uEXTMEM06f8 = 2;
          return;
        }
      }
      return;
    }
  }
  uEXTMEM06f8 = 1;
  return;
}



/* === FUN_CODE_bd51 @ CODE:bd51 === */

undefined1
FUN_CODE_bd51(char param_1,undefined1 *param_2,char *param_3,char param_4,undefined1 param_5,
             undefined1 param_6)

{
  undefined1 uVar1;
  char in_PSW;
  
  *param_3 = *param_3 + '\x01';
  *param_2 = param_6;
  param_2[1] = param_1 + (param_4 - (in_PSW >> 7));
  uEXTMEM073d = uEXTMEM0739;
  bEXTMEM073e = bEXTMEM073a;
  if (3 < bEXTMEM073a) {
    return param_5;
  }
                    /* WARNING: Could not emulate address calculation at 0x08f9 */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)((ushort)(((bEXTMEM073a << 1 | bEXTMEM073a >> 7) << 1 |
                               (bEXTMEM073a & 0x7f) >> 6 | 0x2b) << 1 |
                             (bEXTMEM073a << 1 & 0x7f) >> 6) + 0x659))(bEXTMEM073a);
  return uVar1;
}



/* === thunk_FUN_CODE_bd51 @ CODE:bd6f === */

undefined1
thunk_FUN_CODE_bd51(char param_1,undefined1 *param_2,char *param_3,char param_4,undefined1 param_5,
                   undefined1 param_6)

{
  undefined1 uVar1;
  char in_PSW;
  
  *param_3 = *param_3 + '\x01';
  *param_2 = param_6;
  param_2[1] = param_1 + (param_4 - (in_PSW >> 7));
  uEXTMEM073d = uEXTMEM0739;
  bEXTMEM073e = bEXTMEM073a;
  if (3 < bEXTMEM073a) {
    return param_5;
  }
                    /* WARNING: Could not emulate address calculation at 0x08f9 */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)((ushort)(((bEXTMEM073a << 1 | bEXTMEM073a >> 7) << 1 |
                               (bEXTMEM073a & 0x7f) >> 6 | 0x2b) << 1 |
                             (bEXTMEM073a << 1 & 0x7f) >> 6) + 0x659))(bEXTMEM073a);
  return uVar1;
}



/* === FUN_CODE_bdda @ CODE:bdda === */

void FUN_CODE_bdda(void)

{
  thunk_FUN_CODE_3734(4);
  return;
}



/* === FUN_CODE_bdff @ CODE:bdff === */

void FUN_CODE_bdff(void)

{
  return;
}



/* === FUN_CODE_be09 @ CODE:be09 === */

void FUN_CODE_be09(void)

{
  FUN_CODE_7f21();
  func_0x4fc0();
                    /* WARNING: Call to offcut address within same function */
  func_0xbe1e();
  if (cEXTMEM07ad != '\0') {
    cEXTMEM07ad = '\0';
    thunk_FUN_CODE_3734(1,4,2);
  }
  return;
}



/* === FUN_CODE_bf6c @ CODE:bf6c === */

char FUN_CODE_bf6c(char param_1,char *param_2,char *param_3)

{
  char in_PSW;
  
  return param_1 + (*param_3 - (in_PSW >> 7)) + *param_2;
}



/* === FUN_CODE_bf74 @ CODE:bf74 === */

char FUN_CODE_bf74(char *param_1)

{
  return *param_1 + -2;
}



/* === thunk_FUN_CODE_c093 @ CODE:c003 === */

/* WARNING: Instruction at (CODE,0xc094) overlaps instruction at (CODE,0xc093)
    */

undefined1 thunk_FUN_CODE_c093(byte param_1,undefined2 param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  code cVar4;
  byte bVar5;
  
  uVar1 = TR0;
  cVar4 = FUN_CODE_c093[(ushort)param_1 + 3];
  while( true ) {
    bVar5 = thunk_FUN_CODE_0000(cVar4,param_2);
    cVar3 = -0x20;
    if (((bVar5 < 0x20) << 7 < '\0') || (cVar3 = -0x80, 0x7f < bVar5)) {
      func_0xc6b5(bVar5 + cVar3);
      func_0xc6ac();
    }
    DAT_INTMEM_41 = DAT_INTMEM_41 + 1;
    if (DAT_INTMEM_42 == ((DAT_INTMEM_41 < DAT_INTMEM_43) << 7) >> 7) break;
    FUN_CODE_a7d3(DAT_INTMEM_41);
    uVar2 = func_0xc629();
    uVar1 = CARRY1(DAT_INTMEM_41,bEXTMEM06a5);
    cVar3 = DAT_INTMEM_41 + bEXTMEM06a5;
    func_0xc6bf(uVar2);
    cVar4 = (code)FUN_CODE_0779(uVar2,CONCAT11(uVar1,cVar3));
    param_2 = CONCAT11(uVar1,cVar3);
  }
  return 0;
}



/* === FUN_CODE_c093 @ CODE:c093 === */

/* WARNING: Instruction at (CODE,0xc094) overlaps instruction at (CODE,0xc093)
    */

undefined1 FUN_CODE_c093(byte param_1,undefined2 param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  
  uVar3 = TR0;
  uVar3 = *(undefined1 *)((ushort)param_1 + 0xc096);
  while( true ) {
    bVar4 = thunk_FUN_CODE_0000(uVar3,param_2);
    cVar2 = -0x20;
    if (((bVar4 < 0x20) << 7 < '\0') || (cVar2 = -0x80, 0x7f < bVar4)) {
      func_0xc6b5(bVar4 + cVar2);
      func_0xc6ac();
    }
    DAT_INTMEM_41 = DAT_INTMEM_41 + 1;
    if (DAT_INTMEM_42 == ((DAT_INTMEM_41 < DAT_INTMEM_43) << 7) >> 7) break;
    FUN_CODE_a7d3(DAT_INTMEM_41);
    uVar3 = func_0xc629();
    uVar1 = CARRY1(DAT_INTMEM_41,bEXTMEM06a5);
    cVar2 = DAT_INTMEM_41 + bEXTMEM06a5;
    func_0xc6bf(uVar3);
    uVar3 = FUN_CODE_0779(uVar3,CONCAT11(uVar1,cVar2));
    param_2 = CONCAT11(uVar1,cVar2);
  }
  return 0;
}



/* === FUN_CODE_c0c0 @ CODE:c0c0 === */

char FUN_CODE_c0c0(void)

{
  return s_WD_Virtual_CD_0_CODE_0692[0x11];
}



/* === FUN_CODE_c0ca @ CODE:c0ca === */

void FUN_CODE_c0ca(undefined1 *param_1,undefined1 param_2)

{
  uEXTMEM0739 = param_2;
  uEXTMEM073a = *param_1;
  return;
}



/* === FUN_CODE_c0d9 @ CODE:c0d9 === */

void FUN_CODE_c0d9(char param_1,undefined1 *param_2,char *param_3,undefined1 param_4)

{
  char in_PSW;
  
  *param_3 = *param_3 + '\x01';
  *param_2 = param_4;
  param_2[1] = param_1 + (*param_3 - (in_PSW >> 7));
  return;
}



/* === FUN_CODE_c0e2 @ CODE:c0e2 === */

void FUN_CODE_c0e2(undefined1 param_1,undefined1 *param_2,char *param_3,undefined1 param_4,
                  char param_5)

{
  char cVar1;
  
  *param_3 = *param_3 + '\x01';
  *param_2 = param_4;
  if (param_5 == '\0') {
    cVar1 = -0x7e;
  }
  else {
    cVar1 = '\x02';
  }
  FUN_CODE_4f4b(param_1,0);
  func_0x4fc0();
  if (cEXTMEM06f8 == '\x01') {
    FUN_CODE_4743();
    if (cVar1 == '\x01') {
      return;
    }
  }
  else {
    do {
    } while ((bEXTMEMa003 & 1) == 0);
  }
  FUN_CODE_3fc3();
  return;
}



/* === FUN_CODE_c122 @ CODE:c122 === */

char FUN_CODE_c122(char param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  do {
    FUN_CODE_09e8(param_1,0x768);
    puVar2 = (undefined1 *)(ushort)DAT_INTMEM_43;
    uVar1 = thunk_FUN_CODE_0000();
    func_0xc76c();
    *puVar2 = uVar1;
    DAT_INTMEM_43 = DAT_INTMEM_43 + 1;
    param_1 = DAT_INTMEM_43 - bEXTMEM0767;
  } while (DAT_INTMEM_43 < bEXTMEM0767);
  for (DAT_INTMEM_43 = 0; DAT_INTMEM_43 < 0x10 - bEXTMEM0767; DAT_INTMEM_43 = DAT_INTMEM_43 + 1) {
    *(undefined1 *)
     CONCAT11((((0x20 < DAT_INTMEM_43) << 7) >> 7) - (((-DAT_INTMEM_43 != -0x20) << 7) >> 7),
              -DAT_INTMEM_43 + '\x1f') = 0x20;
  }
  return DAT_INTMEM_43 - (0x10 - bEXTMEM0767);
}



/* === FUN_CODE_c139 @ CODE:c139 === */

char FUN_CODE_c139(undefined1 *param_1,undefined1 param_2)

{
  while( true ) {
    *param_1 = param_2;
    DAT_INTMEM_43 = DAT_INTMEM_43 + 1;
    if (bEXTMEM0767 <= DAT_INTMEM_43) break;
    FUN_CODE_09e8(DAT_INTMEM_43 - bEXTMEM0767,0x768);
    param_1 = (undefined1 *)(ushort)DAT_INTMEM_43;
    param_2 = thunk_FUN_CODE_0000();
    func_0xc76c();
  }
  for (DAT_INTMEM_43 = 0; DAT_INTMEM_43 < 0x10 - bEXTMEM0767; DAT_INTMEM_43 = DAT_INTMEM_43 + 1) {
    *(undefined1 *)
     CONCAT11((((0x20 < DAT_INTMEM_43) << 7) >> 7) - (((-DAT_INTMEM_43 != -0x20) << 7) >> 7),
              -DAT_INTMEM_43 + '\x1f') = 0x20;
  }
  return DAT_INTMEM_43 - (0x10 - bEXTMEM0767);
}



/* === FUN_CODE_c13f @ CODE:c13f === */

char FUN_CODE_c13f(void)

{
  for (DAT_INTMEM_43 = 0; DAT_INTMEM_43 < 0x10U - cEXTMEM0767; DAT_INTMEM_43 = DAT_INTMEM_43 + 1) {
    *(undefined1 *)
     CONCAT11((((0x20 < DAT_INTMEM_43) << 7) >> 7) - (((-DAT_INTMEM_43 != -0x20) << 7) >> 7),
              -DAT_INTMEM_43 + '\x1f') = 0x20;
  }
  return DAT_INTMEM_43 - (0x10U - cEXTMEM0767);
}



/* === FUN_CODE_c146 @ CODE:c146 === */

char FUN_CODE_c146(char param_1)

{
  for (; DAT_INTMEM_43 < 0x10U - param_1; DAT_INTMEM_43 = DAT_INTMEM_43 + 1) {
    *(undefined1 *)
     CONCAT11((((0x20 < DAT_INTMEM_43) << 7) >> 7) - (((-DAT_INTMEM_43 != -0x20) << 7) >> 7),
              -DAT_INTMEM_43 + '\x1f') = 0x20;
    param_1 = cEXTMEM0767;
  }
  return DAT_INTMEM_43 - (0x10U - param_1);
}



/* === FUN_CODE_c168 @ CODE:c168 === */

char FUN_CODE_c168(undefined1 param_1,undefined1 *param_2)

{
  while( true ) {
    *param_2 = param_1;
    DAT_INTMEM_43 = DAT_INTMEM_43 + 1;
    if (0x10U - cEXTMEM0767 <= DAT_INTMEM_43) break;
    param_2 = (undefined1 *)
              CONCAT11((((0x20 < DAT_INTMEM_43) << 7) >> 7) -
                       (((-DAT_INTMEM_43 != -0x20) << 7) >> 7),-DAT_INTMEM_43 + '\x1f');
    param_1 = 0x20;
  }
  return DAT_INTMEM_43 - (0x10U - cEXTMEM0767);
}



/* === FUN_CODE_c17c @ CODE:c17c === */

void FUN_CODE_c17c(byte param_1,undefined1 *param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  char *pcVar7;
  undefined2 uVar8;
  
  DAT_INTMEM_41 = param_1;
  func_0xc713();
  uVar3 = FUN_CODE_c0ca();
  FUN_CODE_c0c0();
  *param_2 = uVar3;
  bVar4 = FUN_CODE_e619(DAT_INTMEM_41,(param_3 & 0xf) + 0x30);
  *(byte *)CONCAT11('\x01' - (((0xfe < DAT_INTMEM_41) << 7) >> 7),DAT_INTMEM_41 + 1) =
       (bVar4 >> 4) + 0x30;
  pbVar6 = (byte *)CONCAT11('\x01' - (((0xfd < DAT_INTMEM_41) << 7) >> 7),DAT_INTMEM_41 + 2);
  *pbVar6 = (bVar4 & 0xf) + 0x30;
  DAT_INTMEM_42 = '\0';
  do {
    FUN_CODE_c0c0();
    if (0x39 < *pbVar6) {
      func_0xc0c2();
      *pbVar6 = *pbVar6 + 7;
    }
    DAT_INTMEM_42 = DAT_INTMEM_42 + '\x01';
  } while (DAT_INTMEM_42 != '\x04');
  DAT_INTMEM_42 = 0;
  do {
    bVar5 = 0x65;
    cVar1 = BANK0_R7 + '\x01';
    bVar2 = 0x10;
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar5 = bVar5 >> 1 | bVar2 << 7;
      bVar2 = bVar2 >> 1;
    }
    func_0xc0ad((bVar5 & 0xf) + 0x30);
    cVar1 = func_0xc0b7();
  } while (cVar1 != '\x04');
  uEXTMEM0123 = FUN_CODE_c0ca();
  cEXTMEM0124 = (param_3 & 0xf) + 0x30;
  cEXTMEM0125 = (bVar4 >> 4) + 0x30;
  cEXTMEM0126 = (bVar4 & 0xf) + 0x30;
  pcVar7 = (char *)0x126;
  DAT_INTMEM_42 = '\0';
  do {
    bVar4 = func_0xc09c();
    if (0x39 < bVar4) {
      cVar1 = func_0xc09c(bVar4 - 0x3a);
      *pcVar7 = cVar1 + '\a';
    }
    DAT_INTMEM_42 = DAT_INTMEM_42 + '\x01';
  } while (DAT_INTMEM_42 != '\x04');
  DAT_INTMEM_42 = 0;
  do {
    FUN_CODE_c0c0(DAT_INTMEM_41 + DAT_INTMEM_42);
    cVar1 = DAT_INTMEM_42 + 0x1d;
    uVar3 = func_0xc0a9('\x03' - (((0xe2 < DAT_INTMEM_42) << 7) >> 7),*pcVar7);
    uVar3 = func_0xc098(CONCAT11(uVar3,DAT_INTMEM_42 + 0x22),*(undefined1 *)CONCAT11(uVar3,cVar1));
    cVar1 = DAT_INTMEM_42 + 0x26;
    uVar3 = func_0xc0a9(uVar3);
    uVar8 = CONCAT11(uVar3,DAT_INTMEM_42 + 0xbe);
    uVar3 = func_0xc098(uVar8,*(undefined1 *)CONCAT11(uVar3,cVar1));
    pcVar7 = (char *)CONCAT11((char)((ushort)uVar8 >> 8),DAT_INTMEM_42 - 0x3e);
    cVar1 = func_0xc0b7(uVar3);
  } while (cVar1 != '\x04');
  return;
}



/* === FUN_CODE_c1a1 @ CODE:c1a1 === */

void FUN_CODE_c1a1(byte param_1,byte param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  byte *pbVar5;
  char *pcVar6;
  undefined2 uVar7;
  
  *(byte *)CONCAT11('\x01' - (((0xfe < DAT_INTMEM_41) << 7) >> 7),DAT_INTMEM_41 + 1) =
       (param_1 >> 4) + 0x30;
  pbVar5 = (byte *)CONCAT11('\x01' - (((0xfd < DAT_INTMEM_41) << 7) >> 7),DAT_INTMEM_41 + 2);
  *pbVar5 = (param_2 & 0xf) + 0x30;
  DAT_INTMEM_42 = '\0';
  do {
    FUN_CODE_c0c0();
    if (0x39 < *pbVar5) {
      FUN_CODE_c0c0();
      *pbVar5 = *pbVar5 + 7;
    }
    DAT_INTMEM_42 = DAT_INTMEM_42 + '\x01';
  } while (DAT_INTMEM_42 != '\x04');
  DAT_INTMEM_42 = 0;
  do {
    bVar2 = 0x65;
    cVar1 = BANK0_R7 + '\x01';
    bVar3 = 0x10;
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar2 = bVar2 >> 1 | bVar3 << 7;
      bVar3 = bVar3 >> 1;
    }
    func_0xc0ad((bVar2 & 0xf) + 0x30);
    cVar1 = func_0xc0b7();
  } while (cVar1 != '\x04');
  uEXTMEM0123 = FUN_CODE_c0ca();
  cEXTMEM0124 = (param_3 & 0xf) + 0x30;
  cEXTMEM0125 = (param_2 >> 4) + 0x30;
  cEXTMEM0126 = (param_2 & 0xf) + 0x30;
  pcVar6 = (char *)0x126;
  DAT_INTMEM_42 = '\0';
  do {
    bVar3 = func_0xc09c();
    if (0x39 < bVar3) {
      cVar1 = func_0xc09c(bVar3 - 0x3a);
      *pcVar6 = cVar1 + '\a';
    }
    DAT_INTMEM_42 = DAT_INTMEM_42 + '\x01';
  } while (DAT_INTMEM_42 != '\x04');
  DAT_INTMEM_42 = 0;
  do {
    FUN_CODE_c0c0(DAT_INTMEM_41 + DAT_INTMEM_42);
    cVar1 = DAT_INTMEM_42 + 0x1d;
    uVar4 = func_0xc0a9('\x03' - (((0xe2 < DAT_INTMEM_42) << 7) >> 7),*pcVar6);
    uVar4 = func_0xc098(CONCAT11(uVar4,DAT_INTMEM_42 + 0x22),*(undefined1 *)CONCAT11(uVar4,cVar1));
    cVar1 = DAT_INTMEM_42 + 0x26;
    uVar4 = func_0xc0a9(uVar4);
    uVar7 = CONCAT11(uVar4,DAT_INTMEM_42 + 0xbe);
    uVar4 = func_0xc098(uVar7,*(undefined1 *)CONCAT11(uVar4,cVar1));
    pcVar6 = (char *)CONCAT11((char)((ushort)uVar7 >> 8),DAT_INTMEM_42 - 0x3e);
    cVar1 = func_0xc0b7(uVar4);
  } while (cVar1 != '\x04');
  return;
}



/* === FUN_CODE_c1ca @ CODE:c1ca === */

void FUN_CODE_c1ca(byte *param_1,byte param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  char *pcVar5;
  undefined2 uVar6;
  
  do {
    FUN_CODE_c0c0();
    if (0x39 < *param_1) {
      FUN_CODE_c0c0();
      *param_1 = *param_1 + 7;
    }
    DAT_INTMEM_42 = DAT_INTMEM_42 + '\x01';
  } while (DAT_INTMEM_42 != '\x04');
  DAT_INTMEM_42 = 0;
  do {
    bVar2 = 0x65;
    cVar1 = BANK0_R7 + '\x01';
    bVar3 = 0x10;
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar2 = bVar2 >> 1 | bVar3 << 7;
      bVar3 = bVar3 >> 1;
    }
    func_0xc0ad((bVar2 & 0xf) + 0x30);
    cVar1 = func_0xc0b7();
  } while (cVar1 != '\x04');
  uEXTMEM0123 = FUN_CODE_c0ca();
  cEXTMEM0124 = (param_3 & 0xf) + 0x30;
  cEXTMEM0125 = (param_2 >> 4) + 0x30;
  cEXTMEM0126 = (param_2 & 0xf) + 0x30;
  pcVar5 = (char *)0x126;
  DAT_INTMEM_42 = '\0';
  do {
    bVar3 = func_0xc09c();
    if (0x39 < bVar3) {
      cVar1 = func_0xc09c(bVar3 - 0x3a);
      *pcVar5 = cVar1 + '\a';
    }
    DAT_INTMEM_42 = DAT_INTMEM_42 + '\x01';
  } while (DAT_INTMEM_42 != '\x04');
  DAT_INTMEM_42 = 0;
  do {
    FUN_CODE_c0c0(DAT_INTMEM_41 + DAT_INTMEM_42);
    cVar1 = DAT_INTMEM_42 + 0x1d;
    uVar4 = func_0xc0a9('\x03' - (((0xe2 < DAT_INTMEM_42) << 7) >> 7),*pcVar5);
    uVar4 = func_0xc098(CONCAT11(uVar4,DAT_INTMEM_42 + 0x22),*(undefined1 *)CONCAT11(uVar4,cVar1));
    cVar1 = DAT_INTMEM_42 + 0x26;
    uVar4 = func_0xc0a9(uVar4);
    uVar6 = CONCAT11(uVar4,DAT_INTMEM_42 + 0xbe);
    uVar4 = func_0xc098(uVar6,*(undefined1 *)CONCAT11(uVar4,cVar1));
    pcVar5 = (char *)CONCAT11((char)((ushort)uVar6 >> 8),DAT_INTMEM_42 - 0x3e);
    cVar1 = func_0xc0b7(uVar4);
  } while (cVar1 != '\x04');
  return;
}



/* === FUN_CODE_c1cc @ CODE:c1cc === */

void FUN_CODE_c1cc(byte *param_1,byte param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  char *pcVar5;
  undefined2 uVar6;
  
  do {
    FUN_CODE_c0c0();
    if (0x39 < *param_1) {
      FUN_CODE_c0c0();
      *param_1 = *param_1 + 7;
    }
    DAT_INTMEM_42 = DAT_INTMEM_42 + '\x01';
  } while (DAT_INTMEM_42 != '\x04');
  DAT_INTMEM_42 = 0;
  do {
    bVar2 = 0x65;
    cVar1 = BANK0_R7 + '\x01';
    bVar3 = 0x10;
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar2 = bVar2 >> 1 | bVar3 << 7;
      bVar3 = bVar3 >> 1;
    }
    func_0xc0ad((bVar2 & 0xf) + 0x30);
    cVar1 = func_0xc0b7();
  } while (cVar1 != '\x04');
  uEXTMEM0123 = FUN_CODE_c0ca();
  cEXTMEM0124 = (param_3 & 0xf) + 0x30;
  cEXTMEM0125 = (param_2 >> 4) + 0x30;
  cEXTMEM0126 = (param_2 & 0xf) + 0x30;
  pcVar5 = (char *)0x126;
  DAT_INTMEM_42 = '\0';
  do {
    bVar3 = func_0xc09c();
    if (0x39 < bVar3) {
      cVar1 = func_0xc09c(bVar3 - 0x3a);
      *pcVar5 = cVar1 + '\a';
    }
    DAT_INTMEM_42 = DAT_INTMEM_42 + '\x01';
  } while (DAT_INTMEM_42 != '\x04');
  DAT_INTMEM_42 = 0;
  do {
    FUN_CODE_c0c0(DAT_INTMEM_41 + DAT_INTMEM_42);
    cVar1 = DAT_INTMEM_42 + 0x1d;
    uVar4 = func_0xc0a9('\x03' - (((0xe2 < DAT_INTMEM_42) << 7) >> 7),*pcVar5);
    uVar4 = func_0xc098(CONCAT11(uVar4,DAT_INTMEM_42 + 0x22),*(undefined1 *)CONCAT11(uVar4,cVar1));
    cVar1 = DAT_INTMEM_42 + 0x26;
    uVar4 = func_0xc0a9(uVar4);
    uVar6 = CONCAT11(uVar4,DAT_INTMEM_42 + 0xbe);
    uVar4 = func_0xc098(uVar6,*(undefined1 *)CONCAT11(uVar4,cVar1));
    pcVar5 = (char *)CONCAT11((char)((ushort)uVar6 >> 8),DAT_INTMEM_42 - 0x3e);
    cVar1 = func_0xc0b7(uVar4);
  } while (cVar1 != '\x04');
  return;
}



/* === FUN_CODE_c1de @ CODE:c1de === */

void FUN_CODE_c1de(byte *param_1,byte param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  char *pcVar5;
  undefined2 uVar6;
  
  do {
    *param_1 = *param_1 + 7;
    do {
      DAT_INTMEM_42 = DAT_INTMEM_42 + '\x01';
      if (DAT_INTMEM_42 == '\x04') {
        DAT_INTMEM_42 = 0;
        do {
          bVar2 = 0x65;
          cVar1 = BANK0_R7 + '\x01';
          bVar3 = 0x10;
          while (cVar1 = cVar1 + -1, cVar1 != '\0') {
            bVar2 = bVar2 >> 1 | bVar3 << 7;
            bVar3 = bVar3 >> 1;
          }
          func_0xc0ad((bVar2 & 0xf) + 0x30);
          cVar1 = func_0xc0b7();
        } while (cVar1 != '\x04');
        uEXTMEM0123 = FUN_CODE_c0ca();
        cEXTMEM0124 = (param_3 & 0xf) + 0x30;
        cEXTMEM0125 = (param_2 >> 4) + 0x30;
        cEXTMEM0126 = (param_2 & 0xf) + 0x30;
        pcVar5 = (char *)0x126;
        DAT_INTMEM_42 = '\0';
        do {
          bVar3 = func_0xc09c();
          if (0x39 < bVar3) {
            cVar1 = func_0xc09c(bVar3 - 0x3a);
            *pcVar5 = cVar1 + '\a';
          }
          DAT_INTMEM_42 = DAT_INTMEM_42 + '\x01';
        } while (DAT_INTMEM_42 != '\x04');
        DAT_INTMEM_42 = 0;
        do {
          FUN_CODE_c0c0(DAT_INTMEM_41 + DAT_INTMEM_42);
          cVar1 = DAT_INTMEM_42 + 0x1d;
          uVar4 = func_0xc0a9('\x03' - (((0xe2 < DAT_INTMEM_42) << 7) >> 7),*pcVar5);
          uVar4 = func_0xc098(CONCAT11(uVar4,DAT_INTMEM_42 + 0x22),
                              *(undefined1 *)CONCAT11(uVar4,cVar1));
          cVar1 = DAT_INTMEM_42 + 0x26;
          uVar4 = func_0xc0a9(uVar4);
          uVar6 = CONCAT11(uVar4,DAT_INTMEM_42 + 0xbe);
          uVar4 = func_0xc098(uVar6,*(undefined1 *)CONCAT11(uVar4,cVar1));
          pcVar5 = (char *)CONCAT11((char)((ushort)uVar6 >> 8),DAT_INTMEM_42 - 0x3e);
          cVar1 = func_0xc0b7(uVar4);
        } while (cVar1 != '\x04');
        return;
      }
      FUN_CODE_c0c0();
    } while ((*param_1 < 0x3a) << 7 < '\0');
    FUN_CODE_c0c0();
  } while( true );
}



/* === FUN_CODE_c1f4 @ CODE:c1f4 === */

void FUN_CODE_c1f4(byte param_1,byte param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  char *pcVar5;
  undefined2 uVar6;
  
  do {
    bVar2 = 0x65;
    cVar1 = BANK0_R7 + '\x01';
    bVar3 = 0x10;
    while (cVar1 = cVar1 + -1, cVar1 != '\0') {
      bVar2 = bVar2 >> 1 | bVar3 << 7;
      bVar3 = bVar3 >> 1;
    }
    func_0xc0ad((bVar2 & 0xf) + 0x30);
    cVar1 = func_0xc0b7();
  } while (cVar1 != '\x04');
  uEXTMEM0123 = FUN_CODE_c0ca();
  cEXTMEM0124 = (param_2 & 0xf) + 0x30;
  cEXTMEM0125 = (param_1 >> 4) + 0x30;
  cEXTMEM0126 = (param_1 & 0xf) + 0x30;
  pcVar5 = (char *)0x126;
  DAT_INTMEM_42 = '\0';
  do {
    bVar3 = func_0xc09c();
    if (0x39 < bVar3) {
      cVar1 = func_0xc09c(bVar3 - 0x3a);
      *pcVar5 = cVar1 + '\a';
    }
    DAT_INTMEM_42 = DAT_INTMEM_42 + '\x01';
  } while (DAT_INTMEM_42 != '\x04');
  DAT_INTMEM_42 = 0;
  do {
    FUN_CODE_c0c0(DAT_INTMEM_41 + DAT_INTMEM_42);
    cVar1 = DAT_INTMEM_42 + 0x1d;
    uVar4 = func_0xc0a9('\x03' - (((0xe2 < DAT_INTMEM_42) << 7) >> 7),*pcVar5);
    uVar4 = func_0xc098(CONCAT11(uVar4,DAT_INTMEM_42 + 0x22),*(undefined1 *)CONCAT11(uVar4,cVar1));
    cVar1 = DAT_INTMEM_42 + 0x26;
    uVar4 = func_0xc0a9(uVar4);
    uVar6 = CONCAT11(uVar4,DAT_INTMEM_42 + 0xbe);
    uVar4 = func_0xc098(uVar6,*(undefined1 *)CONCAT11(uVar4,cVar1));
    pcVar5 = (char *)CONCAT11((char)((ushort)uVar6 >> 8),DAT_INTMEM_42 - 0x3e);
    cVar1 = func_0xc0b7(uVar4);
  } while (cVar1 != '\x04');
  return;
}



/* === FUN_CODE_c313 @ CODE:c313 === */

void FUN_CODE_c313(void)

{
  return;
}



/* === FUN_CODE_c333 @ CODE:c333 === */

/* WARNING: Instruction at (CODE,0xc334) overlaps instruction at (CODE,0xc333)
    */

void FUN_CODE_c333(char param_1,code *param_2,char *param_3,char *param_4,char param_5,code param_6)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  code cVar4;
  undefined1 uVar5;
  code cVar6;
  char in_PSW;
  undefined1 *puVar7;
  code *pcVar8;
  
  if (param_1 != '\0') goto LAB_CODE_c31b;
  cVar4 = (code)(param_5 - (in_PSW >> 7));
  do {
    if (cVar4 == (code)0x0) {
      if (bEXTMEM03b4 == 0) {
        DAT_INTMEM_37 = bEXTMEM03b4;
        do {
          FUN_CODE_35fb(*(undefined1 *)((ushort)DAT_INTMEM_37 + 0xcfa));
          cVar1 = FUN_CODE_3636();
        } while (cVar1 != '\f');
        cVar1 = *param_3;
        *param_3 = '\f';
        while( true ) {
          if (cVar1 == BANK0_R7) {
            puVar7 = (undefined1 *)
                     CONCAT11('\x03' - (((0xf5 < DAT_INTMEM_37) << 7) >> 7),DAT_INTMEM_37 + 10);
            uVar5 = *puVar7;
            func_0xc6d6();
            *puVar7 = uVar5;
          }
          else {
            if (cEXTMEM00e6 == BANK0_R7) {
              cVar3 = DAT_INTMEM_37 + 0xa6;
              cVar1 = '\x02' - (((0x59 < DAT_INTMEM_37) << 7) >> 7);
            }
            else {
              cVar3 = DAT_INTMEM_37 + 7;
              cVar1 = '\x01' - (((0xf8 < DAT_INTMEM_37) << 7) >> 7);
            }
            pcVar8 = (code *)CONCAT11(cVar1,cVar3);
            param_6 = *pcVar8;
            func_0xc6d6();
            *pcVar8 = param_6;
          }
          DAT_INTMEM_37 = DAT_INTMEM_37 + 1;
          if (DAT_INTMEM_37 == 0x18) break;
LAB_CODE_c3f4:
          cVar1 = FUN_CODE_6cc6();
        }
        param_4 = (char *)0x79;
        FUN_CODE_be35(1,1,0x20);
        uEXTMEM8001 = 0x83;
        uEXTMEM8002 = 0;
        DAT_INTMEM_40 = 4;
        DAT_INTMEM_38 = func_0xc689();
        do {
          param_2 = (code *)CONCAT11(-(((0x1b < DAT_INTMEM_38) << 7) >> 7),DAT_INTMEM_38 - 0x1c);
          cVar4 = (code)FUN_CODE_6faa();
          if (param_6 == cVar4) {
            uVar5 = func_0xc6cc();
            param_2 = (code *)CONCAT11(uVar5,(char)param_2);
            func_0x6136();
            if (*param_2 == (code)0x1) {
              DAT_INTMEM_37 = 0;
              do {
                func_0xc6a9();
                cVar1 = FUN_CODE_362e();
              } while (cVar1 != '\x04');
              DAT_INTMEM_37 = 0;
              do {
                func_0xc6cc();
                cVar1 = func_0x3607();
              } while (cVar1 != '\b');
              func_0xc690();
            }
          }
          DAT_INTMEM_38 = DAT_INTMEM_38 + 1;
        } while (DAT_INTMEM_38 != 3);
        DAT_INTMEM_39 = 0x20;
        DAT_INTMEM_38 = '\0';
        goto LAB_CODE_c499;
      }
      param_6 = cEXTMEM00e3;
      if (bEXTMEM03b4 < (char)cEXTMEM00e3 + 1U) {
        DAT_INTMEM_37 = 0;
        do {
          param_2 = (code *)0xd06;
          FUN_CODE_35fb(*(undefined1 *)((ushort)DAT_INTMEM_37 + 0xd06));
          cVar1 = FUN_CODE_3636();
        } while (cVar1 != '\t');
        DAT_INTMEM_40 = 9;
      }
      else {
        DAT_INTMEM_37 = 0;
        do {
          param_2 = (code *)0xd0f;
          FUN_CODE_35fb(*(undefined1 *)((ushort)DAT_INTMEM_37 + 0xd0f));
          cVar1 = FUN_CODE_3636();
        } while (cVar1 != '\x05');
        DAT_INTMEM_40 = 5;
      }
LAB_CODE_c4a5:
      do {
        DAT_INTMEM_37 = '\0';
        do {
          func_0xc6a9();
          FUN_CODE_6145();
          *param_2 = param_6;
          if (DAT_INTMEM_37 == '\x01') {
            if (DAT_INTMEM_38 == '\x01') {
              DAT_INTMEM_39 = 0x10;
            }
            FUN_CODE_6145(0);
            *param_2 = (code)((byte)*param_2 | DAT_INTMEM_39);
          }
          DAT_INTMEM_37 = DAT_INTMEM_37 + '\x01';
        } while (DAT_INTMEM_37 != '\x04');
        DAT_INTMEM_37 = 0;
        do {
          param_2 = (code *)CONCAT11((char)((ushort)param_2 >> 8),DAT_INTMEM_38 + -0x18);
          cVar1 = func_0x3607();
        } while (cVar1 != '\b');
        func_0xc690();
        while (DAT_INTMEM_38 = DAT_INTMEM_38 + '\x01', DAT_INTMEM_38 != '\x02') {
LAB_CODE_c499:
          func_0x6136();
          if (*param_2 == (code)0x1) goto LAB_CODE_c4a5;
        }
        DAT_INTMEM_37 = '\0';
        do {
          param_2 = (code *)CONCAT11((char)((ushort)param_2 >> 8),DAT_INTMEM_37 + '}');
          func_0xc6b2();
          cVar1 = FUN_CODE_362e();
        } while (cVar1 != ',');
        func_0xc694();
        cVar6 = param_6;
        if (param_6 == (code)0xe0) {
          BANK2_R2 = BANK2_R2 + '\x01';
          *param_4 = *param_4 + -1;
          cVar6 = (code)(-(char)param_3 - 0x20);
        }
LAB_CODE_c570:
        param_6 = (code)((char)param_6 + 1);
        *param_2 = cVar6;
LAB_CODE_c590:
        cVar1 = cEXTMEM0739;
        if (cEXTMEM0739 == '\0') {
          cVar1 = cEXTMEM073a;
        }
        if (cVar1 != '\0') {
          uEXTMEM01f9 = 1;
          uEXTMEM01fc = 1;
        }
        FUN_CODE_9758();
        FUN_CODE_099f(0x1fe);
        FUN_CODE_9758();
        param_2 = (code *)0x202;
        FUN_CODE_099f(0x202);
        DAT_INTMEM_37 = '\0';
        do {
          param_2 = (code *)CONCAT11((char)((ushort)param_2 >> 8),DAT_INTMEM_37 + -0xe);
          func_0x35f8();
          cVar1 = FUN_CODE_3636();
        } while (cVar1 != '@');
        DAT_INTMEM_40 = 0x40;
      } while( true );
    }
    if (DAT_INTMEM_3b == (code)0x80) {
      param_2 = (code *)0xe3;
      bVar2 = FUN_CODE_6faa();
      if ((char)param_6 + 1U <= bVar2) {
        cVar6 = (code)func_0x1798(bVar2 - ((char)param_6 + 1U));
        goto LAB_CODE_c570;
      }
      uEXTMEM015f = 0;
      uEXTMEM0160 = 0x80;
      uEXTMEM0161 = 0;
      param_2 = (code *)0x162;
      uEXTMEM0162 = 0x10;
      param_4 = &DAT_INTMEM_5f;
      FUN_CODE_be35(1,1,4);
      DAT_INTMEM_37 = '\0';
      do {
        param_2 = (code *)CONCAT11((char)((ushort)param_2 >> 8),DAT_INTMEM_37 + '_');
        func_0x35f8();
        cVar1 = FUN_CODE_3636();
      } while (cVar1 != '\x14');
      DAT_INTMEM_40 = 0x14;
      goto LAB_CODE_c4a5;
    }
    if (DAT_INTMEM_3b == (code)0x83) {
      param_2 = (code *)0xe3;
      bVar2 = FUN_CODE_6faa();
      if (bVar2 < (char)param_6 + 1U) {
        FUN_CODE_bf74(bVar2 - ((char)param_6 + 1U));
        DAT_INTMEM_37 = 0;
        goto LAB_CODE_c3f4;
      }
      cVar6 = (code)func_0x1798();
      goto LAB_CODE_c570;
    }
    *param_4 = *param_4 + -1;
    FUN_CODE_14ff();
    FUN_CODE_3749();
    cVar1 = FUN_CODE_3fca();
    if (cVar1 == '\0') {
      return;
    }
    if (((byte)DAT_INTMEM_3a & 1) != 1) {
      *param_2 = DAT_INTMEM_3a;
      goto LAB_CODE_c590;
    }
LAB_CODE_c31b:
    param_2 = (code *)0xa3;
    cVar4 = DAT_INTMEM_3b;
    if ((cEXTMEM00a3 != '\0') &&
       ((cVar6 = (code)0x0, DAT_INTMEM_3b == (code)0xc2 ||
        (cVar6 = DAT_INTMEM_3b, DAT_INTMEM_3b == (code)0xb0)))) {
      param_6 = (code)0x4;
      goto LAB_CODE_c570;
    }
  } while( true );
}



/* === FUN_CODE_c395 @ CODE:c395 === */

void FUN_CODE_c395(code *param_1,char param_2,char *param_3,code param_4)

{
  byte bVar1;
  code cVar2;
  char cVar3;
  
  bVar1 = FUN_CODE_6faa();
  if ((bVar1 < (char)param_4 + 1U) << 7 < '\0') {
    uEXTMEM015f = 0;
    uEXTMEM0160 = 0x80;
    uEXTMEM0161 = 0;
    param_1 = (code *)0x162;
    uEXTMEM0162 = 0x10;
    param_3 = &DAT_INTMEM_5f;
    FUN_CODE_be35(1,1,4);
    DAT_INTMEM_37 = '\0';
    do {
      param_1 = (code *)CONCAT11((char)((ushort)param_1 >> 8),DAT_INTMEM_37 + '_');
      func_0x35f8();
      cVar3 = FUN_CODE_3636();
    } while (cVar3 != '\x14');
    DAT_INTMEM_40 = 0x14;
    goto LAB_CODE_c4a5;
  }
  cVar2 = (code)func_0x1798(bVar1 - ((char)param_4 + 1U));
  do {
    param_4 = (code)((char)param_4 + 1);
    *param_1 = cVar2;
    cVar3 = cEXTMEM0739;
    if (cEXTMEM0739 == '\0') {
      cVar3 = cEXTMEM073a;
    }
    if (cVar3 != '\0') {
      uEXTMEM01f9 = 1;
      uEXTMEM01fc = 1;
    }
    FUN_CODE_9758();
    FUN_CODE_099f(0x1fe);
    FUN_CODE_9758();
    param_1 = (code *)0x202;
    FUN_CODE_099f(0x202);
    DAT_INTMEM_37 = '\0';
    do {
      param_1 = (code *)CONCAT11((char)((ushort)param_1 >> 8),DAT_INTMEM_37 + -0xe);
      func_0x35f8();
      cVar3 = FUN_CODE_3636();
    } while (cVar3 != '@');
    DAT_INTMEM_40 = 0x40;
LAB_CODE_c4a5:
    DAT_INTMEM_37 = '\0';
    do {
      func_0xc6a9();
      FUN_CODE_6145();
      *param_1 = param_4;
      if (DAT_INTMEM_37 == '\x01') {
        if (DAT_INTMEM_38 == '\x01') {
          DAT_INTMEM_39 = 0x10;
        }
        FUN_CODE_6145(0);
        *param_1 = (code)((byte)*param_1 | DAT_INTMEM_39);
      }
      DAT_INTMEM_37 = DAT_INTMEM_37 + '\x01';
    } while (DAT_INTMEM_37 != '\x04');
    DAT_INTMEM_37 = 0;
    do {
      param_1 = (code *)CONCAT11((char)((ushort)param_1 >> 8),DAT_INTMEM_38 + -0x18);
      cVar3 = func_0x3607();
    } while (cVar3 != '\b');
    func_0xc690();
    while (DAT_INTMEM_38 = DAT_INTMEM_38 + '\x01', DAT_INTMEM_38 != '\x02') {
      func_0x6136();
      if (*param_1 == (code)0x1) goto LAB_CODE_c4a5;
    }
    DAT_INTMEM_37 = '\0';
    do {
      param_1 = (code *)CONCAT11((char)((ushort)param_1 >> 8),DAT_INTMEM_37 + '}');
      func_0xc6b2();
      cVar3 = FUN_CODE_362e();
    } while (cVar3 != ',');
    func_0xc694();
    cVar2 = param_4;
    if (param_4 == (code)0xe0) {
      BANK2_R2 = BANK2_R2 + '\x01';
      *param_3 = *param_3 + -1;
      cVar2 = (code)(-param_2 - 0x20);
    }
  } while( true );
}



/* === FUN_CODE_c3e5 @ CODE:c3e5 === */

void FUN_CODE_c3e5(byte param_1,code *param_2,char param_3,char *param_4,code param_5)

{
  code cVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar4;
  undefined1 *puVar5;
  code *pcVar6;
  
  if ((param_1 < (char)param_5 + 1U) << 7 < '\0') {
    FUN_CODE_bf74(param_1 - ((char)param_5 + 1U));
    DAT_INTMEM_37 = 0;
    do {
      cVar4 = FUN_CODE_6cc6();
      if (cVar4 == BANK0_R7) {
        puVar5 = (undefined1 *)
                 CONCAT11('\x03' - (((0xf5 < DAT_INTMEM_37) << 7) >> 7),DAT_INTMEM_37 + 10);
        uVar3 = *puVar5;
        func_0xc6d6();
        *puVar5 = uVar3;
      }
      else {
        if (cEXTMEM00e6 == BANK0_R7) {
          cVar2 = DAT_INTMEM_37 + 0xa6;
          cVar4 = '\x02' - (((0x59 < DAT_INTMEM_37) << 7) >> 7);
        }
        else {
          cVar2 = DAT_INTMEM_37 + 7;
          cVar4 = '\x01' - (((0xf8 < DAT_INTMEM_37) << 7) >> 7);
        }
        pcVar6 = (code *)CONCAT11(cVar4,cVar2);
        param_5 = *pcVar6;
        func_0xc6d6();
        *pcVar6 = param_5;
      }
      DAT_INTMEM_37 = DAT_INTMEM_37 + 1;
    } while (DAT_INTMEM_37 != 0x18);
    param_4 = (char *)0x79;
    FUN_CODE_be35(1,1,0x20);
    uEXTMEM8001 = 0x83;
    uEXTMEM8002 = 0;
    DAT_INTMEM_40 = 4;
    DAT_INTMEM_38 = func_0xc689();
    do {
      param_2 = (code *)CONCAT11(-(((0x1b < DAT_INTMEM_38) << 7) >> 7),DAT_INTMEM_38 - 0x1c);
      cVar1 = (code)FUN_CODE_6faa();
      if (param_5 == cVar1) {
        uVar3 = func_0xc6cc();
        param_2 = (code *)CONCAT11(uVar3,(char)param_2);
        func_0x6136();
        if (*param_2 == (code)0x1) {
          DAT_INTMEM_37 = 0;
          do {
            func_0xc6a9();
            cVar4 = FUN_CODE_362e();
          } while (cVar4 != '\x04');
          DAT_INTMEM_37 = 0;
          do {
            func_0xc6cc();
            cVar4 = func_0x3607();
          } while (cVar4 != '\b');
          func_0xc690();
        }
      }
      DAT_INTMEM_38 = DAT_INTMEM_38 + 1;
    } while (DAT_INTMEM_38 != 3);
    DAT_INTMEM_39 = 0x20;
    DAT_INTMEM_38 = '\0';
    goto LAB_CODE_c499;
  }
  cVar1 = (code)func_0x1798();
  do {
    param_5 = (code)((char)param_5 + 1);
    *param_2 = cVar1;
    cVar4 = cEXTMEM0739;
    if (cEXTMEM0739 == '\0') {
      cVar4 = cEXTMEM073a;
    }
    if (cVar4 != '\0') {
      uEXTMEM01f9 = 1;
      uEXTMEM01fc = 1;
    }
    FUN_CODE_9758();
    FUN_CODE_099f(0x1fe);
    FUN_CODE_9758();
    param_2 = (code *)0x202;
    FUN_CODE_099f(0x202);
    DAT_INTMEM_37 = '\0';
    do {
      param_2 = (code *)CONCAT11((char)((ushort)param_2 >> 8),DAT_INTMEM_37 + -0xe);
      func_0x35f8();
      cVar4 = FUN_CODE_3636();
    } while (cVar4 != '@');
    DAT_INTMEM_40 = 0x40;
LAB_CODE_c4a5:
    DAT_INTMEM_37 = '\0';
    do {
      func_0xc6a9();
      FUN_CODE_6145();
      *param_2 = param_5;
      if (DAT_INTMEM_37 == '\x01') {
        if (DAT_INTMEM_38 == '\x01') {
          DAT_INTMEM_39 = 0x10;
        }
        FUN_CODE_6145(0);
        *param_2 = (code)((byte)*param_2 | DAT_INTMEM_39);
      }
      DAT_INTMEM_37 = DAT_INTMEM_37 + '\x01';
    } while (DAT_INTMEM_37 != '\x04');
    DAT_INTMEM_37 = 0;
    do {
      param_2 = (code *)CONCAT11((char)((ushort)param_2 >> 8),DAT_INTMEM_38 + -0x18);
      cVar4 = func_0x3607();
    } while (cVar4 != '\b');
    func_0xc690();
    while (DAT_INTMEM_38 = DAT_INTMEM_38 + '\x01', DAT_INTMEM_38 != '\x02') {
LAB_CODE_c499:
      func_0x6136();
      if (*param_2 == (code)0x1) goto LAB_CODE_c4a5;
    }
    DAT_INTMEM_37 = '\0';
    do {
      param_2 = (code *)CONCAT11((char)((ushort)param_2 >> 8),DAT_INTMEM_37 + '}');
      func_0xc6b2();
      cVar4 = FUN_CODE_362e();
    } while (cVar4 != ',');
    func_0xc694();
    cVar1 = param_5;
    if (param_5 == (code)0xe0) {
      BANK2_R2 = BANK2_R2 + '\x01';
      *param_4 = *param_4 + -1;
      cVar1 = (code)(-param_3 - 0x20);
    }
  } while( true );
}



/* === FUN_CODE_c5e5 @ CODE:c5e5 === */

void FUN_CODE_c5e5(char param_1,code *param_2,char param_3,char *param_4,code param_5)

{
  code cVar1;
  char cVar2;
  
  if (param_1 != '\0') goto LAB_CODE_c5cb;
  DAT_INTMEM_37 = 0;
  do {
    param_2 = (code *)0xd14;
    FUN_CODE_35fb(*(undefined1 *)((ushort)DAT_INTMEM_37 + 0xd14));
    cVar2 = FUN_CODE_3636();
  } while (cVar2 != '\f');
  DAT_INTMEM_40 = 0xc;
LAB_CODE_c4a5:
  do {
    DAT_INTMEM_37 = '\0';
    do {
      func_0xc6a9();
      FUN_CODE_6145();
      *param_2 = param_5;
      if (DAT_INTMEM_37 == '\x01') {
        if (DAT_INTMEM_38 == '\x01') {
          DAT_INTMEM_39 = 0x10;
        }
        FUN_CODE_6145(0);
        *param_2 = (code)((byte)*param_2 | DAT_INTMEM_39);
      }
      DAT_INTMEM_37 = DAT_INTMEM_37 + '\x01';
    } while (DAT_INTMEM_37 != '\x04');
    DAT_INTMEM_37 = 0;
    do {
      param_2 = (code *)CONCAT11((char)((ushort)param_2 >> 8),DAT_INTMEM_38 + -0x18);
      cVar2 = func_0x3607();
    } while (cVar2 != '\b');
    func_0xc690();
    while (DAT_INTMEM_38 = DAT_INTMEM_38 + '\x01', DAT_INTMEM_38 != '\x02') {
      func_0x6136();
      if (*param_2 == (code)0x1) goto LAB_CODE_c4a5;
    }
    DAT_INTMEM_37 = '\0';
    do {
      param_2 = (code *)CONCAT11((char)((ushort)param_2 >> 8),DAT_INTMEM_37 + '}');
      func_0xc6b2();
      cVar2 = FUN_CODE_362e();
    } while (cVar2 != ',');
    func_0xc694();
    cVar1 = param_5;
    if (param_5 == (code)0xe0) {
      BANK2_R2 = BANK2_R2 + '\x01';
      *param_4 = *param_4 + -1;
      cVar1 = (code)(-param_3 - 0x20);
    }
    param_5 = (code)((char)param_5 + 1);
    *param_2 = cVar1;
    cVar2 = cEXTMEM0739;
    if (cEXTMEM0739 == '\0') {
      cVar2 = cEXTMEM073a;
    }
    if (cVar2 != '\0') {
      uEXTMEM01f9 = 1;
      uEXTMEM01fc = 1;
    }
    FUN_CODE_9758();
    FUN_CODE_099f(0x1fe);
    FUN_CODE_9758();
    param_2 = (code *)0x202;
    FUN_CODE_099f(0x202);
    DAT_INTMEM_37 = '\0';
    do {
      param_2 = (code *)CONCAT11((char)((ushort)param_2 >> 8),DAT_INTMEM_37 + -0xe);
      func_0x35f8();
      cVar2 = FUN_CODE_3636();
    } while (cVar2 != '@');
LAB_CODE_c5cb:
    DAT_INTMEM_40 = 0x40;
  } while( true );
}



/* === FUN_CODE_c6e2 @ CODE:c6e2 === */

/* WARNING: Possible PIC construction at 0xc70b: Changing call to branch */
/* WARNING: Possible PIC construction at 0xc6a7: Changing call to branch */
/* WARNING: Removing unreachable block (CODE,0xc70d) */
/* WARNING: Removing unreachable block (CODE,0xc6a9) */
/* WARNING: Removing unreachable block (CODE,0xc71c) */
/* WARNING: Removing unreachable block (CODE,0xc729) */
/* WARNING: Removing unreachable block (CODE,0xc738) */
/* WARNING: Removing unreachable block (CODE,0xc746) */
/* WARNING: Removing unreachable block (CODE,0xc741) */
/* WARNING: Removing unreachable block (CODE,0xc730) */
/* WARNING: Removing unreachable block (CODE,0xc723) */
/* WARNING: Removing unreachable block (CODE,0xc749) */
/* WARNING: Removing unreachable block (CODE,0xc754) */
/* WARNING: Removing unreachable block (CODE,0xc750) */
/* WARNING: Removing unreachable block (CODE,0xc757) */
/* WARNING: Removing unreachable block (CODE,0xc761) */
/* WARNING: Removing unreachable block (CODE,0xc768) */
/* WARNING: Removing unreachable block (CODE,0xc76a) */
/* WARNING: Removing unreachable block (CODE,0xc75f) */
/* WARNING: Removing unreachable block (CODE,0xc67c) */

void FUN_CODE_c6e2(byte param_1,undefined1 *param_2,char *param_3)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char in_PSW;
  
  bVar2 = *param_3 - (in_PSW >> 7);
  bVar1 = CARRY1(param_1,bVar2);
  cVar3 = param_1 + bVar2;
  while( true ) {
    param_2 = (undefined1 *)CONCAT11((char)((ushort)param_2 >> 8),cVar3);
    func_0x35f8(-((bVar1 << 7) >> 7));
    cVar3 = FUN_CODE_3636();
    if (cVar3 == '\f') break;
    bVar1 = false;
    cVar3 = DAT_INTMEM_37;
  }
  DAT_INTMEM_37 = 0;
  do {
    FUN_CODE_c6e2(DAT_INTMEM_37 + 0x4a);
    func_0x35fd(0xc,*param_2);
    cVar3 = FUN_CODE_3636();
  } while (cVar3 != ',');
  cVar3 = '\0';
  DAT_INTMEM_40 = 0x38;
  puVar5 = &BANK0_R2;
  do {
    while( true ) {
      puVar5['\x01'] = 0x8c;
      puVar5['\x02'] = 0xc6;
      func_0x35f8(cVar3);
      puVar5['\x01'] = 0x8f;
      puVar5['\x02'] = 0xc6;
      cVar3 = FUN_CODE_3636();
      if (cVar3 == '\x06') break;
      cVar3 = '\x01' - (((0x8c < DAT_INTMEM_37) << 7) >> 7);
    }
    if (cEXTMEM0784 == '\0') {
      uEXTMEM8007 = 2;
    }
    else {
      uEXTMEM8007 = 3;
    }
    cVar3 = '\0';
    DAT_INTMEM_40 = 0x40;
    puVar5['\x01'] = 0xa9;
    puVar4 = puVar5 + '\x02';
    puVar5 = puVar5 + '\x02';
    *puVar4 = 0xc6;
  } while( true );
}



/* === FUN_CODE_c818 @ CODE:c818 === */

void FUN_CODE_c818(undefined1 *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  
  *param_1 = 0;
  DAT_INTMEM_37 = ':';
  do {
    FUN_CODE_35fb();
    *param_1 = 0;
    DAT_INTMEM_37 = DAT_INTMEM_37 + '\x01';
  } while (DAT_INTMEM_37 != '@');
  while( true ) {
    cVar3 = '\0';
    if (cEXTMEM9000 < '\0') {
      uEXTMEM8007 = 2;
    }
    pcVar1 = (char *)0x0;
    FUN_CODE_be35(0x80,1,0x28);
    cVar2 = FUN_CODE_3fca(0,0x26);
    if (cVar2 == '\0') {
      uEXTMEM8024 = 5;
      uEXTMEM8025 = 0x21;
    }
    FUN_CODE_3c7c(0,0,0,0x60);
    if (cVar3 < '\0') goto LAB_CODE_c86a;
    cVar2 = FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
    if (cVar2 != '\0') break;
    cVar3 = *pcVar1 - (cVar3 >> 7);
    while( true ) {
      func_0x35f8(cVar3);
      cVar3 = FUN_CODE_3636();
      if (cVar3 == '`') break;
      cVar3 = DAT_INTMEM_37 + -0x62;
    }
  }
  *param_2 = *param_2 + '\x01';
LAB_CODE_c86a:
  FUN_CODE_345f();
  FUN_CODE_9e0b();
  FUN_CODE_345f();
  FUN_CODE_07fb();
  FUN_CODE_372f();
  cVar3 = FUN_CODE_b3fb();
  if (cVar3 == '\0') {
    *param_2 = *param_2 + '\x01';
    func_0x17da();
    return;
  }
  return;
}



/* === FUN_CODE_c8b7 @ CODE:c8b7 === */

undefined1 FUN_CODE_c8b7(void)

{
  return 0;
}



/* === FUN_CODE_c8c0 @ CODE:c8c0 === */

undefined1 FUN_CODE_c8c0(void)

{
  return 0;
}



/* === FUN_CODE_c8e5 @ CODE:c8e5 === */

char FUN_CODE_c8e5(byte param_1)

{
  byte in_PSW;
  
  return param_1 + ('\x02' - ((char)((in_PSW >> 7 & param_1 >> 4 & 1) << 7) >> 7));
}



/* === thunk_FUN_CODE_c9de @ CODE:c9c7 === */

void thunk_FUN_CODE_c9de(char param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  FUN_CODE_6ced();
  puVar3 = (undefined1 *)0x758;
  if (cEXTMEM0758 == '\0') {
    uVar1 = thunk_FUN_CODE_6f70(0);
    *puVar3 = uVar1;
  }
  else {
    FUN_CODE_6f40();
  }
  cVar2 = FUN_CODE_6f38();
  while (param_1 = param_1 + -1, param_1 != '\0') {
    cVar2 = cVar2 << 1;
  }
  FUN_CODE_343c(cVar2);
  FUN_CODE_07fb();
  FUN_CODE_372f();
  cVar2 = func_0x2fa9();
  if (cVar2 != '\0') {
    return;
  }
  return;
}



/* === FUN_CODE_c9de @ CODE:c9de === */

void FUN_CODE_c9de(char param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  FUN_CODE_6ced();
  puVar3 = (undefined1 *)0x758;
  if (cEXTMEM0758 == '\0') {
    uVar1 = thunk_FUN_CODE_6f70(0);
    *puVar3 = uVar1;
  }
  else {
    FUN_CODE_6f40();
  }
  cVar2 = FUN_CODE_6f38();
  while (param_1 = param_1 + -1, param_1 != '\0') {
    cVar2 = cVar2 << 1;
  }
  FUN_CODE_343c(cVar2);
  FUN_CODE_07fb();
  FUN_CODE_372f();
  cVar2 = func_0x2fa9();
  if (cVar2 != '\0') {
    return;
  }
  return;
}



/* === FUN_CODE_ca0c @ CODE:ca0c === */

void FUN_CODE_ca0c(void)

{
  nop();
  return;
}



/* === FUN_CODE_ca16 @ CODE:ca16 === */

void FUN_CODE_ca16(void)

{
  return;
}



/* === FUN_CODE_ca20 @ CODE:ca20 === */

void FUN_CODE_ca20(char *param_1)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  
  DAT_INTMEM_22 = DAT_INTMEM_22 + '\x01';
  if (cEXTMEM9000 < '\0') {
    FUN_CODE_1734();
    uVar1 = FUN_CODE_5fba();
    FUN_CODE_3751(0,0,0,uVar1);
  }
  cVar2 = FUN_CODE_3fca();
  if (cVar2 == '\0') {
    return;
  }
  DAT_INTMEM_38 = 0x12;
  if (cEXTMEM0799 == '\0') {
    FUN_CODE_1734();
    bVar3 = FUN_CODE_3735();
    if ((bVar3 & 1) != 0) {
      func_0x3720();
      return;
    }
    if (cEXTMEM0798 == '\0') {
      func_0xca01();
    }
    DAT_INTMEM_37 = 0;
    do {
      FUN_CODE_ca0c();
      func_0x35f8();
      cVar2 = FUN_CODE_3636();
    } while (cVar2 != '\x12');
    cVar2 = (cEXTMEM00f7 == '\0') << 7;
    if (cEXTMEM00f7 == '\x01') {
      FUN_CODE_c8b7(0x8000);
    }
  }
  else {
    DAT_INTMEM_37 = 0;
    do {
      FUN_CODE_ca16();
      func_0x35f8();
      cVar2 = FUN_CODE_3636();
    } while (cVar2 != '\x16');
    DAT_INTMEM_38 = 0x16;
    cVar2 = '\0';
  }
  FUN_CODE_3c73(DAT_INTMEM_38);
  if (cVar2 < '\0') {
    uVar1 = func_0x3465();
  }
  else {
    func_0xb779();
    FUN_CODE_345f();
    FUN_CODE_07fb();
    FUN_CODE_372f();
    uVar1 = 0;
  }
  FUN_CODE_9e0b(uVar1);
  cEXTMEM0799 = 0;
  cEXTMEM0798 = 0;
  *param_1 = *param_1 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_cb75 @ CODE:cb75 === */

void FUN_CODE_cb75(void)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  
  if ((cEXTMEM00a3 == '\0') && (cEXTMEM0789 == '\0')) {
    DAT_INTMEM_39 = 0x8c;
  }
  else {
    if ((((cEXTMEM000d == -0x3d) || (cEXTMEM000d == -0x5f)) || (cEXTMEM000d == -0x7b)) ||
       (cEXTMEM000d == '\x1b')) {
      cVar1 = cEXTMEM000d;
      bVar2 = FUN_CODE_6faa(0xe3);
      if (cVar1 + 1U <= bVar2) {
        cVar3 = func_0xc9f9(bVar2 - (cVar1 + 1U));
        if (((cVar3 != '\0') && (cVar1 != '\x12')) && (cVar1 != -0x60)) {
          func_0x3724(0,0x25);
          DAT_INTMEM_74 = 5;
          uEXTMEM007d = 0x80;
          return;
        }
      }
      uEXTMEM007d = 0;
      return;
    }
    DAT_INTMEM_39 = 0x81;
    if (cEXTMEM0789 != '\0') {
      DAT_INTMEM_38 = 0x30;
      if (cEXTMEM0789 == '\x01') {
        DAT_INTMEM_39 = 0x85;
      }
      else if (cEXTMEM0789 == '\x02') {
        DAT_INTMEM_39 = 0x89;
      }
    }
  }
  thunk_FUN_CODE_3734(DAT_INTMEM_39,DAT_INTMEM_38,DAT_INTMEM_37);
  DAT_INTMEM_74 = 5;
  return;
}



/* === FUN_CODE_cbf0 @ CODE:cbf0 === */

void FUN_CODE_cbf0(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return;
}



/* === FUN_CODE_cc07 @ CODE:cc07 === */

void FUN_CODE_cc07(undefined1 param_1)

{
  uEXTMEM0282 = param_1;
  uEXTMEM0283 = param_1;
  return;
}



/* === FUN_CODE_cc11 @ CODE:cc11 === */

char FUN_CODE_cc11(byte param_1,char *param_2)

{
  char in_PSW;
  
  return '\x02' - ((CARRY1(param_1,*param_2 - (in_PSW >> 7)) << 7) >> 7);
}



/* === FUN_CODE_cc1a @ CODE:cc1a === */

char FUN_CODE_cc1a(byte param_1)

{
  return '\x02' - ((CARRY1(param_1,DAT_INTMEM_37) << 7) >> 7);
}



/* === FUN_CODE_cc21 @ CODE:cc21 === */

void FUN_CODE_cc21(void)

{
  return;
}



/* === FUN_CODE_ccae @ CODE:ccae === */

void FUN_CODE_ccae(char *param_1,char param_2,char param_3,char param_4)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  
  if (*param_1 == '5') {
    FUN_CODE_1734(param_3 + '\x01');
    bVar2 = FUN_CODE_3735();
    if ((bVar2 & 1) == 0) goto LAB_CODE_ccbf;
LAB_CODE_ccc8:
    uVar1 = 0x24;
  }
  else {
LAB_CODE_ccbf:
    FUN_CODE_1734();
    bVar2 = FUN_CODE_3735();
    if ((bVar2 >> 1 & 1) != 0) goto LAB_CODE_ccc8;
    if ((cEXTMEM07a9 == '\0') && (cVar3 = FUN_CODE_17e1(), cVar3 != '\0')) {
      return;
    }
    if (cEXTMEM000d == '5') {
      DAT_INTMEM_37 = 0;
      FUN_CODE_1734();
      FUN_CODE_14ff(param_2 + '\x11');
      FUN_CODE_974c();
      FUN_CODE_1734();
      param_2 = param_2 + '\x16';
LAB_CODE_cd27:
      FUN_CODE_14ff(param_2);
      FUN_CODE_9765();
      FUN_CODE_6afa();
      func_0x976d();
      FUN_CODE_6cf5();
      bVar2 = FUN_CODE_977b(DAT_INTMEM_37,0xc410);
      if ((bVar2 & 1) == 0) {
        if (cEXTMEM0765 == '\0') {
          cVar3 = FUN_CODE_17e1();
          if (cVar3 != '\0') {
            return;
          }
          FUN_CODE_57cd();
          func_0x9583();
          if (param_4 == '\0') {
            return;
          }
          if (cEXTMEM07be == '\x01') {
            FUN_CODE_8760();
            func_0x1700();
          }
        }
        goto FUN_CODE_cd71;
      }
      uVar1 = 0x21;
    }
    else {
      FUN_CODE_1734();
      cVar3 = FUN_CODE_5e52();
      if (((cVar3 == '\0') && (cVar3 = FUN_CODE_5fc0(), cVar3 == '\0')) &&
         (cVar3 = FUN_CODE_5fba(), cVar3 == '\0')) {
        FUN_CODE_1734();
        DAT_INTMEM_37 = FUN_CODE_5fce();
        FUN_CODE_14ff(param_2 + '\x15');
        FUN_CODE_974c();
        FUN_CODE_1734();
        param_2 = param_2 + '\x1b';
        goto LAB_CODE_cd27;
      }
      uVar1 = 0x21;
    }
  }
  func_0x1700(0,uVar1,5);
FUN_CODE_cd71:
  FUN_CODE_3729();
  return;
}



/* === thunk_FUN_CODE_cd71 @ CODE:cd4a === */

void thunk_FUN_CODE_cd71(void)

{
  FUN_CODE_3729();
  return;
}



/* === FUN_CODE_cd71 @ CODE:cd71 === */

void FUN_CODE_cd71(void)

{
  FUN_CODE_3729();
  return;
}



/* === thunk_FUN_CODE_99f0 @ CODE:ce8c === */

void thunk_FUN_CODE_99f0(undefined1 *param_1,char *param_2)

{
  *param_2 = *param_2 + -1;
  *param_1 = 1;
  return;
}



/* === FUN_CODE_ceb4 @ CODE:ceb4 === */

void FUN_CODE_ceb4(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0xc;
  return;
}



/* === FUN_CODE_cf6a @ CODE:cf6a === */

void FUN_CODE_cf6a(void)

{
  FUN_CODE_3fd2();
  return;
}



/* === FUN_CODE_cff0 @ CODE:cff0 === */

void FUN_CODE_cff0(char *param_1)

{
  char cVar1;
  char in_PSW;
  
  uEXTMEM800c = uEXTMEMbaa7;
  uEXTMEM800d = uEXTMEMbaaf;
  FUN_CODE_d4ae(0x8000);
  uEXTMEM8002 = uEXTMEM06a3;
  cVar1 = '\x0e';
  FUN_CODE_3c7c(0,0,0,0xe);
  if (in_PSW < '\0') {
    FUN_CODE_9e08(s_WD_SES_Device_0_1130_CODE_062e + 2);
  }
  else {
    FUN_CODE_0977();
    func_0xb508(cVar1 + -0xe);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
  }
  *param_1 = *param_1 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_d001 @ CODE:d001 === */

void FUN_CODE_d001(undefined1 param_1,char *param_2)

{
  char cVar1;
  char in_PSW;
  
  uEXTMEM8004 = uEXTMEMba0d;
  uEXTMEM8005 = uEXTMEMba0c;
  uEXTMEM8006 = uEXTMEMba08;
  uEXTMEM8007 = uEXTMEMba04;
  uEXTMEM8008 = uEXTMEMba09;
  uEXTMEM8009 = uEXTMEMba05;
  uEXTMEM800a = uEXTMEMba0a;
  uEXTMEM800b = uEXTMEMba06;
  uEXTMEM800c = uEXTMEMba07;
  uEXTMEM800d = uEXTMEMba02;
  uEXTMEM8003 = param_1;
  FUN_CODE_d4ae(0x8000);
  uEXTMEM8002 = uEXTMEM06a3;
  cVar1 = '\x0e';
  FUN_CODE_3c7c(0,0,0,0xe);
  if (in_PSW < '\0') {
    FUN_CODE_9e08(s_WD_SES_Device_0_1130_CODE_062e + 2);
  }
  else {
    FUN_CODE_0977();
    func_0xb508(cVar1 + -0xe);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
  }
  *param_2 = *param_2 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_d039 @ CODE:d039 === */

void FUN_CODE_d039(undefined1 param_1,char *param_2)

{
  char cVar1;
  char in_PSW;
  
  uEXTMEM800b = uEXTMEMba06;
  uEXTMEM800c = uEXTMEMba07;
  uEXTMEM800d = uEXTMEMba02;
  uEXTMEM800a = param_1;
  FUN_CODE_d4ae(0x8000);
  uEXTMEM8002 = uEXTMEM06a3;
  cVar1 = '\x0e';
  FUN_CODE_3c7c(0,0,0,0xe);
  if (in_PSW < '\0') {
    FUN_CODE_9e08(s_WD_SES_Device_0_1130_CODE_062e + 2);
  }
  else {
    FUN_CODE_0977();
    func_0xb508(cVar1 + -0xe);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
  }
  *param_2 = *param_2 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_d05e @ CODE:d05e === */

void FUN_CODE_d05e(undefined1 param_1,char *param_2)

{
  char cVar1;
  char in_PSW;
  
  cVar1 = '\x0e';
  uEXTMEM8002 = param_1;
  FUN_CODE_3c7c(0,0,0,0xe);
  if (in_PSW < '\0') {
    FUN_CODE_9e08(s_WD_SES_Device_0_1130_CODE_062e + 2);
  }
  else {
    FUN_CODE_0977();
    func_0xb508(cVar1 + -0xe);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
  }
  *param_2 = *param_2 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_d061 @ CODE:d061 === */

void FUN_CODE_d061(undefined1 param_1,undefined1 *param_2,char *param_3)

{
  char cVar1;
  char in_PSW;
  
  *param_2 = param_1;
  cVar1 = '\x0e';
  FUN_CODE_3c7c(0,0,0,0xe);
  if (in_PSW < '\0') {
    FUN_CODE_9e08(s_WD_SES_Device_0_1130_CODE_062e + 2);
  }
  else {
    FUN_CODE_0977();
    func_0xb508(cVar1 + -0xe);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
  }
  *param_3 = *param_3 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_d068 @ CODE:d068 === */

void FUN_CODE_d068(char *param_1,char param_2)

{
  char in_PSW;
  
  FUN_CODE_3c7c();
  if (in_PSW < '\0') {
    FUN_CODE_9e08(s_WD_SES_Device_0_1130_CODE_062e + 2);
  }
  else {
    FUN_CODE_0977();
    func_0xb508(param_2 + -0xe);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
  }
  *param_1 = *param_1 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_d073 @ CODE:d073 === */

void FUN_CODE_d073(char *param_1,char param_2,char param_3)

{
  func_0xb508(param_3 + -0xe);
  FUN_CODE_372f();
  FUN_CODE_09ab(0x17);
  nop();
  nop();
  nop();
  *param_1 = *param_1 + '\x01';
  func_0x17da(param_2 + '\x01');
  return;
}



/* === FUN_CODE_d092 @ CODE:d092 === */

/* WARNING: Instruction at (CODE,0xd048) overlaps instruction at (CODE,0xd046)
    */

void FUN_CODE_d092(char *param_1,byte param_2)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  
  uVar2 = P1;
  nop();
  func_0xd0f0();
  if (cEXTMEM9000 < '\0') {
    uVar2 = FUN_CODE_09ab(s_WD_SES_Device_0_1130_CODE_062e + 2);
    nop();
    nop();
    nop();
    cVar4 = (param_2 < 7) << 7;
    uEXTMEM800c = uVar2;
    if (param_2 != 7) {
      uEXTMEM8009 = uEXTMEMba05;
      uEXTMEM800a = uEXTMEMba0a;
      uEXTMEM800b = uEXTMEMba06;
      uEXTMEM800c = uEXTMEMba07;
      uEXTMEM8008 = uVar2;
    }
    uEXTMEM800d = uEXTMEMba02;
    FUN_CODE_d4ae(0x8000);
    uEXTMEM8002 = uEXTMEM06a3;
    cVar1 = '\x0e';
    FUN_CODE_3c7c(0,0,0,0xe);
    if (cVar4 < '\0') {
      FUN_CODE_9e08(s_WD_SES_Device_0_1130_CODE_062e + 2);
    }
    else {
      FUN_CODE_0977();
      func_0xb508(cVar1 + -0xe);
      FUN_CODE_372f();
      FUN_CODE_09ab(0x17);
      nop();
      nop();
      nop();
    }
  }
  else {
    bVar3 = FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
    cVar4 = (bVar3 < 0xc5) << 7;
    if (bVar3 == 0xc5) {
      uEXTMEM8002 = 0xef;
      uEXTMEM8003 = 0xff;
      uEXTMEM800a = 0xff;
      uEXTMEM800b = 0xff;
    }
    FUN_CODE_3c73(DAT_INTMEM_37);
    if (cVar4 < '\0') {
      uVar2 = func_0x3465();
    }
    else {
      FUN_CODE_b77b(DAT_INTMEM_37);
      FUN_CODE_345f();
      FUN_CODE_07fb();
      FUN_CODE_372f();
      uVar2 = 0;
    }
    FUN_CODE_9e0b(uVar2);
  }
  *param_1 = *param_1 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_d108 @ CODE:d108 === */

char FUN_CODE_d108(byte param_1,byte param_2,byte param_3,char param_4,byte param_5)

{
  char cVar1;
  char in_PSW;
  undefined1 *puVar2;
  
  FUN_CODE_3751(param_1);
  cVar1 = FUN_CODE_3fca();
  if (cVar1 == '\0') {
    return '\0';
  }
  puVar2 = (undefined1 *)0x8000;
  FUN_CODE_4849(0);
  *puVar2 = 0xf;
  FUN_CODE_09ab(puVar2 + 1);
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  return (param_5 + (param_4 - (in_PSW >> 7))) -
         ((CARRY1(param_1,(char)((ushort)param_3 * (ushort)param_2 >> 8) -
                          ((CARRY1((byte)((ushort)param_3 * (ushort)param_2),param_5) << 7) >> 7))
          << 7) >> 7);
}



/* === FUN_CODE_d12d @ CODE:d12d === */

void FUN_CODE_d12d(char param_1,char *param_2,char *param_3)

{
  undefined1 uVar1;
  char cVar2;
  
  *param_2 = param_1 + '\x01';
  cVar2 = (bEXTMEM000d < 0xc5) << 7;
  if (bEXTMEM000d == 0xc5) {
    uEXTMEM8002 = 0xef;
    uEXTMEM8003 = 0xff;
    uEXTMEM800a = 0xff;
    uEXTMEM800b = 0xff;
  }
  FUN_CODE_3c73(DAT_INTMEM_37);
  if (cVar2 < '\0') {
    uVar1 = func_0x3465();
  }
  else {
    FUN_CODE_b77b(DAT_INTMEM_37);
    FUN_CODE_345f();
    FUN_CODE_07fb();
    FUN_CODE_372f();
    uVar1 = 0;
  }
  FUN_CODE_9e0b(uVar1);
  *param_3 = *param_3 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_d148 @ CODE:d148 === */

void FUN_CODE_d148(char *param_1)

{
  undefined1 uVar1;
  char in_PSW;
  
  FUN_CODE_3c73();
  if (in_PSW < '\0') {
    uVar1 = func_0x3465();
  }
  else {
    FUN_CODE_b77b(DAT_INTMEM_37);
    FUN_CODE_345f();
    FUN_CODE_07fb();
    FUN_CODE_372f();
    uVar1 = 0;
  }
  FUN_CODE_9e0b(uVar1);
  *param_1 = *param_1 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_d15b @ CODE:d15b === */

void FUN_CODE_d15b(char *param_1)

{
  FUN_CODE_9e0b(0,0,0,DAT_INTMEM_37);
  *param_1 = *param_1 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_d160 @ CODE:d160 === */

void FUN_CODE_d160(undefined1 param_1,char *param_2)

{
  FUN_CODE_9e0b(param_1);
  *param_2 = *param_2 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_d18f @ CODE:d18f === */

void FUN_CODE_d18f(void)

{
  return;
}



/* === FUN_CODE_d1ab @ CODE:d1ab === */

void FUN_CODE_d1ab(byte param_1,byte *param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  byte in_PSW;
  
  DAT_INTMEM_20 = DAT_INTMEM_20 & param_1 & param_3;
  bVar2 = in_PSW & 0xdd;
  bEXTMEM800a = *param_2 >> 1 | *param_2 << 7;
  uEXTMEM800b = uEXTMEMba06;
  uEXTMEM800c = uEXTMEMba07;
  uEXTMEM800d = uEXTMEMba02;
  FUN_CODE_d4ae(0x8000);
  uEXTMEM8002 = uEXTMEM06a3;
  cVar1 = '\x0e';
  FUN_CODE_3c7c(0,0,0,0xe);
  if ((char)bVar2 < '\0') {
    FUN_CODE_9e08(s_WD_SES_Device_0_1130_CODE_062e + 2);
  }
  else {
    FUN_CODE_0977();
    func_0xb508(cVar1 + -0xe);
    FUN_CODE_372f();
    FUN_CODE_09ab(0x17);
    nop();
    nop();
    nop();
  }
  *param_2 = *param_2 + 1;
  func_0x17da();
  return;
}



/* === FUN_CODE_d1c8 @ CODE:d1c8 === */

void FUN_CODE_d1c8(undefined1 param_1,undefined1 *param_2,char *param_3)

{
  byte bVar1;
  char cVar2;
  
  while( true ) {
    *param_2 = param_1;
    DAT_INTMEM_37 = DAT_INTMEM_37 + 1;
    cVar2 = (DAT_INTMEM_37 < 0x10) << 7;
    if (DAT_INTMEM_37 == 0x10) break;
    FUN_CODE_35fb();
    param_1 = 0;
  }
  FUN_CODE_e762(0xc,0x8003);
  FUN_CODE_e762(0x14);
  FUN_CODE_1733();
  bVar1 = FUN_CODE_3735();
  if ((bVar1 >> 1 & 1) != 0) {
    uEXTMEM8007 = 2;
    uEXTMEM800e = 2;
  }
  uEXTMEM02ff = 0x10;
  FUN_CODE_3c73();
  if (cVar2 < '\0') {
    func_0x3465();
  }
  else {
    FUN_CODE_d068();
    FUN_CODE_345f();
    FUN_CODE_07fb();
    FUN_CODE_372f();
    FUN_CODE_d05e();
  }
  FUN_CODE_9e0b();
  *param_3 = *param_3 + '\x01';
  func_0x17da();
  return;
}



/* === thunk_FUN_CODE_61cc @ CODE:d46f === */

void thunk_FUN_CODE_61cc(void)

{
  nop();
  nop();
  nop();
  nop();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* === FUN_CODE_d482 @ CODE:d482 === */

void FUN_CODE_d482(short param_1)

{
  byte bVar1;
  char cVar2;
  
  if ((((((*(char *)(param_1 + 1) == 'a') && (*(char *)(param_1 + 2) == ' ')) &&
        (*(char *)(param_1 + 3) == '1')) &&
       ((*(char *)(param_1 + 4) == '0' && (*(char *)(param_1 + 5) == '5')))) &&
      ((*(char *)(param_1 + 6) == '1' &&
       ((*(char *)(param_1 + 7) == 'W' && (*(char *)(param_1 + 8) == ' ')))))) &&
     ((*(char *)(param_1 + 9) == '\x01' && (DAT_INTMEM_3a == '\0')))) {
    FUN_CODE_0977(param_1 + 10);
    FUN_CODE_099f(0xa72);
    bEXTMEM0011 = bEXTMEM07fe ^ 1;
    if (bEXTMEM0011 != 0) {
      func_0xa654();
    }
    FUN_CODE_d482();
    cVar2 = '\0';
    DAT_INTMEM_39 = 0;
    while( true ) {
      cVar2 = thunk_FUN_CODE_099f(cVar2);
      if (cVar2 == '\x02') {
        cVar2 = '\x14';
      }
      else {
        cVar2 = '\x05';
      }
      func_0xa3dc();
      if (cVar2 == '\0') break;
      thunk_FUN_CODE_61cc();
      bVar1 = DAT_INTMEM_39;
      DAT_INTMEM_39 = DAT_INTMEM_39 + 1;
      cVar2 = bVar1 - 0xe;
      if (0xe < DAT_INTMEM_39) {
        return;
      }
    }
    func_0x1700(0,0x44,4);
    return;
  }
  return;
}



/* === FUN_CODE_d488 @ CODE:d488 === */

void FUN_CODE_d488(void)

{
  return;
}



/* === FUN_CODE_d490 @ CODE:d490 === */

void FUN_CODE_d490(void)

{
  return;
}



/* === FUN_CODE_d4a3 @ CODE:d4a3 === */

void FUN_CODE_d4a3(char *param_1)

{
  byte bVar1;
  char cVar2;
  
  if ((((*param_1 == '5') && (param_1[1] == '1')) && (param_1[2] == 'W')) &&
     (((param_1[3] == ' ' && (param_1[4] == '\x01')) && (DAT_INTMEM_3a == '\0')))) {
    FUN_CODE_0977(param_1 + 5);
    FUN_CODE_099f(0xa72);
    bEXTMEM0011 = bEXTMEM07fe ^ 1;
    if (bEXTMEM0011 != 0) {
      func_0xa654();
    }
    FUN_CODE_d482();
    cVar2 = '\0';
    DAT_INTMEM_39 = 0;
    while( true ) {
      cVar2 = thunk_FUN_CODE_099f(cVar2);
      if (cVar2 == '\x02') {
        cVar2 = '\x14';
      }
      else {
        cVar2 = '\x05';
      }
      func_0xa3dc();
      if (cVar2 == '\0') break;
      thunk_FUN_CODE_61cc();
      bVar1 = DAT_INTMEM_39;
      DAT_INTMEM_39 = DAT_INTMEM_39 + 1;
      cVar2 = bVar1 - 0xe;
      if (0xe < DAT_INTMEM_39) {
        return;
      }
    }
    func_0x1700(0,0x44,4);
    return;
  }
  return;
}



/* === FUN_CODE_d4ae @ CODE:d4ae === */

void FUN_CODE_d4ae(char param_1,short param_2)

{
  byte bVar1;
  char cVar2;
  
  if ((((param_1 == '\0') && (*(char *)(param_2 + 1) == 'W')) && (*(char *)(param_2 + 2) == ' ')) &&
     ((*(char *)(param_2 + 3) == '\x01' && (DAT_INTMEM_3a == '\0')))) {
    FUN_CODE_0977(param_2 + 4);
    FUN_CODE_099f(0xa72);
    bEXTMEM0011 = bEXTMEM07fe ^ 1;
    if (bEXTMEM0011 != 0) {
      func_0xa654();
    }
    FUN_CODE_d482();
    cVar2 = '\0';
    DAT_INTMEM_39 = 0;
    while( true ) {
      cVar2 = thunk_FUN_CODE_099f(cVar2);
      if (cVar2 == '\x02') {
        cVar2 = '\x14';
      }
      else {
        cVar2 = '\x05';
      }
      func_0xa3dc();
      if (cVar2 == '\0') break;
      thunk_FUN_CODE_61cc();
      bVar1 = DAT_INTMEM_39;
      DAT_INTMEM_39 = DAT_INTMEM_39 + 1;
      cVar2 = bVar1 - 0xe;
      if (0xe < DAT_INTMEM_39) {
        return;
      }
    }
    func_0x1700(0,0x44,4);
    return;
  }
  return;
}



/* === FUN_CODE_d4b8 @ CODE:d4b8 === */

void FUN_CODE_d4b8(void)

{
  return;
}



/* === FUN_CODE_d582 @ CODE:d582 === */

void FUN_CODE_d582(char param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  byte in_PSW;
  
  FUN_CODE_099f();
  FUN_CODE_d488();
  DAT_INTMEM_40 = 1;
  DAT_INTMEM_41 = 0xea;
  while( true ) {
    func_0xd459();
    if (-1 < (char)in_PSW) break;
    func_0xd445();
    FUN_CODE_74a4();
    func_0xd499();
    func_0xd463();
  }
  if (bEXTMEM07fe == 0) {
    bVar3 = func_0xd439();
    bVar4 = bVar3 << 1 | in_PSW >> 7;
    bVar3 = bVar3 >> 7;
  }
  else {
    bVar3 = func_0xd439();
    bVar4 = bVar3;
  }
  func_0xd44f(bVar3,bVar4);
  FUN_CODE_a500();
  if (param_1 == '\0') {
    uVar1 = 0x44;
    uVar2 = 4;
  }
  else {
    bVar3 = bEXTMEM07fe ^ 1;
    FUN_CODE_a03f();
    bEXTMEM0a70 = bVar3;
    if (bVar3 != 0) {
      return;
    }
    uVar1 = 0x26;
    uVar2 = 5;
    bEXTMEM0a70 = 0;
  }
  func_0x1700(0,uVar1,uVar2);
  return;
}



/* === FUN_CODE_d58a @ CODE:d58a === */

void FUN_CODE_d58a(char param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  byte in_PSW;
  
  DAT_INTMEM_41 = 0xea;
  while( true ) {
    func_0xd459();
    if (-1 < (char)in_PSW) break;
    func_0xd445();
    FUN_CODE_74a4();
    func_0xd499();
    func_0xd463();
  }
  if (bEXTMEM07fe == 0) {
    bVar3 = func_0xd439();
    bVar4 = bVar3 << 1 | in_PSW >> 7;
    bVar3 = bVar3 >> 7;
  }
  else {
    bVar3 = func_0xd439();
    bVar4 = bVar3;
  }
  func_0xd44f(bVar3,bVar4);
  FUN_CODE_a500();
  if (param_1 == '\0') {
    uVar1 = 0x44;
    uVar2 = 4;
  }
  else {
    bVar3 = bEXTMEM07fe ^ 1;
    FUN_CODE_a03f();
    bEXTMEM0a70 = bVar3;
    if (bVar3 != 0) {
      return;
    }
    uVar1 = 0x26;
    uVar2 = 5;
    bEXTMEM0a70 = 0;
  }
  func_0x1700(0,uVar1,uVar2);
  return;
}



/* === FUN_CODE_d596 @ CODE:d596 === */

void FUN_CODE_d596(char param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  byte in_PSW;
  
  while( true ) {
    func_0xd499();
    func_0xd463();
    func_0xd459();
    if (-1 < (char)in_PSW) break;
    func_0xd445();
    FUN_CODE_74a4();
  }
  if (bEXTMEM07fe == 0) {
    bVar3 = func_0xd439();
    bVar4 = bVar3 << 1 | in_PSW >> 7;
    bVar3 = bVar3 >> 7;
  }
  else {
    bVar3 = func_0xd439();
    bVar4 = bVar3;
  }
  func_0xd44f(bVar3,bVar4);
  FUN_CODE_a500();
  if (param_1 == '\0') {
    uVar1 = 0x44;
    uVar2 = 4;
  }
  else {
    bVar3 = bEXTMEM07fe ^ 1;
    FUN_CODE_a03f();
    bEXTMEM0a70 = bVar3;
    if (bVar3 != 0) {
      return;
    }
    uVar1 = 0x26;
    uVar2 = 5;
    bEXTMEM0a70 = 0;
  }
  func_0x1700(0,uVar1,uVar2);
  return;
}



/* === FUN_CODE_d5a2 @ CODE:d5a2 === */

void FUN_CODE_d5a2(char param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  
  uVar2 = func_0xd439();
  func_0xd44f(uVar2,uVar2);
  FUN_CODE_a500();
  if (param_1 == '\0') {
    uVar2 = 0x44;
    uVar1 = 4;
  }
  else {
    bVar3 = bEXTMEM07fe ^ 1;
    FUN_CODE_a03f();
    bEXTMEM0a70 = bVar3;
    if (bVar3 != 0) {
      return;
    }
    uVar2 = 0x26;
    uVar1 = 5;
    bEXTMEM0a70 = 0;
  }
  func_0x1700(0,uVar2,uVar1);
  return;
}



/* === FUN_CODE_d5f4 @ CODE:d5f4 === */

void FUN_CODE_d5f4(void)

{
  func_0x1700(0x44,4);
  return;
}



/* === FUN_CODE_d60c @ CODE:d60c === */

void FUN_CODE_d60c(void)

{
  do {
    DAT_INTMEM_41 = DAT_INTMEM_41 + '\x01';
    if (DAT_INTMEM_41 == '\0') {
      DAT_INTMEM_40 = DAT_INTMEM_40 + '\x01';
    }
  } while ((DAT_INTMEM_41 != -1) || (DAT_INTMEM_40 != '\x1f'));
  uEXTMEM0a71 = 1;
  return;
}



/* === FUN_CODE_d680 @ CODE:d680 === */

char FUN_CODE_d680(char param_1,byte param_2,char param_3,char param_4,char param_5)

{
  char in_PSW;
  
  bEXTMEM0779 = param_3 - (in_PSW >> 7);
  return param_4 * param_1 +
         param_5 * bEXTMEM0779 + (char)((ushort)bEXTMEM0779 * (ushort)param_2 >> 8);
}



/* === FUN_CODE_d8b4 @ CODE:d8b4 === */

void FUN_CODE_d8b4(char param_1,byte *param_2,char param_3,char param_4)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  
  if (param_3 == '\x01') {
    if (param_1 != '\x01') {
      in_PSW = (0xfc < DAT_INTMEM_3f) << 7;
      FUN_CODE_35ff(DAT_INTMEM_3f + 3);
      *param_2 = 0x10;
    }
    FUN_CODE_da5f();
    bVar2 = 0xc;
  }
  else {
    FUN_CODE_35ff(param_1 + DAT_INTMEM_3f);
    *param_2 = 0x46;
    FUN_CODE_35ff(DAT_INTMEM_3f + 0xb);
    *param_2 = 0x50;
    in_PSW = (0xfc < DAT_INTMEM_3f) << 7;
    FUN_CODE_35ff(DAT_INTMEM_3f + 3);
    *param_2 = DAT_INTMEM_41;
    FUN_CODE_da5f();
    bVar2 = 0x28;
  }
  do {
    bVar1 = param_4 - (in_PSW >> 7);
    in_PSW = CARRY1(bVar2,bVar1) << 7;
    FUN_CODE_35ff(bVar2 + bVar1);
    *param_2 = *param_2 | 2;
    FUN_CODE_da5f();
    bVar2 = 8;
  } while( true );
}



/* === FUN_CODE_d9d8 @ CODE:d9d8 === */

void FUN_CODE_d9d8(char param_1,byte param_2)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  byte *pbVar6;
  char *pcVar7;
  
  if (param_1 == '\x03') {
    pbVar6 = (byte *)0x740;
    param_2 = bEXTMEM0740 | cEXTMEM0756 << 5 | cEXTMEM0742 * '\x02';
    FUN_CODE_35ff(DAT_INTMEM_3f + 4);
    *pbVar6 = param_2;
    pbVar6 = (byte *)0x766;
    if (cEXTMEM0766 == '\x01') {
      FUN_CODE_35ff(DAT_INTMEM_3f + 4);
      param_2 = *pbVar6;
      bVar4 = param_2 | cEXTMEM0744 << 4;
      *pbVar6 = bVar4;
    }
    else {
      FUN_CODE_35ff(DAT_INTMEM_3f + 4);
      bVar4 = *pbVar6 | 0x10;
      *pbVar6 = bVar4;
    }
    cVar5 = CARRY1(bVar4,DAT_INTMEM_3f) << 7;
    FUN_CODE_35ff(bVar4 + DAT_INTMEM_3f);
    cVar3 = FUN_CODE_da6d();
    if (cVar3 != '\x01') {
      cVar5 = (0xfc < DAT_INTMEM_3f) << 7;
      FUN_CODE_35ff(DAT_INTMEM_3f + 3);
      *pbVar6 = 0x10;
    }
    FUN_CODE_da5f();
    bVar4 = 0xc;
    do {
      bVar2 = param_2 - (cVar5 >> 7);
      bVar1 = CARRY1(bVar4,bVar2);
      cVar3 = bVar4 + bVar2;
code_c0xda5c:
      cVar5 = bVar1 << 7;
      FUN_CODE_35ff(cVar3);
      *pbVar6 = *pbVar6 | 2;
LAB_CODE_dab0:
      FUN_CODE_da5f();
      bVar4 = 8;
    } while( true );
  }
  pcVar7 = s_WD_Virtual_CD_0_CODE_0692 + 0x10;
  if (cEXTMEM06a2 == '\x02') {
    FUN_CODE_35ff(DAT_INTMEM_3f + 4);
    *pcVar7 = '0';
    pbVar6 = (byte *)0x788;
    cVar5 = (cEXTMEM0788 == '\0') << 7;
    if (cEXTMEM0788 == '\x01') {
      cVar5 = (0xfb < DAT_INTMEM_3f) << 7;
      FUN_CODE_35ff(DAT_INTMEM_3f + 4);
      *pbVar6 = *pbVar6 | 3;
    }
    pbVar6 = (byte *)0x75e;
    if (cEXTMEM075e != '\0') goto LAB_CODE_dab0;
    bVar1 = 0xfb < DAT_INTMEM_3f;
    cVar3 = DAT_INTMEM_3f + 4;
    goto code_c0xda5c;
  }
  FUN_CODE_35ff(DAT_INTMEM_3f + 2);
  *pcVar7 = '\0';
  if (cEXTMEM0788 != '\0') {
    pbVar6 = (byte *)0x766;
    if (cEXTMEM0766 == '\x01') {
      cVar5 = (0xfb < DAT_INTMEM_3f) << 7;
      FUN_CODE_35ff(DAT_INTMEM_3f + 4);
      *pbVar6 = 0x30;
      goto LAB_CODE_dab0;
    }
    cVar5 = (0xfb < DAT_INTMEM_3f) << 7;
    FUN_CODE_35ff(DAT_INTMEM_3f + 4);
    *pbVar6 = 0x20;
    goto LAB_CODE_dab0;
  }
  pbVar6 = (byte *)0x766;
  if (cEXTMEM0766 == '\x01') {
    cVar5 = (0xfb < DAT_INTMEM_3f) << 7;
    FUN_CODE_35ff(DAT_INTMEM_3f + 4);
    *pbVar6 = 0x33;
    goto LAB_CODE_dab0;
  }
  cVar5 = (0xfb < DAT_INTMEM_3f) << 7;
  FUN_CODE_35ff(DAT_INTMEM_3f + 4);
  *pbVar6 = 0x23;
  goto LAB_CODE_dab0;
}



/* === FUN_CODE_da5b @ CODE:da5b === */

void FUN_CODE_da5b(byte param_1,byte *param_2,char param_3)

{
  byte bVar1;
  char in_PSW;
  
  do {
    bVar1 = param_3 - (in_PSW >> 7);
    in_PSW = CARRY1(param_1,bVar1) << 7;
    FUN_CODE_35ff(param_1 + bVar1);
    *param_2 = *param_2 | 2;
    FUN_CODE_da5f();
    param_1 = 8;
  } while( true );
}



/* === FUN_CODE_da5f @ CODE:da5f === */

void FUN_CODE_da5f(byte *param_1,char param_2)

{
  byte bVar1;
  char in_PSW;
  
  do {
    *param_1 = *param_1 | 2;
    FUN_CODE_da5f();
    bVar1 = param_2 - (in_PSW >> 7);
    in_PSW = (0xf7 < bVar1) << 7;
    FUN_CODE_35ff(bVar1 + 8);
  } while( true );
}



/* === FUN_CODE_da6d @ CODE:da6d === */

void FUN_CODE_da6d(undefined1 param_1,undefined1 *param_2,char param_3)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  
  *param_2 = param_1;
  if (cEXTMEM0788 == '\0') {
    pbVar3 = (byte *)0x766;
    if (cEXTMEM0766 == '\x01') {
      cVar2 = (0xfb < DAT_INTMEM_3f) << 7;
      FUN_CODE_35ff(DAT_INTMEM_3f + 4);
      *pbVar3 = 0x33;
    }
    else {
      cVar2 = (0xfb < DAT_INTMEM_3f) << 7;
      FUN_CODE_35ff(DAT_INTMEM_3f + 4);
      *pbVar3 = 0x23;
    }
  }
  else {
    pbVar3 = (byte *)0x766;
    if (cEXTMEM0766 == '\x01') {
      cVar2 = (0xfb < DAT_INTMEM_3f) << 7;
      FUN_CODE_35ff(DAT_INTMEM_3f + 4);
      *pbVar3 = 0x30;
    }
    else {
      cVar2 = (0xfb < DAT_INTMEM_3f) << 7;
      FUN_CODE_35ff(DAT_INTMEM_3f + 4);
      *pbVar3 = 0x20;
    }
  }
  do {
    FUN_CODE_da5f();
    bVar1 = param_3 - (cVar2 >> 7);
    cVar2 = (0xf7 < bVar1) << 7;
    FUN_CODE_35ff(bVar1 + 8);
    *pbVar3 = *pbVar3 | 2;
  } while( true );
}



/* === FUN_CODE_da75 @ CODE:da75 === */

void FUN_CODE_da75(byte *param_1,char *param_2,char param_3)

{
  byte bVar1;
  char cVar2;
  
  *param_2 = *param_2 + '\x01';
  if (*param_1 == 1) {
    cVar2 = (0xfb < DAT_INTMEM_3f) << 7;
    FUN_CODE_35ff(DAT_INTMEM_3f + 4);
    *param_1 = 0x33;
  }
  else {
    cVar2 = (0xfb < DAT_INTMEM_3f) << 7;
    FUN_CODE_35ff(DAT_INTMEM_3f + 4);
    *param_1 = 0x23;
  }
  do {
    FUN_CODE_da5f();
    bVar1 = param_3 - (cVar2 >> 7);
    cVar2 = (0xf7 < bVar1) << 7;
    FUN_CODE_35ff(bVar1 + 8);
    *param_1 = *param_1 | 2;
  } while( true );
}



/* === FUN_CODE_da7c @ CODE:da7c === */

void FUN_CODE_da7c(char param_1,byte *param_2,char param_3)

{
  byte bVar1;
  char cVar2;
  
  cVar2 = CARRY1(param_1 + 1U,DAT_INTMEM_3f) << 7;
  FUN_CODE_35ff(param_1 + 1U + DAT_INTMEM_3f);
  *param_2 = 0x33;
  do {
    FUN_CODE_da5f();
    bVar1 = param_3 - (cVar2 >> 7);
    cVar2 = (0xf7 < bVar1) << 7;
    FUN_CODE_35ff(bVar1 + 8);
    *param_2 = *param_2 | 2;
  } while( true );
}



/* === FUN_CODE_da84 @ CODE:da84 === */

void FUN_CODE_da84(byte param_1,byte *param_2,char param_3)

{
  byte bVar1;
  char in_PSW;
  
  *param_2 = param_1;
  do {
    FUN_CODE_da5f();
    bVar1 = param_3 - (in_PSW >> 7);
    in_PSW = (0xf7 < bVar1) << 7;
    FUN_CODE_35ff(bVar1 + 8);
    *param_2 = *param_2 | 2;
  } while( true );
}



/* === FUN_CODE_db11 @ CODE:db11 === */

void FUN_CODE_db11(byte param_1,byte *param_2,char *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  
  *param_3 = *param_3 + '\x01';
  DAT_INTMEM_40 = DAT_INTMEM_40 | param_1 & 0xc0;
  FUN_CODE_35ff(DAT_INTMEM_3f + 5);
  *param_2 = DAT_INTMEM_40;
  pbVar5 = (byte *)0x74d;
  cVar4 = (0xf7 < DAT_INTMEM_3f) << 7;
  bVar2 = bEXTMEM074d;
  FUN_CODE_35ff(DAT_INTMEM_3f + 8);
  *pbVar5 = bVar2;
  FUN_CODE_da5f();
  bVar3 = 0xc;
  do {
    bVar1 = bVar2 - (cVar4 >> 7);
    cVar4 = CARRY1(bVar3,bVar1) << 7;
    FUN_CODE_35ff(bVar3 + bVar1);
    *pbVar5 = *pbVar5 | 2;
    FUN_CODE_da5f();
    bVar3 = 8;
  } while( true );
}



/* === FUN_CODE_db9e @ CODE:db9e === */

void FUN_CODE_db9e(char param_1,byte *param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  char in_PSW;
  char cVar3;
  byte *pbVar4;
  
  DAT_INTMEM_25 = DAT_INTMEM_25 + '\x01';
  FUN_CODE_35ff(param_1 + (param_3 - (in_PSW >> 7)));
  *param_2 = *param_2 & 0xfd;
  pbVar4 = (byte *)0x75d;
  if (cEXTMEM075d == '\0') {
    FUN_CODE_35ff(DAT_INTMEM_3f + 5);
    *pbVar4 = *pbVar4 & 0xef;
  }
  pbVar4 = (byte *)0x764;
  if (cEXTMEM0764 == '\x01') {
    FUN_CODE_35ff(DAT_INTMEM_3f + 7);
    *pbVar4 = 1;
  }
  cVar3 = (0xf7 < DAT_INTMEM_3f) << 7;
  FUN_CODE_35ff(DAT_INTMEM_3f + 8);
  *pbVar4 = 0xff;
  FUN_CODE_da5f();
  bVar2 = 0xc;
  do {
    bVar1 = param_3 - (cVar3 >> 7);
    cVar3 = CARRY1(bVar2,bVar1) << 7;
    FUN_CODE_35ff(bVar2 + bVar1);
    *pbVar4 = *pbVar4 | 2;
    FUN_CODE_da5f();
    bVar2 = 8;
  } while( true );
}



/* === FUN_CODE_dc28 @ CODE:dc28 === */

void FUN_CODE_dc28(char param_1,undefined1 *param_2,char *param_3)

{
  *param_3 = *param_3 + '\x01';
  FUN_CODE_35ff(param_1 + DAT_INTMEM_3f);
  *param_2 = 9;
  FUN_CODE_35ff(DAT_INTMEM_3f + '\x0e');
  *param_2 = 0x23;
  FUN_CODE_35ff(DAT_INTMEM_3f + '\b');
  *param_2 = 0x23;
  FUN_CODE_35ff(DAT_INTMEM_3f + '\x0f');
  *param_2 = 0x28;
  FUN_CODE_35ff(DAT_INTMEM_3f + '\t');
  *param_2 = 0x28;
  FUN_CODE_da5f();
  FUN_CODE_0745(0x16);
  return;
}



/* === FUN_CODE_dc3f @ CODE:dc3f === */

void FUN_CODE_dc3f(undefined1 *param_1)

{
  FUN_CODE_35ff();
  *param_1 = 0x23;
  FUN_CODE_35ff(DAT_INTMEM_3f + '\x0f');
  *param_1 = 0x28;
  FUN_CODE_35ff(DAT_INTMEM_3f + '\t');
  *param_1 = 0x28;
  FUN_CODE_da5f();
  FUN_CODE_0745(0x16);
  return;
}



/* === FUN_CODE_dc65 @ CODE:dc65 === */

undefined1 FUN_CODE_dc65(undefined1 *param_1)

{
  DAT_INTMEM_40 = *param_1;
  return uEXTMEM075e;
}



/* === FUN_CODE_dce1 @ CODE:dce1 === */

/* WARNING: Instruction at (CODE,0xdce3) overlaps instruction at (CODE,0xdce2)
    */

void FUN_CODE_dce1(byte param_1,char *param_2,char param_3,byte param_4)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined1 uStackX_0;
  undefined1 in_stack_000000fd;
  undefined1 in_stack_000000fe;
  undefined1 in_stack_000000ff;
  
  puVar3 = (undefined1 *)0x0;
  uVar1 = P1_0;
  if (param_3 == '\f') {
    cVar2 = (param_1 | param_4) + param_4;
  }
  else {
    FUN_CODE_0964();
    BANK0_R3 = uStackX_0;
    BANK0_R2 = in_stack_000000ff;
    BANK0_R1 = in_stack_000000fe;
    BANK0_R0 = in_stack_000000fd;
    puVar3 = (undefined1 *)0xfc;
    FUN_CODE_0933();
    func_0xdb08();
    FUN_CODE_dc28();
    func_0xdb08();
    FUN_CODE_4f82();
    param_2 = " ";
    cVar2 = DAT_INTMEM_3f;
  }
  uVar1 = DAT_INTMEM_40;
  *param_2 = cVar2;
  param_2[1] = DAT_INTMEM_3e;
  uEXTMEMb804 = DAT_INTMEM_43;
  uEXTMEMb805 = DAT_INTMEM_42;
  uEXTMEMb806 = DAT_INTMEM_41;
  puVar3['\x01'] = 3;
  puVar3['\x02'] = 0xdd;
  FUN_CODE_3c3c(uVar1,0xb808);
  puVar3['\x01'] = 5;
  puVar3['\x02'] = 0xdd;
  uEXTMEMb802 = func_0xda79();
  return;
}



/* === FUN_CODE_dcfb @ CODE:dcfb === */

void FUN_CODE_dcfb(void)

{
  FUN_CODE_3c3c(DAT_INTMEM_40,0xb808);
  uEXTMEMb802 = func_0xda79();
  return;
}



/* === FUN_CODE_dd56 @ CODE:dd56 === */

void FUN_CODE_dd56(void)

{
  char cVar1;
  
  cEXTMEMb804 = cEXTMEM06a3;
  uEXTMEMb805 = uEXTMEM07b5;
  uEXTMEMb806 = 0;
  uEXTMEMb808 = 0;
  cVar1 = cEXTMEM06a3;
  uEXTMEMb802 = FUN_CODE_da75(uEXTMEM07b4,0xb809);
  if ((cEXTMEM000d == -0x28) || (cEXTMEM000d == -0x26)) {
    cEXTMEMb804 = cVar1 + -0x78;
    uEXTMEMb805 = 0;
  }
  return;
}



/* === FUN_CODE_dd90 @ CODE:dd90 === */

void FUN_CODE_dd90(undefined1 *param_1)

{
  *param_1 = 0;
  return;
}



/* === FUN_CODE_de25 @ CODE:de25 === */

void FUN_CODE_de25(undefined1 param_1)

{
  uEXTMEMb80b = param_1;
  return;
}



/* === FUN_CODE_de4d @ CODE:de4d === */

void FUN_CODE_de4d(short param_1)

{
  *(undefined1 *)(param_1 + 1) = DAT_INTMEM_41;
  uEXTMEMb804 = DAT_INTMEM_46;
  uEXTMEMb805 = DAT_INTMEM_45;
  uEXTMEMb806 = DAT_INTMEM_44;
  uEXTMEMb808 = DAT_INTMEM_43;
  return;
}



/* === FUN_CODE_de62 @ CODE:de62 === */

void FUN_CODE_de62(undefined1 *param_1)

{
  *param_1 = DAT_INTMEM_43;
  return;
}



/* === FUN_CODE_dee1 @ CODE:dee1 === */

void FUN_CODE_dee1(void)

{
  char cVar1;
  
  DAT_INTMEM_22 = DAT_INTMEM_22 + '\x01';
  if (cEXTMEM03b4 != '\0') {
    func_0x17da();
    return;
  }
  cVar1 = func_0x6fe2();
  if (cVar1 == '\0') {
    return;
  }
  FUN_CODE_3729();
  return;
}



/* === FUN_CODE_deff @ CODE:deff === */

void FUN_CODE_deff(undefined1 *param_1)

{
  undefined1 uVar1;
  
  nop();
  *param_1 = 0xbb;
  param_1 = param_1 + 1;
  *param_1 = 0xbb;
  DAT_INTMEM_3b = 0;
  do {
    if ((DAT_INTMEM_3b < 0xd) << 7 < '\0') {
      param_1 = (undefined1 *)
                CONCAT11('\n' - (((0x46 < DAT_INTMEM_3b) << 7) >> 7),DAT_INTMEM_3b + 0xb9);
      uVar1 = *param_1;
      FUN_CODE_35ff();
      *param_1 = uVar1;
    }
    else {
      FUN_CODE_35ff();
      *param_1 = 0;
    }
    DAT_INTMEM_3b = DAT_INTMEM_3b + 1;
  } while (DAT_INTMEM_3b != 0x20);
  return;
}



/* === FUN_CODE_df0f @ CODE:df0f === */

void FUN_CODE_df0f(undefined1 *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  
  do {
    FUN_CODE_35ff();
    *param_1 = 0;
    while( true ) {
      bVar1 = DAT_INTMEM_3b;
      DAT_INTMEM_3b = DAT_INTMEM_3b + 1;
      if (DAT_INTMEM_3b == 0x20) {
        return;
      }
      if (0xc < DAT_INTMEM_3b) break;
      param_1 = (undefined1 *)CONCAT11('\n' - (((0x46 < DAT_INTMEM_3b) << 7) >> 7),bVar1 + 0xba);
      uVar2 = *param_1;
      FUN_CODE_35ff();
      *param_1 = uVar2;
    }
  } while( true );
}



/* === FUN_CODE_df6e @ CODE:df6e === */

void FUN_CODE_df6e(char *param_1,char *param_2,char param_3,char param_4,char param_5,char param_6)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  
  nop();
  if (*param_1 < '\0') {
    FUN_CODE_14f6();
    FUN_CODE_3749();
  }
  FUN_CODE_345f();
  if (((param_3 == '\0' && param_4 == '\0') && param_5 == '\0') && param_6 == '\0') {
    return;
  }
  FUN_CODE_1734();
  cVar1 = FUN_CODE_3735();
  if (cVar1 != 'E') {
    func_0x3720();
    return;
  }
  cEXTMEM0aab = cEXTMEM0a0c;
  cVar1 = cEXTMEM0a0c;
  FUN_CODE_0977(0xc820);
  FUN_CODE_099f(0xa7b);
  uEXTMEM0ab0 = uEXTMEM0a7b;
  uEXTMEM0ab1 = uEXTMEM0a7c;
  uEXTMEM0ab2 = uEXTMEM0a7d;
  uEXTMEM0ab3 = uEXTMEM0a7e;
  DAT_INTMEM_38 = 0x11;
  if ((cVar1 == '\a') || (pcVar3 = (char *)0x75d, cEXTMEM075d == '\0')) {
    uEXTMEM0aac = 0;
    uEXTMEM0aae = 0;
    uEXTMEM0aaf = 0;
    pcVar3 = (char *)0xab8;
    uEXTMEM0ab8 = 0;
  }
  DAT_INTMEM_37 = 0;
  while( true ) {
    cVar1 = (DAT_INTMEM_37 < DAT_INTMEM_38) << 7;
    if (DAT_INTMEM_37 >= DAT_INTMEM_38) break;
    pcVar3 = (char *)CONCAT11((char)((ushort)pcVar3 >> 8),DAT_INTMEM_37 + 0xa8);
    func_0x35f8();
    *pcVar3 = param_6;
    DAT_INTMEM_37 = DAT_INTMEM_37 + 1;
  }
  FUN_CODE_3c73(DAT_INTMEM_37 - DAT_INTMEM_38,DAT_INTMEM_38);
  if (cVar1 < '\0') {
    uVar2 = func_0x3465();
  }
  else {
    func_0xb779();
    func_0x3465();
    FUN_CODE_07fb();
    FUN_CODE_372f();
    uVar2 = 0;
  }
  FUN_CODE_9e0b(uVar2);
  *param_2 = *param_2 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_df79 @ CODE:df79 === */

void FUN_CODE_df79(char *param_1,char param_2,char param_3,char param_4,char param_5)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  
  FUN_CODE_345f();
  if (((param_2 == '\0' && param_3 == '\0') && param_4 == '\0') && param_5 == '\0') {
    return;
  }
  FUN_CODE_1734();
  cVar1 = FUN_CODE_3735();
  if (cVar1 != 'E') {
    func_0x3720();
    return;
  }
  cEXTMEM0aab = cEXTMEM0a0c;
  cVar1 = cEXTMEM0a0c;
  FUN_CODE_0977(0xc820);
  FUN_CODE_099f(0xa7b);
  uEXTMEM0ab0 = uEXTMEM0a7b;
  uEXTMEM0ab1 = uEXTMEM0a7c;
  uEXTMEM0ab2 = uEXTMEM0a7d;
  uEXTMEM0ab3 = uEXTMEM0a7e;
  DAT_INTMEM_38 = 0x11;
  if ((cVar1 == '\a') || (pcVar3 = (char *)0x75d, cEXTMEM075d == '\0')) {
    uEXTMEM0aac = 0;
    uEXTMEM0aae = 0;
    uEXTMEM0aaf = 0;
    pcVar3 = (char *)0xab8;
    uEXTMEM0ab8 = 0;
  }
  DAT_INTMEM_37 = 0;
  while( true ) {
    cVar1 = (DAT_INTMEM_37 < DAT_INTMEM_38) << 7;
    if (DAT_INTMEM_37 >= DAT_INTMEM_38) break;
    pcVar3 = (char *)CONCAT11((char)((ushort)pcVar3 >> 8),DAT_INTMEM_37 + 0xa8);
    func_0x35f8();
    *pcVar3 = param_5;
    DAT_INTMEM_37 = DAT_INTMEM_37 + 1;
  }
  FUN_CODE_3c73(DAT_INTMEM_37 - DAT_INTMEM_38,DAT_INTMEM_38);
  if (cVar1 < '\0') {
    uVar2 = func_0x3465();
  }
  else {
    func_0xb779();
    func_0x3465();
    FUN_CODE_07fb();
    FUN_CODE_372f();
    uVar2 = 0;
  }
  FUN_CODE_9e0b(uVar2);
  *param_1 = *param_1 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_dfd3 @ CODE:dfd3 === */

void FUN_CODE_dfd3(char *param_1,char *param_2,char *param_3,char param_4)

{
  undefined1 uVar1;
  char cVar2;
  
  *param_3 = *param_3 + '\x01';
  if (*param_1 == '\0') {
    uEXTMEM0aac = 0;
    uEXTMEM0aae = 0;
    uEXTMEM0aaf = 0;
    param_1 = (char *)0xab8;
    uEXTMEM0ab8 = 0;
  }
  DAT_INTMEM_37 = 0;
  while( true ) {
    cVar2 = (DAT_INTMEM_37 < DAT_INTMEM_38) << 7;
    if (DAT_INTMEM_37 >= DAT_INTMEM_38) break;
    param_1 = (char *)CONCAT11((char)((ushort)param_1 >> 8),DAT_INTMEM_37 + 0xa8);
    func_0x35f8();
    *param_1 = param_4;
    DAT_INTMEM_37 = DAT_INTMEM_37 + 1;
  }
  FUN_CODE_3c73(DAT_INTMEM_37 - DAT_INTMEM_38,DAT_INTMEM_38);
  if (cVar2 < '\0') {
    uVar1 = func_0x3465();
  }
  else {
    func_0xb779();
    FUN_CODE_345f();
    FUN_CODE_07fb();
    FUN_CODE_372f();
    uVar1 = 0;
  }
  FUN_CODE_9e0b(uVar1);
  *param_2 = *param_2 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_e01a @ CODE:e01a === */

void FUN_CODE_e01a(undefined1 param_1,char *param_2)

{
  FUN_CODE_9e0b(param_1,param_1);
  *param_2 = *param_2 + '\x01';
  func_0x17da();
  return;
}



/* === FUN_CODE_e030 @ CODE:e030 === */

void FUN_CODE_e030(byte param_1,undefined1 param_2,byte param_3)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = func_0xe512(param_1 & param_3);
  uEXTMEMb804 = param_2;
  uEXTMEMb805 = FUN_CODE_5fba(bVar2 & param_3);
  uEXTMEMb806 = FUN_CODE_5fc0();
  bVar2 = FUN_CODE_5e52();
  cVar1 = -0xe;
  FUN_CODE_4a67(bVar2 | 0x40);
  if (cVar1 != '\0') {
    return;
  }
  cVar1 = cEXTMEM06f7;
  FUN_CODE_4c71(0);
  if (cVar1 == '\0') {
    return;
  }
  if (cEXTMEM0a0d == '\0') {
    bVar2 = bEXTMEM8100 & 7;
    if (bVar2 == 1) {
      cEXTMEM0a0c = '\0';
    }
    else if (bVar2 == 3) {
      func_0x4f44();
    }
    else if (bVar2 == 7) {
      FUN_CODE_7fcb();
    }
    else if (bVar2 == 0) {
      func_0x4e48();
    }
    if (((bEXTMEM8100 >> 5 & 1) == 0) || ((bEXTMEM808a >> 4 & 1) != 1)) {
      func_0x4e48();
    }
    if (cEXTMEM075d == '\0') {
      if (cEXTMEM0a0c == '\a') {
        cEXTMEM0a0c = '\0';
      }
      else {
        func_0x5648();
        uEXTMEM0789 = 4;
      }
    }
    else if (cEXTMEM0a0c == '\a') {
      uEXTMEM0789 = 1;
    }
  }
  cEXTMEM0a0d = 0;
  if ((bEXTMEM8100 >> 4 & 1) != 0) {
    cEXTMEM0a9f = '\0';
  }
  if (cEXTMEM0a9f == '\0') {
    cEXTMEM0a0c = '\x06';
  }
  func_0x5664();
  if (cVar1 == '\0') {
    return;
  }
  uEXTMEM00fb = 1;
  return;
}



/* === FUN_CODE_e054 @ CODE:e054 === */

/* WARNING: Instruction at (CODE,0x4fc8) overlaps instruction at (CODE,0x4fc7)
    */

void FUN_CODE_e054(undefined1 param_1,char param_2)

{
  char cVar1;
  
  cEXTMEMb804 = cEXTMEM071b;
  cVar1 = cEXTMEM071b;
  if (_4_4 != '\0') {
    _4_4 = '\0';
    cVar1 = cEXTMEM071b + -2;
  }
  uEXTMEMb80c = param_1;
  if (cVar1 == '\0') {
    func_0x4f44();
  }
  else if (cVar1 == '\x04') {
    FUN_CODE_7fcb();
  }
  else if (cVar1 == -3) {
    func_0x4e48();
  }
  if (((bEXTMEM8100 >> 5 & 1) == 0) || ((bEXTMEM808a >> 4 & 1) != 1)) {
    func_0x4e48();
  }
  if (cEXTMEM075d == '\0') {
    if (cEXTMEM0a0c == '\a') {
      cEXTMEM0a0c = '\0';
    }
    else {
      func_0x5648();
      uEXTMEM0789 = 4;
    }
  }
  else if (cEXTMEM0a0c == '\a') {
    uEXTMEM0789 = 1;
  }
  uEXTMEM0a0d = 0;
  if ((bEXTMEM8100 >> 4 & 1) != 0) {
    cEXTMEM0a9f = '\0';
  }
  if (cEXTMEM0a9f == '\0') {
    cEXTMEM0a0c = '\x06';
  }
  func_0x5664();
  if (param_2 == '\0') {
    return;
  }
  uEXTMEM00fb = 1;
  return;
}



/* === FUN_CODE_e065 @ CODE:e065 === */

void FUN_CODE_e065(byte param_1,char *param_2,byte param_3,char *param_4,char param_5)

{
  byte bVar1;
  
  *param_4 = *param_4 + '\x01';
  bVar1 = 0;
  if (param_3 != 0) {
    bVar1 = param_1 % param_3;
  }
  if ((*param_2 == '\0') && ((DAT_INTMEM_75 == '\0' || (DAT_INTMEM_75 == '\x01')))) {
    if ((bEXTMEMca42 >> 1 & 1) != 0) {
      if (((bEXTMEMca35 & 2) == 0) && (cEXTMEM07b7 == '\0')) {
        FUN_CODE_1237(0xcc51,bVar1,0);
        FUN_CODE_e709();
      }
      bEXTMEMca42 = 2;
    }
    if ((bEXTMEMca42 & 1) != 0) {
      if ((bEXTMEMca35 & 2) == 2) {
        if (cEXTMEM07b7 == '\x01') {
          func_0x123c(0xcc51);
          cEXTMEM07b7 = '\0';
        }
        uEXTMEM07b8 = 1;
      }
      func_0xe6da();
    }
    if ((bEXTMEMcc51 >> 1 & 1) != 0) {
      if (param_5 == '\x01') {
        func_0x470e();
      }
      return;
    }
  }
  return;
}



/* === FUN_CODE_e068 @ CODE:e068 === */

void FUN_CODE_e068(char param_1,char param_2)

{
  if ((param_1 == '\0') && ((DAT_INTMEM_75 == '\0' || (DAT_INTMEM_75 == '\x01')))) {
    if ((bEXTMEMca42 >> 1 & 1) != 0) {
      if (((bEXTMEMca35 & 2) == 0) && (cEXTMEM07b7 == '\0')) {
        FUN_CODE_1237(0xcc51,0);
        FUN_CODE_e709();
      }
      bEXTMEMca42 = 2;
    }
    if ((bEXTMEMca42 & 1) != 0) {
      if ((bEXTMEMca35 & 2) == 2) {
        if (cEXTMEM07b7 == '\x01') {
          func_0x123c(0xcc51);
          cEXTMEM07b7 = '\0';
        }
        uEXTMEM07b8 = 1;
      }
      func_0xe6da();
    }
    if ((bEXTMEMcc51 >> 1 & 1) != 0) {
      if (param_2 == '\x01') {
        func_0x470e();
      }
      return;
    }
  }
  return;
}



/* === FUN_CODE_e07f @ CODE:e07f === */

/* WARNING: Removing unreachable block (CODE,0xe09f) */
/* WARNING: Removing unreachable block (CODE,0xe0ab) */
/* WARNING: Removing unreachable block (CODE,0xe0b2) */
/* WARNING: Removing unreachable block (CODE,0xe0bd) */
/* WARNING: Removing unreachable block (CODE,0xe0c3) */

void FUN_CODE_e07f(byte param_1,char param_2)

{
  if ((param_1 >> 1 == 0) && (cEXTMEM07b7 == '\0')) {
    FUN_CODE_1237(0xcc51,param_1);
    FUN_CODE_e709();
  }
  uEXTMEMca42 = 2;
  if ((bEXTMEMcc51 >> 1 & 1) == 0) {
    return;
  }
  if (param_2 == '\x01') {
    func_0x470e();
  }
  return;
}



/* === FUN_CODE_e090 @ CODE:e090 === */

/* WARNING: Removing unreachable block (CODE,0xe09f) */
/* WARNING: Removing unreachable block (CODE,0xe0ab) */
/* WARNING: Removing unreachable block (CODE,0xe0b2) */
/* WARNING: Removing unreachable block (CODE,0xe0bd) */
/* WARNING: Removing unreachable block (CODE,0xe0c3) */

void FUN_CODE_e090(char param_1)

{
  FUN_CODE_e709();
  uEXTMEMca42 = 2;
  if ((bEXTMEMcc51 >> 1 & 1) == 0) {
    return;
  }
  if (param_1 == '\x01') {
    func_0x470e();
  }
  return;
}



/* === FUN_CODE_e0fe @ CODE:e0fe === */

void FUN_CODE_e0fe(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  func_0xe222(param_3,param_1);
  if ((DAT_INTMEM_75 == '\0') || (DAT_INTMEM_75 == '\x01')) {
    FUN_CODE_e6f6();
    *param_2 = 4;
    FUN_CODE_7c3d();
  }
  return;
}



/* === FUN_CODE_e0ff @ CODE:e0ff === */

void FUN_CODE_e0ff(undefined1 *param_1)

{
  func_0xe222();
  if ((DAT_INTMEM_75 == '\0') || (DAT_INTMEM_75 == '\x01')) {
    FUN_CODE_e6f6();
    *param_1 = 4;
    FUN_CODE_7c3d();
  }
  return;
}



/* === FUN_CODE_e103 @ CODE:e103 === */

void FUN_CODE_e103(char param_1,undefined1 *param_2)

{
  if ((param_1 == '\0') || (param_1 == '\x01')) {
    FUN_CODE_e6f6();
    *param_2 = 4;
    FUN_CODE_7c3d();
  }
  return;
}



/* === FUN_CODE_e108 @ CODE:e108 === */

void FUN_CODE_e108(undefined1 *param_1)

{
  FUN_CODE_e6f6();
  *param_1 = 4;
  FUN_CODE_7c3d();
  return;
}



/* === FUN_CODE_e112 @ CODE:e112 === */

void FUN_CODE_e112(byte *param_1,byte param_2)

{
  char in_PSW;
  
  if (in_PSW < '\0') {
    *param_1 = param_2 & 0xf8 | 5;
    uEXTMEMcc52 = 3;
    uEXTMEMcc53 = 0x1f;
    uEXTMEMcc51 = 1;
    uEXTMEM07b7 = 1;
    return;
  }
  bEXTMEM078a = *param_1;
  return;
}



/* === FUN_CODE_e12e @ CODE:e12e === */

void FUN_CODE_e12e(void)

{
  return;
}



/* === FUN_CODE_e137 @ CODE:e137 === */

void FUN_CODE_e137(byte *param_1)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  
  *param_1 = *param_1 & 0xf8;
  bEXTMEMca31 = bEXTMEMca31 & 0xfd;
  FUN_CODE_7730(0xca40);
  uEXTMEMca43 = 0xc;
  pcVar3 = (char *)0xca47;
  cVar1 = FUN_CODE_e6d2();
  *pcVar3 = cVar1 + '\x01';
  FUN_CODE_7c5c(0xc801);
  bEXTMEMcc50 = bEXTMEMcc50 & 0xef;
  uEXTMEMcc51 = 2;
  puVar4 = (undefined1 *)0x7b6;
  uVar2 = FUN_CODE_4849(0);
  *puVar4 = uVar2;
  return;
}



/* === FUN_CODE_e16f @ CODE:e16f === */

void FUN_CODE_e16f(void)

{
  return;
}



/* === FUN_CODE_e17c @ CODE:e17c === */

void FUN_CODE_e17c(undefined1 param_1,byte *param_2,undefined1 param_3,undefined1 param_4)

{
  byte bVar1;
  char cVar2;
  char in_PSW;
  char *pcVar3;
  
  if ((*param_2 & 1) != 0) {
    return;
  }
  uEXTMEM0699 = param_3;
  uEXTMEM069a = param_4;
  if (cEXTMEM0011 == '\0') {
    bVar1 = 0;
  }
  else {
    bVar1 = 0;
    FUN_CODE_e7a0(param_1);
    bVar1 = bVar1 >> 7;
    in_PSW = '\0';
  }
  pcVar3 = s_WD_Virtual_CD_0_CODE_0692 + 7;
  while( true ) {
    DAT_INTMEM_3e = bVar1 + (DAT_INTMEM_3e - (in_PSW >> 7));
    bVar1 = 1 - (((DAT_INTMEM_3f < 0xfa) << 7) >> 7);
    if (bVar1 <= DAT_INTMEM_3e) break;
    FUN_CODE_4a4b(DAT_INTMEM_3e - bVar1);
    FUN_CODE_74a4();
    func_0xd499();
    in_PSW = (0xfd < DAT_INTMEM_3f) << 7;
    DAT_INTMEM_3f = DAT_INTMEM_3f + 2;
    bVar1 = 0;
  }
  FUN_CODE_9e0b(0,0,DAT_INTMEM_3c,DAT_INTMEM_3d);
  cVar2 = FUN_CODE_a66c();
  *pcVar3 = cVar2;
  return;
}



/* === FUN_CODE_e19c @ CODE:e19c === */

void FUN_CODE_e19c(void)

{
  byte bVar1;
  char cVar2;
  char in_PSW;
  char *pcVar3;
  
  pcVar3 = s_WD_Virtual_CD_0_CODE_0692 + 7;
  while( true ) {
    DAT_INTMEM_3e = DAT_INTMEM_3e - (in_PSW >> 7);
    bVar1 = 1 - (((DAT_INTMEM_3f < 0xfa) << 7) >> 7);
    if (bVar1 <= DAT_INTMEM_3e) break;
    FUN_CODE_4a4b(DAT_INTMEM_3e - bVar1);
    FUN_CODE_74a4();
    func_0xd499();
    in_PSW = (0xfd < DAT_INTMEM_3f) << 7;
    DAT_INTMEM_3f = DAT_INTMEM_3f + 2;
  }
  FUN_CODE_9e0b(0,0,DAT_INTMEM_3c,DAT_INTMEM_3d);
  cVar2 = FUN_CODE_a66c();
  *pcVar3 = cVar2;
  return;
}



/* === FUN_CODE_e1ab @ CODE:e1ab === */

void FUN_CODE_e1ab(void)

{
  return;
}



/* === FUN_CODE_e1de @ CODE:e1de === */

char FUN_CODE_e1de(char param_1,char param_2)

{
  char cVar1;
  char in_PSW;
  
  DAT_INTMEM_60 = DAT_INTMEM_60 + '\x01';
  cVar1 = FUN_CODE_17ba(param_1 + (param_2 - (in_PSW >> 7)));
  if ((((cVar1 == '\0') && (cEXTMEM077f == '\0')) && (DAT_INTMEM_75 != '\x04')) &&
     (DAT_INTMEM_75 != '\x02')) {
    nop();
    nop();
    nop();
    nop();
    return DAT_INTMEM_75;
  }
  cVar1 = FUN_CODE_57d3();
  return cVar1;
}



/* === FUN_CODE_e214 @ CODE:e214 === */

byte FUN_CODE_e214(byte param_1)

{
  nop();
  nop();
  nop();
  nop();
  return param_1 >> 1 | param_1 << 7;
}



/* === FUN_CODE_e333 @ CODE:e333 === */

/* WARNING: Removing unreachable block (CODE,0xe389) */

byte FUN_CODE_e333(byte param_1)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  
  if ((param_1 == 0) && (param_1 = 0, cEXTMEM07ba != '\x01')) {
    if ((DAT_INTMEM_75 == '\x01') ||
       (((puVar5 = (undefined1 *)0x784, cEXTMEM0784 == '\0' &&
         (puVar5 = (undefined1 *)0x7c1, cEXTMEM07c1 == '\x01')) && (DAT_INTMEM_75 == '\x04')))) {
      bVar1 = 2;
      bVar4 = ~bEXTMEM074d;
      if ((~bEXTMEM074d == 0) && (bVar4 = bEXTMEM07bd, bEXTMEM07bd == 0)) {
        bEXTMEMcc2a = bEXTMEMcc2a & 0xf8 | 6;
        uEXTMEMcc2c = 0x1e;
        uEXTMEMcc2d = 0x1e;
        FUN_CODE_e112(0xca26);
        pbVar6 = (byte *)0xcc2a;
        FUN_CODE_1044();
        if (bVar1 == 1) {
          uEXTMEM07bc = 1;
          bEXTMEM07bd = 0;
          return 0;
        }
        bVar4 = bVar1;
        if (bVar1 == 2) {
          cVar3 = func_0xe1d7();
          bVar4 = cVar3 + 1;
          *pbVar6 = bVar4;
        }
      }
      return bVar4;
    }
    if (DAT_INTMEM_75 == '\x05') {
      uVar2 = func_0xe1d7();
      *puVar5 = uVar2;
      bVar4 = func_0x470e();
      return bVar4;
    }
    if (((cEXTMEM0784 != '\0') || (DAT_INTMEM_75 != '\x04')) && (DAT_INTMEM_75 != '\x02')) {
      return DAT_INTMEM_75 - 4;
    }
    param_1 = FUN_CODE_e112();
  }
  return param_1;
}



/* === FUN_CODE_e346 @ CODE:e346 === */

/* WARNING: Removing unreachable block (CODE,0xe389) */

byte FUN_CODE_e346(char *param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  
  cVar2 = *param_1;
  if (((cVar2 == '\0') && (param_1 = (char *)0x7c1, cEXTMEM07c1 == '\x01')) &&
     (DAT_INTMEM_75 == '\x04')) {
    bVar1 = 2;
    bVar3 = ~bEXTMEM074d;
    if ((~bEXTMEM074d == 0) && (bVar3 = bEXTMEM07bd, bEXTMEM07bd == 0)) {
      bEXTMEMcc2a = bEXTMEMcc2a & 0xf8 | 6;
      uEXTMEMcc2c = 0x1e;
      uEXTMEMcc2d = 0x1e;
      FUN_CODE_e112(0xca26);
      pbVar4 = (byte *)0xcc2a;
      FUN_CODE_1044();
      if (bVar1 == 1) {
        uEXTMEM07bc = 1;
        bEXTMEM07bd = 0;
        return 0;
      }
      bVar3 = bVar1;
      if (bVar1 == 2) {
        cVar2 = func_0xe1d7();
        bVar3 = cVar2 + 1;
        *pbVar4 = bVar3;
      }
    }
    return bVar3;
  }
  if (DAT_INTMEM_75 == '\x05') {
    cVar2 = func_0xe1d7();
    *param_1 = cVar2;
    bVar3 = func_0x470e();
    return bVar3;
  }
  if (((cVar2 != '\0') || (DAT_INTMEM_75 != '\x04')) && (DAT_INTMEM_75 != '\x02')) {
    return DAT_INTMEM_75 - 4;
  }
  bVar3 = FUN_CODE_e112();
  return bVar3;
}



/* === FUN_CODE_e3a6 @ CODE:e3a6 === */

void FUN_CODE_e3a6(undefined1 param_1,undefined1 *param_2,char param_3)

{
  char cVar1;
  char *pcVar2;
  
  *param_2 = param_1;
  param_2[1] = param_1;
  FUN_CODE_e112(0xca26);
  pcVar2 = (char *)0xcc2a;
  FUN_CODE_1044();
  if (param_3 == '\x01') {
    uEXTMEM07bc = 1;
    uEXTMEM07bd = 0;
    return;
  }
  if (param_3 == '\x02') {
    cVar1 = func_0xe1d7();
    *pcVar2 = cVar1 + '\x01';
  }
  return;
}



/* === FUN_CODE_e3ae @ CODE:e3ae === */

void FUN_CODE_e3ae(char param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)0xcc2a;
  FUN_CODE_1044();
  if (param_1 == '\x01') {
    uEXTMEM07bc = 1;
    uEXTMEM07bd = 0;
    return;
  }
  if (param_1 == '\x02') {
    cVar1 = func_0xe1d7();
    *pcVar2 = cVar1 + '\x01';
  }
  return;
}



/* === FUN_CODE_e3e2 @ CODE:e3e2 === */

byte FUN_CODE_e3e2(byte param_1,byte *param_2,byte param_3)

{
  char cVar1;
  char in_PSW;
  byte *pbVar2;
  
  if (-1 < in_PSW) {
    return param_1 >> 2 & 3;
  }
  *param_2 = param_1;
  FUN_CODE_e112(0xca26);
  pbVar2 = (byte *)0xcc2a;
  FUN_CODE_1044();
  if (param_3 == 1) {
    uEXTMEM07bc = 1;
    uEXTMEM07bd = 0;
    return 0;
  }
  if (param_3 == 2) {
    cVar1 = func_0xe1d7();
    param_3 = cVar1 + 1;
    *pbVar2 = param_3;
  }
  return param_3;
}



/* === FUN_CODE_e3ef @ CODE:e3ef === */

void FUN_CODE_e3ef(undefined1 param_1,char param_2)

{
  char *pcVar1;
  
  while( true ) {
    pcVar1 = (char *)0xaf5;
    FUN_CODE_09dc(DAT_INTMEM_6b,param_1);
    if (*pcVar1 == BANK0_R7) {
      pcVar1 = (char *)0xaf6;
      FUN_CODE_09dc(DAT_INTMEM_6b,0xd);
      if (*pcVar1 == param_2) {
        return;
      }
    }
    DAT_INTMEM_6b = DAT_INTMEM_6b + '\x01';
    if (DAT_INTMEM_6b == '!') break;
    param_1 = 0xd;
  }
  return;
}



/* === FUN_CODE_e409 @ CODE:e409 === */

void FUN_CODE_e409(char param_1,char param_2)

{
  char *pcVar1;
  
  do {
    if (param_1 == param_2) {
      return;
    }
    do {
      DAT_INTMEM_6b = DAT_INTMEM_6b + '\x01';
      if (DAT_INTMEM_6b == '!') {
        return;
      }
      pcVar1 = (char *)0xaf5;
      FUN_CODE_09dc(DAT_INTMEM_6b,0xd);
    } while (*pcVar1 != BANK0_R7);
    pcVar1 = (char *)0xaf6;
    FUN_CODE_09dc(DAT_INTMEM_6b,0xd);
    param_1 = *pcVar1;
  } while( true );
}



/* === FUN_CODE_e419 @ CODE:e419 === */

char FUN_CODE_e419(byte param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  
  DAT_INTMEM_6b = param_1;
  do {
    FUN_CODE_0f9e(0xff,0xa074);
    FUN_CODE_4e57();
    FUN_CODE_46d1();
    if (param_2 != '\0') {
      if ((bEXTMEMa003 & 1) != 0) {
        bEXTMEMa003 = 1;
        cEXTMEM07a0 = '\x01';
        cEXTMEM07a6 = '\0';
      }
      cVar2 = FUN_CODE_4a5f();
      return cVar2;
    }
    FUN_CODE_4a5a(1,0xc408);
    DAT_INTMEM_6a = '\0';
    DAT_INTMEM_6c = 0;
    DAT_INTMEM_6d = 0;
    do {
      do {
        cVar2 = func_0xe31e();
        DAT_INTMEM_6a = cVar2 + DAT_INTMEM_6a;
        DAT_INTMEM_6d = DAT_INTMEM_6d + 1;
      } while (DAT_INTMEM_6d != 0);
      DAT_INTMEM_6c = DAT_INTMEM_6c + 1;
    } while (DAT_INTMEM_6c != 2);
    if (DAT_INTMEM_6a == '\0') {
      bVar3 = bEXTMEM9285;
      if (bEXTMEM9285 == 0) {
        bVar3 = bEXTMEM9284 ^ 2;
      }
      if (bVar3 == 0) break;
    }
    DAT_INTMEM_6b = DAT_INTMEM_6b + 1;
  } while ((DAT_INTMEM_6b < 5) << 7 < '\0');
  if (DAT_INTMEM_6b == 5) {
    cVar2 = '\x05';
  }
  else {
    DAT_INTMEM_6d = 2;
    for (DAT_INTMEM_6c = 0; bVar3 = 1 - (((DAT_INTMEM_6d < 0x6a) << 7) >> 7), DAT_INTMEM_6c < bVar3;
        DAT_INTMEM_6c = DAT_INTMEM_6c - ((bVar1 << 7) >> 7)) {
      cVar2 = func_0xe31e(DAT_INTMEM_6c - bVar3);
      if (cVar2 == -0x3e) {
        DAT_INTMEM_69 = func_0xe31f(5);
        break;
      }
      bVar1 = 0xf3 < DAT_INTMEM_6d;
      DAT_INTMEM_6d = DAT_INTMEM_6d + 0xc;
    }
    if ((DAT_INTMEM_6d == 0x6a) && (DAT_INTMEM_6c == 1)) {
      cVar2 = '\x01';
    }
    else {
      cVar2 = DAT_INTMEM_69 + 0x80;
      if (DAT_INTMEM_69 < 0x80) {
        if (cEXTMEM07a0 == '\x02') {
          if ((DAT_INTMEM_69 < 0x42) << 7 < '\0') {
            return DAT_INTMEM_69 + 0xbe;
          }
        }
        else {
          if (DAT_INTMEM_69 < 0x32) {
            cEXTMEM07a0 = 0;
            cEXTMEM07a6 = 0;
            return '\0';
          }
          if ((DAT_INTMEM_69 >= 0x3c) &&
             (bVar3 = 0x41 - (((DAT_INTMEM_69 < 0x3c) << 7) >> 7), DAT_INTMEM_69 < bVar3)) {
            cEXTMEM07a6 = func_0xe32b(DAT_INTMEM_69 - bVar3);
            return cEXTMEM07a6;
          }
          if ((DAT_INTMEM_69 < 0x46) << 7 < '\0') {
            return DAT_INTMEM_69 + 0xba;
          }
          cEXTMEM07a0 = '\x02';
        }
        cEXTMEM07a6 = cEXTMEM07a6 + '\x01';
        return cEXTMEM07a6;
      }
    }
  }
  cEXTMEM07a6 = func_0xe32b(cVar2);
  return cEXTMEM07a6;
}



/* === FUN_CODE_e430 @ CODE:e430 === */

void FUN_CODE_e430(byte param_1,undefined1 *param_2)

{
  if ((param_1 & 1) != 0) {
    *param_2 = 1;
    uEXTMEM07a0 = 1;
    uEXTMEM07a6 = 0;
  }
  FUN_CODE_4a5f();
  return;
}



/* === FUN_CODE_e459 @ CODE:e459 === */

char FUN_CODE_e459(char param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  
  while ((DAT_INTMEM_6d = DAT_INTMEM_6d + 1, DAT_INTMEM_6d != 0 ||
         (DAT_INTMEM_6c = DAT_INTMEM_6c + 1, DAT_INTMEM_6c != 2))) {
LAB_CODE_e454:
    cVar3 = func_0xe31e();
    DAT_INTMEM_6a = cVar3 + DAT_INTMEM_6a;
  }
  if (DAT_INTMEM_6a == '\0') {
    bVar2 = bEXTMEM9285;
    if (bEXTMEM9285 == 0) {
      bVar2 = bEXTMEM9284 ^ 2;
    }
    if (bVar2 != 0) goto FUN_CODE_e482;
  }
  else {
FUN_CODE_e482:
    DAT_INTMEM_6b = DAT_INTMEM_6b + 1;
    if ((DAT_INTMEM_6b < 5) << 7 < '\0') {
      FUN_CODE_0f9e(0xff,0xa074);
      FUN_CODE_4e57();
      FUN_CODE_46d1();
      if (param_1 != '\0') {
        if ((bEXTMEMa003 & 1) != 0) {
          bEXTMEMa003 = 1;
          cEXTMEM07a0 = '\x01';
          cEXTMEM07a6 = '\0';
        }
        cVar3 = FUN_CODE_4a5f();
        return cVar3;
      }
      FUN_CODE_4a5a(1,0xc408);
      DAT_INTMEM_6a = '\0';
      DAT_INTMEM_6c = 0;
      DAT_INTMEM_6d = 0;
      goto LAB_CODE_e454;
    }
  }
  if (DAT_INTMEM_6b == 5) {
    cVar3 = '\x05';
  }
  else {
    DAT_INTMEM_6d = 2;
    for (DAT_INTMEM_6c = 0; bVar2 = 1 - (((DAT_INTMEM_6d < 0x6a) << 7) >> 7), DAT_INTMEM_6c < bVar2;
        DAT_INTMEM_6c = DAT_INTMEM_6c - ((bVar1 << 7) >> 7)) {
      cVar3 = func_0xe31e(DAT_INTMEM_6c - bVar2);
      if (cVar3 == -0x3e) {
        DAT_INTMEM_69 = func_0xe31f(5);
        break;
      }
      bVar1 = 0xf3 < DAT_INTMEM_6d;
      DAT_INTMEM_6d = DAT_INTMEM_6d + 0xc;
    }
    if ((DAT_INTMEM_6d == 0x6a) && (DAT_INTMEM_6c == 1)) {
      cVar3 = '\x01';
    }
    else {
      cVar3 = DAT_INTMEM_69 + 0x80;
      if (DAT_INTMEM_69 < 0x80) {
        if (cEXTMEM07a0 == '\x02') {
          if ((DAT_INTMEM_69 < 0x42) << 7 < '\0') {
            return DAT_INTMEM_69 + 0xbe;
          }
        }
        else {
          if (DAT_INTMEM_69 < 0x32) {
            cEXTMEM07a0 = 0;
            cEXTMEM07a6 = 0;
            return '\0';
          }
          if ((DAT_INTMEM_69 >= 0x3c) &&
             (bVar2 = 0x41 - (((DAT_INTMEM_69 < 0x3c) << 7) >> 7), DAT_INTMEM_69 < bVar2)) {
            cEXTMEM07a6 = func_0xe32b(DAT_INTMEM_69 - bVar2);
            return cEXTMEM07a6;
          }
          if ((DAT_INTMEM_69 < 0x46) << 7 < '\0') {
            return DAT_INTMEM_69 + 0xba;
          }
          cEXTMEM07a0 = '\x02';
        }
        cEXTMEM07a6 = cEXTMEM07a6 + '\x01';
        return cEXTMEM07a6;
      }
    }
  }
  cEXTMEM07a6 = func_0xe32b(cVar3);
  return cEXTMEM07a6;
}



/* === FUN_CODE_e46a @ CODE:e46a === */

char FUN_CODE_e46a(char param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  
  while (DAT_INTMEM_6a != '\0') {
FUN_CODE_e482:
    DAT_INTMEM_6b = DAT_INTMEM_6b + 1;
    if (4 < DAT_INTMEM_6b) goto FUN_CODE_e489;
    FUN_CODE_0f9e(0xff,0xa074);
    FUN_CODE_4e57();
    FUN_CODE_46d1();
    if (param_1 != '\0') {
      if ((bEXTMEMa003 & 1) != 0) {
        bEXTMEMa003 = 1;
        cEXTMEM07a0 = '\x01';
        cEXTMEM07a6 = '\0';
      }
      cVar3 = FUN_CODE_4a5f();
      return cVar3;
    }
    FUN_CODE_4a5a(1,0xc408);
    DAT_INTMEM_6a = '\0';
    DAT_INTMEM_6c = 0;
    DAT_INTMEM_6d = 0;
    do {
      do {
        cVar3 = func_0xe31e();
        DAT_INTMEM_6a = cVar3 + DAT_INTMEM_6a;
        DAT_INTMEM_6d = DAT_INTMEM_6d + 1;
      } while (DAT_INTMEM_6d != 0);
      DAT_INTMEM_6c = DAT_INTMEM_6c + 1;
    } while (DAT_INTMEM_6c != 2);
  }
  bVar2 = bEXTMEM9285;
  if (bEXTMEM9285 == 0) {
    bVar2 = bEXTMEM9284 ^ 2;
  }
  if (bVar2 != 0) goto FUN_CODE_e482;
FUN_CODE_e489:
  if (DAT_INTMEM_6b == 5) {
    cVar3 = '\x05';
  }
  else {
    DAT_INTMEM_6d = 2;
    for (DAT_INTMEM_6c = 0; bVar2 = 1 - (((DAT_INTMEM_6d < 0x6a) << 7) >> 7), DAT_INTMEM_6c < bVar2;
        DAT_INTMEM_6c = DAT_INTMEM_6c - ((bVar1 << 7) >> 7)) {
      cVar3 = func_0xe31e(DAT_INTMEM_6c - bVar2);
      if (cVar3 == -0x3e) {
        DAT_INTMEM_69 = func_0xe31f(5);
        break;
      }
      bVar1 = 0xf3 < DAT_INTMEM_6d;
      DAT_INTMEM_6d = DAT_INTMEM_6d + 0xc;
    }
    if ((DAT_INTMEM_6d == 0x6a) && (DAT_INTMEM_6c == 1)) {
      cVar3 = '\x01';
    }
    else {
      cVar3 = DAT_INTMEM_69 + 0x80;
      if (DAT_INTMEM_69 < 0x80) {
        if (cEXTMEM07a0 == '\x02') {
          if ((DAT_INTMEM_69 < 0x42) << 7 < '\0') {
            return DAT_INTMEM_69 + 0xbe;
          }
        }
        else {
          if (DAT_INTMEM_69 < 0x32) {
            cEXTMEM07a0 = 0;
            cEXTMEM07a6 = 0;
            return '\0';
          }
          if ((DAT_INTMEM_69 >= 0x3c) &&
             (bVar2 = 0x41 - (((DAT_INTMEM_69 < 0x3c) << 7) >> 7), DAT_INTMEM_69 < bVar2)) {
            cEXTMEM07a6 = func_0xe32b(DAT_INTMEM_69 - bVar2);
            return cEXTMEM07a6;
          }
          if ((DAT_INTMEM_69 < 0x46) << 7 < '\0') {
            return DAT_INTMEM_69 + 0xba;
          }
          cEXTMEM07a0 = '\x02';
        }
        cEXTMEM07a6 = cEXTMEM07a6 + '\x01';
        return cEXTMEM07a6;
      }
    }
  }
  cEXTMEM07a6 = func_0xe32b(cVar3);
  return cEXTMEM07a6;
}



/* === thunk_FUN_CODE_e482 @ CODE:e470 === */

char thunk_FUN_CODE_e482(char param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  
  while (DAT_INTMEM_6b < 5) {
    FUN_CODE_0f9e(0xff,0xa074);
    FUN_CODE_4e57();
    FUN_CODE_46d1();
    if (param_1 != '\0') {
      if ((bEXTMEMa003 & 1) != 0) {
        bEXTMEMa003 = 1;
        cEXTMEM07a0 = '\x01';
        cEXTMEM07a6 = '\0';
      }
      cVar3 = FUN_CODE_4a5f();
      return cVar3;
    }
    FUN_CODE_4a5a(1,0xc408);
    DAT_INTMEM_6a = '\0';
    DAT_INTMEM_6c = 0;
    DAT_INTMEM_6d = 0;
    do {
      do {
        cVar3 = func_0xe31e();
        DAT_INTMEM_6a = cVar3 + DAT_INTMEM_6a;
        DAT_INTMEM_6d = DAT_INTMEM_6d + 1;
      } while (DAT_INTMEM_6d != 0);
      DAT_INTMEM_6c = DAT_INTMEM_6c + 1;
    } while (DAT_INTMEM_6c != 2);
    if (DAT_INTMEM_6a == '\0') {
      bVar2 = bEXTMEM9285;
      if (bEXTMEM9285 == 0) {
        bVar2 = bEXTMEM9284 ^ 2;
      }
      if (bVar2 == 0) break;
      DAT_INTMEM_6b = DAT_INTMEM_6b + 1;
    }
    else {
      DAT_INTMEM_6b = DAT_INTMEM_6b + 1;
    }
  }
  if (DAT_INTMEM_6b == 5) {
    cVar3 = '\x05';
  }
  else {
    DAT_INTMEM_6d = 2;
    for (DAT_INTMEM_6c = 0; bVar2 = 1 - (((DAT_INTMEM_6d < 0x6a) << 7) >> 7), DAT_INTMEM_6c < bVar2;
        DAT_INTMEM_6c = DAT_INTMEM_6c - ((bVar1 << 7) >> 7)) {
      cVar3 = func_0xe31e(DAT_INTMEM_6c - bVar2);
      if (cVar3 == -0x3e) {
        DAT_INTMEM_69 = func_0xe31f(5);
        break;
      }
      bVar1 = 0xf3 < DAT_INTMEM_6d;
      DAT_INTMEM_6d = DAT_INTMEM_6d + 0xc;
    }
    if ((DAT_INTMEM_6d == 0x6a) && (DAT_INTMEM_6c == 1)) {
      cVar3 = '\x01';
    }
    else {
      cVar3 = DAT_INTMEM_69 + 0x80;
      if (DAT_INTMEM_69 < 0x80) {
        if (cEXTMEM07a0 == '\x02') {
          if ((DAT_INTMEM_69 < 0x42) << 7 < '\0') {
            return DAT_INTMEM_69 + 0xbe;
          }
        }
        else {
          if (DAT_INTMEM_69 < 0x32) {
            cEXTMEM07a0 = 0;
            cEXTMEM07a6 = 0;
            return '\0';
          }
          if ((DAT_INTMEM_69 >= 0x3c) &&
             (bVar2 = 0x41 - (((DAT_INTMEM_69 < 0x3c) << 7) >> 7), DAT_INTMEM_69 < bVar2)) {
            cEXTMEM07a6 = func_0xe32b(DAT_INTMEM_69 - bVar2);
            return cEXTMEM07a6;
          }
          if ((DAT_INTMEM_69 < 0x46) << 7 < '\0') {
            return DAT_INTMEM_69 + 0xba;
          }
          cEXTMEM07a0 = '\x02';
        }
        cEXTMEM07a6 = cEXTMEM07a6 + '\x01';
        return cEXTMEM07a6;
      }
    }
  }
  cEXTMEM07a6 = func_0xe32b(cVar3);
  return cEXTMEM07a6;
}



/* === FUN_CODE_e482 @ CODE:e482 === */

char FUN_CODE_e482(char param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  
  while ((DAT_INTMEM_6b < 5) << 7 < '\0') {
    FUN_CODE_0f9e(0xff,0xa074);
    FUN_CODE_4e57();
    FUN_CODE_46d1();
    if (param_1 != '\0') {
      if ((bEXTMEMa003 & 1) != 0) {
        bEXTMEMa003 = 1;
        cEXTMEM07a0 = '\x01';
        cEXTMEM07a6 = '\0';
      }
      cVar3 = FUN_CODE_4a5f();
      return cVar3;
    }
    FUN_CODE_4a5a(1,0xc408);
    DAT_INTMEM_6a = '\0';
    DAT_INTMEM_6c = 0;
    DAT_INTMEM_6d = 0;
    do {
      do {
        cVar3 = func_0xe31e();
        DAT_INTMEM_6a = cVar3 + DAT_INTMEM_6a;
        DAT_INTMEM_6d = DAT_INTMEM_6d + 1;
      } while (DAT_INTMEM_6d != 0);
      DAT_INTMEM_6c = DAT_INTMEM_6c + 1;
    } while (DAT_INTMEM_6c != 2);
    if (DAT_INTMEM_6a == '\0') {
      bVar2 = bEXTMEM9285;
      if (bEXTMEM9285 == 0) {
        bVar2 = bEXTMEM9284 ^ 2;
      }
      if (bVar2 == 0) break;
      DAT_INTMEM_6b = DAT_INTMEM_6b + 1;
    }
    else {
      DAT_INTMEM_6b = DAT_INTMEM_6b + 1;
    }
  }
  if (DAT_INTMEM_6b == 5) {
    cVar3 = '\x05';
  }
  else {
    DAT_INTMEM_6d = 2;
    for (DAT_INTMEM_6c = 0; bVar2 = 1 - (((DAT_INTMEM_6d < 0x6a) << 7) >> 7), DAT_INTMEM_6c < bVar2;
        DAT_INTMEM_6c = DAT_INTMEM_6c - ((bVar1 << 7) >> 7)) {
      cVar3 = func_0xe31e(DAT_INTMEM_6c - bVar2);
      if (cVar3 == -0x3e) {
        DAT_INTMEM_69 = func_0xe31f(5);
        break;
      }
      bVar1 = 0xf3 < DAT_INTMEM_6d;
      DAT_INTMEM_6d = DAT_INTMEM_6d + 0xc;
    }
    if ((DAT_INTMEM_6d == 0x6a) && (DAT_INTMEM_6c == 1)) {
      cVar3 = '\x01';
    }
    else {
      cVar3 = DAT_INTMEM_69 + 0x80;
      if (DAT_INTMEM_69 < 0x80) {
        if (cEXTMEM07a0 == '\x02') {
          if ((DAT_INTMEM_69 < 0x42) << 7 < '\0') {
            return DAT_INTMEM_69 + 0xbe;
          }
        }
        else {
          if (DAT_INTMEM_69 < 0x32) {
            cEXTMEM07a0 = 0;
            cEXTMEM07a6 = 0;
            return '\0';
          }
          if ((DAT_INTMEM_69 >= 0x3c) &&
             (bVar2 = 0x41 - (((DAT_INTMEM_69 < 0x3c) << 7) >> 7), DAT_INTMEM_69 < bVar2)) {
            cEXTMEM07a6 = func_0xe32b(DAT_INTMEM_69 - bVar2);
            return cEXTMEM07a6;
          }
          if ((DAT_INTMEM_69 < 0x46) << 7 < '\0') {
            return DAT_INTMEM_69 + 0xba;
          }
          cEXTMEM07a0 = '\x02';
        }
        cEXTMEM07a6 = cEXTMEM07a6 + '\x01';
        return cEXTMEM07a6;
      }
    }
  }
  cEXTMEM07a6 = func_0xe32b(cVar3);
  return cEXTMEM07a6;
}



/* === FUN_CODE_e489 @ CODE:e489 === */

char FUN_CODE_e489(void)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  
  if (DAT_INTMEM_6b == '\x05') {
    cVar3 = '\x05';
  }
  else {
    DAT_INTMEM_6d = 2;
    for (DAT_INTMEM_6c = 0; bVar2 = 1 - (((DAT_INTMEM_6d < 0x6a) << 7) >> 7), DAT_INTMEM_6c < bVar2;
        DAT_INTMEM_6c = DAT_INTMEM_6c - ((bVar1 << 7) >> 7)) {
      cVar3 = func_0xe31e(DAT_INTMEM_6c - bVar2);
      if (cVar3 == -0x3e) {
        DAT_INTMEM_69 = func_0xe31f(5);
        break;
      }
      bVar1 = 0xf3 < DAT_INTMEM_6d;
      DAT_INTMEM_6d = DAT_INTMEM_6d + 0xc;
    }
    if ((DAT_INTMEM_6d == 0x6a) && (DAT_INTMEM_6c == 1)) {
      cVar3 = '\x01';
    }
    else {
      cVar3 = DAT_INTMEM_69 + 0x80;
      if (DAT_INTMEM_69 < 0x80) {
        if (cEXTMEM07a0 == '\x02') {
          if ((DAT_INTMEM_69 < 0x42) << 7 < '\0') {
            return DAT_INTMEM_69 + 0xbe;
          }
        }
        else {
          if (DAT_INTMEM_69 < 0x32) {
            cEXTMEM07a0 = 0;
            cEXTMEM07a6 = 0;
            return '\0';
          }
          if ((DAT_INTMEM_69 >= 0x3c) &&
             (bVar2 = 0x41 - (((DAT_INTMEM_69 < 0x3c) << 7) >> 7), DAT_INTMEM_69 < bVar2)) {
            cEXTMEM07a6 = func_0xe32b(DAT_INTMEM_69 - bVar2);
            return cEXTMEM07a6;
          }
          if ((DAT_INTMEM_69 < 0x46) << 7 < '\0') {
            return DAT_INTMEM_69 + 0xba;
          }
          cEXTMEM07a0 = '\x02';
        }
        cEXTMEM07a6 = cEXTMEM07a6 + '\x01';
        return cEXTMEM07a6;
      }
    }
  }
  cEXTMEM07a6 = func_0xe32b(cVar3);
  return cEXTMEM07a6;
}



/* === FUN_CODE_e490 @ CODE:e490 === */

char FUN_CODE_e490(void)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  
  DAT_INTMEM_6c = 0;
  DAT_INTMEM_6d = 2;
  do {
    bVar2 = 1 - (((DAT_INTMEM_6d < 0x6a) << 7) >> 7);
    if (bVar2 <= DAT_INTMEM_6c) {
LAB_CODE_e4bb:
      if ((DAT_INTMEM_6d == 0x6a) && (DAT_INTMEM_6c == 1)) {
        cVar3 = '\x01';
      }
      else {
        cVar3 = DAT_INTMEM_69 + 0x80;
        if (DAT_INTMEM_69 < 0x80) {
          if (cEXTMEM07a0 == '\x02') {
            if ((DAT_INTMEM_69 < 0x42) << 7 < '\0') {
              return DAT_INTMEM_69 + 0xbe;
            }
          }
          else {
            if (DAT_INTMEM_69 < 0x32) {
              cEXTMEM07a0 = 0;
              cEXTMEM07a6 = 0;
              return '\0';
            }
            if ((DAT_INTMEM_69 >= 0x3c) &&
               (bVar2 = 0x41 - (((DAT_INTMEM_69 < 0x3c) << 7) >> 7), DAT_INTMEM_69 < bVar2)) {
              cEXTMEM07a6 = func_0xe32b(DAT_INTMEM_69 - bVar2);
              return cEXTMEM07a6;
            }
            if ((DAT_INTMEM_69 < 0x46) << 7 < '\0') {
              return DAT_INTMEM_69 + 0xba;
            }
            cEXTMEM07a0 = '\x02';
          }
          cEXTMEM07a6 = cEXTMEM07a6 + '\x01';
          return cEXTMEM07a6;
        }
      }
      cEXTMEM07a6 = func_0xe32b(cVar3);
      return cEXTMEM07a6;
    }
    cVar3 = func_0xe31e(DAT_INTMEM_6c - bVar2);
    if (cVar3 == -0x3e) {
      DAT_INTMEM_69 = func_0xe31f(5);
      goto LAB_CODE_e4bb;
    }
    bVar1 = 0xf3 < DAT_INTMEM_6d;
    DAT_INTMEM_6d = DAT_INTMEM_6d + 0xc;
    DAT_INTMEM_6c = DAT_INTMEM_6c - ((bVar1 << 7) >> 7);
  } while( true );
}



/* === FUN_CODE_e4af @ CODE:e4af === */

char FUN_CODE_e4af(byte param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  
  do {
    bVar1 = CARRY1(param_1,DAT_INTMEM_6d);
    DAT_INTMEM_6d = param_1 + DAT_INTMEM_6d;
    DAT_INTMEM_6c = DAT_INTMEM_6c - ((bVar1 << 7) >> 7);
    bVar2 = 1 - (((DAT_INTMEM_6d < 0x6a) << 7) >> 7);
    if (bVar2 <= DAT_INTMEM_6c) {
LAB_CODE_e4bb:
      if ((DAT_INTMEM_6d == 0x6a) && (DAT_INTMEM_6c == 1)) {
        cVar3 = '\x01';
      }
      else {
        cVar3 = DAT_INTMEM_69 + 0x80;
        if (DAT_INTMEM_69 < 0x80) {
          if (cEXTMEM07a0 == '\x02') {
            if ((DAT_INTMEM_69 < 0x42) << 7 < '\0') {
              return DAT_INTMEM_69 + 0xbe;
            }
          }
          else {
            if (DAT_INTMEM_69 < 0x32) {
              cEXTMEM07a0 = 0;
              cEXTMEM07a6 = 0;
              return '\0';
            }
            if ((DAT_INTMEM_69 >= 0x3c) &&
               (bVar2 = 0x41 - (((DAT_INTMEM_69 < 0x3c) << 7) >> 7), DAT_INTMEM_69 < bVar2)) {
              cEXTMEM07a6 = func_0xe32b(DAT_INTMEM_69 - bVar2);
              return cEXTMEM07a6;
            }
            if ((DAT_INTMEM_69 < 0x46) << 7 < '\0') {
              return DAT_INTMEM_69 + 0xba;
            }
            cEXTMEM07a0 = '\x02';
          }
          cEXTMEM07a6 = cEXTMEM07a6 + '\x01';
          return cEXTMEM07a6;
        }
      }
      cEXTMEM07a6 = func_0xe32b(cVar3);
      return cEXTMEM07a6;
    }
    cVar3 = func_0xe31e(DAT_INTMEM_6c - bVar2);
    if (cVar3 == -0x3e) {
      DAT_INTMEM_69 = func_0xe31f(5);
      goto LAB_CODE_e4bb;
    }
    param_1 = 0xc;
  } while( true );
}



/* === FUN_CODE_e4b9 @ CODE:e4b9 === */

char FUN_CODE_e4b9(void)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  
  do {
    bVar2 = 1 - (((DAT_INTMEM_6d < 0x6a) << 7) >> 7);
    if (bVar2 <= DAT_INTMEM_6c) {
LAB_CODE_e4bb:
      if ((DAT_INTMEM_6d == 0x6a) && (DAT_INTMEM_6c == 1)) {
        cVar3 = '\x01';
      }
      else {
        cVar3 = DAT_INTMEM_69 + 0x80;
        if (DAT_INTMEM_69 < 0x80) {
          if (cEXTMEM07a0 == '\x02') {
            if ((DAT_INTMEM_69 < 0x42) << 7 < '\0') {
              return DAT_INTMEM_69 + 0xbe;
            }
          }
          else {
            if (DAT_INTMEM_69 < 0x32) {
              cEXTMEM07a0 = 0;
              cEXTMEM07a6 = 0;
              return '\0';
            }
            if ((DAT_INTMEM_69 >= 0x3c) &&
               (bVar2 = 0x41 - (((DAT_INTMEM_69 < 0x3c) << 7) >> 7), DAT_INTMEM_69 < bVar2)) {
              cEXTMEM07a6 = func_0xe32b(DAT_INTMEM_69 - bVar2);
              return cEXTMEM07a6;
            }
            if ((DAT_INTMEM_69 < 0x46) << 7 < '\0') {
              return DAT_INTMEM_69 + 0xba;
            }
            cEXTMEM07a0 = '\x02';
          }
          cEXTMEM07a6 = cEXTMEM07a6 + '\x01';
          return cEXTMEM07a6;
        }
      }
      cEXTMEM07a6 = func_0xe32b(cVar3);
      return cEXTMEM07a6;
    }
    cVar3 = func_0xe31e(DAT_INTMEM_6c - bVar2);
    if (cVar3 == -0x3e) {
      DAT_INTMEM_69 = func_0xe31f(5);
      goto LAB_CODE_e4bb;
    }
    bVar1 = 0xf3 < DAT_INTMEM_6d;
    DAT_INTMEM_6d = DAT_INTMEM_6d + 0xc;
    DAT_INTMEM_6c = DAT_INTMEM_6c - ((bVar1 << 7) >> 7);
  } while( true );
}



/* === FUN_CODE_e4ce @ CODE:e4ce === */

void FUN_CODE_e4ce(void)

{
  uEXTMEM07a6 = func_0xe32b();
  return;
}



/* === thunk_FUN_CODE_e517 @ CODE:e4e5 === */

void thunk_FUN_CODE_e517(void)

{
  cEXTMEM07a6 = cEXTMEM07a6 + '\x01';
  return;
}



/* === FUN_CODE_e4ee @ CODE:e4ee === */

void FUN_CODE_e4ee(void)

{
  uEXTMEM07a0 = 0;
  uEXTMEM07a6 = 0;
  return;
}



/* === FUN_CODE_e4f5 @ CODE:e4f5 === */

char FUN_CODE_e4f5(void)

{
  byte bVar1;
  char cVar2;
  
  cVar2 = (DAT_INTMEM_69 < 0x3c) << 7;
  if ((cVar2 < '\0') || (bVar1 = 0x41 - (cVar2 >> 7), bVar1 <= DAT_INTMEM_69)) {
    cVar2 = DAT_INTMEM_69 + 0xba;
    if (0x45 < DAT_INTMEM_69) {
      uEXTMEM07a0 = 2;
      cVar2 = cEXTMEM07a6 + '\x01';
      cEXTMEM07a6 = cVar2;
    }
  }
  else {
    cVar2 = func_0xe32b(DAT_INTMEM_69 - bVar1);
    cEXTMEM07a6 = cVar2;
  }
  return cVar2;
}



/* === FUN_CODE_e4fa @ CODE:e4fa === */

char FUN_CODE_e4fa(void)

{
  byte bVar1;
  char cVar2;
  char in_PSW;
  
  if ((in_PSW < '\0') || (bVar1 = 0x41 - (in_PSW >> 7), bVar1 <= DAT_INTMEM_69)) {
    cVar2 = DAT_INTMEM_69 + 0xba;
    if (0x45 < DAT_INTMEM_69) {
      uEXTMEM07a0 = 2;
      cVar2 = cEXTMEM07a6 + '\x01';
      cEXTMEM07a6 = cVar2;
    }
  }
  else {
    cVar2 = func_0xe32b(DAT_INTMEM_69 - bVar1);
    cEXTMEM07a6 = cVar2;
  }
  return cVar2;
}



/* === FUN_CODE_e507 @ CODE:e507 === */

void FUN_CODE_e507(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return;
}



/* === FUN_CODE_e514 @ CODE:e514 === */

void FUN_CODE_e514(undefined1 *param_1)

{
  *param_1 = 2;
  cEXTMEM07a6 = cEXTMEM07a6 + '\x01';
  return;
}



/* === FUN_CODE_e517 @ CODE:e517 === */

void FUN_CODE_e517(void)

{
  cEXTMEM07a6 = cEXTMEM07a6 + '\x01';
  return;
}



/* === FUN_CODE_e51c @ CODE:e51c === */

void FUN_CODE_e51c(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return;
}



/* === FUN_CODE_e52e @ CODE:e52e === */

void FUN_CODE_e52e(byte param_1,char *param_2,byte *param_3)

{
  byte bVar1;
  
  *param_3 = *param_3 + 1;
  bVar1 = *param_3;
  *param_3 = *param_3 & 0xf0 | param_1 & 0xf;
  *param_2 = (param_1 & 0xf0 | bVar1 & 0xf) + 1;
  FUN_CODE_e6f6();
  cEXTMEM078a = *param_2;
  return;
}



/* === FUN_CODE_e537 @ CODE:e537 === */

void FUN_CODE_e537(byte param_1,byte param_2)

{
  FUN_CODE_1237(param_1 & param_2);
  bEXTMEMcc5c = bEXTMEMcc5c & 0xef;
  uEXTMEM07a5 = 0;
  return;
}



/* === FUN_CODE_e540 @ CODE:e540 === */

void FUN_CODE_e540(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  uEXTMEM07a5 = 0;
  return;
}



/* === FUN_CODE_e551 @ CODE:e551 === */

void FUN_CODE_e551(char *param_1)

{
  undefined1 uVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = P1;
  P1 = cVar2 + '\x01';
  *param_1 = *param_1 + '\x01';
  uVar1 = P0;
  if (DAT_INTMEM_74 == '\0') {
    if (cEXTMEM0755 == '\0') {
      FUN_CODE_1235(0x90d1,uVar1);
    }
    FUN_CODE_7e8f();
    if (cEXTMEM0755 == '\0') {
      pcVar3 = (char *)0x9000;
      cVar2 = DAT_INTMEM_74;
      if (cEXTMEM9000 < '\0') {
        if (DAT_INTMEM_74 == '\v') {
          return;
        }
        pcVar3 = "";
        cVar2 = cEXTMEM002b;
      }
      if (cVar2 == '\0') {
        cVar2 = FUN_CODE_1237();
        *pcVar3 = cVar2 + -1;
        return;
      }
    }
  }
  else {
    uEXTMEM07a7 = 1;
  }
  return;
}



/* === FUN_CODE_e562 @ CODE:e562 === */

void FUN_CODE_e562(void)

{
  char cVar1;
  char *pcVar2;
  
  FUN_CODE_1235(0x90d1);
  FUN_CODE_7e8f();
  if (cEXTMEM0755 == '\0') {
    pcVar2 = (char *)0x9000;
    cVar1 = DAT_INTMEM_74;
    if (cEXTMEM9000 < '\0') {
      if (DAT_INTMEM_74 == '\v') {
        return;
      }
      pcVar2 = "";
      cVar1 = cEXTMEM002b;
    }
    if (cVar1 == '\0') {
      cVar1 = FUN_CODE_1237();
      *pcVar2 = cVar1 + -1;
      return;
    }
  }
  return;
}



/* === FUN_CODE_e56b @ CODE:e56b === */

void FUN_CODE_e56b(void)

{
  char cVar1;
  char *pcVar2;
  
  if (cEXTMEM0755 == '\0') {
    pcVar2 = (char *)0x9000;
    cVar1 = DAT_INTMEM_74;
    if (cEXTMEM9000 < '\0') {
      if (DAT_INTMEM_74 == '\v') {
        return;
      }
      pcVar2 = "";
      cVar1 = cEXTMEM002b;
    }
    if (cVar1 == '\0') {
      cVar1 = FUN_CODE_1237();
      *pcVar2 = cVar1 + -1;
      return;
    }
  }
  return;
}



/* === FUN_CODE_e574 @ CODE:e574 === */

void FUN_CODE_e574(char *param_1)

{
  char cVar1;
  
  cVar1 = DAT_INTMEM_74;
  if (*param_1 < '\0') {
    if (DAT_INTMEM_74 == '\v') {
      return;
    }
    param_1 = "";
    cVar1 = cEXTMEM002b;
  }
  if (cVar1 != '\0') {
    return;
  }
  cVar1 = FUN_CODE_1237();
  *param_1 = cVar1 + -1;
  return;
}



/* === FUN_CODE_e581 @ CODE:e581 === */

void FUN_CODE_e581(char *param_1)

{
  char cVar1;
  
  if (*param_1 == '\0') {
    cVar1 = FUN_CODE_1237();
    *param_1 = cVar1 + -1;
    return;
  }
  return;
}



/* === FUN_CODE_e582 @ CODE:e582 === */

void FUN_CODE_e582(char param_1,char *param_2)

{
  char cVar1;
  
  if (param_1 == '\0') {
    cVar1 = FUN_CODE_1237();
    *param_2 = cVar1 + -1;
    return;
  }
  return;
}



/* === FUN_CODE_e593 @ CODE:e593 === */

void FUN_CODE_e593(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



/* === FUN_CODE_e5a3 @ CODE:e5a3 === */

void FUN_CODE_e5a3(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 199;
  uEXTMEMcc57 = 1;
  return;
}



/* === FUN_CODE_e5a9 @ CODE:e5a9 === */

void FUN_CODE_e5a9(void)

{
  uEXTMEMcc57 = 1;
  return;
}



/* === FUN_CODE_e5b0 @ CODE:e5b0 === */

void FUN_CODE_e5b0(undefined1 param_1)

{
  uEXTMEM03b2 = param_1;
  uEXTMEM078d = param_1;
  uEXTMEM0797 = 5;
  uEXTMEM077f = 0;
  uEXTMEM0798 = 0;
  uEXTMEM0799 = 0;
  uEXTMEM079a = 0;
  uEXTMEM000f = 0;
  uEXTMEM078e = 0;
  uEXTMEM079b = 0;
  uEXTMEM0010 = 0;
  uEXTMEM079d = 0;
  uEXTMEM0012 = 0;
  return;
}



/* === FUN_CODE_e5ca @ CODE:e5ca === */

void FUN_CODE_e5ca(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEM000f = param_1;
  uEXTMEM078e = param_1;
  uEXTMEM079b = param_1;
  uEXTMEM0010 = param_1;
  uEXTMEM079d = param_1;
  uEXTMEM0012 = param_1;
  return;
}



/* === FUN_CODE_e5cf @ CODE:e5cf === */

void FUN_CODE_e5cf(undefined1 param_1)

{
  uEXTMEM078e = param_1;
  uEXTMEM079b = param_1;
  uEXTMEM0010 = param_1;
  uEXTMEM079d = param_1;
  uEXTMEM0012 = param_1;
  return;
}



/* === FUN_CODE_e5d6 @ CODE:e5d6 === */

void FUN_CODE_e5d6(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEM0010 = param_1;
  uEXTMEM079d = param_1;
  uEXTMEM0012 = param_1;
  return;
}



/* === FUN_CODE_e5e5 @ CODE:e5e5 === */

undefined1 FUN_CODE_e5e5(undefined1 *param_1,char *param_2)

{
  *param_2 = *param_2 + '\x01';
  uEXTMEM8107 = *param_1;
  uEXTMEM8116 = uEXTMEM0760;
  uEXTMEM8117 = uEXTMEM0761;
  uEXTMEM8118 = uEXTMEM0762;
  return uEXTMEM0757;
}



/* === FUN_CODE_e5f4 @ CODE:e5f4 === */

undefined1 FUN_CODE_e5f4(void)

{
  uEXTMEM8117 = uEXTMEM0761;
  uEXTMEM8118 = uEXTMEM0762;
  return uEXTMEM0757;
}



/* === FUN_CODE_e5f7 @ CODE:e5f7 === */

undefined1 FUN_CODE_e5f7(undefined1 *param_1)

{
  uEXTMEM8117 = *param_1;
  uEXTMEM8118 = param_1[1];
  return uEXTMEM0757;
}



/* === FUN_CODE_e5ff @ CODE:e5ff === */

undefined1 FUN_CODE_e5ff(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_1;
  param_2[1] = param_3;
  return uEXTMEM0757;
}



/* === FUN_CODE_e60e @ CODE:e60e === */

void FUN_CODE_e60e(byte *param_1)

{
  *param_1 = *param_1 & 0xfe;
  bEXTMEM9249 = bEXTMEM9249 & 0xfe;
  uEXTMEM9208 = 1;
  uEXTMEM9248 = 1;
  uEXTMEM9408 = 2;
  return;
}



/* === FUN_CODE_e611 @ CODE:e611 === */

void FUN_CODE_e611(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  bEXTMEM9249 = bEXTMEM9249 & 0xfe;
  uEXTMEM9208 = 1;
  uEXTMEM9248 = 1;
  uEXTMEM9408 = 2;
  return;
}



/* === FUN_CODE_e619 @ CODE:e619 === */

void FUN_CODE_e619(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEM9208 = 1;
  uEXTMEM9248 = 1;
  uEXTMEM9408 = 2;
  return;
}



/* === FUN_CODE_e62b @ CODE:e62b === */

void FUN_CODE_e62b(undefined1 param_1)

{
  uEXTMEM0809 = param_1;
  uEXTMEM075f = uEXTMEM0808;
  uEXTMEM0760 = param_1;
  return;
}



/* === FUN_CODE_e639 @ CODE:e639 === */

void FUN_CODE_e639(undefined1 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_3;
  param_2[1] = param_1;
  return;
}



/* === FUN_CODE_e642 @ CODE:e642 === */

char FUN_CODE_e642(undefined1 *param_1,undefined1 param_2)

{
  undefined1 uVar1;
  char cVar2;
  
  *param_1 = param_2;
  uVar1 = 0;
  cVar2 = cEXTMEM007c;
  FUN_CODE_079b(0,0x14);
  DAT_INTMEM_38 = uVar1;
  DAT_INTMEM_39 = cVar2;
  return cVar2 + '\x01';
}



/* === FUN_CODE_e65d @ CODE:e65d === */

char FUN_CODE_e65d(char param_1,char param_2,char param_3,char param_4,char param_5)

{
  char cVar1;
  char in_PSW;
  
  cVar1 = P2_4;
  if (cVar1 == '\x01') {
    return DAT_INTMEM_39;
  }
  if (param_5 == '\x01') {
    return param_4 + param_2;
  }
  return param_1 + (param_3 - (in_PSW >> 7)) + '\x01';
}



/* === FUN_CODE_e66a @ CODE:e66a === */

char FUN_CODE_e66a(byte param_1,char param_2,char param_3,char param_4,char param_5,byte param_6,
                  byte param_7)

{
  return param_5 + (param_2 -
                   ((CARRY1(param_6,param_3 - ((CARRY1(param_7,param_4 - (((0xfe < param_1) << 7) >>
                                                                         7)) << 7) >> 7)) << 7) >> 7
                   ));
}



/* === FUN_CODE_e677 @ CODE:e677 === */

undefined1 FUN_CODE_e677(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  char in_PSW;
  
  DAT_INTMEM_3e = param_3;
  DAT_INTMEM_3d = param_2;
  DAT_INTMEM_3c = param_1;
  DAT_INTMEM_3b = DAT_INTMEM_3b + (in_PSW >> 7);
  return DAT_INTMEM_39;
}



/* === FUN_CODE_e684 @ CODE:e684 === */

undefined1 FUN_CODE_e684(void)

{
  return DAT_INTMEM_39;
}



/* === FUN_CODE_e691 @ CODE:e691 === */

void FUN_CODE_e691(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  bEXTMEM9309 = bEXTMEM9309 & 0xfe;
  uEXTMEM9408 = 1;
  uEXTMEM9308 = 1;
  return;
}



/* === FUN_CODE_e69e @ CODE:e69e === */

void FUN_CODE_e69e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEM9308 = param_1;
  return;
}



/* === FUN_CODE_e6ab @ CODE:e6ab === */

undefined1 FUN_CODE_e6ab(void)

{
  return uEXTMEM06c2;
}



/* === FUN_CODE_e6b8 @ CODE:e6b8 === */

undefined1 FUN_CODE_e6b8(void)

{
  return 5;
}



/* === FUN_CODE_e6c5 @ CODE:e6c5 === */

undefined1 FUN_CODE_e6c5(void)

{
  return uEXTMEM06f9;
}



/* === FUN_CODE_e6d2 @ CODE:e6d2 === */

char FUN_CODE_e6d2(byte param_1,undefined1 param_2)

{
  *(undefined1 *)
   CONCAT11((DAT_INTMEM_46 - ((CARRY1(param_1,DAT_INTMEM_47) << 7) >> 7)) + -0x80,
            param_1 + DAT_INTMEM_47) = param_2;
  DAT_INTMEM_3d = DAT_INTMEM_3d + '\x01';
  return DAT_INTMEM_3d;
}



/* === FUN_CODE_e6df @ CODE:e6df === */

char FUN_CODE_e6df(void)

{
  DAT_INTMEM_3d = DAT_INTMEM_3d + '\x01';
  return DAT_INTMEM_3d;
}



/* === FUN_CODE_e6ec @ CODE:e6ec === */

void FUN_CODE_e6ec(undefined1 *param_1)

{
  uEXTMEM078a = *param_1;
  return;
}



/* === FUN_CODE_e6f4 @ CODE:e6f4 === */

char FUN_CODE_e6f4(void)

{
  char in_PSW;
  
  return '\t' - (in_PSW >> 7);
}



/* === FUN_CODE_e6f6 @ CODE:e6f6 === */

char FUN_CODE_e6f6(void)

{
  char in_PSW;
  
  return '\t' - (in_PSW >> 7);
}



/* === FUN_CODE_e6fd @ CODE:e6fd === */

/* WARNING: Control flow encountered bad instruction data */

void FUN_CODE_e6fd(char *param_1)

{
  *param_1 = *param_1 + '\x01';
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* === FUN_CODE_e709 @ CODE:e709 === */

void FUN_CODE_e709(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  uEXTMEM0798 = 0;
  return;
}



/* === FUN_CODE_e715 @ CODE:e715 === */

char FUN_CODE_e715(void)

{
  char in_PSW;
  
  return '\x01' - (in_PSW >> 7);
}



/* === FUN_CODE_e720 @ CODE:e720 === */

void FUN_CODE_e720(void)

{
  FUN_CODE_0940(DAT_INTMEM_3b,DAT_INTMEM_3c,DAT_INTMEM_3d,DAT_INTMEM_3e);
  return;
}



/* === FUN_CODE_e722 @ CODE:e722 === */

void FUN_CODE_e722(void)

{
  FUN_CODE_0940(DAT_INTMEM_3b,DAT_INTMEM_3c,DAT_INTMEM_3d);
  return;
}



/* === FUN_CODE_e736 @ CODE:e736 === */

char FUN_CODE_e736(byte param_1,char param_2)

{
  char in_PSW;
  
  return DAT_INTMEM_37 -
         ((CARRY1(DAT_INTMEM_38,1 - ((CARRY1(param_1,param_2 - (in_PSW >> 7)) << 7) >> 7)) << 7) >>
         7);
}



/* === FUN_CODE_e741 @ CODE:e741 === */

void FUN_CODE_e741(void)

{
  return;
}



/* === FUN_CODE_e74c @ CODE:e74c === */

char FUN_CODE_e74c(byte param_1,char param_2)

{
  char in_PSW;
  
  return param_2 - (DAT_INTMEM_38 - (((param_1 < (byte)(DAT_INTMEM_39 - (in_PSW >> 7))) << 7) >> 7))
  ;
}



/* === FUN_CODE_e757 @ CODE:e757 === */

void FUN_CODE_e757(byte *param_1)

{
  *param_1 = *param_1 & 0xdf;
  *param_1 = *param_1 & 0xbf;
  *param_1 = *param_1 & 0x7f;
  return;
}



/* === FUN_CODE_e762 @ CODE:e762 === */

void FUN_CODE_e762(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return;
}



/* === FUN_CODE_e769 @ CODE:e769 === */

byte FUN_CODE_e769(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  *param_2 = param_1;
  return bEXTMEMca89 & 0xf7;
}



/* === thunk_FUN_CODE_e419 @ CODE:e773 === */

char thunk_FUN_CODE_e419(byte param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  
  DAT_INTMEM_6b = param_1;
  do {
    FUN_CODE_0f9e(0xff,0xa074);
    FUN_CODE_4e57();
    FUN_CODE_46d1();
    if (param_2 != '\0') {
      if ((bEXTMEMa003 & 1) != 0) {
        bEXTMEMa003 = 1;
        cEXTMEM07a0 = '\x01';
        cEXTMEM07a6 = '\0';
      }
      cVar2 = FUN_CODE_4a5f();
      return cVar2;
    }
    FUN_CODE_4a5a(1,0xc408);
    DAT_INTMEM_6a = '\0';
    DAT_INTMEM_6c = 0;
    DAT_INTMEM_6d = 0;
    do {
      do {
        cVar2 = func_0xe31e();
        DAT_INTMEM_6a = cVar2 + DAT_INTMEM_6a;
        DAT_INTMEM_6d = DAT_INTMEM_6d + 1;
      } while (DAT_INTMEM_6d != 0);
      DAT_INTMEM_6c = DAT_INTMEM_6c + 1;
    } while (DAT_INTMEM_6c != 2);
    if (DAT_INTMEM_6a == '\0') {
      bVar3 = bEXTMEM9285;
      if (bEXTMEM9285 == 0) {
        bVar3 = bEXTMEM9284 ^ 2;
      }
      if (bVar3 == 0) break;
    }
    DAT_INTMEM_6b = DAT_INTMEM_6b + 1;
  } while ((DAT_INTMEM_6b < 5) << 7 < '\0');
  if (DAT_INTMEM_6b == 5) {
    cVar2 = '\x05';
  }
  else {
    DAT_INTMEM_6d = 2;
    for (DAT_INTMEM_6c = 0; bVar3 = 1 - (((DAT_INTMEM_6d < 0x6a) << 7) >> 7), DAT_INTMEM_6c < bVar3;
        DAT_INTMEM_6c = DAT_INTMEM_6c - ((bVar1 << 7) >> 7)) {
      cVar2 = func_0xe31e(DAT_INTMEM_6c - bVar3);
      if (cVar2 == -0x3e) {
        DAT_INTMEM_69 = func_0xe31f(5);
        break;
      }
      bVar1 = 0xf3 < DAT_INTMEM_6d;
      DAT_INTMEM_6d = DAT_INTMEM_6d + 0xc;
    }
    if ((DAT_INTMEM_6d == 0x6a) && (DAT_INTMEM_6c == 1)) {
      cVar2 = '\x01';
    }
    else {
      cVar2 = DAT_INTMEM_69 + 0x80;
      if (DAT_INTMEM_69 < 0x80) {
        if (cEXTMEM07a0 == '\x02') {
          if ((DAT_INTMEM_69 < 0x42) << 7 < '\0') {
            return DAT_INTMEM_69 + 0xbe;
          }
        }
        else {
          if (DAT_INTMEM_69 < 0x32) {
            cEXTMEM07a0 = 0;
            cEXTMEM07a6 = 0;
            return '\0';
          }
          if ((DAT_INTMEM_69 >= 0x3c) &&
             (bVar3 = 0x41 - (((DAT_INTMEM_69 < 0x3c) << 7) >> 7), DAT_INTMEM_69 < bVar3)) {
            cEXTMEM07a6 = func_0xe32b(DAT_INTMEM_69 - bVar3);
            return cEXTMEM07a6;
          }
          if ((DAT_INTMEM_69 < 0x46) << 7 < '\0') {
            return DAT_INTMEM_69 + 0xba;
          }
          cEXTMEM07a0 = '\x02';
        }
        cEXTMEM07a6 = cEXTMEM07a6 + '\x01';
        return cEXTMEM07a6;
      }
    }
  }
  cEXTMEM07a6 = func_0xe32b(cVar2);
  return cEXTMEM07a6;
}



/* === FUN_CODE_e77a @ CODE:e77a === */

void FUN_CODE_e77a(byte param_1,byte *param_2,byte param_3)

{
  *param_2 = param_3 | (param_1 & 0x20) << 2;
  return;
}



/* === FUN_CODE_e781 @ CODE:e781 === */

void FUN_CODE_e781(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return;
}



/* === FUN_CODE_e792 @ CODE:e792 === */

char * FUN_CODE_e792(char *param_1)

{
  *param_1 = *param_1 + '\x01';
  return param_1;
}



/* === FUN_CODE_e799 @ CODE:e799 === */

undefined1 FUN_CODE_e799(undefined1 param_1)

{
  return param_1;
}



/* === FUN_CODE_e7a0 @ CODE:e7a0 === */

undefined1 FUN_CODE_e7a0(undefined1 param_1)

{
  return param_1;
}



/* === FUN_CODE_e7a9 @ CODE:e7a9 === */

void FUN_CODE_e7a9(undefined1 *param_1)

{
  *param_1 = 0x16;
  uEXTMEM0799 = 0;
  return;
}



/* === FUN_CODE_e7b0 @ CODE:e7b0 === */

void FUN_CODE_e7b0(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return;
}



/* === FUN_CODE_e7ba @ CODE:e7ba === */

void FUN_CODE_e7ba(undefined1 param_1)

{
  uEXTMEM0758 = param_1;
  return;
}



/* === FUN_CODE_e7c4 @ CODE:e7c4 === */

void FUN_CODE_e7c4(undefined1 *param_1,char *param_2)

{
  *param_2 = *param_2 + '\x01';
  *param_1 = 2;
  DAT_INTMEM_34 = 7;
  return;
}



/* === FUN_CODE_e7ce @ CODE:e7ce === */

void FUN_CODE_e7ce(byte param_1,byte *param_2)

{
  *param_2 = param_1 & 0xfe;
  uEXTMEM079a = 1;
  return;
}



/* === FUN_CODE_e7d8 @ CODE:e7d8 === */

undefined1 FUN_CODE_e7d8(char param_1,undefined1 param_2)

{
  cEXTMEMa000 = param_1 + '\x01';
  uEXTMEM071b = param_2;
  return 0;
}



/* === FUN_CODE_e7e2 @ CODE:e7e2 === */

undefined1 FUN_CODE_e7e2(void)

{
  return 0;
}



/* === FUN_CODE_e7e5 @ CODE:e7e5 === */

void FUN_CODE_e7e5(void)

{
  return;
}



/* === FUN_CODE_e7ec @ CODE:e7ec === */

void FUN_CODE_e7ec(undefined1 *param_1,char param_2)

{
  *param_1 = 2;
  if ((bEXTMEMca42 & 1) != 0) {
    if ((bEXTMEMca35 & 2) == 2) {
      if (cEXTMEM07b7 == '\x01') {
        FUN_CODE_1237(0xcc51);
        cEXTMEM07b7 = '\0';
      }
      uEXTMEM07b8 = 1;
    }
    func_0xe6da();
  }
  if ((bEXTMEMcc51 >> 1 & 1) != 0) {
    if (param_2 == '\x01') {
      func_0x470e();
    }
    return;
  }
  return;
}



/* === FUN_CODE_e7ef @ CODE:e7ef === */

undefined1 FUN_CODE_e7ef(undefined1 param_1)

{
  DAT_INTMEM_46 = param_1;
  return DAT_INTMEM_47;
}



/* === FUN_CODE_e7f5 @ CODE:e7f5 === */

void FUN_CODE_e7f5(void)

{
  return;
}



/* === FUN_CODE_e7fe @ CODE:e7fe === */

void FUN_CODE_e7fe(void)

{
  return;
}



/* === FUN_CODE_e807 @ CODE:e807 === */

void FUN_CODE_e807(char param_1)

{
  cEXTMEM00e5 = param_1 + -1;
  cEXTMEM00e6 = param_1;
  return;
}



/* === FUN_CODE_e810 @ CODE:e810 === */

byte FUN_CODE_e810(void)

{
  return bEXTMEM9088 >> 4;
}



/* === FUN_CODE_e822 @ CODE:e822 === */

undefined1 FUN_CODE_e822(undefined1 *param_1)

{
  return *param_1;
}



/* === FUN_CODE_e82b @ CODE:e82b === */

void FUN_CODE_e82b(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return;
}



/* === FUN_CODE_e834 @ CODE:e834 === */

undefined1 FUN_CODE_e834(void)

{
  return uEXTMEM8080;
}



/* === FUN_CODE_e846 @ CODE:e846 === */

undefined1 FUN_CODE_e846(byte param_1)

{
  return *(undefined1 *)
          CONCAT11(-0x6c - ((CARRY1(param_1,DAT_INTMEM_34) << 7) >> 7),param_1 + DAT_INTMEM_34);
}



/* === FUN_CODE_e856 @ CODE:e856 === */

/* WARNING: Control flow encountered bad instruction data */

void FUN_CODE_e856(byte param_1,short param_2,char param_3)

{
  if (param_3 == '\x01') {
    uEXTMEM0759 = *(undefined1 *)(param_2 + (ushort)param_1);
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* === FUN_CODE_e85e @ CODE:e85e === */

void FUN_CODE_e85e(void)

{
  return;
}



/* === FUN_CODE_e866 @ CODE:e866 === */

void FUN_CODE_e866(undefined1 *param_1)

{
  *param_1 = 0;
  return;
}



/* === FUN_CODE_e86e @ CODE:e86e === */

char FUN_CODE_e86e(char param_1,char *param_2,char *param_3,char param_4)

{
  char cVar1;
  char in_PSW;
  
  *param_3 = *param_3 + '\x01';
  cVar1 = DAT_INTMEM_34;
  *param_2 = param_1 - (param_4 - (in_PSW >> 7));
  DAT_INTMEM_34 = DAT_INTMEM_34 + '\x01';
  return cVar1 + -0x11;
}



/* === FUN_CODE_e876 @ CODE:e876 === */

char FUN_CODE_e876(char param_1)

{
  char in_PSW;
  
  return param_1 - ('\x12' - (in_PSW >> 7));
}



/* === thunk_FUN_CODE_e88b @ CODE:e87e === */

undefined1 thunk_FUN_CODE_e88b(short param_1)

{
  *(undefined1 *)(param_1 + 1) = 0x40;
  return 0x81;
}



/* === FUN_CODE_e886 @ CODE:e886 === */

undefined1 FUN_CODE_e886(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 4;
  param_2[2] = 0x40;
  return 0x81;
}



/* === FUN_CODE_e88b @ CODE:e88b === */

undefined1 FUN_CODE_e88b(short param_1)

{
  *(undefined1 *)(param_1 + 1) = 0x40;
  return 0x81;
}



/* === FUN_CODE_e88e @ CODE:e88e === */

undefined1 FUN_CODE_e88e(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return 0x81;
}



/* === thunk_FUN_CODE_c313 @ CODE:e896 === */

void thunk_FUN_CODE_c313(void)

{
  return;
}



/* === FUN_CODE_e89e @ CODE:e89e === */

undefined1 FUN_CODE_e89e(undefined1 *param_1)

{
  return *param_1;
}



/* === FUN_CODE_e8a6 @ CODE:e8a6 === */

void FUN_CODE_e8a6(char param_1,undefined1 *param_2,char param_3,undefined1 param_4)

{
  *param_2 = param_4;
  param_2[1] = param_1 + param_3;
  return;
}



/* === FUN_CODE_e8ae @ CODE:e8ae === */

byte FUN_CODE_e8ae(byte param_1,byte *param_2,char param_3,char param_4,char param_5)

{
  char cVar1;
  byte bVar2;
  byte in_PSW;
  byte *pbVar3;
  
  *param_2 = param_1;
  cVar1 = P2_4;
  if (cVar1 == '\x01') {
    pbVar3 = (byte *)0xaf8;
    FUN_CODE_09dc(param_5,param_4 + '\x01');
    return *pbVar3;
  }
  bVar2 = param_5 - 1;
  if (bVar2 == 0) {
    return (param_1 >> 1 | param_1 << 7) + (param_3 - ((char)((in_PSW >> 7 & _e_4) << 7) >> 7));
  }
  param_2[1] = bVar2;
  return bVar2;
}



/* === FUN_CODE_e8b6 @ CODE:e8b6 === */

char FUN_CODE_e8b6(byte param_1,char param_2)

{
  char in_PSW;
  
  return (param_1 >> 1 | param_1 << 7) + (param_2 - (in_PSW >> 7));
}



/* === FUN_CODE_e8be @ CODE:e8be === */

char FUN_CODE_e8be(char param_1)

{
  return cEXTMEM069f - (param_1 + '\x01');
}



/* === FUN_CODE_eae5 @ CODE:eae5 === */

/* WARNING: Control flow encountered bad instruction data */

void FUN_CODE_eae5(byte param_1,undefined1 *param_2,byte param_3,char param_4)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  do {
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    T2MOD = *param_2;
  } while (in_PSW < '\0');
  bINTMEM4d = bINTMEM4d & 0x54;
  nop();
  nop();
  nop();
  nop();
  func_0xe930(param_1 + param_3 + ('A' - ((CARRY1(param_1,param_3) << 7) >> 7)));
  if (param_4 == '\x01') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* === FUN_CODE_ec6e @ CODE:ec6e === */

/* WARNING: Control flow encountered bad instruction data */

void FUN_CODE_ec6e(byte param_1,undefined1 *param_2,byte param_3,char param_4)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  do {
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    T2MOD = *param_2;
  } while (in_PSW < '\0');
  bINTMEM4d = bINTMEM4d & 0x54;
  nop();
  nop();
  nop();
  nop();
  func_0xe930(param_1 + param_3 + ('A' - ((CARRY1(param_1,param_3) << 7) >> 7)));
  if (param_4 == '\x01') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* === FUN_CODE_ecf0 @ CODE:ecf0 === */

/* WARNING: Control flow encountered bad instruction data */

void FUN_CODE_ecf0(byte param_1,undefined1 *param_2,byte param_3,char param_4)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  do {
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    T2MOD = *param_2;
  } while (in_PSW < '\0');
  bINTMEM4d = bINTMEM4d & 0x54;
  nop();
  nop();
  nop();
  nop();
  func_0xe930(param_1 + param_3 + ('A' - ((CARRY1(param_1,param_3) << 7) >> 7)));
  if (param_4 == '\x01') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* === FUN_CODE_edf0 @ CODE:edf0 === */

/* WARNING: Control flow encountered bad instruction data */

void FUN_CODE_edf0(byte param_1,undefined1 *param_2,byte param_3,char param_4)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  do {
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    T2MOD = *param_2;
  } while (in_PSW < '\0');
  bINTMEM4d = bINTMEM4d & 0x54;
  nop();
  nop();
  nop();
  nop();
  func_0xe930(param_1 + param_3 + ('A' - ((CARRY1(param_1,param_3) << 7) >> 7)));
  if (param_4 == '\x01') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* === FUN_CODE_ee33 @ CODE:ee33 === */

/* WARNING: Control flow encountered bad instruction data */

void FUN_CODE_ee33(byte param_1,undefined1 *param_2,byte param_3,char param_4)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  do {
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    T2MOD = *param_2;
  } while (in_PSW < '\0');
  bINTMEM4d = bINTMEM4d & 0x54;
  nop();
  nop();
  nop();
  nop();
  func_0xe930(param_1 + param_3 + ('A' - ((CARRY1(param_1,param_3) << 7) >> 7)));
  if (param_4 == '\x01') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* === FUN_CODE_ee71 @ CODE:ee71 === */

/* WARNING: Control flow encountered bad instruction data */

void FUN_CODE_ee71(byte param_1,undefined1 *param_2,byte param_3,char param_4)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  do {
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    T2MOD = *param_2;
  } while (in_PSW < '\0');
  bINTMEM4d = bINTMEM4d & 0x54;
  nop();
  nop();
  nop();
  nop();
  func_0xe930(param_1 + param_3 + ('A' - ((CARRY1(param_1,param_3) << 7) >> 7)));
  if (param_4 == '\x01') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* === FUN_CODE_eef0 @ CODE:eef0 === */

/* WARNING: Control flow encountered bad instruction data */

void FUN_CODE_eef0(byte param_1,undefined1 *param_2,byte param_3,char param_4)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  do {
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    T2MOD = *param_2;
  } while (in_PSW < '\0');
  bINTMEM4d = bINTMEM4d & 0x54;
  nop();
  nop();
  nop();
  nop();
  func_0xe930(param_1 + param_3 + ('A' - ((CARRY1(param_1,param_3) << 7) >> 7)));
  if (param_4 == '\x01') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* === FUN_CODE_eef4 @ CODE:eef4 === */

/* WARNING: Control flow encountered bad instruction data */

void FUN_CODE_eef4(byte param_1,undefined1 *param_2,byte param_3,char param_4)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  do {
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    T2MOD = *param_2;
  } while (in_PSW < '\0');
  bINTMEM4d = bINTMEM4d & 0x54;
  nop();
  nop();
  nop();
  nop();
  func_0xe930(param_1 + param_3 + ('A' - ((CARRY1(param_1,param_3) << 7) >> 7)));
  if (param_4 == '\x01') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* === FUN_CODE_ef25 @ CODE:ef25 === */

/* WARNING: Control flow encountered bad instruction data */

void FUN_CODE_ef25(byte param_1,undefined1 *param_2,byte param_3,char param_4)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  do {
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    T2MOD = *param_2;
  } while (in_PSW < '\0');
  bINTMEM4d = bINTMEM4d & 0x54;
  nop();
  nop();
  nop();
  nop();
  func_0xe930(param_1 + param_3 + ('A' - ((CARRY1(param_1,param_3) << 7) >> 7)));
  if (param_4 == '\x01') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* === FUN_CODE_ef64 @ CODE:ef64 === */

/* WARNING: Control flow encountered bad instruction data */

void FUN_CODE_ef64(byte param_1,undefined1 *param_2,byte param_3,char param_4)

{
  char in_PSW;
  
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  nop();
  do {
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    nop();
    T2MOD = *param_2;
  } while (in_PSW < '\0');
  bINTMEM4d = bINTMEM4d & 0x54;
  nop();
  nop();
  nop();
  nop();
  func_0xe930(param_1 + param_3 + ('A' - ((CARRY1(param_1,param_3) << 7) >> 7)));
  if (param_4 == '\x01') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* === FUN_CODE_eff0 @ CODE:eff0 === */

/* WARNING: Control flow encountered bad instruction data */

void FUN_CODE_eff0(char param_1)

{
  nop();
  nop();
  nop();
  func_0xe930(0);
  if (param_1 == '\x01') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



