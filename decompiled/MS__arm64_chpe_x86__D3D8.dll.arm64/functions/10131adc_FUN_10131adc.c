/*
 * FUN_10131adc at 10131adc
 * undefined FUN_10131adc(void)
 * Address ranges: 10131adc-10131afb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10131adc(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x1cf14) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x10131af8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

