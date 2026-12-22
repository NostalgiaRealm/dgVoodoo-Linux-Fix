/*
 * FUN_100ab25c at 100ab25c
 * undefined FUN_100ab25c(void)
 * Address ranges: 100ab25c-100ab2b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ab25c(undefined4 param_1)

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
  FUN_1004ec80(unaff_w28[3],unaff_w28[4],unaff_w28[5],unaff_w28[6],param_1,unaff_w28[1],unaff_w28[2]
               ,unaff_w28[7],unaff_w28[8],unaff_w28[9]);
                    /* WARNING: Could not recover jumptable at 0x100ab2a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0x28);
  return;
}

