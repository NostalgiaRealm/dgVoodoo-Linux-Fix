/*
 * FUN_100b100c at 100b100c
 * undefined FUN_100b100c(void)
 * Address ranges: 100b100c-100b1057
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b100c(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_100be028)();
  }
  FUN_10082870(param_1,unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x100b1044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

