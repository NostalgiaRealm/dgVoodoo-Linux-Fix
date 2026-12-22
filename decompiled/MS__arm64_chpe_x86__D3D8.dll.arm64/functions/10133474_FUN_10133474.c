/*
 * FUN_10133474 at 10133474
 * undefined FUN_10133474(void)
 * Address ranges: 10133474-101334bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10133474(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10146028)();
  }
  FUN_100c4bb0(unaff_w28[1],unaff_w28[2]);
                    /* WARNING: Could not recover jumptable at 0x101334a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0xc);
  return;
}

