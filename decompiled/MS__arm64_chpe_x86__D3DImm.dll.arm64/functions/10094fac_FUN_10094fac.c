/*
 * FUN_10094fac at 10094fac
 * undefined FUN_10094fac(void)
 * Address ranges: 10094fac-10094fd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10094fac(void)

{
  int unaff_w28;
  
  if (*(int *)(unaff_w28 + 8) == 1) {
    DAT_100b4bc0 = *(undefined4 *)(unaff_w28 + 4);
  }
                    /* WARNING: Could not recover jumptable at 0x10094fd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0x10);
  return;
}

