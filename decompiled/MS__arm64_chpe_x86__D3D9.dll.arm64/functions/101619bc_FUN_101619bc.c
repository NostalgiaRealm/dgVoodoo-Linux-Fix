/*
 * FUN_101619bc at 101619bc
 * undefined FUN_101619bc(void)
 * Address ranges: 101619bc-10161a13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101619bc(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_10181028)();
  }
  FUN_10052ef0(param_1,unaff_w28[1],unaff_w28[2],*(undefined8 *)(unaff_w28 + 3),
               *(undefined8 *)(unaff_w28 + 5),unaff_w28[7]);
                    /* WARNING: Could not recover jumptable at 0x10161a00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0x20);
  return;
}

