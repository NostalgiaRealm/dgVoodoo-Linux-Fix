/*
 * FUN_1009b724 at 1009b724
 * undefined FUN_1009b724(void)
 * Address ranges: 1009b724-1009b74b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009b724(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x944) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x1009b748. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

