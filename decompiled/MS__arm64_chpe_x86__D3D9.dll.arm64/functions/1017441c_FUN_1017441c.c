/*
 * FUN_1017441c at 1017441c
 * undefined FUN_1017441c(void)
 * Address ranges: 1017441c-1017443b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1017441c(int param_1)

{
  *(int *)(param_1 + 0x630) = *(int *)(param_1 + 0x630) + 1;
                    /* WARNING: Could not recover jumptable at 0x10174438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

