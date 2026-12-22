/*
 * FUN_10090b24 at 10090b24
 * undefined FUN_10090b24(void)
 * Address ranges: 10090b24-10090b67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10090b24(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_100a7020)();
  }
  _grBufferSwap_4_native(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10090b54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

