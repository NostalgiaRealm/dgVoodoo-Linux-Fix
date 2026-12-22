/*
 * FUN_100935cc at 100935cc
 * undefined FUN_100935cc(void)
 * Address ranges: 100935cc-1009361b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100935cc(undefined4 param_1)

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
  FUN_10061c20(param_1,unaff_w28[1],*(undefined8 *)(unaff_w28 + 2),unaff_w28[4]);
                    /* WARNING: Could not recover jumptable at 0x10093608. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0x14);
  return;
}

