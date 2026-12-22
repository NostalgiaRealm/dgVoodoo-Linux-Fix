/*
 * FUN_100868ac at 100868ac
 * undefined FUN_100868ac(void)
 * Address ranges: 100868ac-100868eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100868ac(void)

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
  _grSstWinClose_0_native();
                    /* WARNING: Could not recover jumptable at 0x100868d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

