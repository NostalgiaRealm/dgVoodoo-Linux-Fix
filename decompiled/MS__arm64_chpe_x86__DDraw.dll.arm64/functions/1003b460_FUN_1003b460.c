/*
 * FUN_1003b460 at 1003b460
 * undefined FUN_1003b460(void)
 * Address ranges: 1003b460-1003b4df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003b460(undefined4 *param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  *param_1 = &PTR_FUN_100c05c4;
  (*(code *)PTR_FUN_100c9020)(param_1[0x14]);
  FUN_1009ed30(param_1[0x15]);
  param_1[0x15] = 0;
  if (param_1[0x11] != 0) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  return;
}

