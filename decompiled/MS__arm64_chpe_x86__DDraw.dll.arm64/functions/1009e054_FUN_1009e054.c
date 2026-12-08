/*
 * FUN_1009e054 at 1009e054
 * undefined FUN_1009e054(void)
 * Address ranges: 1009e054-1009e097
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009e054(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_100b0028)();
  }
  FUN_1004d8e0(param_1);
                    /* WARNING: Could not recover jumptable at 0x1009e084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

