/*
 * FUN_1008335c at 1008335c
 * undefined FUN_1008335c(void)
 * Address ranges: 1008335c-1008339f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008335c(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10093020)();
  }
  FUN_10037910(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1008338c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

