/*
 * FUN_100947b4 at 100947b4
 * undefined FUN_100947b4(void)
 * Address ranges: 100947b4-100947d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100947b4(int param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    *(int *)(param_1 + -0xc) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x100947d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

