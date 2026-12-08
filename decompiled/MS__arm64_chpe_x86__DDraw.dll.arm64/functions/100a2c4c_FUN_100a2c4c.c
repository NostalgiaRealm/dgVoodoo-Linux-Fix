/*
 * FUN_100a2c4c at 100a2c4c
 * undefined FUN_100a2c4c(void)
 * Address ranges: 100a2c4c-100a2c8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a2c4c(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_100b0028)();
  }
  FUN_10072000(param_1);
                    /* WARNING: Could not recover jumptable at 0x100a2c7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

