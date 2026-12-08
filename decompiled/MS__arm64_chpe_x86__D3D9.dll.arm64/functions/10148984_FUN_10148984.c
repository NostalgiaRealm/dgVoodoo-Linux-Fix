/*
 * FUN_10148984 at 10148984
 * undefined FUN_10148984(void)
 * Address ranges: 10148984-101489cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10148984(void)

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
  FUN_100d25f0(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x101489b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

