/*
 * FUN_100920b4 at 100920b4
 * undefined FUN_100920b4(void)
 * Address ranges: 100920b4-10092113
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100920b4(void)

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
  int in_w5;
  uint *unaff_w28;
  undefined4 unaff_000040e4;
  ulonglong unaff_x29;
  
  uVar1 = (uint)unaff_w28 & 0xfffffff0;
  *(ulonglong *)(uVar1 - 0x10) = unaff_x29 | (ulonglong)*unaff_w28 << 0x20;
  *(ulonglong *)(uVar1 - 8) = CONCAT44(unaff_000040e4,unaff_w28);
  if (-1 < in_w5) {
    (*DAT_100a7020)();
  }
  uVar2 = unaff_w28[1];
  uVar6 = unaff_w28[2];
  uVar3 = unaff_w28[3];
  uVar7 = unaff_w28[4];
  uVar4 = unaff_w28[5];
  uVar8 = unaff_w28[6];
  uVar5 = unaff_w28[7];
  uVar9 = unaff_w28[8];
  *(uint *)(uVar1 - 0x20) = unaff_w28[9];
  _grLfbWriteRegion_36_native(uVar2,uVar6,uVar3,uVar7,uVar4,uVar8,uVar5,uVar9);
                    /* WARNING: Could not recover jumptable at 0x10092100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetFunctionPointer)(0x28);
  return;
}

