/*
 * FUN_10050ff0 at 10050ff0
 * undefined FUN_10050ff0(void)
 * Address ranges: 10050ff0-1005107b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10050ff0(int param_1,undefined4 param_2)

{
  int iVar1;
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xeb);
  if (iVar1 == 0) {
    param_2 = 0;
  }
  else if (iVar1 == 2) {
    param_2 = 1;
  }
  *(undefined4 *)(param_1 + 0x2c44) = param_2;
  *(undefined1 *)(param_1 + 0x3150) = 1;
  return;
}

