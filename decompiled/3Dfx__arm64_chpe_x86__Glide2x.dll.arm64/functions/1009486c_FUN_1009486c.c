/*
 * FUN_1009486c at 1009486c
 * undefined FUN_1009486c(void)
 * Address ranges: 1009486c-100948b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009486c(void)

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
  FUN_10082e60(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x100948a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

