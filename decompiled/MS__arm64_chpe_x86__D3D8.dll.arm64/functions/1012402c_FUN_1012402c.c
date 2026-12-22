/*
 * FUN_1012402c at 1012402c
 * undefined FUN_1012402c(void)
 * Address ranges: 1012402c-10124077
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1012402c(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_10146028)();
  }
  FUN_10009b80(param_1,unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10124064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

