/*
 * FUN_1008fccc at 1008fccc
 * undefined FUN_1008fccc(void)
 * Address ranges: 1008fccc-1008fceb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008fccc(int param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    *(int *)(param_1 + -0xc) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x1008fce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

