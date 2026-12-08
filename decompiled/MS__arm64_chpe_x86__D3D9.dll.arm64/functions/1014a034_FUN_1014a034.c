/*
 * FUN_1014a034 at 1014a034
 * undefined FUN_1014a034(void)
 * Address ranges: 1014a034-1014a07b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1014a034(undefined4 param_1)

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
  FUN_100d9380(unaff_w28[1],param_1);
                    /* WARNING: Could not recover jumptable at 0x1014a068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

