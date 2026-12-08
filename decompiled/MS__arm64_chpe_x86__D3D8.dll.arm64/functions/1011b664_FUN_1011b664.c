/*
 * FUN_1011b664 at 1011b664
 * undefined FUN_1011b664(void)
 * Address ranges: 1011b664-1011b683
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1011b664(int param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    *(int *)(param_1 + -0xc) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x1011b680. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

