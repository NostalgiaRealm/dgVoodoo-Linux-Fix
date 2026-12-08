/*
 * FUN_101092fc at 101092fc
 * undefined FUN_101092fc(void)
 * Address ranges: 101092fc-10109343
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101092fc(void)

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
  FUN_1003f150(unaff_w28[1],unaff_w28[2]);
                    /* WARNING: Could not recover jumptable at 0x10109330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

