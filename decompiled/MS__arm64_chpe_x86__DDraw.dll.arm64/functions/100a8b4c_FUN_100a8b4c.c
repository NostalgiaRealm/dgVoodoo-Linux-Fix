/*
 * FUN_100a8b4c at 100a8b4c
 * undefined FUN_100a8b4c(void)
 * Address ranges: 100a8b4c-100a8b6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a8b4c(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0xcf14) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x100a8b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

