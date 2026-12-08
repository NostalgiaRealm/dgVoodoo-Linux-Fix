/*
 * FUN_1801e69c0 at 1801e69c0
 * undefined FUN_1801e69c0(void)
 * Address ranges: 1801e69c0-1801e6d27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801e69c0(longlong param_1,uint param_2,uint *param_3,int *param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  undefined4 uVar20;
  int iVar21;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  
  if (*(char *)(param_1 + -0x10) == '\0') {
    return 0x8876086c;
  }
  if (*(ushort *)(param_1 + -0xdc) <= param_2) {
    return 0x8876086c;
  }
  puVar1 = (uint *)&DAT_00000e78;
  if (*(longlong *)(param_1 + -0x100) != 0) {
    puVar1 = (uint *)(*(longlong *)(param_1 + -0x100) + -0x59c0);
  }
  if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_180258920 + 0x30) == 0)) {
    bVar4 = false;
    *(undefined4 *)(DAT_180258920 + 0x2c) = 1;
  }
  else {
    bVar4 = true;
    iVar5 = thunk_FUN_1802239c4(DAT_180258920);
    if (iVar5 == 0) {
      FUN_180108540();
    }
  }
  uVar20 = 0x8876086c;
  lVar19 = *(longlong *)(param_1 + (ulonglong)param_2 * 8 + -0xd8);
  param_3[0] = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  if (((*(char *)(lVar19 + 0xbd) == '\0') ||
      (*(char *)(lVar19 + 0xbe) != '\0' || (param_5 & 0xffff17ef) != 0)) ||
     (((param_5 >> 0xd & 1) != 0 && (*(char *)(lVar19 + 0xbc) == '\0')))) goto LAB_1801e6cec;
  iStack_54 = *(int *)(lVar19 + 0xa8);
  iStack_50 = *(int *)(lVar19 + 0xac);
  iStack_4c = *(int *)(lVar19 + 0xb0);
  if ((iStack_54 < 1 || iStack_50 < 1) || iStack_4c < 1) {
    iStack_4c = 0;
    iStack_54 = 0;
    iStack_50 = 0;
  }
  if (param_4 == (int *)0x0) {
    iVar5 = 0;
    iVar21 = 0;
    iVar18 = 0;
    iVar10 = iStack_54;
    iVar9 = iStack_4c;
    iVar11 = iStack_50;
  }
  else {
    iVar18 = *param_4;
    if (iVar18 < param_4[2]) {
      iVar21 = param_4[1];
      if (iVar21 < param_4[3]) {
        iVar5 = param_4[4];
        iVar10 = param_4[2];
        iVar9 = param_4[5];
        iVar11 = param_4[3];
        if (iVar5 < param_4[5]) goto LAB_1801e6b44;
      }
    }
    iVar5 = 0;
    iVar21 = 0;
    iVar18 = 0;
    iVar10 = 0;
    iVar9 = 0;
    iVar11 = 0;
  }
LAB_1801e6b44:
  if (((((iVar18 < iVar10) && (iVar21 < iVar11)) && (iVar5 < iVar9)) &&
      ((0 < iStack_54 && (0 < iStack_50)))) && (0 < iStack_4c)) {
    iVar6 = iVar9;
    if (iStack_4c < iVar9) {
      iVar6 = iStack_4c;
    }
    iVar7 = iVar11;
    if (iStack_50 < iVar11) {
      iVar7 = iStack_50;
    }
    iVar8 = iVar10;
    if (iStack_54 < iVar10) {
      iVar8 = iStack_54;
    }
    iVar17 = iVar5;
    if (iVar5 < 0) {
      iVar17 = 0;
    }
    iVar15 = iVar21;
    if (iVar21 < 0) {
      iVar15 = 0;
    }
    iVar13 = iVar18;
    if (iVar18 < 0) {
      iVar13 = 0;
    }
    if ((iVar8 <= iVar13 || iVar7 <= iVar15) || iVar6 <= iVar17) goto LAB_1801e6bb4;
  }
  else {
LAB_1801e6bb4:
    iVar13 = 0;
    iVar15 = 0;
    iVar17 = 0;
    iVar8 = 0;
    iVar7 = 0;
    iVar6 = 0;
  }
  if (((iVar13 != iVar18) || (iVar15 != iVar21)) ||
     ((iVar17 != iVar5 || (((iVar8 != iVar10 || (iVar7 != iVar11)) || (iVar6 != iVar9))))))
  goto LAB_1801e6cec;
  if (*(int *)(lVar19 + 0xa4) == 3) {
    lVar12 = *(longlong *)(lVar19 + 0x90);
  }
  else {
    if ((*(char *)(*(longlong *)(lVar19 + 0x80) + 0x6819) != '\0') && (*(int *)(lVar19 + 0xa4) == 0)
       ) goto LAB_1801e6cec;
    if (*(longlong *)(lVar19 + 0x28) == 0) {
      uVar20 = 0x80004005;
      goto LAB_1801e6cec;
    }
    FUN_18012ff40(lVar19);
    lVar12 = *(longlong *)(lVar19 + 0x28);
  }
  uVar2 = *(uint *)(lVar19 + 0x18);
  uVar3 = *(uint *)(lVar19 + 0x1c);
  if (*(int *)(lVar19 + 0x20) == 0) {
    lVar16 = (ulonglong)(iVar5 * uVar3) + (longlong)(int)((uint)*(byte *)(lVar19 + 0x26) * iVar18);
    uVar14 = iVar21 * uVar2;
  }
  else {
    lVar16 = (ulonglong)(((int)(iVar21 + ((uint)(iVar21 >> 1) >> 0x1e)) >> 2) * uVar2) +
             (ulonglong)
             (uint)(((int)(iVar18 + ((uint)(iVar18 >> 1) >> 0x1e)) >> 2) * *(int *)(lVar19 + 0x20));
    uVar14 = iVar5 * uVar3;
  }
  *(ulonglong *)(param_3 + 2) = lVar16 + (ulonglong)uVar14 + lVar12;
  *param_3 = uVar2;
  param_3[1] = uVar3;
  if (*(int *)(lVar19 + 0x98) == 0x31495441) {
    *param_3 = uVar2 >> 1;
    param_3[1] = uVar3 << 1;
  }
  else if (*(int *)(lVar19 + 0x98) == 0x32495441) {
    *param_3 = uVar2 >> 2;
  }
  FUN_18011adf8(*(undefined8 *)(lVar19 + 0x88),*(undefined4 *)(lVar19 + 0xb4),param_4);
  *(undefined1 *)(lVar19 + 0xbe) = 1;
  uVar20 = 0;
LAB_1801e6cec:
  if (bVar4) {
    thunk_FUN_1802239ec(DAT_180258920);
  }
  else {
    *(undefined4 *)(DAT_180258920 + 0x2c) = 0;
  }
  return uVar20;
}

