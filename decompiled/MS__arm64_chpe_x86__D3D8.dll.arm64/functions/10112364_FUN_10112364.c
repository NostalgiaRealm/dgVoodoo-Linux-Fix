/*
 * FUN_10112364 at 10112364
 * undefined FUN_10112364(void)
 * Address ranges: 10112364-101123a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10112364(int param_1)

{
  int *piVar1;
  int unaff_w28;
  
  piVar1 = *(int **)(unaff_w28 + 8);
  **(int **)(unaff_w28 + 4) = *(int *)(param_1 + 0x1c) * 0x10 + 0x1012cbd0;
  *piVar1 = *(int *)(param_1 + 0x1c) * 0x10 + 0x10137990;
                    /* WARNING: Could not recover jumptable at 0x101123a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

