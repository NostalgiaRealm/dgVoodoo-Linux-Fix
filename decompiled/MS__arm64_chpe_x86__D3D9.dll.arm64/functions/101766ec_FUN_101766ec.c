/*
 * FUN_101766ec at 101766ec
 * undefined FUN_101766ec(void)
 * Address ranges: 101766ec-1017672f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101766ec(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_10181028)();
  }
  FUN_101407f0(param_1);
                    /* WARNING: Could not recover jumptable at 0x1017671c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

