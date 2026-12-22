/*
 * FUN_1015e77c at 1015e77c
 * undefined FUN_1015e77c(void)
 * Address ranges: 1015e77c-1015e7bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1015e77c(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_10181028)();
  }
  FUN_10024940(param_1);
                    /* WARNING: Could not recover jumptable at 0x1015e7ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

