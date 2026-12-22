/*
 * FUN_100aa104 at 100aa104
 * undefined FUN_100aa104(void)
 * Address ranges: 100aa104-100aa147
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100aa104(void)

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
  ReleaseDDThreadLock_native();
                    /* WARNING: Could not recover jumptable at 0x100aa134. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

