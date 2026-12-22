/*
 * FUN_10099a0c at 10099a0c
 * undefined FUN_10099a0c(void)
 * Address ranges: 10099a0c-10099a53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099a0c(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_100a3028)();
  }
  FUN_10070a30(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10099a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

