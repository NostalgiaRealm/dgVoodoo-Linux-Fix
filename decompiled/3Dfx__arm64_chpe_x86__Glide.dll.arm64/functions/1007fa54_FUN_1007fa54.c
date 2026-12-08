/*
 * FUN_1007fa54 at 1007fa54
 * undefined FUN_1007fa54(void)
 * Address ranges: 1007fa54-1007fa93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007fa54(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10093020)();
  }
  _guTexMemReset_0_native();
                    /* WARNING: Could not recover jumptable at 0x1007fa80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

