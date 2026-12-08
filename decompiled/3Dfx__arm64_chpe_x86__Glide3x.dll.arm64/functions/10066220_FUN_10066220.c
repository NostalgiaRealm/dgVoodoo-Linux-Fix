/*
 * FUN_10066220 at 10066220
 * undefined FUN_10066220(void)
 * Address ranges: 10066220-1006626f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10066220(int param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (*(int *)(param_1 + 0x8e0) == 0) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  return 0x80004005;
}

