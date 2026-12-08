/*
 * FUN_10082174 at 10082174
 * undefined FUN_10082174(void)
 * Address ranges: 10082174-10082193
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10082174(int param_1)

{
  *(undefined1 *)(param_1 + 0x2bc9) = 1;
                    /* WARNING: Could not recover jumptable at 0x10082190. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

