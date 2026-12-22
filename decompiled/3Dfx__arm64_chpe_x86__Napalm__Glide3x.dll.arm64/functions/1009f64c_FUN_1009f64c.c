/*
 * FUN_1009f64c at 1009f64c
 * undefined FUN_1009f64c(void)
 * Address ranges: 1009f64c-1009f69b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009f64c(undefined4 param_1)

{
  longlong lVar1;
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_100a7020)();
  }
  lVar1 = FUN_1008c390(param_1);
                    /* WARNING: Could not recover jumptable at 0x1009f688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4,lVar1 >> 0x20 & 0xffffffff);
  return;
}

