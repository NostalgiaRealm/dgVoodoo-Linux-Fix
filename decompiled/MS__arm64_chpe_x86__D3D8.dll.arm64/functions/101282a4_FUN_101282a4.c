/*
 * FUN_101282a4 at 101282a4
 * undefined FUN_101282a4(void)
 * Address ranges: 101282a4-101282e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101282a4(int param_1)

{
  int unaff_w28;
  
  *(bool *)*(undefined4 *)(unaff_w28 + 4) =
       0xafff < *(int *)(*(int *)(param_1 + 0x148) + *(int *)(param_1 + 0x14c) * 0x1510 + 0x520);
                    /* WARNING: Could not recover jumptable at 0x101282e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

