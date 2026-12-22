/*
 * FUN_100991fc at 100991fc
 * undefined FUN_100991fc(void)
 * Address ranges: 100991fc-1009923f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100991fc(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_100a1020)();
  }
  FUN_10087a00(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1009922c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

