/*
 * FUN_100ad4e4 at 100ad4e4
 * undefined FUN_100ad4e4(void)
 * Address ranges: 100ad4e4-100ad52b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ad4e4(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_100be028)();
  }
  FUN_1005bd20(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x100ad518. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

