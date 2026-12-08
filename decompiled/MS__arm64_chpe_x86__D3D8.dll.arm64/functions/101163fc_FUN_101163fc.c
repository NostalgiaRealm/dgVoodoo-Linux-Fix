/*
 * FUN_101163fc at 101163fc
 * undefined FUN_101163fc(void)
 * Address ranges: 101163fc-10116443
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101163fc(void)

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
  FUN_100be680(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10116430. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

