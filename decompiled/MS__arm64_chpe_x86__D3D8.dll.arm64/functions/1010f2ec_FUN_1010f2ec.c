/*
 * FUN_1010f2ec at 1010f2ec
 * undefined FUN_1010f2ec(void)
 * Address ranges: 1010f2ec-1010f32f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1010f2ec(undefined4 param_1)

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
  FUN_10092590(param_1);
                    /* WARNING: Could not recover jumptable at 0x1010f31c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

