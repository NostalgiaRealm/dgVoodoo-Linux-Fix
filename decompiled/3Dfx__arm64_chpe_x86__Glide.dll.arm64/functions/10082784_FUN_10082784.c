/*
 * FUN_10082784 at 10082784
 * undefined FUN_10082784(void)
 * Address ranges: 10082784-100827a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10082784(int param_1)

{
  *(undefined1 *)(param_1 + 0x2bc9) = 1;
                    /* WARNING: Could not recover jumptable at 0x100827a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

