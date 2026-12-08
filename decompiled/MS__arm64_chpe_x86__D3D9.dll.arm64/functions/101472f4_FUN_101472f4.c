/*
 * FUN_101472f4 at 101472f4
 * undefined FUN_101472f4(void)
 * Address ranges: 101472f4-10147313
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101472f4(int param_1)

{
  int unaff_w28;
  
  *(undefined1 *)(param_1 + 0x1cef8) = *(undefined1 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x10147310. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

