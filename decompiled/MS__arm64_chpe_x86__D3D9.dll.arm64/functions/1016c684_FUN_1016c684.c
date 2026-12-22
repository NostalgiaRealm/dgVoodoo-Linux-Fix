/*
 * FUN_1016c684 at 1016c684
 * undefined FUN_1016c684(void)
 * Address ranges: 1016c684-1016c6cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1016c684(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10181028)();
  }
  FUN_100e7700(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1016c6b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

