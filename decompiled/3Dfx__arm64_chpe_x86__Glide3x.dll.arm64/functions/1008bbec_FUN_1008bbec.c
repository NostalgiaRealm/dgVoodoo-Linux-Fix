/*
 * FUN_1008bbec at 1008bbec
 * undefined FUN_1008bbec(void)
 * Address ranges: 1008bbec-1008bc2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008bbec(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_100a1020)();
  }
  _grDepthBufferFunction_4_native(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1008bc1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

