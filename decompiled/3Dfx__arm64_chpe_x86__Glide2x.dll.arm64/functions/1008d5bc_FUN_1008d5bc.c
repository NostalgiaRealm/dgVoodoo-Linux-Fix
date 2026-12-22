/*
 * FUN_1008d5bc at 1008d5bc
 * undefined FUN_1008d5bc(void)
 * Address ranges: 1008d5bc-1008d5ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008d5bc(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_1009c020)();
  }
  FUN_10040f40(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1008d5ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

