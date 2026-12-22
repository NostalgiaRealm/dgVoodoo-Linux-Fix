/*
 * FUN_1012b2ec at 1012b2ec
 * undefined FUN_1012b2ec(void)
 * Address ranges: 1012b2ec-1012b32f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1012b2ec(void)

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
  FUN_1005ec80(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1012b31c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

