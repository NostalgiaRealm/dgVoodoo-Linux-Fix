/*
 * FUN_10118ebc at 10118ebc
 * undefined FUN_10118ebc(void)
 * Address ranges: 10118ebc-10118f03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10118ebc(undefined4 param_1)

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
  FUN_100d5a90(param_1);
                    /* WARNING: Could not recover jumptable at 0x10118ef0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

