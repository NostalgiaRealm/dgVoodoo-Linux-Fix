/*
 * FUN_101477a4 at 101477a4
 * undefined FUN_101477a4(void)
 * Address ranges: 101477a4-101477e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101477a4(int param_1)

{
  int *piVar1;
  int unaff_w28;
  
  piVar1 = *(int **)(unaff_w28 + 8);
  **(int **)(unaff_w28 + 4) = *(int *)(param_1 + 0x10) * 0x10 + 0x10163990;
  *piVar1 = *(int *)(param_1 + 0x10) * 0x10 + 0x10170f40;
                    /* WARNING: Could not recover jumptable at 0x101477e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

