/*
 * FUN_100a83b4 at 100a83b4
 * undefined FUN_100a83b4(void)
 * Address ranges: 100a83b4-100a83d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a83b4(int param_1)

{
  *(int *)(param_1 + 0xcf0c) = *(int *)(param_1 + 0xcf0c) + 1;
                    /* WARNING: Could not recover jumptable at 0x100a83d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

