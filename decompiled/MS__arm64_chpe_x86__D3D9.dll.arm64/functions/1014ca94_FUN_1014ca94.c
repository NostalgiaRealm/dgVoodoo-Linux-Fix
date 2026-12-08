/*
 * FUN_1014ca94 at 1014ca94
 * undefined FUN_1014ca94(void)
 * Address ranges: 1014ca94-1014cb1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1014ca94(void)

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
  if ((DAT_10176c74 & 1) == 0) {
    DAT_10176c74 = DAT_10176c74 | 1;
    uRam10176b60 = uRam10164260;
    _DAT_10176b58 = _DAT_10164258;
    uRam10176b70 = uRam10164250;
    _DAT_10176b68 = _DAT_10164248;
  }
                    /* WARNING: Could not recover jumptable at 0x1014cb08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

