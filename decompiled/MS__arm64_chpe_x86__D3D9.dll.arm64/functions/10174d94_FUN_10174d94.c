/*
 * FUN_10174d94 at 10174d94
 * undefined FUN_10174d94(void)
 * Address ranges: 10174d94-10174dd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10174d94(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10181028)();
  }
  FUN_10134230(unaff_w28[1],unaff_w28[2]);
                    /* WARNING: Could not recover jumptable at 0x10174dc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0xc);
  return;
}

