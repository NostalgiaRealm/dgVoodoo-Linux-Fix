/*
 * FUN_101507a4 at 101507a4
 * undefined FUN_101507a4(void)
 * Address ranges: 101507a4-101507cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101507a4(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x944) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x101507c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

