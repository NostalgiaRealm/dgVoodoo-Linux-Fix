/*
 * FUN_101197e4 at 101197e4
 * undefined FUN_101197e4(void)
 * Address ranges: 101197e4-10119803
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101197e4(int param_1)

{
  *(int *)(param_1 + 0x630) = *(int *)(param_1 + 0x630) + 1;
                    /* WARNING: Could not recover jumptable at 0x10119800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

