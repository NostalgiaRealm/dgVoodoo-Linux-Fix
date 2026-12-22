/*
 * FUN_1008fb5c at 1008fb5c
 * undefined FUN_1008fb5c(void)
 * Address ranges: 1008fb5c-1008fbc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008fb5c(void)

{
  undefined8 *puVar1;
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_100a3028)();
  }
  puVar1 = (undefined8 *)unaff_w28[1];
  uRam100aaf08 = puVar1[1];
  _DAT_100aaf00 = *puVar1;
  DAT_100aaf10 = puVar1[2];
  if (DAT_100acc50 == '\0') {
    DAT_100acc50 = '\x01';
  }
                    /* WARNING: Could not recover jumptable at 0x1008fbb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(8);
  return;
}

