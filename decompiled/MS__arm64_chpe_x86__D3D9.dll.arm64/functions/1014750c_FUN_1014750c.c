/*
 * FUN_1014750c at 1014750c
 * undefined FUN_1014750c(void)
 * Address ranges: 1014750c-1014754b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1014750c(int param_1)

{
  int *piVar1;
  int unaff_w28;
  
  piVar1 = *(int **)(unaff_w28 + 8);
  **(int **)(unaff_w28 + 4) = *(int *)(param_1 + 0x1c) * 0x10 + 0x10163990;
  *piVar1 = *(int *)(param_1 + 0x1c) * 0x10 + 0x10170f40;
                    /* WARNING: Could not recover jumptable at 0x10147548. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

