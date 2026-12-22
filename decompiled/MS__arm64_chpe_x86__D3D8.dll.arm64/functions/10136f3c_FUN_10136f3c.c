/*
 * FUN_10136f3c at 10136f3c
 * undefined FUN_10136f3c(void)
 * Address ranges: 10136f3c-10136feb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10136f3c(void)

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
  if ((DAT_1015d3c8 & 1) == 0) {
    DAT_1015d3c8 = DAT_1015d3c8 | 1;
    uRam1015d268 = uRam101482c8;
    _DAT_1015d260 = _DAT_101482c0;
    uRam1015d278 = uRam10148118;
    _DAT_1015d270 = _DAT_10148110;
    uRam1015d288 = uRam10148128;
    _DAT_1015d280 = _DAT_10148120;
    uRam1015d298 = uRam10148158;
    _DAT_1015d290 = _DAT_10148150;
  }
                    /* WARNING: Could not recover jumptable at 0x10136fd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

