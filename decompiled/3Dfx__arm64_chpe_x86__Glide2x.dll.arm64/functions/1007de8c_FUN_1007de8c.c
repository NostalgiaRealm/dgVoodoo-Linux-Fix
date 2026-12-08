/*
 * FUN_1007de8c at 1007de8c
 * undefined FUN_1007de8c(void)
 * Address ranges: 1007de8c-1007decb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007de8c(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10093020)();
  }
  _grResetTriStats_0_native();
                    /* WARNING: Could not recover jumptable at 0x1007deb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

