/*
 * FUN_10080420 at 10080420
 * undefined FUN_10080420(void)
 * Address ranges: 10080420-100804bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10080420(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  int iVar1;
  
  iVar1 = FUN_10080e30(*param_1);
  if ((iVar1 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar1 - 0x40U & 0x1f) & 1) != 0)) {
    FUN_10080eb0(param_2,param_3,param_7);
  }
  else if (iVar1 == 0x51) {
    FUN_10080fd0(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}

