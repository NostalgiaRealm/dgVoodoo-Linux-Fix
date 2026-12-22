/*
 * FUN_10090c4c at 10090c4c
 * undefined FUN_10090c4c(void)
 * Address ranges: 10090c4c-10090c8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10090c4c(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_100a1020)();
  }
  FUN_1002eae0(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10090c7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

