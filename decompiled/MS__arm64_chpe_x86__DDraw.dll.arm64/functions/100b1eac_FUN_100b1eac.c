/*
 * FUN_100b1eac at 100b1eac
 * undefined FUN_100b1eac(void)
 * Address ranges: 100b1eac-100b1eef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b1eac(void)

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
  FUN_1008a470(unaff_w28[1],unaff_w28[2]);
                    /* WARNING: Could not recover jumptable at 0x100b1edc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0xc);
  return;
}

