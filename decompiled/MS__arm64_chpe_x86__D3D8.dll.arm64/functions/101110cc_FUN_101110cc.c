/*
 * FUN_101110cc at 101110cc
 * undefined FUN_101110cc(void)
 * Address ranges: 101110cc-1011110f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101110cc(void)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10127028)();
  }
  FUN_100a3360(unaff_w28[1]);
                    /* WARNING: Could not recover jumptable at 0x101110fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

