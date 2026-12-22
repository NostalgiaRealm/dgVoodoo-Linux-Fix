/*
 * FUN_100978ec at 100978ec
 * undefined FUN_100978ec(void)
 * Address ranges: 100978ec-10097933
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100978ec(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_100a3028)();
  }
  FUN_1006df00(unaff_w28[1],unaff_w28[2]);
                    /* WARNING: Could not recover jumptable at 0x10097920. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0xc);
  return;
}

