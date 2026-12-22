/*
 * FUN_1017454c at 1017454c
 * undefined FUN_1017454c(void)
 * Address ranges: 1017454c-10174573
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1017454c(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x944) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x10174570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

