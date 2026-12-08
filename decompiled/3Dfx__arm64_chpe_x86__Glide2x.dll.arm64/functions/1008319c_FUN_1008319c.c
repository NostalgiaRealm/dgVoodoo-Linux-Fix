/*
 * FUN_1008319c at 1008319c
 * undefined FUN_1008319c(void)
 * Address ranges: 1008319c-100831df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008319c(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10093020)();
  }
  FUN_100371d0(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x100831cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

