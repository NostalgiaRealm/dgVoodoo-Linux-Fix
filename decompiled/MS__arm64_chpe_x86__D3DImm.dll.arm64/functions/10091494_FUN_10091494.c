/*
 * FUN_10091494 at 10091494
 * undefined FUN_10091494(void)
 * Address ranges: 10091494-100914db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10091494(int param_1)

{
  int unaff_w28;
  
  if (*(int *)(unaff_w28 + 4) == *(int *)(param_1 + 0x1530)) {
    *(int *)(param_1 + 0x1530) = 0;
    *(undefined4 *)(param_1 + 0x14b4) = 0;
    *(undefined1 *)(param_1 + 0x1755) = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x100914d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

