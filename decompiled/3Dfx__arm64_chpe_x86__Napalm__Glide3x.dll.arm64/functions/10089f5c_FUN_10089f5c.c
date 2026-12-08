/*
 * FUN_10089f5c at 10089f5c
 * undefined FUN_10089f5c(void)
 * Address ranges: 10089f5c-10089fab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10089f5c(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_1009d020)();
  }
  FUN_100178a0(unaff_w28[5],unaff_w28[6],param_1,unaff_w28[1],unaff_w28[2],unaff_w28[3],unaff_w28[4]
              );
                    /* WARNING: Could not recover jumptable at 0x10089f98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0x1c);
  return;
}

