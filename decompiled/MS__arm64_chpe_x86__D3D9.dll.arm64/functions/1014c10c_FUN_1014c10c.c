/*
 * FUN_1014c10c at 1014c10c
 * undefined FUN_1014c10c(void)
 * Address ranges: 1014c10c-1014c15b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1014c10c(void)

{
  undefined8 *puVar1;
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  undefined8 uVar2;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_1015d028)();
  }
  puVar1 = (undefined8 *)unaff_w28[2];
  uVar2 = *(undefined8 *)(unaff_w28[1] + 0x6cc);
  puVar1[1] = *(undefined8 *)(unaff_w28[1] + 0x6d4);
  *puVar1 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x1014c148. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0xc);
  return;
}

