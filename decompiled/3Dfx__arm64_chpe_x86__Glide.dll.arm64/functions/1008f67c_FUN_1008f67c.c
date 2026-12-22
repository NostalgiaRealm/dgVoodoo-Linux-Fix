/*
 * FUN_1008f67c at 1008f67c
 * undefined FUN_1008f67c(void)
 * Address ranges: 1008f67c-1008f6c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008f67c(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_1009d020)();
  }
  FUN_100484f0(param_1,unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1008f6b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

