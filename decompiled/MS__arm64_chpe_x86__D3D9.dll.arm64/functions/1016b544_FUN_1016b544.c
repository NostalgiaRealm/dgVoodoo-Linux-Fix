/*
 * FUN_1016b544 at 1016b544
 * undefined FUN_1016b544(void)
 * Address ranges: 1016b544-1016b583
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1016b544(int param_1)

{
  int *piVar1;
  int unaff_w28;
  
  piVar1 = *(int **)(unaff_w28 + 8);
  **(int **)(unaff_w28 + 4) = *(int *)(param_1 + 0x10) * 0x10 + 0x10187a90;
  *piVar1 = *(int *)(param_1 + 0x10) * 0x10 + 0x10194f40;
                    /* WARNING: Could not recover jumptable at 0x1016b580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

