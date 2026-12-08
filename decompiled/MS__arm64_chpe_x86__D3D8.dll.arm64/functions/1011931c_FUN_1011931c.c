/*
 * FUN_1011931c at 1011931c
 * undefined FUN_1011931c(void)
 * Address ranges: 1011931c-10119363
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1011931c(undefined4 param_1)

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
  FUN_100d6e50(param_1,unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10119350. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

