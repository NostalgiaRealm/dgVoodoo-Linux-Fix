/*
 * FUN_10094d9c at 10094d9c
 * undefined FUN_10094d9c(void)
 * Address ranges: 10094d9c-10094ddf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10094d9c(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_100a7020)();
  }
  FUN_10025cf0(param_1);
                    /* WARNING: Could not recover jumptable at 0x10094dcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

