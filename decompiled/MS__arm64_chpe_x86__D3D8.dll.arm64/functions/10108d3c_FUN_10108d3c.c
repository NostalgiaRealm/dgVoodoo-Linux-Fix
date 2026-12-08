/*
 * FUN_10108d3c at 10108d3c
 * undefined FUN_10108d3c(void)
 * Address ranges: 10108d3c-10108d7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10108d3c(int param_1)

{
  int unaff_w28;
  
  *(bool *)*(undefined4 *)(unaff_w28 + 4) =
       0xafff < *(int *)(*(int *)(param_1 + 0x148) + *(int *)(param_1 + 0x14c) * 0x1510 + 0x520);
                    /* WARNING: Could not recover jumptable at 0x10108d7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

