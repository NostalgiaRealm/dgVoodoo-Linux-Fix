/*
 * FUN_1014e154 at 1014e154
 * undefined FUN_1014e154(void)
 * Address ranges: 1014e154-1014e1df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1014e154(void)

{
  uint *puVar1;
  uint uVar2;
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(((uint)unaff_w28 & 0xfffffff0) - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_1015d028)();
  }
  puVar1 = (uint *)unaff_w28[3];
  if (puVar1 != (uint *)0x0) {
    uVar2 = *(int *)(unaff_w28[1] + 0x18) << 2;
    if (unaff_w28[2] == 0) {
      *puVar1 = uVar2;
    }
    else if (uVar2 <= *puVar1) {
      FUN_10132a10(unaff_w28[2],*(undefined4 *)(unaff_w28[1] + 0x14),uVar2);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x1014e1cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0x10);
  return;
}

