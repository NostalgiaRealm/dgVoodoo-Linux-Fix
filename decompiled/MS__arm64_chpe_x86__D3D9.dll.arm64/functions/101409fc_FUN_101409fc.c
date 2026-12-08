/*
 * FUN_101409fc at 101409fc
 * undefined FUN_101409fc(void)
 * Address ranges: 101409fc-10140a3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101409fc(void)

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
  FUN_1006e1b0(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10140a2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

