/*
 * FUN_1008b3fc at 1008b3fc
 * undefined FUN_1008b3fc(void)
 * Address ranges: 1008b3fc-1008b423
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008b3fc(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x944) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x1008b420. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

