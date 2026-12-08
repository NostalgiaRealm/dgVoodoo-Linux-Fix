/*
 * FUN_101125fc at 101125fc
 * undefined FUN_101125fc(void)
 * Address ranges: 101125fc-1011263b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101125fc(int param_1)

{
  int *piVar1;
  int unaff_w28;
  
  piVar1 = *(int **)(unaff_w28 + 8);
  **(int **)(unaff_w28 + 4) = *(int *)(param_1 + 0x10) * 0x10 + 0x1012cbd0;
  *piVar1 = *(int *)(param_1 + 0x10) * 0x10 + 0x10137990;
                    /* WARNING: Could not recover jumptable at 0x10112638. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

