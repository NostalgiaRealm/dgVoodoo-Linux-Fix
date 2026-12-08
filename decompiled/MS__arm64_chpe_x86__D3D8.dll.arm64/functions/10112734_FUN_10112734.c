/*
 * FUN_10112734 at 10112734
 * undefined FUN_10112734(void)
 * Address ranges: 10112734-101127bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10112734(void)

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
  if ((DAT_1013d2a4 & 1) == 0) {
    DAT_1013d2a4 = DAT_1013d2a4 | 1;
    uRam1013cff8 = uRam10129298;
    _DAT_1013cff0 = _DAT_10129290;
    uRam1013d008 = uRam101290c8;
    _DAT_1013d000 = _DAT_101290c0;
  }
                    /* WARNING: Could not recover jumptable at 0x101127a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

