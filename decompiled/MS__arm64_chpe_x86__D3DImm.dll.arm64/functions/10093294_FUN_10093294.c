/*
 * FUN_10093294 at 10093294
 * undefined FUN_10093294(void)
 * Address ranges: 10093294-100932ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10093294(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0;
                    /* WARNING: Could not recover jumptable at 0x100932a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

