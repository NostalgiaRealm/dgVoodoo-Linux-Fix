/*
 * FUN_100105a0 at 100105a0
 * undefined FUN_100105a0(void)
 * Address ranges: 100105a0-1001061b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100105a0(int param_1)

{
  code *extraout_w11;
  
  if (*(int *)(param_1 + 0x2b24) - 1U < 2) {
    FUN_1001c628(*(undefined4 *)(param_1 + 0x365c));
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
  }
  *(undefined1 *)(param_1 + 0x3652) = 1;
  return;
}

