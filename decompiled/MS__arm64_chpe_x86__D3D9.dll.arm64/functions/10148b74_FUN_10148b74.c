/*
 * FUN_10148b74 at 10148b74
 * undefined FUN_10148b74(void)
 * Address ranges: 10148b74-10148bbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10148b74(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_1015d028)();
  }
  FUN_100d2770(unaff_w28[1],unaff_w28[2]);
                    /* WARNING: Could not recover jumptable at 0x10148ba8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0xc);
  return;
}

