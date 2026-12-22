/*
 * FUN_100b4d04 at 100b4d04
 * undefined FUN_100b4d04(void)
 * Address ranges: 100b4d04-100b4d47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b4d04(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_100be028)();
  }
  FUN_1009ee30(unaff_w28[1],unaff_w28[2]);
                    /* WARNING: Could not recover jumptable at 0x100b4d34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

