/*
 * FUN_1800ace48 at 1800ace48
 * undefined FUN_1800ace48(void)
 * Address ranges: 1800ace48-1800ad6d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_1800ace48(longlong param_1,longlong param_2,ulonglong *param_3,longlong param_4,
                       ulonglong *param_5,uint param_6)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  longlong extraout_x9;
  ulonglong extraout_x10;
  longlong lVar13;
  longlong extraout_x11;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  longlong lVar14;
  longlong extraout_x12_01;
  int extraout_w13;
  ulonglong uVar15;
  ulonglong extraout_x13;
  int extraout_w14;
  int extraout_w14_00;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  longlong lVar19;
  longlong *plVar20;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  ulonglong local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined1 local_d8;
  undefined1 local_d7;
  undefined1 local_d6;
  undefined2 local_d5;
  undefined4 local_d0;
  undefined4 uStack_cc;
  ulonglong local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  ulonglong local_b0 [2];
  ulonglong local_a0;
  ulonglong uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  ulonglong local_80 [2];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  
  uVar3 = 0x8876086c;
  uVar18 = 0x8876086c;
  if (param_2 == 0) {
    return 0x8876086c;
  }
  if (param_4 == 0 || 7 < param_6) {
    return 0x8876086c;
  }
  if ((0xcfU >> (ulonglong)(param_6 & 0x1f) & 1) == 0) {
    return 0x8876086c;
  }
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar4 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar4 = true;
    iVar8 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar8 == 0) {
      FUN_180003740();
    }
  }
  uVar11 = 1;
  iVar8 = *(int *)(param_2 + -0x38);
  if (((iVar8 - 0x46U < 0xb) && ((0x6abU >> (ulonglong)(iVar8 - 0x46U & 0x1f) & 1) != 0)) ||
     ((iVar8 == 0x36314644 || iVar8 == 0x34324644) || iVar8 == 0x5a544e49)) {
    bVar5 = true;
    uVar17 = uVar3;
    if (iVar8 == *(int *)(param_4 + -0x38)) {
      uVar17 = 0;
    }
    uVar18 = (ulonglong)uVar17;
  }
  else {
    iVar12 = *(int *)(param_4 + -0x38);
    if (((iVar12 - 0x46U < 0xb) && ((0x6abU >> (ulonglong)(iVar12 - 0x46U & 0x1f) & 1) != 0)) ||
       ((iVar12 == 0x36314644 || iVar12 == 0x34324644) || iVar12 == 0x5a544e49)) goto LAB_1800ad68c;
    uVar18 = 0;
    if (iVar8 != iVar12) {
      FUN_180003200(*(undefined8 *)(param_1 + 0x50),*(undefined4 *)(param_1 + -0x59d0));
      uVar7 = func_0x000180103a38(extraout_x12 & 0xffffffff);
      func_0x000180104398(*(undefined8 *)(extraout_x9 + 0x130),uVar7);
      uVar18 = func_0x0001801042d0(extraout_x12_00 & 0xffffffff);
      if ((((uVar18 & 1) == 0) && (extraout_w14 == 0)) || (extraout_w13 == 0)) {
        uVar18 = 0x8876086c;
      }
      else {
        uVar18 = 0;
      }
    }
    bVar5 = false;
  }
  if ((int)uVar18 < 0) goto LAB_1800ad68c;
  local_110 = param_2 - 0x80;
  lVar19 = param_4 + -0x80;
  (*__imp_USER32_dll_SetRect)
            (local_b0,0,0,*(undefined4 *)(param_2 + -0x20),*(undefined4 *)(param_2 + -0x1c));
  (*__imp_USER32_dll_SetRect)
            (local_80,0,0,*(undefined4 *)(param_4 + -0x20),*(undefined4 *)(param_4 + -0x1c));
  if (param_3 == (ulonglong *)0x0) {
    param_3 = local_b0;
  }
  uStack_128 = param_3[1];
  local_130 = *param_3;
  if (param_5 == (ulonglong *)0x0) {
    param_5 = local_80;
  }
  uStack_118 = param_5[1];
  local_120 = *param_5;
  (*__imp_USER32_dll_IntersectRect)(auStack_70,&local_130,local_b0);
  (*__imp_USER32_dll_IntersectRect)(auStack_60,&local_120,local_80);
  if ((int)uStack_128 - (int)local_130 == (int)uStack_118 - (int)local_120) {
    bVar6 = false;
    if (uStack_128._4_4_ - local_130._4_4_ != uStack_118._4_4_ - local_120._4_4_)
    goto LAB_1800ad0e8;
  }
  else {
LAB_1800ad0e8:
    bVar6 = true;
  }
  iVar8 = (*__imp_USER32_dll_EqualRect)(auStack_70,&local_130);
  if ((iVar8 == 0) || (iVar8 = (*__imp_USER32_dll_EqualRect)(auStack_60,&local_120), iVar8 == 0)) {
    uVar18 = 0x8876086c;
  }
  lVar14 = *(longlong *)(param_2 + 0x48);
  bVar1 = false;
  lVar13 = *(longlong *)(param_4 + 0x48);
  bVar2 = false;
  if (lVar14 != 0) {
    bVar1 = (*(uint *)(*(ulonglong *)(lVar14 + 0xb0) + 0x50) & 0x400) != 0 &&
            *(ulonglong *)(lVar14 + 0xb0) != local_110;
  }
  if (lVar13 != 0) {
    bVar2 = (*(uint *)(*(longlong *)(lVar13 + 0xb0) + 0x50) & 0x400) != 0 &&
            *(longlong *)(lVar13 + 0xb0) != lVar19;
  }
  if ((bVar1) || (bVar2)) {
LAB_1800ad1c4:
    uVar18 = 0x8876086c;
  }
  else if (-1 < (int)uVar18) {
    if ((*(int *)(param_2 + -0x2c) != 0) || (*(int *)(param_4 + -0x2c) != 0)) goto LAB_1800ad1c4;
    if (param_6 != 0) {
      if (param_6 == 1) {
        uVar17 = *(uint *)(*(longlong *)(param_1 + 0x60) + 0xf4) & 0x1000100;
        uVar16 = 0x1000100;
      }
      else {
        if (param_6 != 2) goto LAB_1800ad1c4;
        uVar17 = *(uint *)(*(longlong *)(param_1 + 0x60) + 0xf4) & 0x2000200;
        uVar16 = 0x2000200;
      }
      if (uVar17 != uVar16) goto LAB_1800ad1c4;
    }
  }
  iVar8 = *(int *)(param_2 + -0x28);
  if (((iVar8 == 0) && (iVar12 = 0, *(int *)(param_2 + -0x24) == 0)) ||
     (iVar12 = *(int *)(param_2 + -0x24), iVar8 == 1 && iVar12 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iVar9 = *(int *)(param_4 + -0x28);
  if (((iVar9 == 0) && (iVar10 = 0, *(int *)(param_4 + -0x24) == 0)) ||
     (iVar10 = *(int *)(param_4 + -0x24), iVar9 == 1 && iVar10 == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  uVar16 = (uint)uVar18;
  uVar17 = uVar16;
  if (((iVar12 != iVar10 || iVar8 != iVar9) && bVar1) && bVar2) {
    uVar17 = uVar3;
  }
  uVar15 = (ulonglong)uVar17;
  if (-1 < (int)uVar16) {
    if ((-1 < (int)uVar17) && (bVar6)) {
      uVar17 = uVar3;
      if (param_4 != param_2) {
        uVar17 = uVar16;
      }
      uVar18 = (ulonglong)uVar17;
      if ((param_4 == param_2) ||
         (((uVar18 = func_0x0001801042d0(*(undefined4 *)(param_2 + -0x38)), lVar13 = extraout_x11,
           lVar14 = extraout_x12_01, uVar15 = extraout_x13, (uVar18 & 1) != 0 &&
           (extraout_w14_00 != 0x59565955)) && (uVar18 = 0x8876086c, extraout_w14_00 != 0x32595559))
         )) goto LAB_1800ad27c;
    }
    uVar18 = uVar15 & 0xffffffff;
  }
LAB_1800ad27c:
  if (lVar14 == 0) {
    lVar14 = param_2;
  }
  iVar8 = *(int *)(lVar14 + 0x20);
  if (lVar13 == 0) {
    lVar13 = param_4;
  }
  iVar12 = *(int *)(lVar13 + 0x20);
  if ((-1 < (int)uVar18) &&
     (((((iVar8 - 3U & 0xfffffffd) == 0 || ((iVar12 - 3U & 0xfffffffd) == 0)) &&
       (((*(uint *)(*(longlong *)(param_1 + 0x60) + 0xd4) >> 4 & 1) == 0 ||
        (((iVar12 - 3U & 0xfffffffd) == 0 && ((*(uint *)(param_4 + -0x30) & 3) == 0)))))) ||
      ((iVar12 == 1 && (((*(uint *)(param_4 + -0x30) & 3) == 0 && (iVar8 != 1 || bVar6)))))))) {
    uVar18 = 0x8876086c;
  }
  uVar17 = (uint)uVar18;
  if ((int)uVar17 < 0) goto LAB_1800ad68c;
  if (bVar5) {
    if (bVar6) {
      uVar17 = uVar3;
    }
    uVar18 = (ulonglong)uVar17;
    if ((int)uVar17 < 0) goto LAB_1800ad68c;
    iVar9 = (*__imp_USER32_dll_EqualRect)(local_b0,&local_130);
    if (iVar9 == 0) {
      uVar17 = uVar3;
    }
    uVar18 = (ulonglong)uVar17;
    if ((int)uVar17 < 0) goto LAB_1800ad68c;
    if ((((*(char *)(param_1 + 0x5c) != '\0') ||
         (((iVar8 - 3U & 0xfffffffd) != 0 && ((iVar12 - 3U & 0xfffffffd) != 0)))) &&
        ((*(uint *)(*(longlong *)(param_2 + -0x78) + 0x100) >> 9 & 1) == 0)) &&
       (((*(uint *)(*(longlong *)(param_4 + -0x78) + 0x100) >> 9 & 1) == 0 &&
        (*(char *)(param_1 + -0x5b27) == '\0')))) goto LAB_1800ad380;
  }
  else {
LAB_1800ad380:
    if (((*(uint *)(*(longlong *)(param_2 + -0x78) + 0x100) >> 0xb & 1) == 0) &&
       ((*(uint *)(*(longlong *)(param_4 + -0x78) + 0x100) >> 0xb & 1) == 0)) {
      if (param_4 == param_2) {
        uVar17 = 0x88760827;
      }
      uVar18 = (ulonglong)uVar17;
      if ((-1 < (int)uVar17) && (*(char *)(param_1 + -0x1f) == '\0')) {
        lVar13 = *(longlong *)(param_2 + -0x78);
        lVar14 = *(longlong *)(param_4 + -0x78);
        bVar6 = bVar6 && param_6 == 2;
        if ((*(int *)(*(longlong *)(lVar13 + 0x70) + 8) == 2) &&
           ((*(int *)(*(longlong *)(lVar14 + 0x70) + 8) != 2 &&
            ((*(uint *)(param_4 + -0x2c) & 0xfffffffd) == 0)))) {
          FUN_18000df68(lVar19);
        }
        FUN_18000ddd8(lVar19,local_110);
        if ((*(uint *)(param_4 + -0x30) & 1) != 0) {
          local_a0 = *(ulonglong *)(*(longlong *)(param_4 + -0x78) + 0x70);
          local_90 = 0;
          uStack_88 = 0;
          uStack_98 = 0;
          (**(code **)(**(longlong **)(param_1 + -0x6810) + 0x80))
                    (*(longlong **)(param_1 + -0x6810),&local_a0,0);
        }
        iVar9 = func_0x0001801040e8(*(undefined4 *)(param_2 + -0x38));
        iVar10 = func_0x000180104198(extraout_x10 & 0xffffffff);
        local_e0 = 0;
        uStack_cc = *(undefined4 *)(lVar14 + 0x98);
        local_d8 = 0;
        local_d0 = *(undefined4 *)(lVar13 + 0x94);
        uVar7 = *(undefined4 *)(lVar13 + 0x98);
        local_b8 = *(undefined8 *)(*(longlong *)(param_2 + -0x78) + 0x70);
        local_110 = CONCAT44(local_110._4_4_,*(undefined4 *)(lVar14 + 0x94));
        uStack_98 = uStack_118;
        local_a0 = local_120;
        iVar8 = *(int *)(param_4 + -0x10);
        local_c8 = *(ulonglong *)(*(longlong *)(param_4 + -0x78) + 0x70);
        iVar12 = *(int *)(param_2 + -0x10);
        uStack_f8 = 0;
        local_100 = 0;
        local_e8 = 0;
        local_f0 = 0;
        plVar20 = *(longlong **)(param_1 + -0x59a0);
        local_d5 = 0x100;
        local_d7 = bVar6;
        local_d6 = bVar6;
        (*__imp_USER32_dll_SetRect)
                  (&local_f0,local_130 & 0xffffffff,local_130._4_4_,uStack_128 & 0xffffffff,
                   uStack_128._4_4_);
        (*__imp_USER32_dll_SetRect)
                  (&local_100,local_a0 & 0xffffffff,local_a0 >> 0x20,uStack_98 & 0xffffffff,
                   uStack_98 >> 0x20);
        if ((iVar12 == iVar8) && (iVar12 - 0xeU < 7)) {
          uVar3 = -iVar9;
          uVar17 = -iVar10;
          local_f0 = CONCAT44(uVar17 & local_f0._4_4_,uVar3 & (uint)local_f0);
          local_e8 = CONCAT44((local_e8._4_4_ + iVar10) - 1U & uVar17,
                              ((int)local_e8 + iVar9) - 1U & uVar3);
          local_100 = CONCAT44(uVar17 & local_100._4_4_,uVar3 & (uint)local_100);
          uStack_f8 = CONCAT44((uStack_f8._4_4_ + iVar10) - 1U & uVar17,
                               ((int)uStack_f8 + iVar9) - 1U & uVar3);
        }
        iVar8 = (*__imp_USER32_dll_IsRectEmpty)(&local_f0);
        if ((iVar8 == 0) && (iVar8 = (*__imp_USER32_dll_IsRectEmpty)(&local_100), iVar8 == 0)) {
          uVar11 = (**(code **)(*plVar20 + 0x108))
                             (plVar20,local_110 & 0xffffffff,uStack_cc,local_d0,uVar7,local_c8,
                              local_b8,&local_100);
          uVar11 = uVar11 & 1;
        }
        uVar3 = 0;
        if (uVar11 == 0) {
          uVar3 = 0x88760827;
        }
        uVar18 = (ulonglong)uVar3;
        if (*(longlong *)(*(longlong *)(param_4 + -0x78) + 0x70) != 0) {
          FUN_180007518(*(undefined8 *)(param_4 + -0x58),lVar19);
        }
        if (uVar11 != 0) {
          if ((((*(int *)(*(longlong *)(param_4 + -0x78) + 0xf0) != 0) &&
               ((*(uint *)(param_4 + -0x30) & 1) != 0)) && (*(uint *)(param_4 + -0x20) < 5)) &&
             (*(uint *)(param_4 + -0x1c) < 5)) {
            plVar20 = *(longlong **)(*(longlong *)(param_4 + -0x78) + 0x70);
            (**(code **)(*plVar20 + 0x68))
                      (plVar20,*(undefined4 *)(lVar14 + 0x98),*(undefined4 *)(lVar13 + 0x94));
          }
          if (*(longlong *)(param_4 + 0x48) != 0) {
            local_c8 = local_120;
            local_c0 = (int)uStack_118;
            uStack_bc = uStack_118._4_4_;
            lVar19 = *(longlong *)(*(longlong *)(param_4 + 0x48) + 0x48);
            (*__imp_USER32_dll_UnionRect)
                      (lVar19 + (ulonglong)*(uint *)(param_4 + -0x14) * 0x10,
                       lVar19 + (ulonglong)*(uint *)(param_4 + -0x14) * 0x10,&local_c8);
          }
        }
      }
      goto LAB_1800ad68c;
    }
  }
  uVar18 = 0x8876086c;
LAB_1800ad68c:
  if (bVar4) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return uVar18;
}

