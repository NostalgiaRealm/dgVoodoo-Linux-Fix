/*
 * FUN_1008b794 at 1008b794
 * undefined FUN_1008b794(void)
 * Address ranges: 1008b794-1008b7d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008b794(void)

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
  _grAlphaControlsITRGBLighting_4_native(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1008b7c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

