/*
 * FUN_10132e2c at 10132e2c
 * undefined FUN_10132e2c(void)
 * Address ranges: 10132e2c-10132e73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10132e2c(void)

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
  FUN_100c3910(unaff_w28[1],unaff_w28[2]);
                    /* WARNING: Could not recover jumptable at 0x10132e60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0xc);
  return;
}

