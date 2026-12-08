/*
 * FUN_1801e5148 at 1801e5148
 * undefined FUN_1801e5148(void)
 * Address ranges: 1801e5148-1801e5477
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801e5148(longlong param_1,uint *param_2,int *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  longlong lVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  
  if (((*(uint *)(*(longlong *)(param_1 + -0x40) + 0xe78) >> 2 & 1) == 0) &&
     (*(int *)(DAT_180258920 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_180258920 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar4 = thunk_FUN_1802239c4(DAT_180258920);
    if (iVar4 == 0) {
      FUN_180108540();
    }
  }
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar18 = 0x8876086c;
  if (((*(char *)(param_1 + -3) == '\0') ||
      (*(char *)(param_1 + -2) != '\0' || (param_4 & 0xffff17ef) != 0)) ||
     (((param_4 >> 0xd & 1) != 0 && (*(char *)(param_1 + -4) == '\0')))) goto LAB_1801e543c;
  iStack_54 = *(int *)(param_1 + -0x18);
  iStack_50 = *(int *)(param_1 + -0x14);
  iStack_4c = *(int *)(param_1 + -0x10);
  if ((iStack_54 < 1 || iStack_50 < 1) || iStack_4c < 1) {
    iStack_4c = 0;
    iStack_54 = 0;
    iStack_50 = 0;
  }
  if (param_3 == (int *)0x0) {
    iVar4 = 0;
    iVar19 = 0;
    iVar17 = 0;
    iVar9 = iStack_54;
    iVar8 = iStack_4c;
    iVar10 = iStack_50;
  }
  else {
    iVar17 = *param_3;
    if (iVar17 < param_3[2]) {
      iVar19 = param_3[1];
      if (iVar19 < param_3[3]) {
        iVar4 = param_3[4];
        iVar9 = param_3[2];
        iVar8 = param_3[5];
        iVar10 = param_3[3];
        if (iVar4 < param_3[5]) goto LAB_1801e5294;
      }
    }
    iVar4 = 0;
    iVar19 = 0;
    iVar17 = 0;
    iVar9 = 0;
    iVar8 = 0;
    iVar10 = 0;
  }
LAB_1801e5294:
  if (((((iVar17 < iVar9) && (iVar19 < iVar10)) && (iVar4 < iVar8)) &&
      ((0 < iStack_54 && (0 < iStack_50)))) && (0 < iStack_4c)) {
    iVar5 = iVar8;
    if (iStack_4c < iVar8) {
      iVar5 = iStack_4c;
    }
    iVar6 = iVar10;
    if (iStack_50 < iVar10) {
      iVar6 = iStack_50;
    }
    iVar7 = iVar9;
    if (iStack_54 < iVar9) {
      iVar7 = iStack_54;
    }
    iVar16 = iVar4;
    if (iVar4 < 0) {
      iVar16 = 0;
    }
    iVar14 = iVar19;
    if (iVar19 < 0) {
      iVar14 = 0;
    }
    iVar12 = iVar17;
    if (iVar17 < 0) {
      iVar12 = 0;
    }
    if ((iVar7 <= iVar12 || iVar6 <= iVar14) || iVar5 <= iVar16) goto LAB_1801e5304;
  }
  else {
LAB_1801e5304:
    iVar12 = 0;
    iVar14 = 0;
    iVar16 = 0;
    iVar7 = 0;
    iVar6 = 0;
    iVar5 = 0;
  }
  if (((iVar12 != iVar17) || (iVar14 != iVar19)) ||
     ((iVar16 != iVar4 || (((iVar7 != iVar9 || (iVar6 != iVar10)) || (iVar5 != iVar8))))))
  goto LAB_1801e543c;
  if (*(int *)(param_1 + -0x1c) == 3) {
    lVar11 = *(longlong *)(param_1 + -0x30);
  }
  else {
    if ((*(char *)(*(longlong *)(param_1 + -0x40) + 0x6819) != '\0') &&
       (*(int *)(param_1 + -0x1c) == 0)) goto LAB_1801e543c;
    if (*(longlong *)(param_1 + -0x98) == 0) {
      uVar18 = 0x80004005;
      goto LAB_1801e543c;
    }
    FUN_18012ff40(param_1 + -0xc0);
    lVar11 = *(longlong *)(param_1 + -0x98);
  }
  uVar1 = *(uint *)(param_1 + -0xa8);
  uVar2 = *(uint *)(param_1 + -0xa4);
  if (*(int *)(param_1 + -0xa0) == 0) {
    lVar15 = (ulonglong)(iVar4 * uVar2) + (longlong)(int)((uint)*(byte *)(param_1 + -0x9a) * iVar17)
    ;
    uVar13 = iVar19 * uVar1;
  }
  else {
    lVar15 = (ulonglong)(((int)(iVar19 + ((uint)(iVar19 >> 1) >> 0x1e)) >> 2) * uVar1) +
             (ulonglong)
             (uint)(((int)(iVar17 + ((uint)(iVar17 >> 1) >> 0x1e)) >> 2) * *(int *)(param_1 + -0xa0)
                   );
    uVar13 = iVar4 * uVar2;
  }
  *(ulonglong *)(param_2 + 2) = lVar15 + (ulonglong)uVar13 + lVar11;
  *param_2 = uVar1;
  param_2[1] = uVar2;
  if (*(int *)(param_1 + -0x28) == 0x31495441) {
    *param_2 = uVar1 >> 1;
    param_2[1] = uVar2 << 1;
  }
  else if (*(int *)(param_1 + -0x28) == 0x32495441) {
    *param_2 = uVar1 >> 2;
  }
  FUN_18011adf8(*(undefined8 *)(param_1 + -0x38),*(undefined4 *)(param_1 + -0xc),param_3);
  *(undefined1 *)(param_1 + -2) = 1;
  uVar18 = 0;
LAB_1801e543c:
  if (bVar3) {
    thunk_FUN_1802239ec(DAT_180258920);
  }
  else {
    *(undefined4 *)(DAT_180258920 + 0x2c) = 0;
  }
  return uVar18;
}

