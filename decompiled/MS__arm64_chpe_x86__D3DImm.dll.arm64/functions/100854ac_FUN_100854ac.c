/*
 * FUN_100854ac at 100854ac
 * undefined FUN_100854ac(void)
 * Address ranges: 100854ac-100854df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100854ac(int param_1)

{
  int unaff_w28;
  
  if (*(int *)(param_1 + 0x1ef8) == *(int *)(*(int *)(unaff_w28 + 4) + 0xc)) {
    *(int *)(param_1 + 0x1ef8) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x100854dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

