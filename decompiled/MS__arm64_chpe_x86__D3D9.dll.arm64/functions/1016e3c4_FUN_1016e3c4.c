/*
 * FUN_1016e3c4 at 1016e3c4
 * undefined FUN_1016e3c4(void)
 * Address ranges: 1016e3c4-1016e40f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1016e3c4(void)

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
  FUN_100f20e0(unaff_w28[2],unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1016e3fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0xc);
  return;
}

