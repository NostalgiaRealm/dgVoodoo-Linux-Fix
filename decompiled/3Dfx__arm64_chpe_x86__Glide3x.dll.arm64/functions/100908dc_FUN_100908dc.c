/*
 * FUN_100908dc at 100908dc
 * undefined FUN_100908dc(void)
 * Address ranges: 100908dc-10090903
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100908dc(void)

{
  int unaff_w28;
  
  *(undefined1 *)(**(int **)(unaff_w28 + 4) + 0x2c69) = 1;
                    /* WARNING: Could not recover jumptable at 0x10090900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

