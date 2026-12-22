/*
 * FUN_1008ee24 at 1008ee24
 * undefined FUN_1008ee24(void)
 * Address ranges: 1008ee24-1008ee77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008ee24(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_100a3028)();
  }
  FUN_10034d10(param_1,*(undefined8 *)(unaff_w28 + 1),*(undefined8 *)(unaff_w28 + 3),unaff_w28[5]);
                    /* WARNING: Could not recover jumptable at 0x1008ee64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0x18);
  return;
}

