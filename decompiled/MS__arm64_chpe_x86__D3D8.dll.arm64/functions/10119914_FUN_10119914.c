/*
 * FUN_10119914 at 10119914
 * undefined FUN_10119914(void)
 * Address ranges: 10119914-1011993b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10119914(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x944) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x10119938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

