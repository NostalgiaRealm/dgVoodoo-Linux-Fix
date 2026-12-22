/*
 * FUN_1013a0bc at 1013a0bc
 * undefined FUN_1013a0bc(void)
 * Address ranges: 1013a0bc-1013a10f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1013a0bc(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10146028)();
  }
  FUN_100fe270(unaff_w28[1],unaff_w28[2],unaff_w28[3],unaff_w28[4],unaff_w28[5],
               *(undefined8 *)(unaff_w28 + 6),unaff_w28[8]);
                    /* WARNING: Could not recover jumptable at 0x1013a0fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0x24);
  return;
}

