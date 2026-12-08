/*
 * FUN_1008bfbc at 1008bfbc
 * undefined FUN_1008bfbc(void)
 * Address ranges: 1008bfbc-1008bffb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008bfbc(void)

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
  FUN_1007a930();
                    /* WARNING: Could not recover jumptable at 0x1008bfe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

