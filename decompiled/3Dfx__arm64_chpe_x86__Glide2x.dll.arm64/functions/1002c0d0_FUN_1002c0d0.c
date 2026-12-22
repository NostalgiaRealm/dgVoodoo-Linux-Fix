/*
 * FUN_1002c0d0 at 1002c0d0
 * undefined FUN_1002c0d0(void)
 * Address ranges: 1002c0d0-1002c147
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002c0d0(int param_1)

{
  code *extraout_w11;
  
  if (*(int *)(param_1 + 0x296c) == 2) {
    FUN_1002f6c0(*(undefined4 *)(param_1 + 0x315c));
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
  }
  *(undefined1 *)(param_1 + 0x3152) = 1;
  return;
}

