/*
 * FUN_1008d864 at 1008d864
 * undefined FUN_1008d864(void)
 * Address ranges: 1008d864-1008d8ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008d864(undefined4 param_1)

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
  FUN_1002d880(param_1,unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1008d898. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

