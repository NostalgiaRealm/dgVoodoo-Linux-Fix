/*
 * FUN_1017083c at 1017083c
 * undefined FUN_1017083c(void)
 * Address ranges: 1017083c-101708c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1017083c(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10181028)();
  }
  if ((DAT_1019ad74 & 1) == 0) {
    DAT_1019ad74 = DAT_1019ad74 | 1;
    uRam1019ac60 = uRam10188280;
    _DAT_1019ac58 = _DAT_10188278;
    uRam1019ac70 = uRam10188270;
    _DAT_1019ac68 = _DAT_10188268;
  }
                    /* WARNING: Could not recover jumptable at 0x101708b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

