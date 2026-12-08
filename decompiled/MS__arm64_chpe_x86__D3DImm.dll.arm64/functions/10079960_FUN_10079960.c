/*
 * FUN_10079960 at 10079960
 * undefined FUN_10079960(void)
 * Address ranges: 10079960-100799bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10079960(undefined4 *param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  int iVar1;
  uint extraout_w1;
  
  iVar1 = FUN_1007acb0(*param_1);
  if ((iVar1 - 0x40U & 0xffffffee) == 0 && iVar1 != 0x51) {
    param_4 = extraout_w1 | 0x20010600;
  }
  else if (iVar1 == 0x51) {
    param_4 = param_4 | 0x20020600;
  }
  else {
    param_4 = 0;
  }
  return param_4;
}

