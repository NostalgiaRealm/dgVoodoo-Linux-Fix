/*
 * FUN_10131e2c at 10131e2c
 * undefined FUN_10131e2c(void)
 * Address ranges: 10131e2c-10131e6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10131e2c(int param_1)

{
  int *piVar1;
  int unaff_w28;
  
  piVar1 = *(int **)(unaff_w28 + 8);
  **(int **)(unaff_w28 + 4) = *(int *)(param_1 + 0x10) * 0x10 + 0x1014bc40;
  *piVar1 = *(int *)(param_1 + 0x10) * 0x10 + 0x10157990;
                    /* WARNING: Could not recover jumptable at 0x10131e68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

