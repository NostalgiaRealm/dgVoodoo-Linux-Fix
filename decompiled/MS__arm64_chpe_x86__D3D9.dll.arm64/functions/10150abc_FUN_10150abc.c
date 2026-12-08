/*
 * FUN_10150abc at 10150abc
 * undefined FUN_10150abc(void)
 * Address ranges: 10150abc-10150aff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10150abc(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_1015d028)();
  }
  FUN_10114f60(unaff_w28[1],unaff_w28[2]);
                    /* WARNING: Could not recover jumptable at 0x10150aec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0xc);
  return;
}

