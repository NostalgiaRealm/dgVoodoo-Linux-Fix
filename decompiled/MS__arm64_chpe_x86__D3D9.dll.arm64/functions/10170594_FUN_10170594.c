/*
 * FUN_10170594 at 10170594
 * undefined FUN_10170594(void)
 * Address ranges: 10170594-1017061f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10170594(void)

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
    (*DAT_10181028)();
  }
  puVar1 = (uint *)unaff_w28[3];
  if (puVar1 != (uint *)0x0) {
    uVar2 = *(int *)(unaff_w28[1] + 0x18) << 2;
    if (unaff_w28[2] == 0) {
      *puVar1 = uVar2;
    }
    else if (uVar2 <= *puVar1) {
      FUN_10156540(unaff_w28[2],*(undefined4 *)(unaff_w28[1] + 0x1c),uVar2);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x1017060c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0x10);
  return;
}

