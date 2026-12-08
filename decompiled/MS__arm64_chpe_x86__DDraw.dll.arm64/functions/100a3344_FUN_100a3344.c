/*
 * FUN_100a3344 at 100a3344
 * undefined FUN_100a3344(void)
 * Address ranges: 100a3344-100a3363
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a3344(int param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    *(int *)(param_1 + -0xc) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x100a3360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

