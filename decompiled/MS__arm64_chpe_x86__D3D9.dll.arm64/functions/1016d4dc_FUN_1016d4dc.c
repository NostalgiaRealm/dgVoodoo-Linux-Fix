/*
 * FUN_1016d4dc at 1016d4dc
 * undefined FUN_1016d4dc(void)
 * Address ranges: 1016d4dc-1016d523
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1016d4dc(void)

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
  FUN_100ed180(unaff_w28[1],unaff_w28[2]);
                    /* WARNING: Could not recover jumptable at 0x1016d510. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0xc);
  return;
}

