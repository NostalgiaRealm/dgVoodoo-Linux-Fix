/*
 * FUN_10088b54 at 10088b54
 * undefined FUN_10088b54(void)
 * Address ranges: 10088b54-10088b9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10088b54(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_1009b028)();
  }
  FUN_1004f870(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10088b88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

