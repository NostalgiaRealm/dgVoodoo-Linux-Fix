/*
 * FUN_10028d00 at 10028d00
 * undefined FUN_10028d00(void)
 * Address ranges: 10028d00-10028d77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10028d00(int param_1)

{
  code *extraout_w11;
  
  if (*(int *)(param_1 + 0x296c) == 2) {
    FUN_1002be00(*(undefined4 *)(param_1 + 0x315c));
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
  }
  *(undefined1 *)(param_1 + 0x3152) = 1;
  return;
}

