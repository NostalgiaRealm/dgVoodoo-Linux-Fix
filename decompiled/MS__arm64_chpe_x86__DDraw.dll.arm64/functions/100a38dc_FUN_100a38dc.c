/*
 * FUN_100a38dc at 100a38dc
 * undefined FUN_100a38dc(void)
 * Address ranges: 100a38dc-100a3903
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a38dc(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x944) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x100a3900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

