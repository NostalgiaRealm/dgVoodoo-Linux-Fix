/*
 * FUN_1009208c at 1009208c
 * undefined FUN_1009208c(void)
 * Address ranges: 1009208c-100920d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009208c(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_1009b028)();
  }
  FUN_1006c5d0(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x100920c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

