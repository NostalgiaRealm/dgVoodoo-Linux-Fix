/*
 * FUN_10136304 at 10136304
 * undefined FUN_10136304(void)
 * Address ranges: 10136304-101363b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10136304(void)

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
  if ((DAT_1015d3bc & 1) == 0) {
    DAT_1015d3bc = DAT_1015d3bc | 1;
    uRam1015d1e8 = uRam101482c8;
    _DAT_1015d1e0 = _DAT_101482c0;
    uRam1015d1f8 = uRam10148118;
    _DAT_1015d1f0 = _DAT_10148110;
    uRam1015d208 = uRam10148128;
    _DAT_1015d200 = _DAT_10148120;
    uRam1015d218 = uRam10148138;
    _DAT_1015d210 = _DAT_10148130;
  }
                    /* WARNING: Could not recover jumptable at 0x101363a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

