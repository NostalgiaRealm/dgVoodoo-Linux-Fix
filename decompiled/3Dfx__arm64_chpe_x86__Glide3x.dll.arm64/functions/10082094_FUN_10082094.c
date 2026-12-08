/*
 * FUN_10082094 at 10082094
 * undefined FUN_10082094(void)
 * Address ranges: 10082094-100820d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10082094(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10097020)();
  }
  _grDisableAllEffects_0_native();
                    /* WARNING: Could not recover jumptable at 0x100820c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

