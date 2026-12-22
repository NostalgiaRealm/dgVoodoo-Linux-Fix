/*
 * FUN_1008b050 at 1008b050
 * undefined FUN_1008b050(void)
 * Address ranges: 1008b050-1008b09f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1008b050(int param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (*(int *)(param_1 + 0x8e0) == 0) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  return 0x80004005;
}

