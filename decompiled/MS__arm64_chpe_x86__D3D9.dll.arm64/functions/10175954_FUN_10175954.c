/*
 * FUN_10175954 at 10175954
 * undefined FUN_10175954(void)
 * Address ranges: 10175954-101759b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10175954(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  uVar1 = (uint)unaff_w28 & 0xfffffff0;
  *(ulonglong *)(uVar1 - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(uVar1 - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_10181028)();
  }
  uVar2 = unaff_w28[1];
  uVar7 = unaff_w28[2];
  uVar3 = unaff_w28[3];
  uVar8 = unaff_w28[4];
  uVar4 = unaff_w28[5];
  uVar9 = unaff_w28[6];
  uVar5 = unaff_w28[7];
  uVar10 = unaff_w28[8];
  uVar6 = unaff_w28[9];
  *(uint *)(uVar1 - 0x18) = unaff_w28[10];
  *(uint *)(uVar1 - 0x20) = uVar6;
  FUN_10135bc0(uVar2,uVar7,uVar3,uVar8,uVar4,uVar9,uVar5,uVar10);
                    /* WARNING: Could not recover jumptable at 0x101759a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0x2c);
  return;
}

