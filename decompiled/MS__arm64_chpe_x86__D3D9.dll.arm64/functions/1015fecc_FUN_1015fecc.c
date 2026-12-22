/*
 * FUN_1015fecc at 1015fecc
 * undefined FUN_1015fecc(void)
 * Address ranges: 1015fecc-1015ff17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1015fecc(undefined4 param_1)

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
  FUN_10041a10(param_1,unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1015ff04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

