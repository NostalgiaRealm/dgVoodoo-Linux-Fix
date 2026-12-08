/*
 * FUN_100869cc at 100869cc
 * undefined FUN_100869cc(void)
 * Address ranges: 100869cc-10086a13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100869cc(undefined4 param_1)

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
  FUN_10048c10(param_1,unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10086a00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

