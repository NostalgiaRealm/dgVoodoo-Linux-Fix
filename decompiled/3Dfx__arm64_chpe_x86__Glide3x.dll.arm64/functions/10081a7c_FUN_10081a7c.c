/*
 * FUN_10081a7c at 10081a7c
 * undefined FUN_10081a7c(void)
 * Address ranges: 10081a7c-10081abf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10081a7c(void)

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
  _grSstOrigin_4_native(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10081aac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

