/*
 * FUN_100956cc at 100956cc
 * undefined FUN_100956cc(void)
 * Address ranges: 100956cc-10095713
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100956cc(void)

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
  FUN_1006c410(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10095700. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

