/*
 * FUN_18001882c at 18001882c
 * undefined8 __fastcall FUN_18001882c(longlong param_1, uint * param_2, int * param_3, uint param_4)
 * Address ranges: 18001882c-180018acb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18001882c(longlong param_1,uint *param_2,int *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  
  iVar5 = 0;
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
     (iVar2 = *(int *)(param_1 + 0xa8), iVar4 = *(int *)(param_1 + 0xac),
     iVar6 = *(int *)(param_1 + 0xb0), *(int *)(param_1 + 0xb0) < 1)) {
    iVar2 = iVar3;
    iVar4 = iVar3;
    iVar6 = iVar3;
  }
  iVar15 = iVar2;
  iVar16 = iVar4;
  iVar17 = iVar6;
  if (param_3 == (int *)0x0) {
LAB_1800188f6:
    iVar14 = iVar17;
    iVar12 = iVar16;
    iVar10 = iVar15;
    iVar18 = iVar3;
    iVar8 = iVar3;
    iVar9 = iVar3;
  }
  else {
    iVar10 = param_3[2];
    iVar15 = iVar3;
    iVar16 = iVar3;
    iVar17 = iVar3;
    if (iVar10 <= *param_3) goto LAB_1800188f6;
    iVar12 = param_3[3];
    if (iVar12 <= param_3[1]) goto LAB_1800188f6;
    iVar14 = param_3[5];
    iVar18 = *param_3;
    iVar8 = param_3[1];
    iVar9 = param_3[4];
    if (iVar14 <= param_3[4]) goto LAB_1800188f6;
  }
  iVar7 = iVar3;
  iVar16 = iVar3;
  iVar15 = iVar3;
  iVar17 = iVar5;
  if ((((iVar18 < iVar10) && (iVar8 < iVar12)) && ((iVar9 < iVar14 && ((0 < iVar2 && (0 < iVar4)))))
      ) && (0 < iVar6)) {
    iVar15 = iVar14;
    if (iVar6 < iVar14) {
      iVar15 = iVar6;
    }
    iVar16 = iVar12;
    if (iVar4 < iVar12) {
      iVar16 = iVar4;
    }
    iVar3 = iVar10;
    if (iVar2 < iVar10) {
      iVar3 = iVar2;
    }
    iVar7 = iVar9;
    if (iVar9 < 0) {
      iVar7 = iVar5;
    }
    iVar2 = iVar8;
    if (iVar8 < 0) {
      iVar2 = iVar5;
    }
    iVar5 = iVar2;
    iVar17 = iVar18;
    if (iVar18 < 0) {
      iVar17 = 0;
    }
    if (((iVar3 <= iVar17) || (iVar16 <= iVar5)) || (iVar15 <= iVar7)) {
      iVar3 = 0;
      iVar5 = 0;
      iVar7 = 0;
      iVar16 = 0;
      iVar15 = 0;
      iVar17 = 0;
    }
  }
  if (((iVar17 != iVar18) || (iVar5 != iVar8)) ||
     (((iVar7 != iVar9 || ((iVar3 != iVar10 || (iVar16 != iVar12)))) || (iVar15 != iVar14)))) {
    return 0x8876086c;
  }
  if (*(int *)(param_1 + 0xa4) == 3) {
    lVar13 = *(longlong *)(param_1 + 0x90);
  }
  else {
    if ((*(char *)(*(longlong *)(param_1 + 0x80) + 0x6819) != '\0') &&
       (*(int *)(param_1 + 0xa4) == 0)) {
      return 0x8876086c;
    }
    if (*(longlong *)(param_1 + 0x28) == 0) {
      return 0x80004005;
    }
    FUN_180031fe8(param_1);
    lVar13 = *(longlong *)(param_1 + 0x28);
  }
  uVar1 = *(uint *)(param_1 + 0x1c);
  uVar11 = *(uint *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x20) == 0) {
    lVar13 = (int)((uint)*(byte *)(param_1 + 0x26) * iVar18) + lVar13 + (ulonglong)(iVar9 * uVar1) +
             (ulonglong)(iVar8 * uVar11);
  }
  else {
    lVar13 = (ulonglong)
             (uint)(((int)((iVar18 >> 0x1f & 3U) + iVar18) >> 2) * *(int *)(param_1 + 0x20)) +
             lVar13 + (ulonglong)(iVar9 * uVar1) +
             (ulonglong)(((int)((iVar8 >> 0x1f & 3U) + iVar8) >> 2) * uVar11);
  }
  *(longlong *)(param_2 + 2) = lVar13;
  *param_2 = uVar11;
  param_2[1] = uVar1;
  if (*(int *)(param_1 + 0x98) == 0x31495441) {
    uVar11 = uVar11 >> 1;
    param_2[1] = uVar1 * 2;
  }
  else {
    if (*(int *)(param_1 + 0x98) != 0x32495441) goto LAB_180018a94;
    uVar11 = uVar11 >> 2;
  }
  *param_2 = uVar11;
LAB_180018a94:
  FUN_180019314(*(longlong *)(param_1 + 0x88),*(int *)(param_1 + 0xb4),param_3);
  *(undefined1 *)(param_1 + 0xbe) = 1;
  return 0;
}

