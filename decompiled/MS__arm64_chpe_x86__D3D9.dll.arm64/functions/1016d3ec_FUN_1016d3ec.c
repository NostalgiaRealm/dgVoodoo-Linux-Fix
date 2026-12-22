/*
 * FUN_1016d3ec at 1016d3ec
 * undefined FUN_1016d3ec(void)
 * Address ranges: 1016d3ec-1016d433
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1016d3ec(void)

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
  FUN_100ed000(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1016d420. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

