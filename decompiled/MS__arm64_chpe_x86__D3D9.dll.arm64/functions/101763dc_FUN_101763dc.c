/*
 * FUN_101763dc at 101763dc
 * undefined FUN_101763dc(void)
 * Address ranges: 101763dc-10176423
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101763dc(undefined4 param_1)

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
  FUN_1013bd10(param_1,unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10176410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

