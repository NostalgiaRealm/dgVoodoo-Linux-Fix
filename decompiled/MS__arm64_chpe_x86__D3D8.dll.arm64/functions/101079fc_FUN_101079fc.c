/*
 * FUN_101079fc at 101079fc
 * undefined FUN_101079fc(void)
 * Address ranges: 101079fc-10107a4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101079fc(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_10127028)();
  }
  FUN_10023500(unaff_w28[5],unaff_w28[6],param_1,unaff_w28[1],unaff_w28[2],unaff_w28[3],unaff_w28[4]
              );
                    /* WARNING: Could not recover jumptable at 0x10107a38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0x1c);
  return;
}

