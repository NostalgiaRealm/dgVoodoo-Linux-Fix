/*
 * FUN_1009712c at 1009712c
 * undefined FUN_1009712c(void)
 * Address ranges: 1009712c-10097173
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009712c(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_100a3028)();
  }
  FUN_1006d920(unaff_w28[1],unaff_w28[2]);
                    /* WARNING: Could not recover jumptable at 0x10097160. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0xc);
  return;
}

