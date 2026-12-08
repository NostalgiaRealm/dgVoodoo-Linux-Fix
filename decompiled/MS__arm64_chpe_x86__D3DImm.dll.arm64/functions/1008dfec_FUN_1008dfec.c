/*
 * FUN_1008dfec at 1008dfec
 * undefined FUN_1008dfec(void)
 * Address ranges: 1008dfec-1008e033
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008dfec(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_1009b028)();
  }
  FUN_10069320(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1008e020. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

