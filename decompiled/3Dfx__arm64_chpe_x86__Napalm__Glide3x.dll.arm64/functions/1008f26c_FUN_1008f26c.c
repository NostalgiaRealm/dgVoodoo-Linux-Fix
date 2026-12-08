/*
 * FUN_1008f26c at 1008f26c
 * undefined FUN_1008f26c(void)
 * Address ranges: 1008f26c-1008f2b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008f26c(int param_1)

{
  int unaff_w28;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x3f) == 0) {
    *(uint *)(param_1 + 0x2c5c) = *(uint *)(unaff_w28 + 4) | 0xffffff00;
    *(undefined1 *)(param_1 + 0x2da9) = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x1008f2b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

