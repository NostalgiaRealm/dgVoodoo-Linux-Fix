/*
 * FUN_10175754 at 10175754
 * undefined FUN_10175754(void)
 * Address ranges: 10175754-10175797
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10175754(void)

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
  FUN_10135830(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10175784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

