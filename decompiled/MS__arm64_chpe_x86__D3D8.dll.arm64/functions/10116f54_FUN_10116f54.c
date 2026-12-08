/*
 * FUN_10116f54 at 10116f54
 * undefined FUN_10116f54(void)
 * Address ranges: 10116f54-10116f9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10116f54(void)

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
  FUN_100c0320(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10116f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

