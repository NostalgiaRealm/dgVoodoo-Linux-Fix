/*
 * FUN_10087874 at 10087874
 * undefined FUN_10087874(void)
 * Address ranges: 10087874-1008789b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10087874(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x944) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x10087898. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

