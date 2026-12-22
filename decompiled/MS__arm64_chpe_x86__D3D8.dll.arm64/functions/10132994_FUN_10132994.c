/*
 * FUN_10132994 at 10132994
 * undefined FUN_10132994(void)
 * Address ranges: 10132994-10132a43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10132994(void)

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
  if ((DAT_1015d3a8 & 1) == 0) {
    DAT_1015d3a8 = DAT_1015d3a8 | 1;
    uRam1015d128 = uRam101482c8;
    _DAT_1015d120 = _DAT_101482c0;
    uRam1015d138 = uRam10148118;
    _DAT_1015d130 = _DAT_10148110;
    uRam1015d148 = uRam10148128;
    _DAT_1015d140 = _DAT_10148120;
    uRam1015d158 = uRam10148148;
    _DAT_1015d150 = _DAT_10148140;
  }
                    /* WARNING: Could not recover jumptable at 0x10132a30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

