/*
 * FUN_101327bc at 101327bc
 * undefined FUN_101327bc(void)
 * Address ranges: 101327bc-101327ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101327bc(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10146028)();
  }
  DebugSetMute_native();
                    /* WARNING: Could not recover jumptable at 0x101327ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

