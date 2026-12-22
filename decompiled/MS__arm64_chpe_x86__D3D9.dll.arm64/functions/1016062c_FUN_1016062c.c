/*
 * FUN_1016062c at 1016062c
 * undefined FUN_1016062c(void)
 * Address ranges: 1016062c-10160677
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1016062c(undefined4 param_1)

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
  FUN_100439b0(param_1,unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10160664. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

