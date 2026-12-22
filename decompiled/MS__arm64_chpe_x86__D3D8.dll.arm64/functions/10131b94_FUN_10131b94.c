/*
 * FUN_10131b94 at 10131b94
 * undefined FUN_10131b94(void)
 * Address ranges: 10131b94-10131bd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10131b94(int param_1)

{
  int *piVar1;
  int unaff_w28;
  
  piVar1 = *(int **)(unaff_w28 + 8);
  **(int **)(unaff_w28 + 4) = *(int *)(param_1 + 0x1c) * 0x10 + 0x1014bc40;
  *piVar1 = *(int *)(param_1 + 0x1c) * 0x10 + 0x10157990;
                    /* WARNING: Could not recover jumptable at 0x10131bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

