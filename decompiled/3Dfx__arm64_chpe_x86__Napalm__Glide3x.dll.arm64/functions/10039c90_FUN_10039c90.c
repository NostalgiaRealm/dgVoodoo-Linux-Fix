/*
 * FUN_10039c90 at 10039c90
 * undefined FUN_10039c90(void)
 * Address ranges: 10039c90-10039cf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10039c90(undefined4 *param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  *param_1 = &PTR_FUN_100a90e0;
  if (param_1[0x16] != 0) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  *param_1 = &PTR_FUN_100a90dc;
  return;
}

