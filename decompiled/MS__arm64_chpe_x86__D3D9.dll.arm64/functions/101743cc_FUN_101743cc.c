/*
 * FUN_101743cc at 101743cc
 * undefined FUN_101743cc(void)
 * Address ranges: 101743cc-10174417
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101743cc(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_10181028)();
  }
  FUN_10131db0(param_1,unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10174404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

