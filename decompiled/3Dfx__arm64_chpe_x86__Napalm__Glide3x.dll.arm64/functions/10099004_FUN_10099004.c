/*
 * FUN_10099004 at 10099004
 * undefined FUN_10099004(void)
 * Address ranges: 10099004-1009904b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099004(int param_1)

{
  int unaff_w28;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x3f) == 0) {
    *(uint *)(param_1 + 0x2c5c) = *(uint *)(unaff_w28 + 4) | 0xffffff00;
    *(undefined1 *)(param_1 + 0x2da9) = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x10099048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

