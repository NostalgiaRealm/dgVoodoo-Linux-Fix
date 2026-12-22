/*
 * FUN_100987ec at 100987ec
 * undefined FUN_100987ec(void)
 * Address ranges: 100987ec-10098837
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100987ec(undefined4 param_1)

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
  FUN_10039c50(param_1,unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10098824. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

