/*
 * FUN_10089354 at 10089354
 * undefined FUN_10089354(void)
 * Address ranges: 10089354-1008939b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10089354(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_1009d020)();
  }
  _guTexGetMipMapInfo_4_native(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10089388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

