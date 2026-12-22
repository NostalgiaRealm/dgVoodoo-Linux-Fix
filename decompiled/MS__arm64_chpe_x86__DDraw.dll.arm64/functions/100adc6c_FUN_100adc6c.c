/*
 * FUN_100adc6c at 100adc6c
 * undefined FUN_100adc6c(void)
 * Address ranges: 100adc6c-100adccf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100adc6c(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_100be028)();
  }
  if ((undefined4 *)unaff_w28[2] != (undefined4 *)0x0) {
    *(undefined4 *)unaff_w28[2] = (int)*(undefined8 *)(*(int *)(unaff_w28[1] + 4) + 0x1b8);
  }
                    /* WARNING: Could not recover jumptable at 0x100adcbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0xc);
  return;
}

