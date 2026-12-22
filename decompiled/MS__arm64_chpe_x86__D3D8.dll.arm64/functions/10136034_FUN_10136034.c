/*
 * FUN_10136034 at 10136034
 * undefined FUN_10136034(void)
 * Address ranges: 10136034-101360bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10136034(void)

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
  if ((DAT_1015d3b8 & 1) == 0) {
    DAT_1015d3b8 = DAT_1015d3b8 | 1;
    uRam1015d1c8 = uRam101482c8;
    _DAT_1015d1c0 = _DAT_101482c0;
    uRam1015d1d8 = uRam101481a8;
    _DAT_1015d1d0 = _DAT_101481a0;
  }
                    /* WARNING: Could not recover jumptable at 0x101360a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

