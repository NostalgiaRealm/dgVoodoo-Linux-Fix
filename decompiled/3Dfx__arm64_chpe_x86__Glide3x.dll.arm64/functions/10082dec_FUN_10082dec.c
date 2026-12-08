/*
 * FUN_10082dec at 10082dec
 * undefined FUN_10082dec(void)
 * Address ranges: 10082dec-10082e2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10082dec(void)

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
  _grGlideShutdown_0_native();
                    /* WARNING: Could not recover jumptable at 0x10082e18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

