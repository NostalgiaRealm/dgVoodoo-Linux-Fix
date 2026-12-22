/*
 * FUN_1008e29c at 1008e29c
 * undefined FUN_1008e29c(void)
 * Address ranges: 1008e29c-1008e2df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008e29c(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_100a3028)();
  }
  FUN_10031c60(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1008e2cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

