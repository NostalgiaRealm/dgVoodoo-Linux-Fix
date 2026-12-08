/*
 * FUN_1009d1e4 at 1009d1e4
 * undefined FUN_1009d1e4(void)
 * Address ranges: 1009d1e4-1009d1ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009d1e4(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x1009d1fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

