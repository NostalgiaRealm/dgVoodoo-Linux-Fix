/*
 * FUN_1009335c at 1009335c
 * undefined FUN_1009335c(void)
 * Address ranges: 1009335c-1009337b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009335c(int param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    *(int *)(param_1 + -0xc) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x10093378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

