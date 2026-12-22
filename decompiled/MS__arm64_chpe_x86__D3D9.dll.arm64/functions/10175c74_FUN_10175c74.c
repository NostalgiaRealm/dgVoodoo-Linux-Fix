/*
 * FUN_10175c74 at 10175c74
 * undefined FUN_10175c74(void)
 * Address ranges: 10175c74-10175cbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10175c74(void)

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
  FUN_101360e0(unaff_w28[1],*(undefined8 *)(unaff_w28 + 2),*(undefined8 *)(unaff_w28 + 4),
               unaff_w28[6]);
                    /* WARNING: Could not recover jumptable at 0x10175cac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0x1c);
  return;
}

