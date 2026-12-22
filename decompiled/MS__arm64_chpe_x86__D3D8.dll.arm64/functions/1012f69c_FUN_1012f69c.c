/*
 * FUN_1012f69c at 1012f69c
 * undefined FUN_1012f69c(void)
 * Address ranges: 1012f69c-1012f6df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1012f69c(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10146028)();
  }
  FUN_100a9530(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1012f6cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

