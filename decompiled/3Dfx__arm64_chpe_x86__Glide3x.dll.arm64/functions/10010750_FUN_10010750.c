/*
 * FUN_10010750 at 10010750
 * undefined FUN_10010750(void)
 * Address ranges: 10010750-100107cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10010750(int param_1)

{
  code *extraout_w11;
  
  if (*(int *)(param_1 + 0x29e8) - 1U < 2) {
    FUN_1001f520(*(undefined4 *)(param_1 + 0x32dc));
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
  }
  *(undefined1 *)(param_1 + 0x32d2) = 1;
  return;
}

