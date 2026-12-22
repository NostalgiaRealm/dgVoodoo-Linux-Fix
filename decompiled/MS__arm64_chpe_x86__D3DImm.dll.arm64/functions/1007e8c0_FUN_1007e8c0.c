/*
 * FUN_1007e8c0 at 1007e8c0
 * undefined FUN_1007e8c0(void)
 * Address ranges: 1007e8c0-1007e91b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1007e8c0(undefined4 *param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  int iVar1;
  uint extraout_w1;
  
  iVar1 = FUN_10080020(*param_1);
  if ((iVar1 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar1 - 0x40U & 0x1f) & 1) != 0)) {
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

