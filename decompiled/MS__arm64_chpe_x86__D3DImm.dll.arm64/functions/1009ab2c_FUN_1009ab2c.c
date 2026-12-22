/*
 * FUN_1009ab2c at 1009ab2c
 * undefined FUN_1009ab2c(void)
 * Address ranges: 1009ab2c-1009ab6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009ab2c(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_100a3028)();
  }
  FUN_1007b770(param_1);
                    /* WARNING: Could not recover jumptable at 0x1009ab5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

