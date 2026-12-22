/*
 * FUN_1009327c at 1009327c
 * undefined FUN_1009327c(void)
 * Address ranges: 1009327c-100932bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009327c(undefined4 param_1)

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
  FUN_100153a0(param_1);
                    /* WARNING: Could not recover jumptable at 0x100932ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

