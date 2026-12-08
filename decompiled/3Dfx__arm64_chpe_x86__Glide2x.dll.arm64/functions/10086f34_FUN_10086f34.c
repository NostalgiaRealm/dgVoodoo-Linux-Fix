/*
 * FUN_10086f34 at 10086f34
 * undefined FUN_10086f34(void)
 * Address ranges: 10086f34-10086f53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10086f34(int param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    *(int *)(param_1 + -0xc) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x10086f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

