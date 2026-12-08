/*
 * FUN_1800187e8 at 1800187e8
 * undefined8 __fastcall FUN_1800187e8(longlong param_1, uint * param_2, int * param_3, uint param_4)
 * Address ranges: 1800187e8-180018a82
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800187e8(longlong param_1,uint *param_2,int *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  
  iVar6 = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[0] = 0;
  param_2[1] = 0;
  if (*(char *)(param_1 + 0xbd) == '\0') {
    return 0x8876086c;
  }
  if (*(char *)(param_1 + 0xbe) != '\0' || (param_4 & 0xffff17ef) != 0) {
    return 0x8876086c;
  }
  if (((param_4 >> 0xd & 1) != 0) && (*(char *)(param_1 + 0xbc) == '\0')) {
    return 0x8876086c;
  }
  iVar3 = 0;
  if (((*(int *)(param_1 + 0xa8) < 1) || (*(int *)(param_1 + 0xac) < 1)) ||
     (iVar2 = *(int *)(param_1 + 0xa8), iVar5 = *(int *)(param_1 + 0xac),
     iVar7 = *(int *)(param_1 + 0xb0), *(int *)(param_1 + 0xb0) < 1)) {
    iVar2 = iVar3;
    iVar5 = iVar3;
    iVar7 = iVar3;
  }
  iVar17 = iVar2;
  iVar18 = iVar5;
  iVar19 = iVar7;
  if (param_3 == (int *)0x0) {
LAB_1800188b2:
    iVar15 = iVar19;
    iVar14 = iVar18;
    iVar12 = iVar17;
    iVar20 = iVar3;
    iVar11 = iVar3;
    iVar10 = iVar3;
  }
  else {
    iVar12 = param_3[2];
    iVar17 = iVar3;
    iVar18 = iVar3;
    iVar19 = iVar3;
    if (iVar12 <= *param_3) goto LAB_1800188b2;
    iVar14 = param_3[3];
    if (iVar14 <= param_3[1]) goto LAB_1800188b2;
    iVar15 = param_3[5];
    iVar20 = *param_3;
    iVar11 = param_3[1];
    iVar10 = param_3[4];
    if (iVar15 <= param_3[4]) goto LAB_1800188b2;
  }
  iVar8 = iVar3;
  iVar18 = iVar3;
  iVar17 = iVar3;
  iVar19 = iVar6;
  if ((((iVar20 < iVar12) && (iVar11 < iVar14)) &&
      ((iVar10 < iVar15 && ((0 < iVar2 && (0 < iVar5)))))) && (0 < iVar7)) {
    iVar17 = iVar15;
    if (iVar7 < iVar15) {
      iVar17 = iVar7;
    }
    iVar18 = iVar14;
    if (iVar5 < iVar14) {
      iVar18 = iVar5;
    }
    iVar3 = iVar12;
    if (iVar2 < iVar12) {
      iVar3 = iVar2;
    }
    iVar8 = iVar10;
    if (iVar10 < 0) {
      iVar8 = iVar6;
    }
    iVar2 = iVar11;
    if (iVar11 < 0) {
      iVar2 = iVar6;
    }
    iVar6 = iVar2;
    iVar19 = iVar20;
    if (iVar20 < 0) {
      iVar19 = 0;
    }
    if (((iVar3 <= iVar19) || (iVar18 <= iVar6)) || (iVar17 <= iVar8)) {
      iVar3 = 0;
      iVar6 = 0;
      iVar8 = 0;
      iVar18 = 0;
      iVar17 = 0;
      iVar19 = 0;
    }
  }
  if (((iVar19 != iVar20) || (iVar6 != iVar11)) ||
     (((iVar8 != iVar10 || ((iVar3 != iVar12 || (iVar18 != iVar14)))) || (iVar17 != iVar15)))) {
    return 0x8876086c;
  }
  if (*(int *)(param_1 + 0xa4) == 3) {
    lVar16 = *(longlong *)(param_1 + 0x90);
  }
  else {
    if ((*(char *)(*(longlong *)(param_1 + 0x80) + 0x6819) != '\0') &&
       (*(int *)(param_1 + 0xa4) == 0)) {
      return 0x8876086c;
    }
    if (*(longlong *)(param_1 + 0x28) == 0) {
      return 0x80004005;
    }
    FUN_180032168(param_1);
    lVar16 = *(longlong *)(param_1 + 0x28);
  }
  uVar1 = *(uint *)(param_1 + 0x1c);
  uVar13 = *(uint *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x20) == 0) {
    uVar9 = (longlong)(int)((uint)*(byte *)(param_1 + 0x26) * iVar20) + (ulonglong)(iVar10 * uVar1);
    uVar4 = (ulonglong)(iVar11 * uVar13);
  }
  else {
    uVar9 = (ulonglong)(((int)((iVar11 >> 0x1f & 3U) + iVar11) >> 2) * uVar13);
    uVar4 = (ulonglong)
            (uint)(((int)((iVar20 >> 0x1f & 3U) + iVar20) >> 2) * *(int *)(param_1 + 0x20)) +
            (ulonglong)(iVar10 * uVar1);
  }
  *(ulonglong *)(param_2 + 2) = uVar9 + uVar4 + lVar16;
  *param_2 = uVar13;
  param_2[1] = uVar1;
  if (*(int *)(param_1 + 0x98) == 0x31495441) {
    uVar13 = uVar13 >> 1;
    param_2[1] = uVar1 * 2;
  }
  else {
    if (*(int *)(param_1 + 0x98) != 0x32495441) goto LAB_180018a4b;
    uVar13 = uVar13 >> 2;
  }
  *param_2 = uVar13;
LAB_180018a4b:
  FUN_180019160(*(longlong *)(param_1 + 0x88),*(int *)(param_1 + 0xb4),param_3);
  *(undefined1 *)(param_1 + 0xbe) = 1;
  return 0;
}

