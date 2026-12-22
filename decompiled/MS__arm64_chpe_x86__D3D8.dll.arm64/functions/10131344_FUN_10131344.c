/*
 * FUN_10131344 at 10131344
 * undefined FUN_10131344(void)
 * Address ranges: 10131344-10131367
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10131344(int param_1)

{
  *(int *)(param_1 + 0x1cf0c) = *(int *)(param_1 + 0x1cf0c) + 1;
                    /* WARNING: Could not recover jumptable at 0x10131364. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

