/*
 * FUN_10131f64 at 10131f64
 * undefined FUN_10131f64(void)
 * Address ranges: 10131f64-10131feb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10131f64(void)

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
  if ((DAT_1015d3a4 & 1) == 0) {
    DAT_1015d3a4 = DAT_1015d3a4 | 1;
    uRam1015d0f8 = uRam101482c8;
    _DAT_1015d0f0 = _DAT_101482c0;
    uRam1015d108 = uRam101480f8;
    _DAT_1015d100 = _DAT_101480f0;
  }
                    /* WARNING: Could not recover jumptable at 0x10131fd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

