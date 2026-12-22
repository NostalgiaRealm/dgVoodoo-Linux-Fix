/*
 * FUN_1009490c at 1009490c
 * undefined FUN_1009490c(void)
 * Address ranges: 1009490c-1009494f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009490c(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_100a1020)();
  }
  FUN_100651f0(param_1);
                    /* WARNING: Could not recover jumptable at 0x1009493c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

