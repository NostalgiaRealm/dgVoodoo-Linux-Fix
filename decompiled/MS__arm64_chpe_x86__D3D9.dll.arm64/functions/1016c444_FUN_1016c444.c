/*
 * FUN_1016c444 at 1016c444
 * undefined FUN_1016c444(void)
 * Address ranges: 1016c444-1016c483
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1016c444(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10181028)();
  }
  FUN_100e72b0();
                    /* WARNING: Could not recover jumptable at 0x1016c470. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

