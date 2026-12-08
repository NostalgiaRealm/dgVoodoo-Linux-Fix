/*
 * FUN_101172a4 at 101172a4
 * undefined FUN_101172a4(void)
 * Address ranges: 101172a4-1011732b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_101172a4(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10127028)();
  }
  if ((DAT_1013d2c4 & 1) == 0) {
    DAT_1013d2c4 = DAT_1013d2c4 | 1;
    uRam1013d148 = uRam10129298;
    _DAT_1013d140 = _DAT_10129290;
    uRam1013d158 = uRam10129168;
    _DAT_1013d150 = _DAT_10129160;
  }
                    /* WARNING: Could not recover jumptable at 0x10117318. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

