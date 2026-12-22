/*
 * FUN_1009060c at 1009060c
 * undefined FUN_1009060c(void)
 * Address ranges: 1009060c-10090633
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009060c(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x944) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x10090630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

