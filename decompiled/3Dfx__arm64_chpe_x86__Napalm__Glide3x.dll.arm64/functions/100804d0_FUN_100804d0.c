/*
 * FUN_100804d0 at 100804d0
 * undefined FUN_100804d0(void)
 * Address ranges: 100804d0-1008056b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100804d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = FUN_10080e30(*param_1);
  if ((iVar1 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar1 - 0x40U & 0x1f) & 1) != 0)) {
    FUN_10080f80(param_2,param_3,param_7);
  }
  else if (iVar1 == 0x51) {
    FUN_100810a0(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}

