/*
 * FUN_101524f4 at 101524f4
 * undefined FUN_101524f4(void)
 * Address ranges: 101524f4-10152513
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101524f4(int param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    *(int *)(param_1 + -0xc) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x10152510. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

