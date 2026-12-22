/*
 * FUN_1009a9dc at 1009a9dc
 * undefined FUN_1009a9dc(void)
 * Address ranges: 1009a9dc-1009aa2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009a9dc(undefined4 param_1)

{
  longlong lVar1;
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_100a3028)();
  }
  lVar1 = FUN_1007af20(param_1);
                    /* WARNING: Could not recover jumptable at 0x1009aa18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4,lVar1 >> 0x20 & 0xffffffff);
  return;
}

