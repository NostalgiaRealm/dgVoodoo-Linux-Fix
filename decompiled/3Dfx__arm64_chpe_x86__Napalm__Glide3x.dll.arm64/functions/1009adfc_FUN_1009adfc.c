/*
 * FUN_1009adfc at 1009adfc
 * undefined FUN_1009adfc(void)
 * Address ranges: 1009adfc-1009ae1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009adfc(int param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    *(int *)(param_1 + -0xc) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x1009ae18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

