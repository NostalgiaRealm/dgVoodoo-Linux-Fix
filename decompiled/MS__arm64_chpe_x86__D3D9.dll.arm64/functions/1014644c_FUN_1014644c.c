/*
 * FUN_1014644c at 1014644c
 * undefined FUN_1014644c(void)
 * Address ranges: 1014644c-1014648f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1014644c(undefined4 param_1)

{
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    param_1 = (*DAT_1015d028)();
  }
  FUN_100c48d0(param_1);
                    /* WARNING: Could not recover jumptable at 0x1014647c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(4);
  return;
}

