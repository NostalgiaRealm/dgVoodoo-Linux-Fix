/*
 * FUN_1009b324 at 1009b324
 * undefined FUN_1009b324(void)
 * Address ranges: 1009b324-1009b367
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009b324(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_100a7020)();
  }
  FUN_1006e660(param_1);
                    /* WARNING: Could not recover jumptable at 0x1009b354. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

