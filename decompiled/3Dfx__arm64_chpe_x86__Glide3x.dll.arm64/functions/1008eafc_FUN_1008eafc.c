/*
 * FUN_1008eafc at 1008eafc
 * undefined FUN_1008eafc(void)
 * Address ranges: 1008eafc-1008eb43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008eafc(undefined4 param_1)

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
  FUN_10021070(param_1,unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1008eb30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

