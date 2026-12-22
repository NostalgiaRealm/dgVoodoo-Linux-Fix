/*
 * FUN_100532a0 at 100532a0
 * undefined FUN_100532a0(void)
 * Address ranges: 100532a0-100534db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100532a0(int param_1,int param_2,byte param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ushort uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  ushort uVar14;
  ushort uVar15;
  uint uVar16;
  ulonglong extraout_x15;
  uint uVar17;
  uint uVar18;
  
  iVar12 = 0xe8;
  if (param_3 == 0) {
    iVar12 = 0xb0;
  }
  uVar7 = (param_3 & 0xf) << 0xc;
  uVar1 = 0x100;
  if (*(int *)(param_1 + (uint)param_3 * 0x20 + 0xd0) == 0) {
    uVar1 = 0;
  }
  uVar8 = (ulonglong)uVar1;
  uVar17 = (uint)param_3;
  uVar1 = *(uint *)(param_1 + uVar17 * 0x20 + 0xc4);
  iVar3 = *(int *)(param_1 + uVar17 * 0x20 + 0xcc);
  iVar4 = *(int *)(param_1 + uVar17 * 0x20 + 0xd4);
  uVar18 = (uint)param_3;
  iVar5 = *(int *)(param_1 + uVar18 * 0x20 + 0xd8);
  if (((param_3 & 1) == 0) && (*(int *)(param_1 + 0xa0) != 0)) {
    uVar10 = *(ushort *)(param_2 + 0x100);
    if ((uVar10 & 0xdf0) == 0) {
      uVar11 = 0x2040;
    }
    else {
      uVar11 = 0x2050;
      if ((uVar10 & 0xff0) != 0x100) {
        uVar11 = uVar10 | 0x4000;
      }
    }
  }
  else {
    uVar11 = 0x2050;
    if (*(int *)(param_1 + uVar18 * 0x20 + 200) == 0) {
      uVar11 = 0x2040;
    }
    uVar11 = uVar7 | uVar11;
  }
  uVar9 = (ulonglong)uVar7;
  uVar10 = 0x2050;
  uVar13 = 200;
  uVar16 = 0x2040;
  if ((iVar3 != 0) && (uVar16 = 0x2050, iVar3 == 1)) {
    uVar16 = 0x100;
    if (param_3 == 0) {
      uVar16 = uVar13;
    }
    uVar16 = (uint)*(ushort *)(uVar16 + param_2);
  }
  uVar14 = 0x3050;
  if (iVar4 == 0) {
    uVar14 = 0x3040;
  }
  if (iVar5 == 0) {
    uVar10 = 0x2040;
  }
  else if (iVar5 == 1) {
    uVar2 = 0x100;
    if (uVar18 == 0) {
      uVar2 = uVar13;
    }
    uVar10 = *(ushort *)(uVar2 + param_2);
  }
  uVar2 = 0x100;
  if (uVar18 == 0) {
    uVar2 = uVar13;
  }
  uVar15 = 0;
  if (uVar1 < 0x10) {
    uVar6 = *(ushort *)(uVar2 + param_2);
    switch(uVar1) {
    case 1:
      uVar15 = (ushort)uVar11;
      break;
    case 2:
      uVar15 = uVar10 | 0x1000;
      break;
    case 3:
      uVar15 = uVar14;
      break;
    case 4:
      uVar15 = uVar6 | 0x1000;
      break;
    case 5:
      uVar15 = uVar6;
      break;
    case 8:
    case 0xe:
    case 0xf:
      uVar15 = 0x100;
      break;
    case 9:
      uVar15 = (ushort)uVar11 | 0x100;
      break;
    case 10:
      uVar15 = uVar10 | 0x1100;
      break;
    case 0xb:
      uVar15 = 0x3150;
      if (iVar4 == 0) {
        uVar15 = 0x3140;
      }
      break;
    case 0xc:
      uVar15 = uVar6 | 0x1100;
      break;
    case 0xd:
      uVar15 = uVar6 | 0x100;
    }
  }
  FUN_10053018(*(undefined4 *)(param_1 + uVar17 * 0x20 + 0xc0),(ushort)uVar7 | uVar15,uVar7 | uVar16
               ,uVar11,uVar14,uVar8,uVar9,0,iVar12 + param_2);
  FUN_100534f0(extraout_x15 & 0xffffffff,uVar8 & 0xffffffff,uVar9 & 0xffffffff);
  return;
}

