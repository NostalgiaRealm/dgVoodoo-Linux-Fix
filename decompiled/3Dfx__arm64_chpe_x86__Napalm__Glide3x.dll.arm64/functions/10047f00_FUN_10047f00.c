/*
 * FUN_10047f00 at 10047f00
 * undefined FUN_10047f00(void)
 * Address ranges: 10047f00-10048227
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10047f00(int param_1,int param_2,byte param_3)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  ushort uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  undefined2 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined1 uVar19;
  undefined4 uVar20;
  int extraout_w14;
  int extraout_w14_00;
  int extraout_w14_01;
  int extraout_w14_02;
  int extraout_w14_03;
  int extraout_w15;
  int extraout_w15_00;
  int extraout_w15_01;
  int extraout_w15_02;
  int extraout_w15_03;
  int extraout_w15_04;
  
  bVar3 = param_3 == 0;
  iVar14 = 0xe8;
  if (bVar3) {
    iVar14 = 0xb0;
  }
  iVar15 = 0xf0;
  if (bVar3) {
    iVar15 = 0xc0;
  }
  iVar16 = 0x114;
  if (bVar3) {
    iVar16 = 0xe4;
  }
  iVar16 = *(int *)(iVar16 + param_1);
  uVar8 = (ulonglong)*(ushort *)(param_2 + 0x100);
  uVar20 = 0x100;
  if (iVar16 == 0) {
    uVar20 = 0;
  }
  iVar2 = (param_3 & 0xf) << 0xc;
  uVar12 = (ulonglong)(uint)param_3;
  uVar10 = 0;
  uVar9 = 0;
  uVar4 = FUN_10047b30(*(undefined4 *)(param_1 + 0xf0),1,uVar8,0,0,uVar12,1);
  uVar12 = uVar12 & 0xffffffff;
  uVar5 = FUN_10047b30(*(undefined4 *)(extraout_w15 + 0xf4),1,uVar8 & 0xffffffff,uVar9 & 0xffffffff,
                       uVar10 & 0xffffffff,uVar12,2);
  uVar7 = 0x1f0;
  if (iVar16 == 0) {
    uVar7 = 0xf0;
  }
  bVar3 = (int)uVar12 == 0;
  iVar16 = 0xf2;
  if (bVar3) {
    iVar16 = 0xba;
  }
  *(ushort *)(iVar16 + extraout_w14) = (ushort)iVar2 | uVar7;
  iVar11 = 0x100;
  iVar16 = iVar11;
  if (bVar3) {
    iVar16 = 200;
  }
  puVar13 = (undefined2 *)(iVar16 + extraout_w14);
  if (bVar3) {
    iVar11 = 0xd0;
  }
  uVar12 = uVar12 & 0xffffffff;
  uVar6 = FUN_10047b30(*(undefined4 *)(iVar15 + param_1),*(undefined4 *)(iVar11 + extraout_w15_00),
                       *puVar13,0,0,uVar12,1);
  uVar18 = (uint)uVar12;
  iVar16 = 0xea;
  if (uVar18 == 0) {
    iVar16 = 0xb2;
  }
  *(undefined2 *)(iVar16 + extraout_w14_00) = uVar6;
  if (((uVar12 & 1) == 0) && (*(int *)(extraout_w15_01 + 0xa0) != 0)) {
    uVar1 = *(ushort *)(param_2 + 0x100);
    iVar16 = extraout_w14_00;
    iVar11 = extraout_w15_01;
    if ((uVar1 & 0xdf0) == 0) {
      uVar7 = 0x2040;
    }
    else {
      uVar7 = 0x2050;
      if ((uVar1 & 0xff0) != 0x100) {
        uVar7 = uVar1 | 0x4000;
      }
    }
  }
  else {
    iVar16 = 0x104;
    if (uVar18 == 0) {
      iVar16 = 0xd4;
    }
    iVar11 = 0xf4;
    if (uVar18 == 0) {
      iVar11 = 0xc4;
    }
    uVar7 = FUN_10047b30(*(undefined4 *)(iVar11 + extraout_w15_01),
                         *(undefined4 *)(iVar16 + extraout_w15_01),*puVar13,0,0,uVar12 & 0xffffffff,
                         2);
    iVar16 = extraout_w14_01;
    iVar11 = extraout_w15_02;
  }
  bVar3 = uVar18 == 0;
  iVar17 = 0xec;
  if (bVar3) {
    iVar17 = 0xb4;
  }
  *(ushort *)(iVar17 + iVar16) = uVar7;
  iVar16 = 0x108;
  if (bVar3) {
    iVar16 = 0xd8;
  }
  iVar17 = 0xf8;
  if (bVar3) {
    iVar17 = 200;
  }
  uVar8 = (ulonglong)uVar18;
  uVar6 = FUN_10047b30(*(undefined4 *)(iVar17 + iVar11),*(undefined4 *)(iVar16 + iVar11),*puVar13,
                       uVar5,uVar4,uVar8,3);
  *(undefined2 *)(iVar14 + param_2) = uVar6;
  bVar3 = (int)uVar8 == 0;
  iVar16 = 0x10c;
  if (bVar3) {
    iVar16 = 0xdc;
  }
  iVar11 = 0xfc;
  if (bVar3) {
    iVar11 = 0xcc;
  }
  uVar8 = uVar8 & 0xffffffff;
  uVar4 = FUN_10047b30(*(undefined4 *)(iVar11 + extraout_w15_03),
                       *(undefined4 *)(iVar16 + extraout_w15_03),*puVar13,uVar5,uVar4,uVar8,4);
  iVar11 = (int)uVar8;
  iVar16 = 0xee;
  if (iVar11 == 0) {
    iVar16 = 0xb6;
  }
  *(undefined2 *)(iVar16 + extraout_w14_02) = uVar4;
  iVar16 = 0x110;
  if (iVar11 == 0) {
    iVar16 = 0xe0;
  }
  uVar18 = (uint)*(float *)(iVar16 + extraout_w15_04);
  if (uVar18 == 0) {
    uVar19 = 0xff;
  }
  else {
    uVar18 = (uVar18 & 0xaaaaaaaa) >> 1 | (uVar18 & 0x55555555) << 1;
    uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
    uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
    uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
    uVar19 = (undefined1)LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10);
  }
  iVar16 = 0xf0;
  if (iVar11 == 0) {
    iVar16 = 0xb8;
  }
  *(undefined1 *)(iVar16 + extraout_w14_02) = uVar19;
  uVar4 = FUN_10047b30(*(undefined4 *)(iVar15 + param_1),1,*puVar13,0,0,uVar8 & 0xffffffff,1);
  iVar15 = 0xf4;
  if (iVar11 == 0) {
    iVar15 = 0xbc;
  }
  *(undefined2 *)(iVar15 + extraout_w14_03) = uVar4;
  FUN_10048228((undefined2 *)(iVar14 + param_2),uVar20,iVar2);
  return;
}

