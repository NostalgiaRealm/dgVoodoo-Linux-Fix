/*
 * FUN_100a8c04 at 100a8c04
 * undefined FUN_100a8c04(void)
 * Address ranges: 100a8c04-100a8c43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a8c04(int param_1)

{
  int *piVar1;
  int unaff_w28;
  
  piVar1 = *(int **)(unaff_w28 + 8);
  **(int **)(unaff_w28 + 4) = *(int *)(param_1 + 0x1c) * 0x10 + 0x100c18a0;
  *piVar1 = *(int *)(param_1 + 0x1c) * 0x10 + 0x100cc310;
                    /* WARNING: Could not recover jumptable at 0x100a8c40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

