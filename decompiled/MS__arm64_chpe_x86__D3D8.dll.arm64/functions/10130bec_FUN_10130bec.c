/*
 * FUN_10130bec at 10130bec
 * undefined FUN_10130bec(void)
 * Address ranges: 10130bec-10130c33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10130bec(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_10146028)();
  }
  FUN_100b5300(param_1);
                    /* WARNING: Could not recover jumptable at 0x10130c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

