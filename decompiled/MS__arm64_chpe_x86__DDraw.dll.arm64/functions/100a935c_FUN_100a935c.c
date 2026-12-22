/*
 * FUN_100a935c at 100a935c
 * undefined FUN_100a935c(void)
 * Address ranges: 100a935c-100a939f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a935c(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_100be028)();
  }
  FUN_1003a3a0(param_1);
                    /* WARNING: Could not recover jumptable at 0x100a938c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

