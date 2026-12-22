/*
 * FUN_100b1534 at 100b1534
 * undefined FUN_100b1534(void)
 * Address ranges: 100b1534-100b155b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b1534(int param_1)

{
  int unaff_w28;
  
  *(undefined4 *)(param_1 + 0x944) = *(undefined4 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x100b1558. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

