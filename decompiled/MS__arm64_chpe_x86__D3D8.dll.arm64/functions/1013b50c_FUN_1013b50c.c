/*
 * FUN_1013b50c at 1013b50c
 * undefined FUN_1013b50c(void)
 * Address ranges: 1013b50c-1013b553
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1013b50c(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_10146028)();
  }
  FUN_1010d140(param_1,unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1013b540. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

