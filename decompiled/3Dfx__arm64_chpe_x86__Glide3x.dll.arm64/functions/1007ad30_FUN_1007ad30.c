/*
 * FUN_1007ad30 at 1007ad30
 * undefined FUN_1007ad30(void)
 * Address ranges: 1007ad30-1007adcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007ad30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = FUN_1007b690(*param_1);
  if ((iVar1 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar1 - 0x40U & 0x1f) & 1) != 0)) {
    FUN_1007b7e0(param_2,param_3,param_7);
  }
  else if (iVar1 == 0x51) {
    FUN_1007b900(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}

