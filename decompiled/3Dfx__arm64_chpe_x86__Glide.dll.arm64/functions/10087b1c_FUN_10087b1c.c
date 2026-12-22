/*
 * FUN_10087b1c at 10087b1c
 * undefined FUN_10087b1c(void)
 * Address ranges: 10087b1c-10087b5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10087b1c(void)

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
  _grSstScreenWidth_0_native();
                    /* WARNING: Could not recover jumptable at 0x10087b4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

