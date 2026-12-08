/*
 * FUN_10089b84 at 10089b84
 * undefined FUN_10089b84(void)
 * Address ranges: 10089b84-10089bcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10089b84(int param_1)

{
  int unaff_w28;
  
  if (*(int *)(unaff_w28 + 4) == *(int *)(param_1 + 0x1530)) {
    *(int *)(param_1 + 0x1530) = 0;
    *(undefined4 *)(param_1 + 0x14b4) = 0;
    *(undefined1 *)(param_1 + 0x1755) = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x10089bc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

