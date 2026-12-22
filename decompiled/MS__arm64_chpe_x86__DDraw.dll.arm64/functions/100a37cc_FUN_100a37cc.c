/*
 * FUN_100a37cc at 100a37cc
 * undefined FUN_100a37cc(void)
 * Address ranges: 100a37cc-100a380f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a37cc(void)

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
  FUN_10001be0(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x100a37fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

