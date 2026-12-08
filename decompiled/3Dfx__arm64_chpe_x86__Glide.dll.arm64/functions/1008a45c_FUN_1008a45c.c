/*
 * FUN_1008a45c at 1008a45c
 * undefined FUN_1008a45c(void)
 * Address ranges: 1008a45c-1008a49f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008a45c(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10093020)();
  }
  FUN_1006fe80(unaff_w28 + 1);
                    /* WARNING: Could not recover jumptable at 0x1008a48c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

