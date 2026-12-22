/*
 * FUN_10097c3c at 10097c3c
 * undefined FUN_10097c3c(void)
 * Address ranges: 10097c3c-10097c7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10097c3c(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_100a7020)();
  }
  FUN_10034bb0(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x10097c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

