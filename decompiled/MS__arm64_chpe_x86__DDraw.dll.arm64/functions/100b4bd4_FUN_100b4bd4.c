/*
 * FUN_100b4bd4 at 100b4bd4
 * undefined FUN_100b4bd4(void)
 * Address ranges: 100b4bd4-100b4c17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b4bd4(void)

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
  FUN_1009ed40(unaff_w28[1],unaff_w28[2]);
                    /* WARNING: Could not recover jumptable at 0x100b4c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

