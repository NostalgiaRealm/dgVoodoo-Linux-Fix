/*
 * FUN_1008bf4c at 1008bf4c
 * undefined FUN_1008bf4c(void)
 * Address ranges: 1008bf4c-1008bf8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008bf4c(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_1009d020)();
  }
  FUN_100282f0(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x1008bf7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

