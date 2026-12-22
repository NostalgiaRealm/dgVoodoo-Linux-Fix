/*
 * FUN_1800b2824 at 1800b2824
 * ulonglong __fastcall FUN_1800b2824(longlong param_1, longlong param_2, tagRECT * param_3, longlong param_4, tagRECT * param_5, int param_6)
 * Address ranges: 1800b2824-1800b2d19
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800b2824(longlong param_1,longlong param_2,tagRECT *param_3,longlong param_4,
                       tagRECT *param_5,int param_6)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  BOOL BVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  tagRECT *ptVar12;
  undefined8 uVar13;
  longlong lVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  ulonglong uVar19;
  undefined1 uVar20;
  longlong lVar21;
  RECT local_b0;
  RECT local_a0;
  tagRECT local_90;
  tagRECT local_80;
  tagRECT local_70;
  tagRECT local_60 [2];
  
  uVar19 = 0x8876086c;
  if (param_2 == 0) {
    return 0x8876086c;
  }
  if (param_4 == 0) {
    return 0x8876086c;
  }
  if (((((param_6 != 0) && (param_6 != 1)) && (param_6 != 2)) && ((param_6 != 3 && (param_6 != 6))))
     && (param_6 != 7)) {
    return 0x8876086c;
  }
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    bVar6 = false;
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar6 = true;
    BVar7 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar7 == 0) {
      FUN_1800045fc(0);
      bVar6 = true;
    }
  }
  uVar20 = 1;
  iVar17 = *(int *)(param_2 + -0x38);
  lVar10 = FUN_18000291c(iVar17);
  iVar15 = *(int *)(param_4 + -0x38);
  if ((char)lVar10 == '\0') {
    lVar11 = FUN_18000291c(iVar15);
    if ((char)lVar11 != '\0') goto LAB_1800b2c60;
    uVar19 = FUN_1800ad2d0(*(longlong *)(param_1 + 0x50),*(int *)(param_1 + -0x59d0),iVar17,iVar15);
    uVar9 = (uint)uVar19;
    uVar19 = uVar19 & 0xffffffff;
    if ((int)uVar9 < 0) goto LAB_1800b2c60;
  }
  else {
    if (iVar17 != iVar15) goto LAB_1800b2c60;
    uVar9 = 0;
  }
  SetRect(&local_90,0,0,*(int *)(param_2 + -0x20),*(int *)(param_2 + -0x1c));
  SetRect(&local_80,0,0,*(int *)(param_4 + -0x20),*(int *)(param_4 + -0x1c));
  ptVar12 = &local_90;
  if (param_3 != (tagRECT *)0x0) {
    ptVar12 = param_3;
  }
  local_b0.left = ptVar12->left;
  local_b0.top = ptVar12->top;
  local_b0.right = ptVar12->right;
  local_b0.bottom = ptVar12->bottom;
  ptVar12 = &local_80;
  if (param_5 != (tagRECT *)0x0) {
    ptVar12 = param_5;
  }
  local_a0.left = ptVar12->left;
  local_a0.top = ptVar12->top;
  local_a0.right = ptVar12->right;
  local_a0.bottom = ptVar12->bottom;
  IntersectRect(&local_70,&local_b0,&local_90);
  IntersectRect(local_60,&local_a0,&local_80);
  bVar3 = true;
  bVar2 = bVar3;
  if (local_b0.right - local_b0.left == local_a0.right - local_a0.left) {
    if (local_b0.bottom - local_b0.top == local_a0.bottom - local_a0.top) {
      bVar2 = false;
    }
  }
  BVar7 = EqualRect(&local_70,&local_b0);
  if ((BVar7 == 0) || (BVar7 = EqualRect(local_60,&local_a0), BVar7 == 0)) {
    uVar9 = 0x8876086c;
  }
  lVar11 = *(longlong *)(param_2 + 0x48);
  lVar21 = *(longlong *)(param_4 + 0x48);
  bVar5 = false;
  if ((lVar11 != 0) &&
     (((*(uint *)(*(longlong *)(lVar11 + 0xb0) + 0x50) & 0x400) == 0 ||
      (bVar5 = bVar3, *(longlong *)(lVar11 + 0xb0) == param_2 + -0x80)))) {
    bVar5 = false;
  }
  bVar4 = false;
  if ((lVar21 != 0) &&
     (((*(uint *)(*(longlong *)(lVar21 + 0xb0) + 0x50) & 0x400) == 0 ||
      (bVar4 = bVar3, *(longlong *)(lVar21 + 0xb0) == param_4 + -0x80)))) {
    bVar4 = false;
  }
  if ((bVar5) || (bVar4)) {
LAB_1800b2aad:
    uVar9 = 0x8876086c;
  }
  else if (-1 < (int)uVar9) {
    if ((*(int *)(param_2 + -0x2c) != 0) || (*(int *)(param_4 + -0x2c) != 0)) goto LAB_1800b2aad;
    if (param_6 != 0) {
      if (param_6 == 1) {
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x60) + 0xf4);
        uVar8 = 0x1000100;
      }
      else {
        if (param_6 != 2) goto LAB_1800b2aad;
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x60) + 0xf4);
        uVar8 = 0x2000200;
      }
      if ((uVar16 & uVar8) != uVar8) goto LAB_1800b2aad;
    }
  }
  iVar17 = *(int *)(param_2 + -0x28);
  bVar5 = bVar3;
  if (((iVar17 == 0) || (iVar17 == 1)) && (*(int *)(param_2 + -0x24) == 0)) {
    bVar5 = false;
  }
  iVar15 = *(int *)(param_4 + -0x28);
  piVar1 = (int *)(param_4 + -0x24);
  if (iVar15 == 0) {
    if (*piVar1 == 0) {
LAB_1800b2b03:
      iVar18 = *piVar1;
      bVar3 = false;
    }
    else {
      iVar18 = *piVar1;
    }
  }
  else {
    iVar18 = *piVar1;
    if ((iVar15 == 1) && (iVar18 == 0)) goto LAB_1800b2b03;
  }
  uVar16 = uVar9;
  if ((*(int *)(param_2 + -0x24) != iVar18) || (iVar17 != iVar15)) {
    if (!bVar5) {
      if (bVar3) goto LAB_1800b2b25;
      bVar3 = false;
    }
    if (bVar3) {
      uVar16 = 0x8876086c;
    }
  }
LAB_1800b2b25:
  uVar19 = 0x8876086c;
  if (((-1 < (int)uVar9) && (uVar9 = uVar16, -1 < (int)uVar16)) && (bVar2)) {
    if (param_4 == param_2) {
      uVar9 = 0x8876086c;
    }
    else {
      iVar17 = *(int *)(param_2 + -0x38);
      uVar13 = FUN_1800028d0(iVar17);
      uVar9 = uVar16;
      if ((((char)uVar13 != '\0') && (iVar17 != 0x59565955)) && (iVar17 != 0x32595559)) {
        uVar9 = (uint)uVar19;
      }
    }
  }
  lVar14 = param_2;
  if (lVar11 != 0) {
    lVar14 = lVar11;
  }
  iVar17 = *(int *)(lVar14 + 0x20);
  lVar11 = param_4;
  if (lVar21 != 0) {
    lVar11 = lVar21;
  }
  iVar15 = *(int *)(lVar11 + 0x20);
  if ((-1 < (int)uVar9) &&
     (((((iVar17 - 3U & 0xfffffffd) == 0 || ((iVar15 - 3U & 0xfffffffd) == 0)) &&
       (((*(byte *)(*(longlong *)(param_1 + 0x60) + 0xd4) & 0x10) == 0 ||
        (((iVar15 - 3U & 0xfffffffd) == 0 && ((*(byte *)(param_4 + -0x30) & 3) == 0)))))) ||
      ((iVar15 == 1 && (((*(byte *)(param_4 + -0x30) & 3) == 0 && ((iVar17 != 1 || (bVar2))))))))))
  {
    uVar9 = (uint)uVar19;
  }
  uVar16 = uVar9;
  if ((char)lVar10 == '\0') {
    if (-1 < (int)uVar9) {
LAB_1800b2c80:
      if (((*(uint *)(*(longlong *)(param_2 + -0x78) + 0x100) >> 0xb & 1) == 0) &&
         ((*(uint *)(*(longlong *)(param_4 + -0x78) + 0x100) >> 0xb & 1) == 0)) {
        uVar19 = 0x88760827;
        if (param_4 != param_2) {
          uVar19 = (ulonglong)uVar9;
        }
        if ((-1 < (int)uVar19) && (*(char *)(param_1 + -0x1f) == '\0')) {
          if ((!bVar2) || (param_6 != 2)) {
            uVar20 = 0;
          }
          uVar9 = FUN_1800b03dc(param_1 + -0x6838,param_2 + -0x80,(undefined8 *)(param_4 + -0x80),
                                &local_b0.left,(undefined8 *)&local_a0,uVar20);
          uVar19 = (ulonglong)uVar9;
        }
        goto LAB_1800b2c60;
      }
LAB_1800b2c57:
      uVar19 = uVar19 & 0xffffffff;
      goto LAB_1800b2c60;
    }
  }
  else if (-1 < (int)uVar9) {
    uVar16 = (uint)uVar19;
    if (!bVar2) {
      uVar16 = uVar9;
    }
    if (-1 < (int)uVar16) {
      BVar7 = EqualRect(&local_90,&local_b0);
      uVar19 = 0x8876086c;
      uVar9 = 0x8876086c;
      if (BVar7 != 0) {
        uVar9 = uVar16;
      }
      uVar16 = uVar9;
      if (-1 < (int)uVar9) {
        if ((((*(char *)(param_1 + 0x5c) != '\0') ||
             (((iVar17 - 3U & 0xfffffffd) != 0 && ((iVar15 - 3U & 0xfffffffd) != 0)))) &&
            ((*(uint *)(*(longlong *)(param_2 + -0x78) + 0x100) >> 9 & 1) == 0)) &&
           (((*(uint *)(*(longlong *)(param_4 + -0x78) + 0x100) >> 9 & 1) == 0 &&
            (*(char *)(param_1 + -0x5b27) == '\0')))) goto LAB_1800b2c80;
        goto LAB_1800b2c57;
      }
    }
  }
  uVar19 = (ulonglong)uVar16;
LAB_1800b2c60:
  if (bVar6) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar19;
}

