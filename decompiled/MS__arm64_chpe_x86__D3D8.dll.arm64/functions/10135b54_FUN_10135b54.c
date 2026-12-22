/*
 * FUN_10135b54 at 10135b54
 * undefined FUN_10135b54(void)
 * Address ranges: 10135b54-10135bdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10135b54(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10146028)();
  }
  if ((DAT_1015d3b4 & 1) == 0) {
    DAT_1015d3b4 = DAT_1015d3b4 | 1;
    uRam1015d1a8 = uRam101482c8;
    _DAT_1015d1a0 = _DAT_101482c0;
    uRam1015d1b8 = uRam10148188;
    _DAT_1015d1b0 = _DAT_10148180;
  }
                    /* WARNING: Could not recover jumptable at 0x10135bc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

