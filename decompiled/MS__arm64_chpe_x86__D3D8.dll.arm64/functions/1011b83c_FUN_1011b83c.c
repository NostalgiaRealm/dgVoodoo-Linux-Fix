/*
 * FUN_1011b83c at 1011b83c
 * undefined FUN_1011b83c(void)
 * Address ranges: 1011b83c-1011b88b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1011b83c(undefined4 param_1)

{
  longlong lVar1;
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_10127028)();
  }
  lVar1 = FUN_100ea040(param_1);
                    /* WARNING: Could not recover jumptable at 0x1011b878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4,lVar1 >> 0x20 & 0xffffffff);
  return;
}

