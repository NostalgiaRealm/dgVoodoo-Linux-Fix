/*
 * FUN_1016b1d4 at 1016b1d4
 * undefined FUN_1016b1d4(void)
 * Address ranges: 1016b1d4-1016b217
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1016b1d4(int param_1)

{
  undefined8 *puVar1;
  int unaff_w28;
  
  puVar1 = *(undefined8 **)(unaff_w28 + 4);
  param_1 = param_1 + *(int *)(unaff_w28 + 8) * 0xc18;
  *puVar1 = *(undefined8 *)(param_1 + 0x10cc8);
  puVar1[1] = *(undefined8 *)(param_1 + 0x10cd0);
                    /* WARNING: Could not recover jumptable at 0x1016b214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

