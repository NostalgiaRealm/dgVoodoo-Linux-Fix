/*
 * FUN_100847fc at 100847fc
 * undefined FUN_100847fc(void)
 * Address ranges: 100847fc-1008483f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100847fc(void)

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
  FUN_1003b370(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1008482c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

