/*
 * FUN_1009cacc at 1009cacc
 * undefined FUN_1009cacc(void)
 * Address ranges: 1009cacc-1009cb13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009cacc(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_100b0028)();
  }
  FUN_10040d40(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1009cb00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

