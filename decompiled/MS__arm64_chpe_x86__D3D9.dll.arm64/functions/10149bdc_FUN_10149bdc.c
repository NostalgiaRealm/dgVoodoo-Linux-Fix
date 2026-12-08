/*
 * FUN_10149bdc at 10149bdc
 * undefined FUN_10149bdc(void)
 * Address ranges: 10149bdc-10149c23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10149bdc(void)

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
  FUN_100d7f50(unaff_w28[1],unaff_w28[2]);
                    /* WARNING: Could not recover jumptable at 0x10149c10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0xc);
  return;
}

