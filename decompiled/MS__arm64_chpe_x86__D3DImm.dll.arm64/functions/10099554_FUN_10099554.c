/*
 * FUN_10099554 at 10099554
 * undefined FUN_10099554(void)
 * Address ranges: 10099554-1009959b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099554(void)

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
  FUN_1006ff00(unaff_w28[1],unaff_w28[2]);
                    /* WARNING: Could not recover jumptable at 0x10099588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0xc);
  return;
}

