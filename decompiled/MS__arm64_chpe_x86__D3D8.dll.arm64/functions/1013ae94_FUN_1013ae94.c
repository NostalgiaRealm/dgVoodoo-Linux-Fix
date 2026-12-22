/*
 * FUN_1013ae94 at 1013ae94
 * undefined FUN_1013ae94(void)
 * Address ranges: 1013ae94-1013aeb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1013ae94(int param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    *(int *)(param_1 + -0xc) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x1013aeb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

