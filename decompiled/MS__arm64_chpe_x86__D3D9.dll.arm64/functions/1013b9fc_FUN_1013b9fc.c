/*
 * FUN_1013b9fc at 1013b9fc
 * undefined FUN_1013b9fc(void)
 * Address ranges: 1013b9fc-1013ba43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1013b9fc(void)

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
  FUN_1003b580(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1013ba30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

