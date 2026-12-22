/*
 * FUN_1008e40c at 1008e40c
 * undefined FUN_1008e40c(void)
 * Address ranges: 1008e40c-1008e453
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008e40c(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_100a1020)();
  }
  FUN_1001c220(param_1,unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1008e440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

