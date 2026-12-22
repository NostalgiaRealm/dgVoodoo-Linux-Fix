/*
 * FUN_100aa0bc at 100aa0bc
 * undefined FUN_100aa0bc(void)
 * Address ranges: 100aa0bc-100aa0ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100aa0bc(void)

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
  AcquireDDThreadLock_native();
                    /* WARNING: Could not recover jumptable at 0x100aa0ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

