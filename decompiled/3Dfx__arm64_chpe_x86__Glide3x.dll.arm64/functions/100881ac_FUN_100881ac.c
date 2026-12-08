/*
 * FUN_100881ac at 100881ac
 * undefined FUN_100881ac(void)
 * Address ranges: 100881ac-100881ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100881ac(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10097020)();
  }
  FUN_1002c510(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x100881dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

