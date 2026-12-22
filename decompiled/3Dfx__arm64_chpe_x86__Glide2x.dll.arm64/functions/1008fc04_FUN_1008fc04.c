/*
 * FUN_1008fc04 at 1008fc04
 * undefined FUN_1008fc04(void)
 * Address ranges: 1008fc04-1008fc1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008fc04(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0;
                    /* WARNING: Could not recover jumptable at 0x1008fc18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

