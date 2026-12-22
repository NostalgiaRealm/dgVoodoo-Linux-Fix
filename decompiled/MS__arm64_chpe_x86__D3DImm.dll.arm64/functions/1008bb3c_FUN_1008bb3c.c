/*
 * FUN_1008bb3c at 1008bb3c
 * undefined FUN_1008bb3c(void)
 * Address ranges: 1008bb3c-1008bb7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008bb3c(undefined4 param_1)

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
  FUN_10006df0(param_1);
                    /* WARNING: Could not recover jumptable at 0x1008bb6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

