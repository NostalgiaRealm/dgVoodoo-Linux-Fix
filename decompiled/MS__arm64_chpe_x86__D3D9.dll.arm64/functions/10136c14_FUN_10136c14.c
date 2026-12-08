/*
 * FUN_10136c14 at 10136c14
 * undefined FUN_10136c14(void)
 * Address ranges: 10136c14-10136c5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10136c14(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_1015d028)();
  }
  FUN_10001750(param_1);
                    /* WARNING: Could not recover jumptable at 0x10136c48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

