/*
 * FUN_10094cec at 10094cec
 * undefined FUN_10094cec(void)
 * Address ranges: 10094cec-10094d33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10094cec(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_100a3028)();
  }
  FUN_10068f70(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10094d20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

