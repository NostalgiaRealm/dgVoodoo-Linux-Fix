/*
 * FUN_10133fb4 at 10133fb4
 * undefined FUN_10133fb4(void)
 * Address ranges: 10133fb4-10133ffb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10133fb4(void)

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
  FUN_100c8240(unaff_w28[1],unaff_w28[2]);
                    /* WARNING: Could not recover jumptable at 0x10133fe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0xc);
  return;
}

