/*
 * FUN_10150b94 at 10150b94
 * undefined FUN_10150b94(void)
 * Address ranges: 10150b94-10150bd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10150b94(void)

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
  FUN_10115150(unaff_w28[1],unaff_w28[2]);
                    /* WARNING: Could not recover jumptable at 0x10150bc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0xc);
  return;
}

