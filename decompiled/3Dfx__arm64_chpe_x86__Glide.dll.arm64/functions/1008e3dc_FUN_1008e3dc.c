/*
 * FUN_1008e3dc at 1008e3dc
 * undefined FUN_1008e3dc(void)
 * Address ranges: 1008e3dc-1008e41f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008e3dc(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_1009d020)();
  }
  FUN_10041400(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1008e40c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

