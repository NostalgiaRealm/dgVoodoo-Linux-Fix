/*
 * FUN_100890cc at 100890cc
 * undefined FUN_100890cc(void)
 * Address ranges: 100890cc-1008910f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100890cc(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10093020)();
  }
  FUN_10063620(unaff_w28[1],unaff_w28[2]);
                    /* WARNING: Could not recover jumptable at 0x100890fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0xc);
  return;
}

