/*
 * FUN_101356b4 at 101356b4
 * undefined FUN_101356b4(void)
 * Address ranges: 101356b4-1013573b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_101356b4(void)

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
  if ((DAT_1015d3b0 & 1) == 0) {
    DAT_1015d3b0 = DAT_1015d3b0 | 1;
    uRam1015d188 = uRam101482c8;
    _DAT_1015d180 = _DAT_101482c0;
    uRam1015d198 = uRam10148178;
    _DAT_1015d190 = _DAT_10148170;
  }
                    /* WARNING: Could not recover jumptable at 0x10135728. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

