/*
 * FUN_1010f124 at 1010f124
 * undefined FUN_1010f124(void)
 * Address ranges: 1010f124-1010f167
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1010f124(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_10127028)();
  }
  FUN_10092330(param_1);
                    /* WARNING: Could not recover jumptable at 0x1010f154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

