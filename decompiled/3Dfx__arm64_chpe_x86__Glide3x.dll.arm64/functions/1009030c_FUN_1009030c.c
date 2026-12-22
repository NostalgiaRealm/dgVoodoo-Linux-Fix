/*
 * FUN_1009030c at 1009030c
 * undefined FUN_1009030c(void)
 * Address ranges: 1009030c-10090353
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009030c(undefined4 param_1)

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
  FUN_1002cd00(unaff_w28[1],unaff_w28[2],param_1);
                    /* WARNING: Could not recover jumptable at 0x10090340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0xc);
  return;
}

