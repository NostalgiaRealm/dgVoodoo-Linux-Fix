/*
 * FUN_10151774 at 10151774
 * undefined FUN_10151774(void)
 * Address ranges: 10151774-101517b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10151774(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_1015d028)();
  }
  FUN_10116c20(unaff_w28[1],unaff_w28[2]);
                    /* WARNING: Could not recover jumptable at 0x101517a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0xc);
  return;
}

