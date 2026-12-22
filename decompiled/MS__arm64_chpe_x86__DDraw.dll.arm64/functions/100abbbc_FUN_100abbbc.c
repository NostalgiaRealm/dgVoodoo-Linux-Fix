/*
 * FUN_100abbbc at 100abbbc
 * undefined FUN_100abbbc(void)
 * Address ranges: 100abbbc-100abc03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100abbbc(void)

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
  FUN_10055260(unaff_w28[1],unaff_w28[2]);
                    /* WARNING: Could not recover jumptable at 0x100abbf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

