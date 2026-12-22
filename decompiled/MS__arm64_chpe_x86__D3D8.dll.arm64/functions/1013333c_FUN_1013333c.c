/*
 * FUN_1013333c at 1013333c
 * undefined FUN_1013333c(void)
 * Address ranges: 1013333c-10133383
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1013333c(void)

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
  FUN_100c4a90(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10133370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

