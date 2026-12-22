/*
 * FUN_100771c0 at 100771c0
 * undefined FUN_100771c0(void)
 * Address ranges: 100771c0-1007726f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100771c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  
  iVar1 = FUN_10077c90(*param_1);
  if ((iVar1 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar1 - 0x40U & 0x1f) & 1) != 0)) {
    FUN_10077d70(param_2,param_3,param_7,param_8);
  }
  else if (iVar1 == 0x51) {
    FUN_10077e90(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}

