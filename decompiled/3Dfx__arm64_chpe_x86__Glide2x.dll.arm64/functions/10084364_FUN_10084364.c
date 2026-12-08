/*
 * FUN_10084364 at 10084364
 * undefined FUN_10084364(void)
 * Address ranges: 10084364-100843ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10084364(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_10093020)();
  }
  FUN_1003b220(param_1,unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10084398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

