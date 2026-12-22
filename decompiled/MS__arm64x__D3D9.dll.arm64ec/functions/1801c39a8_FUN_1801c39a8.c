/*
 * FUN_1801c39a8 at 1801c39a8
 * undefined FUN_1801c39a8(void)
 * Address ranges: 1801c39a8-1801c4243
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_1801c39a8(longlong param_1,longlong param_2,ulonglong *param_3,longlong param_4,
                       ulonglong *param_5,uint param_6)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  ulonglong *puVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  undefined *puVar8;
  bool bVar9;
  byte bVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined8 uVar16;
  uint uVar17;
  uint uVar18;
  longlong extraout_x9;
  ulonglong extraout_x10;
  longlong lVar19;
  longlong extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  longlong lVar20;
  longlong extraout_x12_01;
  int extraout_w15;
  ulonglong uVar21;
  ulonglong extraout_x15;
  uint uVar22;
  ulonglong uVar23;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  ulonglong local_120;
  longlong local_118;
  ulonglong *local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined1 local_d8;
  undefined1 local_d7;
  undefined1 local_d6;
  undefined2 local_d5;
  int local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  ulonglong *local_c0;
  ulonglong local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  ulonglong local_a0 [2];
  ulonglong local_90;
  ulonglong uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  ulonglong local_70 [2];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  
  uVar5 = 0x8876086c;
  uVar23 = 0x8876086c;
  if (param_2 == 0) {
    return 0x8876086c;
  }
  if (param_4 == 0 || 7 < param_6) {
    return 0x8876086c;
  }
  if ((0xcfU >> (ulonglong)(param_6 & 0x1f) & 1) == 0) {
    return 0x8876086c;
  }
  local_110 = param_3;
  local_c0 = param_5;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar7 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar7 = true;
    iVar12 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar12 == 0) {
      FUN_180105a30();
    }
  }
  uVar15 = 1;
  iVar12 = *(int *)(param_2 + -0x38);
  if (((iVar12 - 0x46U < 0xb) && ((0x6abU >> (ulonglong)(iVar12 - 0x46U & 0x1f) & 1) != 0)) ||
     ((iVar12 == 0x36314644 || iVar12 == 0x34324644) || iVar12 == 0x5a544e49)) {
    bVar6 = true;
    uVar22 = uVar5;
    if (iVar12 == *(int *)(param_4 + -0x38)) {
      uVar22 = 0;
    }
    uVar23 = (ulonglong)uVar22;
  }
  else {
    iVar14 = *(int *)(param_4 + -0x38);
    if (((iVar14 - 0x46U < 0xb) && ((0x6abU >> (ulonglong)(iVar14 - 0x46U & 0x1f) & 1) != 0)) ||
       ((iVar14 == 0x36314644 || iVar14 == 0x34324644) || iVar14 == 0x5a544e49)) goto LAB_1801c3edc;
    uVar23 = 0;
    if (iVar12 != iVar14) {
      FUN_180105480(*(undefined8 *)(param_1 + 0x50),*(undefined4 *)(param_1 + -0x59d0));
      uVar11 = FUN_180103a38(extraout_x12 & 0xffffffff);
      bVar10 = FUN_180104398(*(undefined8 *)(extraout_x9 + 0x130),uVar11);
      uVar22 = (uint)bVar10;
      uVar23 = FUN_1801042d0(extraout_x12_00 & 0xffffffff);
      if ((((uVar23 & 1) == 0) && (uVar22 == 0)) || (extraout_w15 == 0)) {
        uVar23 = 0x8876086c;
      }
      else {
        uVar23 = 0;
      }
    }
    bVar6 = false;
  }
  if ((int)(uint)uVar23 < 0) goto LAB_1801c3edc;
  local_120 = param_2 - 0x80;
  local_118 = param_4 + -0x80;
  thunk_FUN_18021d300(local_a0,0,0,*(undefined4 *)(param_2 + -0x20),*(undefined4 *)(param_2 + -0x1c)
                     );
  thunk_FUN_18021d300(local_70,0,0,*(undefined4 *)(param_4 + -0x20),*(undefined4 *)(param_4 + -0x1c)
                     );
  puVar4 = local_110;
  if (local_110 == (ulonglong *)0x0) {
    puVar4 = local_a0;
  }
  uStack_138 = puVar4[1];
  local_140 = *puVar4;
  puVar4 = local_c0;
  if (local_c0 == (ulonglong *)0x0) {
    puVar4 = local_70;
  }
  uStack_128 = puVar4[1];
  local_130 = *puVar4;
  thunk_FUN_18021d314(auStack_60,&local_140,local_a0);
  thunk_FUN_18021d314(auStack_50,&local_130,local_70);
  if ((int)uStack_138 - (int)local_140 == (int)uStack_128 - (int)local_130) {
    bVar9 = false;
    if (uStack_138._4_4_ - local_140._4_4_ != uStack_128._4_4_ - local_130._4_4_)
    goto LAB_1801c3c2c;
  }
  else {
LAB_1801c3c2c:
    bVar9 = true;
  }
  iVar12 = thunk_FUN_18021d328(auStack_60,&local_140);
  if ((iVar12 == 0) ||
     (iVar12 = thunk_FUN_18021d328(auStack_50,&local_130), uVar22 = (uint)uVar23, iVar12 == 0)) {
    uVar22 = uVar5;
  }
  lVar20 = *(longlong *)(param_2 + 0x48);
  bVar1 = false;
  lVar19 = *(longlong *)(param_4 + 0x48);
  bVar2 = false;
  if (lVar20 != 0) {
    bVar1 = (*(uint *)(*(ulonglong *)(lVar20 + 0xb0) + 0x50) & 0x400) != 0 &&
            *(ulonglong *)(lVar20 + 0xb0) != local_120;
  }
  if (lVar19 != 0) {
    bVar2 = (*(uint *)(*(longlong *)(lVar19 + 0xb0) + 0x50) & 0x400) != 0 &&
            *(longlong *)(lVar19 + 0xb0) != local_118;
  }
  if ((bVar1) || (bVar2)) {
LAB_1801c3cfc:
    uVar22 = uVar5;
  }
  else if (-1 < (int)uVar22) {
    if ((*(int *)(param_2 + -0x2c) != 0) || (*(int *)(param_4 + -0x2c) != 0)) goto LAB_1801c3cfc;
    if (param_6 != 0) {
      if (param_6 == 1) {
        uVar18 = *(uint *)(*(longlong *)(param_1 + 0x60) + 0xf4) & 0x1000100;
        uVar17 = 0x1000100;
      }
      else {
        if (param_6 != 2) goto LAB_1801c3cfc;
        uVar18 = *(uint *)(*(longlong *)(param_1 + 0x60) + 0xf4) & 0x2000200;
        uVar17 = 0x2000200;
      }
      if (uVar18 != uVar17) goto LAB_1801c3cfc;
    }
  }
  iVar12 = *(int *)(param_2 + -0x28);
  if (((iVar12 == 0) && (uVar18 = 0, *(int *)(param_2 + -0x24) == 0)) ||
     (uVar18 = *(uint *)(param_2 + -0x24), iVar12 == 1 && uVar18 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iVar14 = *(int *)(param_4 + -0x28);
  if (((iVar14 == 0) && (uVar17 = 0, *(int *)(param_4 + -0x24) == 0)) ||
     (uVar17 = *(uint *)(param_4 + -0x24), iVar14 == 1 && uVar17 == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  uVar3 = uVar22;
  if (((uVar18 != uVar17 || iVar12 != iVar14) && bVar1) && bVar2) {
    uVar3 = uVar5;
  }
  uVar21 = (ulonglong)uVar3;
  if ((int)uVar22 < 0) {
    uVar23 = (ulonglong)uVar22;
  }
  else if (((int)uVar3 < 0) || (!bVar9)) {
LAB_1801c3db8:
    uVar23 = uVar21 & 0xffffffff;
  }
  else {
    uVar22 = uVar5;
    if (param_4 != param_2) {
      uVar22 = uVar18;
    }
    uVar23 = (ulonglong)uVar22;
    if (param_4 != param_2) {
      iVar12 = *(int *)(param_2 + -0x38);
      uVar23 = FUN_1801042d0(iVar12);
      lVar19 = extraout_x11;
      lVar20 = extraout_x12_01;
      uVar21 = extraout_x15;
      if ((((uVar23 & 1) == 0) || (iVar12 == 0x59565955)) ||
         (uVar23 = 0x8876086c, iVar12 == 0x32595559)) goto LAB_1801c3db8;
    }
  }
  if (lVar20 == 0) {
    lVar20 = param_2;
  }
  iVar12 = *(int *)(lVar20 + 0x20);
  if (lVar19 == 0) {
    lVar19 = param_4;
  }
  iVar14 = *(int *)(lVar19 + 0x20);
  if ((-1 < (int)uVar23) &&
     (((((iVar12 - 3U & 0xfffffffd) == 0 || ((iVar14 - 3U & 0xfffffffd) == 0)) &&
       (((*(uint *)(*(longlong *)(param_1 + 0x60) + 0xd4) >> 4 & 1) == 0 ||
        (((iVar14 - 3U & 0xfffffffd) == 0 && ((*(uint *)(param_4 + -0x30) & 3) == 0)))))) ||
      ((iVar14 == 1 && (((*(uint *)(param_4 + -0x30) & 3) == 0 && (iVar12 != 1 || bVar9)))))))) {
    uVar23 = 0x8876086c;
  }
  uVar22 = (uint)uVar23;
  if (bVar6) {
    if ((int)uVar22 < 0) goto LAB_1801c3edc;
    if (bVar9) {
      uVar22 = uVar5;
    }
    uVar23 = (ulonglong)uVar22;
    if ((int)uVar22 < 0) goto LAB_1801c3edc;
    iVar13 = thunk_FUN_18021d328(local_a0,&local_140);
    if (iVar13 == 0) {
      uVar22 = uVar5;
    }
    uVar23 = (ulonglong)uVar22;
    if ((int)uVar22 < 0) goto LAB_1801c3edc;
    if ((((*(char *)(param_1 + 0x5c) != '\0') ||
         (((iVar12 - 3U & 0xfffffffd) != 0 && ((iVar14 - 3U & 0xfffffffd) != 0)))) &&
        ((*(uint *)(*(longlong *)(param_2 + -0x78) + 0x100) >> 9 & 1) == 0)) &&
       (((*(uint *)(*(longlong *)(param_4 + -0x78) + 0x100) >> 9 & 1) == 0 &&
        (*(char *)(param_1 + -0x5b27) == '\0')))) goto LAB_1801c3ef8;
  }
  else {
    if ((int)uVar22 < 0) goto LAB_1801c3edc;
LAB_1801c3ef8:
    if (((*(uint *)(*(longlong *)(param_2 + -0x78) + 0x100) >> 0xb & 1) == 0) &&
       ((*(uint *)(*(longlong *)(param_4 + -0x78) + 0x100) >> 0xb & 1) == 0)) {
      if (param_4 == param_2) {
        uVar22 = 0x88760827;
      }
      uVar23 = (ulonglong)uVar22;
      if ((-1 < (int)uVar22) && (*(char *)(param_1 + -0x1f) == '\0')) {
        lVar20 = *(longlong *)(param_2 + -0x78);
        local_110 = *(ulonglong **)(param_4 + -0x78);
        bVar9 = bVar9 && param_6 == 2;
        if ((*(int *)(*(longlong *)(lVar20 + 0x70) + 8) == 2) &&
           ((*(int *)(local_110[0xe] + 8) != 2 && ((*(uint *)(param_4 + -0x2c) & 0xfffffffd) == 0)))
           ) {
          FUN_180116da0(local_118);
        }
        FUN_180116bd0(local_118,local_120);
        puVar8 = __hybrid_os_arm64x_dispatch_icall;
        if ((*(uint *)(param_4 + -0x30) & 1) != 0) {
          local_90 = *(ulonglong *)(*(longlong *)(param_4 + -0x78) + 0x70);
          local_80 = 0;
          uStack_78 = 0;
          uStack_88 = 0;
          uVar16 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          (*extraout_x11_00)(uVar16,&local_90,0);
        }
        iVar14 = FUN_1801040e8(*(undefined4 *)(param_2 + -0x38));
        iVar13 = FUN_180104198(extraout_x10 & 0xffffffff);
        local_e0 = 0;
        local_c8 = *(undefined4 *)(lVar20 + 0x94);
        local_cc = *(undefined4 *)(lVar20 + 0x98);
        local_d8 = 0;
        local_a8 = *(undefined8 *)(*(longlong *)(param_2 + -0x78) + 0x70);
        uStack_88 = uStack_128;
        local_90 = local_130;
        iVar12 = *(int *)(param_2 + -0x10);
        local_b8 = *(ulonglong *)(*(longlong *)(param_4 + -0x78) + 0x70);
        local_d0 = *(int *)(param_4 + -0x10);
        local_120 = CONCAT44(local_120._4_4_,*(undefined4 *)((longlong)local_110 + 0x94));
        local_c0 = (ulonglong *)CONCAT44(local_c0._4_4_,(int)local_110[0x13]);
        uStack_f8 = 0;
        local_100 = 0;
        local_e8 = 0;
        local_f0 = 0;
        uVar16 = *(undefined8 *)(param_1 + -0x59a0);
        local_d5 = 0x100;
        local_d7 = bVar9;
        local_d6 = bVar9;
        thunk_FUN_18021d300(&local_f0,local_140 & 0xffffffff,local_140._4_4_,uStack_138 & 0xffffffff
                            ,uStack_138._4_4_);
        thunk_FUN_18021d300(&local_100,local_90 & 0xffffffff,local_90 >> 0x20,uStack_88 & 0xffffffff
                            ,uStack_88 >> 0x20);
        if ((iVar12 == local_d0) && (iVar12 - 0xeU < 7)) {
          uVar5 = -iVar14;
          uVar22 = -iVar13;
          local_f0 = CONCAT44(uVar22 & local_f0._4_4_,uVar5 & (uint)local_f0);
          local_e8 = CONCAT44((local_e8._4_4_ + iVar13) - 1U & uVar22,
                              ((int)local_e8 + iVar14) - 1U & uVar5);
          local_100 = CONCAT44(uVar22 & local_100._4_4_,uVar5 & (uint)local_100);
          uStack_f8 = CONCAT44((uStack_f8._4_4_ + iVar13) - 1U & uVar22,
                               ((int)uStack_f8 + iVar14) - 1U & uVar5);
        }
        iVar12 = thunk_FUN_18021d404(&local_f0);
        if ((iVar12 == 0) && (iVar12 = thunk_FUN_18021d404(&local_100), iVar12 == 0)) {
          (*(code *)puVar8)(0x18021e000);
          uVar15 = (*extraout_x11_01)(uVar16,local_120 & 0xffffffff,(ulonglong)local_c0 & 0xffffffff
                                      ,local_c8,local_cc,local_b8,local_a8,&local_100);
          uVar15 = uVar15 & 1;
        }
        uVar5 = 0;
        if (uVar15 == 0) {
          uVar5 = 0x88760827;
        }
        uVar23 = (ulonglong)uVar5;
        if (*(longlong *)(*(longlong *)(param_4 + -0x78) + 0x70) != 0) {
          FUN_18010a298(*(undefined8 *)(param_4 + -0x58),local_118);
        }
        if (uVar15 != 0) {
          if ((((*(int *)(*(longlong *)(param_4 + -0x78) + 0xf0) != 0) &&
               ((*(uint *)(param_4 + -0x30) & 1) != 0)) && (*(uint *)(param_4 + -0x20) < 5)) &&
             (*(uint *)(param_4 + -0x1c) < 5)) {
            uVar16 = (*(code *)puVar8)(0x18021e000);
            (*extraout_x11_02)(uVar16,(int)local_110[0x13],*(undefined4 *)(lVar20 + 0x94));
          }
          if (*(longlong *)(param_4 + 0x48) != 0) {
            local_b8 = local_130;
            local_b0 = (int)uStack_128;
            uStack_ac = uStack_128._4_4_;
            lVar20 = *(longlong *)(*(longlong *)(param_4 + 0x48) + 0x48);
            thunk_FUN_18021d350(lVar20 + (ulonglong)*(uint *)(param_4 + -0x14) * 0x10,
                                lVar20 + (ulonglong)*(uint *)(param_4 + -0x14) * 0x10,&local_b8);
          }
        }
      }
      goto LAB_1801c3edc;
    }
  }
  uVar23 = 0x8876086c;
LAB_1801c3edc:
  if (bVar7) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return uVar23;
}

