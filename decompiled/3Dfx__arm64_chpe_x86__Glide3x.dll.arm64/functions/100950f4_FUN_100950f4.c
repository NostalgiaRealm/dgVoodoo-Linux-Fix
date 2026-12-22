/*
 * FUN_100950f4 at 100950f4
 * undefined FUN_100950f4(void)
 * Address ranges: 100950f4-1009511b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100950f4(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x944) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x10095118. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

