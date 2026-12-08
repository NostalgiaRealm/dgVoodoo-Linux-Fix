/*
 * FUN_100816bc at 100816bc
 * undefined FUN_100816bc(void)
 * Address ranges: 100816bc-10081703
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100816bc(void)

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
  FUN_10025e80(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x100816f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

