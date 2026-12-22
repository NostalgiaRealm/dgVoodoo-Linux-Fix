/*
 * FUN_100a79ec at 100a79ec
 * undefined FUN_100a79ec(void)
 * Address ranges: 100a79ec-100a7a33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a79ec(undefined4 param_1)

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
  FUN_1002c700(param_1);
                    /* WARNING: Could not recover jumptable at 0x100a7a20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

