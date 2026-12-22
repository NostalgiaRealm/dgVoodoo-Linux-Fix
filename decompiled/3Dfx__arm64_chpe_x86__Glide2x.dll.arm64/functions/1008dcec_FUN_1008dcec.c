/*
 * FUN_1008dcec at 1008dcec
 * undefined FUN_1008dcec(void)
 * Address ranges: 1008dcec-1008dd2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008dcec(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_1009c020)();
  }
  FUN_100422e0(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1008dd1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

