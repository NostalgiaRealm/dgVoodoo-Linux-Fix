/*
 * FUN_1013309c at 1013309c
 * undefined FUN_1013309c(void)
 * Address ranges: 1013309c-10133123
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1013309c(void)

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
  if ((DAT_1015d3ac & 1) == 0) {
    DAT_1015d3ac = DAT_1015d3ac | 1;
    uRam1015d168 = uRam101482c8;
    _DAT_1015d160 = _DAT_101482c0;
    uRam1015d178 = uRam10148108;
    _DAT_1015d170 = _DAT_10148100;
  }
                    /* WARNING: Could not recover jumptable at 0x10133110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

