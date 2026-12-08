/*
 * FUN_1800c9bf0 at 1800c9bf0
 * undefined FUN_1800c9bf0(void)
 * Address ranges: 1800c9bf0-1800c9f1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800c9bf0(longlong param_1,uint *param_2,int *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  
  if (((*(uint *)(*(longlong *)(param_1 + -0x40) + 0xe78) >> 2 & 1) == 0) &&
     (*(int *)(DAT_18024e330 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_18024e330 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar4 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_18024e330);
    if (iVar4 == 0) {
      FUN_180003318();
    }
  }
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar18 = 0x8876086c;
  if (((*(char *)(param_1 + -3) == '\0') ||
      (*(char *)(param_1 + -2) != '\0' || (param_4 & 0xffff17ef) != 0)) ||
     (((param_4 >> 0xd & 1) != 0 && (*(char *)(param_1 + -4) == '\0')))) goto LAB_1800c9ee0;
  iStack_64 = *(int *)(param_1 + -0x18);
  iStack_60 = *(int *)(param_1 + -0x14);
  iStack_5c = *(int *)(param_1 + -0x10);
  if ((iStack_64 < 1 || iStack_60 < 1) || iStack_5c < 1) {
    iStack_5c = 0;
    iStack_64 = 0;
    iStack_60 = 0;
  }
  if (param_3 == (int *)0x0) {
    iVar4 = 0;
    iVar19 = 0;
    iVar17 = 0;
    iVar6 = iStack_64;
    iVar8 = iStack_5c;
    iVar7 = iStack_60;
  }
  else {
    iVar17 = *param_3;
    if (iVar17 < param_3[2]) {
      iVar19 = param_3[1];
      if (iVar19 < param_3[3]) {
        iVar4 = param_3[4];
        iVar6 = param_3[2];
        iVar8 = param_3[5];
        iVar7 = param_3[3];
        if (iVar4 < param_3[5]) goto LAB_1800c9d38;
      }
    }
    iVar4 = 0;
    iVar19 = 0;
    iVar17 = 0;
    iVar6 = 0;
    iVar8 = 0;
    iVar7 = 0;
  }
LAB_1800c9d38:
  if (((((iVar17 < iVar6) && (iVar19 < iVar7)) && (iVar4 < iVar8)) &&
      ((0 < iStack_64 && (0 < iStack_60)))) && (0 < iStack_5c)) {
    iVar5 = iVar8;
    if (iStack_5c < iVar8) {
      iVar5 = iStack_5c;
    }
    iVar16 = iVar7;
    if (iStack_60 < iVar7) {
      iVar16 = iStack_60;
    }
    iVar15 = iVar6;
    if (iStack_64 < iVar6) {
      iVar15 = iStack_64;
    }
    iVar14 = iVar4;
    if (iVar4 < 0) {
      iVar14 = 0;
    }
    iVar12 = iVar19;
    if (iVar19 < 0) {
      iVar12 = 0;
    }
    iVar10 = iVar17;
    if (iVar17 < 0) {
      iVar10 = 0;
    }
    if ((iVar15 <= iVar10 || iVar16 <= iVar12) || iVar5 <= iVar14) goto LAB_1800c9da8;
  }
  else {
LAB_1800c9da8:
    iVar10 = 0;
    iVar12 = 0;
    iVar14 = 0;
    iVar15 = 0;
    iVar16 = 0;
    iVar5 = 0;
  }
  if (((iVar10 != iVar17) || (iVar12 != iVar19)) ||
     ((iVar14 != iVar4 || (((iVar15 != iVar6 || (iVar16 != iVar7)) || (iVar5 != iVar8))))))
  goto LAB_1800c9ee0;
  if (*(int *)(param_1 + -0x1c) == 3) {
    lVar9 = *(longlong *)(param_1 + -0x30);
  }
  else {
    if ((*(char *)(*(longlong *)(param_1 + -0x40) + 0x6819) != '\0') &&
       (*(int *)(param_1 + -0x1c) == 0)) goto LAB_1800c9ee0;
    if (*(longlong *)(param_1 + -0x98) == 0) {
      uVar18 = 0x80004005;
      goto LAB_1800c9ee0;
    }
    FUN_1800237c0(param_1 + -0xc0);
    lVar9 = *(longlong *)(param_1 + -0x98);
  }
  uVar1 = *(uint *)(param_1 + -0xa8);
  uVar2 = *(uint *)(param_1 + -0xa4);
  if (*(int *)(param_1 + -0xa0) == 0) {
    lVar13 = (ulonglong)(iVar4 * uVar2) + (longlong)(int)((uint)*(byte *)(param_1 + -0x9a) * iVar17)
    ;
    uVar11 = iVar19 * uVar1;
  }
  else {
    lVar13 = (ulonglong)(((int)(iVar19 + ((uint)(iVar19 >> 1) >> 0x1e)) >> 2) * uVar1) +
             (ulonglong)
             (uint)(((int)(iVar17 + ((uint)(iVar17 >> 1) >> 0x1e)) >> 2) * *(int *)(param_1 + -0xa0)
                   );
    uVar11 = iVar4 * uVar2;
  }
  *(ulonglong *)(param_2 + 2) = lVar13 + (ulonglong)uVar11 + lVar9;
  *param_2 = uVar1;
  param_2[1] = uVar2;
  if (*(int *)(param_1 + -0x28) == 0x31495441) {
    *param_2 = uVar1 >> 1;
    param_2[1] = uVar2 << 1;
  }
  else if (*(int *)(param_1 + -0x28) == 0x32495441) {
    *param_2 = uVar1 >> 2;
  }
  FUN_18000f3f0(*(undefined8 *)(param_1 + -0x38),*(undefined4 *)(param_1 + -0xc),param_3);
  *(undefined1 *)(param_1 + -2) = 1;
  uVar18 = 0;
LAB_1800c9ee0:
  if (bVar3) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_18024e330);
  }
  else {
    *(undefined4 *)(DAT_18024e330 + 0x2c) = 0;
  }
  return uVar18;
}

