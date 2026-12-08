/*
 * FUN_1014d2bc at 1014d2bc
 * undefined FUN_1014d2bc(void)
 * Address ranges: 1014d2bc-1014d2ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1014d2bc(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_1015d028)();
  }
  FUN_100e96b0(param_1);
                    /* WARNING: Could not recover jumptable at 0x1014d2ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

