/*
 * FUN_100941b4 at 100941b4
 * undefined FUN_100941b4(void)
 * Address ranges: 100941b4-100941ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100941b4(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_100a7020)();
  }
  FUN_1001cde0(unaff_w28[1],unaff_w28[2],unaff_w28[3],unaff_w28[4],param_1);
                    /* WARNING: Could not recover jumptable at 0x100941ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0x14);
  return;
}

