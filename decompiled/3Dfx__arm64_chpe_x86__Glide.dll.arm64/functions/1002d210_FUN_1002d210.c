/*
 * FUN_1002d210 at 1002d210
 * undefined FUN_1002d210(void)
 * Address ranges: 1002d210-1002d287
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002d210(int param_1)

{
  code *extraout_w11;
  
  if (*(int *)(param_1 + 0x296c) == 2) {
    FUN_10030800(*(undefined4 *)(param_1 + 0x315c));
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
  }
  *(undefined1 *)(param_1 + 0x3152) = 1;
  return;
}

