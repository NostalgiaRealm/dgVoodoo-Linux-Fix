/*
 * FUN_1016b2ac at 1016b2ac
 * undefined FUN_1016b2ac(void)
 * Address ranges: 1016b2ac-1016b2eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1016b2ac(int param_1)

{
  int *piVar1;
  int unaff_w28;
  
  piVar1 = *(int **)(unaff_w28 + 8);
  **(int **)(unaff_w28 + 4) = *(int *)(param_1 + 0x1c) * 0x10 + 0x10187a90;
  *piVar1 = *(int *)(param_1 + 0x1c) * 0x10 + 0x10194f40;
                    /* WARNING: Could not recover jumptable at 0x1016b2e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

