/*
 * FUN_1800cb2b8 at 1800cb2b8
 * undefined FUN_1800cb2b8(void)
 * Address ranges: 1800cb2b8-1800cb61f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800cb2b8(longlong param_1,uint param_2,uint *param_3,int *param_4,uint param_5)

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
  longlong lVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  undefined4 uVar20;
  int iVar21;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  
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
  if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_18024e330 + 0x30) == 0)) {
    bVar4 = false;
    *(undefined4 *)(DAT_18024e330 + 0x2c) = 1;
  }
  else {
    bVar4 = true;
    iVar5 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_18024e330);
    if (iVar5 == 0) {
      FUN_180003318();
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
     (((param_5 >> 0xd & 1) != 0 && (*(char *)(lVar19 + 0xbc) == '\0')))) goto LAB_1800cb5e0;
  iStack_64 = *(int *)(lVar19 + 0xa8);
  iStack_60 = *(int *)(lVar19 + 0xac);
  iStack_5c = *(int *)(lVar19 + 0xb0);
  if ((iStack_64 < 1 || iStack_60 < 1) || iStack_5c < 1) {
    iStack_5c = 0;
    iStack_64 = 0;
    iStack_60 = 0;
  }
  if (param_4 == (int *)0x0) {
    iVar5 = 0;
    iVar21 = 0;
    iVar18 = 0;
    iVar7 = iStack_64;
    iVar9 = iStack_5c;
    iVar8 = iStack_60;
  }
  else {
    iVar18 = *param_4;
    if (iVar18 < param_4[2]) {
      iVar21 = param_4[1];
      if (iVar21 < param_4[3]) {
        iVar5 = param_4[4];
        iVar7 = param_4[2];
        iVar9 = param_4[5];
        iVar8 = param_4[3];
        if (iVar5 < param_4[5]) goto LAB_1800cb438;
      }
    }
    iVar5 = 0;
    iVar21 = 0;
    iVar18 = 0;
    iVar7 = 0;
    iVar9 = 0;
    iVar8 = 0;
  }
LAB_1800cb438:
  if (((((iVar18 < iVar7) && (iVar21 < iVar8)) && (iVar5 < iVar9)) &&
      ((0 < iStack_64 && (0 < iStack_60)))) && (0 < iStack_5c)) {
    iVar6 = iVar9;
    if (iStack_5c < iVar9) {
      iVar6 = iStack_5c;
    }
    iVar17 = iVar8;
    if (iStack_60 < iVar8) {
      iVar17 = iStack_60;
    }
    iVar16 = iVar7;
    if (iStack_64 < iVar7) {
      iVar16 = iStack_64;
    }
    iVar15 = iVar5;
    if (iVar5 < 0) {
      iVar15 = 0;
    }
    iVar13 = iVar21;
    if (iVar21 < 0) {
      iVar13 = 0;
    }
    iVar11 = iVar18;
    if (iVar18 < 0) {
      iVar11 = 0;
    }
    if ((iVar16 <= iVar11 || iVar17 <= iVar13) || iVar6 <= iVar15) goto LAB_1800cb4a8;
  }
  else {
LAB_1800cb4a8:
    iVar11 = 0;
    iVar13 = 0;
    iVar15 = 0;
    iVar16 = 0;
    iVar17 = 0;
    iVar6 = 0;
  }
  if (((iVar11 != iVar18) || (iVar13 != iVar21)) ||
     ((iVar15 != iVar5 || (((iVar16 != iVar7 || (iVar17 != iVar8)) || (iVar6 != iVar9))))))
  goto LAB_1800cb5e0;
  if (*(int *)(lVar19 + 0xa4) == 3) {
    lVar10 = *(longlong *)(lVar19 + 0x90);
  }
  else {
    if ((*(char *)(*(longlong *)(lVar19 + 0x80) + 0x6819) != '\0') && (*(int *)(lVar19 + 0xa4) == 0)
       ) goto LAB_1800cb5e0;
    if (*(longlong *)(lVar19 + 0x28) == 0) {
      uVar20 = 0x80004005;
      goto LAB_1800cb5e0;
    }
    FUN_1800237c0(lVar19);
    lVar10 = *(longlong *)(lVar19 + 0x28);
  }
  uVar2 = *(uint *)(lVar19 + 0x18);
  uVar3 = *(uint *)(lVar19 + 0x1c);
  if (*(int *)(lVar19 + 0x20) == 0) {
    lVar14 = (ulonglong)(iVar5 * uVar3) + (longlong)(int)((uint)*(byte *)(lVar19 + 0x26) * iVar18);
    uVar12 = iVar21 * uVar2;
  }
  else {
    lVar14 = (ulonglong)(((int)(iVar21 + ((uint)(iVar21 >> 1) >> 0x1e)) >> 2) * uVar2) +
             (ulonglong)
             (uint)(((int)(iVar18 + ((uint)(iVar18 >> 1) >> 0x1e)) >> 2) * *(int *)(lVar19 + 0x20));
    uVar12 = iVar5 * uVar3;
  }
  *(ulonglong *)(param_3 + 2) = lVar14 + (ulonglong)uVar12 + lVar10;
  *param_3 = uVar2;
  param_3[1] = uVar3;
  if (*(int *)(lVar19 + 0x98) == 0x31495441) {
    *param_3 = uVar2 >> 1;
    param_3[1] = uVar3 << 1;
  }
  else if (*(int *)(lVar19 + 0x98) == 0x32495441) {
    *param_3 = uVar2 >> 2;
  }
  FUN_18000f3f0(*(undefined8 *)(lVar19 + 0x88),*(undefined4 *)(lVar19 + 0xb4),param_4);
  *(undefined1 *)(lVar19 + 0xbe) = 1;
  uVar20 = 0;
LAB_1800cb5e0:
  if (bVar4) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_18024e330);
  }
  else {
    *(undefined4 *)(DAT_18024e330 + 0x2c) = 0;
  }
  return uVar20;
}

