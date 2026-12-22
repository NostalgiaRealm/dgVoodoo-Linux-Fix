/*
 * FUN_100b162c at 100b162c
 * undefined FUN_100b162c(void)
 * Address ranges: 100b162c-100b1673
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b162c(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_100be028)();
  }
  FUN_10089320(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x100b1660. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

