/*
 * FUN_1015a90c at 1015a90c
 * undefined FUN_1015a90c(void)
 * Address ranges: 1015a90c-1015a94f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1015a90c(undefined4 param_1)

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
  FUN_100021f0(param_1);
                    /* WARNING: Could not recover jumptable at 0x1015a93c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

