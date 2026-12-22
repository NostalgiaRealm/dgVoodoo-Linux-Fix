/*
 * FUN_1017036c at 1017036c
 * undefined FUN_1017036c(void)
 * Address ranges: 1017036c-101703b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1017036c(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10181028)();
  }
  FUN_101006f0(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x101703a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

