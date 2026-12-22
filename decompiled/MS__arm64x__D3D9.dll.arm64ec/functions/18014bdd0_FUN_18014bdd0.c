/*
 * FUN_18014bdd0 at 18014bdd0
 * undefined FUN_18014bdd0(void)
 * Address ranges: 18014bdd0-18014d987
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18014bdd0(longlong param_1)

{
  uint *puVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  byte bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar13;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 extraout_x1_15;
  undefined8 extraout_x1_16;
  undefined8 extraout_x1_17;
  undefined8 extraout_x1_18;
  undefined8 extraout_x1_19;
  undefined8 extraout_x1_20;
  undefined8 extraout_x1_21;
  uint uVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  undefined1 (*pauVar18) [16];
  ulonglong *puVar19;
  int *piVar20;
  longlong *plVar21;
  undefined8 *puVar22;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  code *extraout_x11_09;
  code *extraout_x11_10;
  code *extraout_x11_11;
  code *extraout_x11_12;
  code *extraout_x11_13;
  code *extraout_x11_14;
  code *extraout_x11_15;
  code *extraout_x11_16;
  code *extraout_x11_17;
  code *extraout_x11_18;
  code *extraout_x11_19;
  code *extraout_x11_20;
  code *extraout_x11_21;
  code *extraout_x11_22;
  code *extraout_x11_23;
  code *extraout_x11_24;
  code *extraout_x11_25;
  code *extraout_x11_26;
  code *extraout_x11_27;
  code *extraout_x11_28;
  code *extraout_x11_29;
  code *extraout_x11_30;
  code *extraout_x11_31;
  code *extraout_x11_32;
  code *extraout_x11_33;
  code *extraout_x11_34;
  code *extraout_x11_35;
  code *extraout_x11_36;
  uint uVar23;
  ulonglong uVar24;
  longlong *plVar25;
  undefined8 *puVar26;
  longlong lVar27;
  code *pcVar28;
  uint uVar29;
  uint uVar30;
  ulonglong uVar31;
  longlong lVar32;
  float fVar33;
  undefined8 uVar34;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  code *local_e8;
  longlong *local_e0;
  uint local_d8;
  undefined8 local_d0;
  longlong local_c8;
  longlong *local_c0;
  uint local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  longlong local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  longlong local_70;
  longlong *local_60;
  int iStack_58;
  int iStack_54;
  longlong local_50;
  
  local_70 = param_1 + 0xc000;
  local_50 = param_1 + 0x7000;
  local_60 = (longlong *)(param_1 + 0x4000);
  uVar29 = (*(uint *)(param_1 + 0xf70) & 0xaaaaaaaa) >> 1 |
           (*(uint *)(param_1 + 0xf70) & 0x55555555) << 1;
  uVar29 = (uVar29 & 0xcccccccc) >> 2 | (uVar29 & 0x33333333) << 2;
  uVar29 = (uVar29 & 0xf0f0f0f0) >> 4 | (uVar29 & 0xf0f0f0f) << 4;
  uVar29 = (uVar29 & 0xff00ff00) >> 8 | (uVar29 & 0xff00ff) << 8;
  uVar31 = LZCOUNT(uVar29 >> 0x10 | uVar29 << 0x10);
  FUN_1801485b0(param_1,0);
  pcVar28 = (code *)__hybrid_os_arm64x_dispatch_icall;
  lVar27 = *(longlong *)(param_1 + 0xf6e0);
  plVar21 = (longlong *)(param_1 + 0x8000);
  uVar24 = param_1 + 0xf000U;
  if (0xfff < *(uint *)(lVar27 + 0x1a40)) {
    local_e8 = (code *)CONCAT44(local_e8._4_4_,(int)uVar31);
    iVar16 = 0x20;
    local_d0 = param_1 + 0xf000U;
    local_c8 = param_1;
    local_c0 = (longlong *)(param_1 + 0x8000);
    do {
      iVar15 = *(int *)(lVar27 + 0x1a3c);
      fVar33 = (float)FUN_18021ad30();
      uVar24 = 0;
      plVar21 = (longlong *)
                (*(longlong *)(lVar27 + 0x1a30) +
                (ulonglong)(uint)(int)(fVar33 * (float)(iVar15 - 1)) * 0x18);
      plVar25 = *(longlong **)((longlong)plVar21 + 0x10);
      uVar29 = 0;
      if ((int)plVar25[1] != 0) {
        do {
          local_e0 = plVar21;
          FUN_180205f78(*(undefined8 *)(lVar27 + 0x1a18),
                        *(undefined8 *)(*plVar25 + uVar24 * 0xa8 + 0xa0),0,1);
          (*pcVar28)();
          (*extraout_x11)();
          uVar29 = *(uint *)(plVar25 + 1);
          uVar30 = (int)uVar24 + 1;
          uVar24 = (ulonglong)uVar30;
          plVar21 = local_e0;
        } while (uVar30 < uVar29);
      }
      uVar30 = *(uint *)(lVar27 + 0x1a3c);
      *(uint *)(lVar27 + 0x1a40) = *(int *)(lVar27 + 0x1a40) - uVar29;
      uVar29 = 0;
      if (uVar30 != 0) {
        uVar24 = *(ulonglong *)((longlong)plVar21 + 8);
        uVar14 = uVar30;
        do {
          uVar23 = uVar29 + uVar14 >> 1;
          uVar31 = *(ulonglong *)(*(longlong *)(lVar27 + 0x1a30) + (ulonglong)uVar23 * 0x18);
          uVar5 = uVar23;
          if (uVar31 <= uVar24) {
            if (uVar24 <= uVar31) break;
            uVar23 = uVar23 + 1;
            uVar5 = uVar14;
            uVar29 = uVar23;
          }
          uVar14 = uVar5;
        } while (uVar14 != uVar29);
        if ((uVar23 != uVar30) &&
           (puVar19 = (ulonglong *)(*(longlong *)(lVar27 + 0x1a30) + (ulonglong)uVar23 * 0x18),
           *puVar19 == uVar24)) {
          puVar26 = (undefined8 *)puVar19[2];
          if (puVar26 != (undefined8 *)0x0) {
            FUN_18021c0c0(*puVar26);
            FUN_18021c0c0(puVar26,0x10);
          }
          uVar29 = *(uint *)(lVar27 + 0x1a3c);
          uVar23 = uVar23 + 1;
          if (uVar23 < uVar29) {
            do {
              puVar22 = (undefined8 *)
                        (*(longlong *)(lVar27 + 0x1a30) + (ulonglong)(uVar23 - 1) * 0x18);
              puVar26 = (undefined8 *)(*(longlong *)(lVar27 + 0x1a30) + (ulonglong)uVar23 * 0x18);
              uVar23 = uVar23 + 1;
              uVar13 = *puVar26;
              puVar22[1] = puVar26[1];
              *puVar22 = uVar13;
              puVar22[2] = puVar26[2];
              uVar29 = *(uint *)(lVar27 + 0x1a3c);
            } while (uVar23 < uVar29);
          }
          *(uint *)(lVar27 + 0x1a3c) = uVar29 - 1;
        }
      }
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
    uVar31 = (ulonglong)local_e8 & 0xffffffff;
    param_1 = local_c8;
    plVar21 = local_c0;
    uVar24 = local_d0;
  }
  lVar17 = *(longlong *)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548);
  lVar27 = *(longlong *)(lVar17 + 0xb88);
  *(longlong *)(lVar17 + 0xb88) = param_1;
  bVar6 = param_1 != lVar27;
  lVar17 = *(longlong *)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548);
  *(int *)(lVar17 + 0x684) = *(int *)(lVar17 + 0x684) + 1;
  if (param_1 != lVar27) {
    FUN_180200380(*(undefined8 *)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548),
                  *(undefined8 *)(param_1 + 0xf8e8));
    FUN_180201038(*(undefined8 *)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548),
                  *(undefined8 *)(param_1 + 0xf8e8));
  }
  local_b8 = FUN_180149030(param_1,uVar31,0,bVar6);
  lVar17 = local_70;
  local_b8 = local_b8 & 0xff;
  local_b0 = (longlong *)(param_1 + 0xf694);
  uVar13 = extraout_x1;
  if ((*(uint *)(local_70 + 0x3694) & 1) != 0) {
    FUN_18012cd20(param_1 + 0x7670,param_1 + 0xb670,1);
    *(undefined8 *)(param_1 + 0x6a60) = *(undefined8 *)(param_1 + 0xb670);
    *(undefined8 *)(param_1 + 0x6a68) = *(undefined8 *)((longlong)plVar21 + 0x3678);
    *(undefined8 *)(param_1 + 0x6a70) = *(undefined8 *)((longlong)plVar21 + 0x3680);
    *(undefined8 *)(param_1 + 0x6a78) = *(undefined8 *)((longlong)plVar21 + 0x3688);
    *(undefined8 *)(param_1 + 0x6a80) = *(undefined8 *)((longlong)plVar21 + 0x3690);
    *(undefined8 *)(param_1 + 0x6a88) = *(undefined8 *)((longlong)plVar21 + 0x3698);
    *(undefined8 *)(param_1 + 0x6a90) = *(undefined8 *)((longlong)plVar21 + 0x36a0);
    *(undefined8 *)(param_1 + 0x6a98) = *(undefined8 *)((longlong)plVar21 + 0x36a8);
    *(uint *)(lVar17 + 0x3694) = *(uint *)(lVar17 + 0x3694) & 0xfffffffe;
    uVar13 = extraout_x1_00;
  }
  auVar37._8_8_ = uVar13;
  auVar37._0_8_ = local_d0;
  auVar36._8_8_ = uVar13;
  auVar36._0_8_ = local_d0;
  local_e0 = (longlong *)(param_1 + 0x10000);
  bVar7 = param_1 != lVar27;
  uVar29 = (uint)bVar7;
  cVar9 = *(char *)(uVar24 + 0x691);
  bVar2 = *(byte *)(param_1 + 0x10194) | bVar7;
  *(byte *)(param_1 + 0x10194) = bVar2;
  if (cVar9 == '\0') {
    local_e8 = (code *)CONCAT44(local_e8._4_4_,1);
    if (bVar2 != 0) goto LAB_18014c0f0;
  }
  else {
LAB_18014c0f0:
    local_d8 = *(uint *)(param_1 + 0x10158) | *(uint *)(param_1 + 0x10130) |
               *(uint *)(param_1 + 0x10108);
    local_e8 = (code *)CONCAT44(local_e8._4_4_,1);
    auVar36 = auVar37;
    if ((local_d8 & 1) != 0) {
      auVar36 = FUN_180147b20(param_1,*(undefined8 *)((longlong)plVar21 + 0x7728),param_1 + 0x6930,
                              0xc20);
      local_d0 = auVar36._0_8_;
      bVar2 = *(byte *)(uVar24 + 0x691);
      bVar8 = local_d0 == 0;
      *(ulonglong *)((longlong)plVar21 + 0x7988) = local_d0;
      *(byte *)(uVar24 + 0x691) = bVar2 & bVar8;
      *(byte *)((longlong)local_e0 + 0x194) = *(byte *)((longlong)local_e0 + 0x194) & bVar8;
      local_e8 = (code *)CONCAT44(local_e8._4_4_,(uint)!bVar8);
      if ((local_d0 != 0) &&
         (lVar17 = *(longlong *)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548),
         local_c0 = (longlong *)lVar17, local_d0 != *(longlong *)(lVar17 + 0x68))) {
        iVar16 = *(int *)(lVar17 + 0x67c);
        *(int *)(lVar17 + 0x67c) = iVar16 + 1;
        if ((iVar16 == 0) &&
           ((*(longlong *)(lVar17 + 0xb10) != 0 && (*(int *)(lVar17 + 0xba8) != 0)))) {
          uVar13 = 0x18021e000;
          uVar31 = 0;
          local_d8 = (uint)bVar7;
          local_c8 = lVar27;
          do {
            (*pcVar28)(*(undefined8 *)(*(longlong *)(lVar17 + 0xba0) + uVar31 * 8),uVar13);
            (*extraout_x11_00)();
            uVar30 = (int)uVar31 + 1;
            uVar31 = (ulonglong)uVar30;
            uVar13 = extraout_x1_01;
            lVar27 = local_c8;
            uVar29 = local_d8;
          } while (uVar30 < *(uint *)(lVar17 + 0xba8));
        }
        uVar13 = (*pcVar28)(0x18021e000);
        local_e0 = (longlong *)local_d0;
        (*extraout_x11_01)(uVar13,0);
        auVar36._8_8_ = extraout_x1_02;
        auVar36._0_8_ = local_d0;
        *(longlong **)((longlong)local_c0 + 0x68) = local_e0;
      }
    }
  }
  local_d0 = auVar36._0_8_;
  local_b8 = local_b8 & (uint)local_e8;
  if (param_1 != lVar27) {
    local_e0 = *(longlong **)((longlong)plVar21 + 0x7990);
    lVar17 = *(longlong *)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548);
    local_c0 = (longlong *)lVar17;
    if (local_e0 != (longlong *)*(longlong *)(lVar17 + 0x70)) {
      iVar16 = *(int *)(lVar17 + 0x67c);
      *(int *)(lVar17 + 0x67c) = iVar16 + 1;
      if (((iVar16 == 0) && (*(longlong *)(lVar17 + 0xb10) != 0)) && (*(int *)(lVar17 + 0xba8) != 0)
         ) {
        uVar13 = 0x18021e000;
        uVar31 = 0;
        local_d8 = uVar29;
        local_c8 = lVar27;
        do {
          (*pcVar28)(*(undefined8 *)(*(longlong *)(lVar17 + 0xba0) + uVar31 * 8),uVar13);
          (*extraout_x11_02)();
          uVar30 = (int)uVar31 + 1;
          uVar31 = (ulonglong)uVar30;
          uVar13 = extraout_x1_03;
          lVar27 = local_c8;
          uVar29 = local_d8;
        } while (uVar30 < *(uint *)(lVar17 + 0xba8));
      }
      uVar13 = (*pcVar28)(0x18021e000);
      (*extraout_x11_03)(uVar13,1);
      auVar36._8_8_ = extraout_x1_04;
      auVar36._0_8_ = local_d0;
      *(longlong **)((longlong)local_c0 + 0x70) = local_e0;
    }
  }
  lVar17 = (longlong)local_b0;
  uVar13 = auVar36._8_8_;
  local_e0 = (longlong *)(param_1 + 0x10000);
  *(byte *)(param_1 + 0x10196) = *(byte *)(param_1 + 0x10196) | (byte)uVar29;
  local_e8 = (code *)CONCAT44(local_e8._4_4_,1);
  if ((*(uint *)(local_60 + 0x528) & 0xf800) != 0) {
    if (*(char *)(uVar24 + 0x692) != '\0') {
      uVar31 = 0;
      local_e8 = pcVar28;
      local_d8 = uVar29;
      local_d0 = uVar24;
      local_c8 = lVar27;
      local_c0 = plVar21;
      do {
        puVar1 = (uint *)(lVar17 + uVar31 * 4);
        while( true ) {
          auVar36._8_8_ = uVar13;
          auVar36._0_8_ = local_d0;
          uVar29 = (*puVar1 & 0xaaaaaaaa) >> 1 | (*puVar1 & 0x55555555) << 1;
          uVar29 = (uVar29 & 0xcccccccc) >> 2 | (uVar29 & 0x33333333) << 2;
          uVar29 = (uVar29 & 0xf0f0f0f0) >> 4 | (uVar29 & 0xf0f0f0f) << 4;
          uVar29 = (uVar29 & 0xff00ff00) >> 8 | (uVar29 & 0xff00ff) << 8;
          uVar29 = (uint)LZCOUNT(uVar29 >> 0x10 | uVar29 << 0x10);
          if ((1 - (uVar29 >> 5) & 0xff) == 0) break;
          iVar16 = uVar29 + (int)uVar31 * 0x20;
          *(byte *)((longlong)puVar1 + (longlong)((int)uVar29 >> 3)) =
               *(byte *)((longlong)puVar1 + (longlong)((int)uVar29 >> 3)) &
               ((byte)(1 << (ulonglong)(uVar29 & 7)) ^ 0xff);
          if (0xff < iVar16) break;
          lVar27 = param_1 + (longlong)iVar16 * 0x40;
          FUN_18012cd20(lVar27 + 0x7670,lVar27 + 0xb670,1);
          uVar13 = extraout_x1_05;
        }
        uVar30 = (int)uVar31 + 1;
        uVar31 = (ulonglong)uVar30;
        plVar21 = local_c0;
        uVar24 = local_d0;
        lVar27 = local_c8;
        pcVar28 = local_e8;
        uVar29 = local_d8;
      } while (uVar30 < 8);
    }
    local_d0 = auVar36._0_8_;
    if (*(char *)(uVar24 + 0x692) == '\0') {
      local_e8 = (code *)CONCAT44(local_e8._4_4_,1);
      if (*(char *)((longlong)local_e0 + 0x196) == '\0') goto LAB_18014c53c;
    }
    auVar37 = FUN_180147b20(param_1,*(undefined8 *)((longlong)plVar21 + 0x7738),param_1 + 0x7670,
                            0x8000);
    auVar3._8_8_ = auVar37._8_8_;
    auVar3._0_8_ = local_d0;
    auVar36._8_8_ = auVar37._8_8_;
    auVar36._0_8_ = local_d0;
    local_b0 = auVar37._0_8_;
    bVar7 = local_b0 == (longlong *)0x0;
    *(longlong **)((longlong)plVar21 + 0x7998) = local_b0;
    *(bool *)(uVar24 + 0x692) = bVar7;
    *(byte *)((longlong)local_e0 + 0x196) = *(byte *)((longlong)local_e0 + 0x196) & bVar7;
    local_e8 = (code *)CONCAT44(local_e8._4_4_,(uint)!bVar7);
    if ((local_b0 != (longlong *)0x0) &&
       (plVar25 = *(longlong **)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548),
       local_e0 = plVar25, auVar36 = auVar3, local_b0 != (longlong *)plVar25[0xf])) {
      iVar16 = *(int *)((longlong)plVar25 + 0x67c);
      *(int *)((longlong)plVar25 + 0x67c) = iVar16 + 1;
      if ((iVar16 == 0) && ((plVar25[0x162] != 0 && ((int)plVar25[0x175] != 0)))) {
        uVar13 = 0x18021e000;
        uVar31 = 0;
        local_d8 = uVar29;
        local_c8 = lVar27;
        do {
          (*pcVar28)(*(undefined8 *)(plVar25[0x174] + uVar31 * 8),uVar13);
          (*extraout_x11_04)();
          uVar30 = (int)uVar31 + 1;
          uVar31 = (ulonglong)uVar30;
          uVar13 = extraout_x1_06;
          lVar27 = local_c8;
          uVar29 = local_d8;
        } while (uVar30 < *(uint *)(plVar25 + 0x175));
      }
      uVar13 = (*pcVar28)(0x18021e000);
      (*extraout_x11_05)(uVar13,2);
      auVar36._8_8_ = extraout_x1_07;
      auVar36._0_8_ = local_d0;
      local_e0[0xf] = (longlong)local_b0;
    }
  }
LAB_18014c53c:
  auVar4._8_8_ = auVar36._8_8_;
  auVar4._0_8_ = local_c0;
  auVar38._8_8_ = auVar36._8_8_;
  auVar38._0_8_ = local_c0;
  local_b0 = (longlong *)(param_1 + 0x10000);
  cVar9 = *(char *)(uVar24 + 0x6c3);
  local_d0._0_4_ = local_b8 & (uint)local_e8;
  local_d0._4_4_ = auVar36._4_4_;
  uVar30 = *(byte *)(param_1 + 0x10195) | uVar29;
  *(char *)(param_1 + 0x10195) = (char)uVar30;
  if (cVar9 == '\0') {
    local_e8 = (code *)CONCAT44(local_e8._4_4_,1);
    if (uVar30 != 0) goto LAB_18014c574;
  }
  else {
LAB_18014c574:
    local_b8 = *(uint *)(param_1 + 0x10158);
    local_e8 = (code *)CONCAT44(local_e8._4_4_,1);
    auVar38 = auVar4;
    if (((byte)local_b8 >> 3 & 1) != 0) {
      auVar38 = FUN_180147b20(param_1,*(undefined8 *)((longlong)plVar21 + 0x7740),param_1 + 0x6460,
                              0x4d0);
      local_c0 = auVar38._0_8_;
      bVar2 = *(byte *)(uVar24 + 0x6c3);
      bVar7 = local_c0 == (longlong *)0x0;
      *(longlong **)((longlong)plVar21 + 0x79b8) = local_c0;
      *(byte *)(uVar24 + 0x6c3) = bVar2 & bVar7;
      *(byte *)((longlong)local_b0 + 0x195) = *(byte *)((longlong)local_b0 + 0x195) & bVar7;
      local_e8 = (code *)CONCAT44(local_e8._4_4_,(uint)!bVar7);
      if ((local_c0 != (longlong *)0x0) &&
         (plVar25 = *(longlong **)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548),
         local_e0 = plVar25, local_c0 != (longlong *)plVar25[0x12])) {
        iVar16 = *(int *)((longlong)plVar25 + 0x67c);
        *(int *)((longlong)plVar25 + 0x67c) = iVar16 + 1;
        if ((iVar16 == 0) && ((plVar25[0x162] != 0 && ((int)plVar25[0x175] != 0)))) {
          uVar13 = 0x18021e000;
          uVar31 = 0;
          local_d8 = uVar29;
          local_c8 = lVar27;
          do {
            (*pcVar28)(*(undefined8 *)(plVar25[0x174] + uVar31 * 8),uVar13);
            (*extraout_x11_06)();
            uVar30 = (int)uVar31 + 1;
            uVar31 = (ulonglong)uVar30;
            uVar13 = extraout_x1_08;
            lVar27 = local_c8;
            uVar29 = local_d8;
          } while (uVar30 < *(uint *)(plVar25 + 0x175));
        }
        uVar13 = (*pcVar28)(0x18021e000);
        local_b0 = local_c0;
        (*extraout_x11_07)(uVar13,5);
        auVar38._8_8_ = extraout_x1_09;
        auVar38._0_8_ = local_c0;
        local_e0[0x12] = (longlong)local_b0;
      }
    }
  }
  local_c0 = auVar38._0_8_;
  local_b0 = (longlong *)(param_1 + 0x10000);
  cVar9 = *(char *)(uVar24 + 0x6b6);
  local_d0._0_4_ = (uint)local_d0 & (uint)local_e8;
  uVar30 = *(byte *)(param_1 + 0x10197) | uVar29;
  *(char *)(param_1 + 0x10197) = (char)uVar30;
  if (cVar9 == '\0') {
    local_e8 = (code *)CONCAT44(local_e8._4_4_,1);
    if (uVar30 != 0) goto LAB_18014c6e8;
  }
  else {
LAB_18014c6e8:
    local_e8 = (code *)CONCAT44(local_e8._4_4_,1);
    if ((*(uint *)(param_1 + 0x10158) >> 4 & 1) != 0) {
      auVar38 = FUN_180147b20(param_1,*(undefined8 *)((longlong)plVar21 + 0x77f8),param_1 + 0x54a0,
                              0xec0);
      local_c0 = auVar38._0_8_;
      bVar2 = *(byte *)(uVar24 + 0x6b6);
      bVar7 = local_c0 == (longlong *)0x0;
      *(longlong **)((longlong)plVar21 + 0x79c0) = local_c0;
      *(byte *)(uVar24 + 0x6b6) = bVar2 & bVar7;
      *(byte *)((longlong)local_b0 + 0x197) = *(byte *)((longlong)local_b0 + 0x197) & bVar7;
      local_e8 = (code *)CONCAT44(local_e8._4_4_,(uint)!bVar7);
      if ((local_c0 != (longlong *)0x0) &&
         (plVar25 = *(longlong **)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548),
         local_e0 = plVar25, local_c0 != (longlong *)plVar25[0x13])) {
        iVar16 = *(int *)((longlong)plVar25 + 0x67c);
        *(int *)((longlong)plVar25 + 0x67c) = iVar16 + 1;
        if ((iVar16 == 0) && ((plVar25[0x162] != 0 && ((int)plVar25[0x175] != 0)))) {
          uVar13 = 0x18021e000;
          uVar31 = 0;
          local_d8 = uVar29;
          local_c8 = lVar27;
          do {
            (*pcVar28)(*(undefined8 *)(plVar25[0x174] + uVar31 * 8),uVar13);
            (*extraout_x11_08)();
            uVar30 = (int)uVar31 + 1;
            uVar31 = (ulonglong)uVar30;
            uVar13 = extraout_x1_10;
            lVar27 = local_c8;
            uVar29 = local_d8;
          } while (uVar30 < *(uint *)(plVar25 + 0x175));
        }
        uVar13 = (*pcVar28)(0x18021e000);
        local_b0 = local_c0;
        (*extraout_x11_09)(uVar13,6);
        auVar38._8_8_ = extraout_x1_11;
        auVar38._0_8_ = local_c0;
        local_e0[0x13] = (longlong)local_b0;
      }
    }
  }
  local_c0 = auVar38._0_8_;
  local_b0 = (longlong *)(param_1 + 0x10000);
  cVar9 = *(char *)(uVar24 + 0x6b4);
  local_d0._0_4_ = (uint)local_e8 & (uint)local_d0;
  uVar30 = *(byte *)(param_1 + 0x10198) | uVar29;
  *(char *)(param_1 + 0x10198) = (char)uVar30;
  if (cVar9 == '\0') {
    local_e8 = (code *)CONCAT44(local_e8._4_4_,1);
    if (uVar30 != 0) goto LAB_18014c850;
  }
  else {
LAB_18014c850:
    local_e8 = (code *)CONCAT44(local_e8._4_4_,1);
    if (((*(uint *)(param_1 + 0x10130) | *(uint *)(param_1 + 0x10108)) >> 3 & 1) != 0) {
      auVar38 = FUN_180147b20(param_1,*(undefined8 *)((longlong)plVar21 + 0x77e8),param_1 + 0x51b0,
                              0x2f0);
      local_c0 = auVar38._0_8_;
      bVar2 = *(byte *)(uVar24 + 0x6b4);
      bVar7 = local_c0 == (longlong *)0x0;
      *(longlong **)((longlong)plVar21 + 0x79a0) = local_c0;
      *(byte *)(uVar24 + 0x6b4) = bVar2 & bVar7;
      *(byte *)((longlong)local_b0 + 0x198) = *(byte *)((longlong)local_b0 + 0x198) & bVar7;
      local_e8 = (code *)CONCAT44(local_e8._4_4_,(uint)!bVar7);
      if ((local_c0 != (longlong *)0x0) &&
         (plVar25 = *(longlong **)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548),
         local_e0 = plVar25, local_c0 != (longlong *)plVar25[0x10])) {
        iVar16 = *(int *)((longlong)plVar25 + 0x67c);
        *(int *)((longlong)plVar25 + 0x67c) = iVar16 + 1;
        if ((iVar16 == 0) && ((plVar25[0x162] != 0 && ((int)plVar25[0x175] != 0)))) {
          uVar13 = 0x18021e000;
          uVar31 = 0;
          local_d8 = uVar29;
          local_c8 = lVar27;
          do {
            (*pcVar28)(*(undefined8 *)(plVar25[0x174] + uVar31 * 8),uVar13);
            (*extraout_x11_10)();
            uVar30 = (int)uVar31 + 1;
            uVar31 = (ulonglong)uVar30;
            uVar13 = extraout_x1_12;
            lVar27 = local_c8;
            uVar29 = local_d8;
          } while (uVar30 < *(uint *)(plVar25 + 0x175));
        }
        uVar13 = (*pcVar28)(0x18021e000);
        local_b0 = local_c0;
        (*extraout_x11_11)(uVar13,3);
        auVar38._8_8_ = extraout_x1_13;
        auVar38._0_8_ = local_c0;
        local_e0[0x10] = (longlong)local_b0;
      }
    }
  }
  local_c0 = auVar38._0_8_;
  local_b0 = (longlong *)(param_1 + 0x10000);
  cVar9 = *(char *)(uVar24 + 0x6b5);
  local_d0 = CONCAT44(local_d0._4_4_,(uint)local_e8 & (uint)local_d0);
  uVar30 = *(byte *)(param_1 + 0x10199) | uVar29;
  *(char *)(param_1 + 0x10199) = (char)uVar30;
  if (((cVar9 != '\0') || (uVar14 = 1, uVar30 != 0)) &&
     (uVar14 = 1, ((*(uint *)(param_1 + 0x10130) | *(uint *)(param_1 + 0x10108)) >> 4 & 1) != 0)) {
    auVar36 = FUN_180147b20(param_1,*(undefined8 *)((longlong)plVar21 + 0x77f0),param_1 + 0x1070,
                            *(undefined4 *)(param_1 + 0xa4));
    uVar13 = auVar36._8_8_;
    auVar38._8_8_ = uVar13;
    auVar38._0_8_ = local_c0;
    lVar17 = auVar36._0_8_;
    bVar2 = *(byte *)(uVar24 + 0x6b5);
    bVar7 = lVar17 == 0;
    *(longlong *)((longlong)plVar21 + 0x79a8) = lVar17;
    *(byte *)(uVar24 + 0x6b5) = bVar2 & bVar7;
    *(byte *)((longlong)local_b0 + 0x199) = *(byte *)((longlong)local_b0 + 0x199) & bVar7;
    local_e8 = (code *)CONCAT44(local_e8._4_4_,(uint)!bVar7);
    uVar14 = (uint)!bVar7;
    if (lVar17 != 0) {
      if (*(char *)(*(longlong *)((longlong)plVar21 + 0x76f8) + 0x1c8) == '\0') {
        FUN_1802013d8(*(undefined8 *)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548),4,lVar17);
        uVar13 = extraout_x1_14;
      }
      else {
        *(undefined1 *)(param_1 + 0x1018f) = 1;
      }
      auVar38._8_8_ = uVar13;
      auVar38._0_8_ = local_c0;
      uVar14 = (uint)local_e8;
    }
  }
  local_c0 = auVar38._0_8_;
  local_b0 = (longlong *)(param_1 + 0x10000);
  cVar9 = *(char *)(uVar24 + 0x6b7);
  local_b8 = uVar14 & (uint)local_d0;
  uVar29 = *(byte *)(param_1 + 0x1019a) | uVar29;
  *(char *)(param_1 + 0x1019a) = (char)uVar29;
  if (((cVar9 != '\0') || (uVar30 = 1, uVar29 != 0)) &&
     (uVar30 = 1, (*(uint *)(param_1 + 0x10158) >> 5 & 1) != 0)) {
    auVar38 = FUN_180147b20(param_1,*(undefined8 *)((longlong)plVar21 + 0x7800),param_1 + 0x6360,
                            0x100);
    local_c0 = auVar38._0_8_;
    bVar2 = *(byte *)(uVar24 + 0x6b7);
    bVar7 = local_c0 == (longlong *)0x0;
    uVar30 = (uint)!bVar7;
    *(longlong **)((longlong)plVar21 + 0x79c8) = local_c0;
    *(byte *)(uVar24 + 0x6b7) = bVar2 & bVar7;
    *(byte *)((longlong)local_b0 + 0x19a) = *(byte *)((longlong)local_b0 + 0x19a) & bVar7;
    if ((local_c0 != (longlong *)0x0) &&
       (plVar25 = *(longlong **)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548),
       local_e0 = plVar25, local_c0 != (longlong *)plVar25[0x14])) {
      iVar16 = *(int *)((longlong)plVar25 + 0x67c);
      *(int *)((longlong)plVar25 + 0x67c) = iVar16 + 1;
      if ((iVar16 == 0) && ((plVar25[0x162] != 0 && ((int)plVar25[0x175] != 0)))) {
        uVar13 = 0x18021e000;
        local_d0 = CONCAT44(local_d0._4_4_,(uint)!bVar7);
        uVar31 = 0;
        local_c8 = lVar27;
        do {
          (*pcVar28)(*(undefined8 *)(plVar25[0x174] + uVar31 * 8),uVar13);
          (*extraout_x11_12)();
          uVar29 = (int)uVar31 + 1;
          uVar31 = (ulonglong)uVar29;
          uVar13 = extraout_x1_15;
        } while (uVar29 < *(uint *)(plVar25 + 0x175));
        lVar27 = local_c8;
        uVar30 = (uint)local_d0;
      }
      uVar13 = (*pcVar28)(0x18021e000);
      local_b0 = local_c0;
      (*extraout_x11_13)(uVar13,7);
      auVar38._8_8_ = extraout_x1_16;
      auVar38._0_8_ = local_c0;
      local_e0[0x14] = (longlong)local_b0;
    }
  }
  local_c0 = auVar38._0_8_;
  uVar29 = FUN_1801494d0(param_1,auVar38._8_8_,bVar6);
  uVar29 = uVar30 & local_b8 & uVar29 & 0xff;
  uVar13 = extraout_x1_17;
  if (*(char *)(local_50 + 0x662) == '\0') {
    uVar30 = FUN_1801498a0(param_1,bVar6);
    uVar13 = extraout_x1_18;
    uVar29 = uVar30 & 0xff & uVar29;
  }
  local_d8 = uVar29;
  FUN_18014a060(param_1,uVar13,bVar6);
  FUN_18014aaf0(param_1,bVar6);
  if (*(char *)(uVar24 + 0x68b) == '\0') goto LAB_18014cde8;
  if (*(char *)(local_50 + 0x662) == '\0') {
    if (*(longlong *)(param_1 + 0xfce0) == 0) {
LAB_18014cc90:
      pauVar18 = (undefined1 (*) [16])(param_1 + 0x7e4);
    }
    else {
      (*pcVar28)(0x18021e000);
      cVar9 = (*extraout_x11_14)();
      if (cVar9 == '\0') goto LAB_18014cc90;
      if (*(char *)(param_1 + 0x766b) == '\0') {
        pauVar18 = (undefined1 (*) [16])(param_1 + 0x7b0);
      }
      else {
        pauVar18 = (undefined1 (*) [16])(param_1 + 0xb80);
      }
    }
    auVar36 = *pauVar18;
    local_98 = *(undefined8 *)(pauVar18[1] + 8);
    local_a0 = *(longlong *)pauVar18[1];
    uStack_a8 = auVar36._8_8_;
    uVar34 = *(undefined8 *)(pauVar18[2] + 8);
    uVar13 = *(undefined8 *)pauVar18[2];
    local_80 = *(undefined4 *)pauVar18[3];
    local_b0._0_4_ = auVar36._0_4_;
    uVar11 = 0;
    if (*(longlong *)(param_1 + 0xfce0) != 0) {
      uVar11 = (float)local_b0;
    }
    local_b0._4_4_ = auVar36._4_4_;
    local_b0 = (longlong *)CONCAT44(local_b0._4_4_,uVar11);
  }
  else {
    local_98 = *(undefined8 *)(param_1 + 0xbcc);
    local_a0 = *(longlong *)(param_1 + 0xbc4);
    uStack_a8 = SUB168(*(undefined1 (*) [16])(param_1 + 0xbb4),8);
    local_b0 = SUB168(*(undefined1 (*) [16])(param_1 + 0xbb4),0);
    uVar34 = *(undefined8 *)(param_1 + 0xbdc);
    uVar13 = *(undefined8 *)(param_1 + 0xbd4);
    local_80 = *(undefined4 *)(param_1 + 0xbe4);
  }
  piVar20 = *(int **)(param_1 + 0xf938);
  uStack_88 = (undefined4)uVar34;
  uStack_84 = (undefined4)((ulonglong)uVar34 >> 0x20);
  local_90 = (undefined4)uVar13;
  uStack_8c = (undefined4)((ulonglong)uVar13 >> 0x20);
  if ((piVar20 != (int *)0x0) && (*(longlong *)(param_1 + 0xfce0) != 0)) {
    if ((*piVar20 == 0) || (piVar20[1] == 0)) {
      iVar16 = 0;
    }
    else {
      iVar16 = 1;
    }
    if ((*(int *)(param_1 + 0x7b0) == 0) || (*(int *)(param_1 + 0x7b4) == 0)) {
      iVar15 = 0;
    }
    else {
      iVar15 = 1;
    }
    if (iVar16 != iVar15) {
      (*pcVar28)(0x18021e000);
      uVar13 = (*extraout_x11_15)();
      FUN_180148530(param_1,uVar13);
      *(undefined1 *)(param_1 + 0x1018b) = 1;
    }
    lVar17 = 0xb8c;
    if (*(char *)(param_1 + 0x766b) == '\0') {
      lVar17 = 0x7bc;
    }
    if ((*(int *)(*(longlong *)(param_1 + 0xf938) + 0xc) != 0) != (*(int *)(param_1 + lVar17) != 0))
    {
      (*pcVar28)(0x18021e000);
      uVar13 = (*extraout_x11_16)();
      FUN_180148530(param_1,uVar13);
      *(undefined1 *)(param_1 + 0x1018b) = 1;
    }
  }
  uVar13 = FUN_180151eb0(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x19a0,&local_b0);
  *(undefined8 *)(param_1 + 0xf938) = uVar13;
  *(undefined1 *)(param_1 + 0x10189) = 1;
  *(undefined1 *)(param_1 + 0xf6c4) = 1;
LAB_18014cde8:
  if (*(char *)(uVar24 + 0x68b) != '\0' || param_1 != lVar27) {
    if ((*(longlong *)(param_1 + 0xf938) == 0) ||
       (*(int *)(*(longlong *)(param_1 + 0xf938) + 0xc) != 0)) {
      lVar17 = 0x75a0;
      if (*(char *)(local_50 + 0x662) != '\0') {
        lVar17 = 0x75a1;
      }
      local_d0 = CONCAT44(local_d0._4_4_,(uint)*(byte *)(lVar17 + param_1));
      lVar32 = *(longlong *)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548);
      if ((uint)*(byte *)(lVar17 + param_1) != *(uint *)(lVar32 + 0x670)) {
        iVar16 = *(int *)(lVar32 + 0x67c);
        *(int *)(lVar32 + 0x67c) = iVar16 + 1;
        if (((iVar16 == 0) && (*(longlong *)(lVar32 + 0xb10) != 0)) &&
           (*(int *)(lVar32 + 0xba8) != 0)) {
          uVar13 = 0x18021e000;
          uVar31 = 0;
          local_c8 = lVar27;
          do {
            (*pcVar28)(*(undefined8 *)(*(longlong *)(lVar32 + 0xba0) + uVar31 * 8),uVar13);
            (*extraout_x11_17)();
            uVar29 = (int)uVar31 + 1;
            uVar31 = (ulonglong)uVar29;
            uVar13 = extraout_x1_19;
            lVar27 = local_c8;
          } while (uVar29 < *(uint *)(lVar32 + 0xba8));
        }
        (*pcVar28)(0x18021e000);
        (*extraout_x11_18)();
        *(uint *)(lVar32 + 0x670) = (uint)local_d0;
      }
    }
    *(undefined1 *)(uVar24 + 0x68b) = 0;
  }
  FUN_18014aee0(param_1,bVar6);
  if (*(char *)(uVar24 + 0x68d) != '\0') {
    *(undefined4 *)(param_1 + 0xe3c) = 0;
    *(undefined4 *)(param_1 + 0xe14) = 0;
    if (*(longlong *)(param_1 + 0xfce0) != 0) {
      if (*(uint *)(&DAT_1802270b0 +
                   (ulonglong)*(uint *)(*(longlong *)(param_1 + 0xfce0) + 0x2c) * 4) == 0x20) {
        iVar16 = 0;
      }
      else {
        iVar16 = (int)((float)((1 << (ulonglong)
                                     (*(uint *)(&DAT_1802270b0 +
                                               (ulonglong)
                                               *(uint *)(*(longlong *)(param_1 + 0xfce0) + 0x2c) * 4
                                               ) & 0x1f)) + -1) * *(float *)(param_1 + 0xe90));
      }
      *(int *)(param_1 + 0xe3c) = iVar16;
      *(int *)(param_1 + 0xe14) = iVar16;
    }
    if (*(char *)(local_50 + 0x662) == '\0') {
      lVar17 = 0xe30;
      if (*(char *)(local_50 + 0x668) == '\0') {
        lVar17 = 0xe08;
      }
      plVar25 = (longlong *)(lVar17 + param_1);
    }
    else {
      plVar25 = (longlong *)&DAT_180240588;
    }
    local_b0 = (longlong *)*plVar25;
    uStack_8c = 0;
    uStack_88 = 0;
    iVar16 = *(int *)((longlong)plVar25 + 0x1c);
    local_a0 = plVar25[2];
    uStack_a8 = plVar25[1];
    local_90 = *(undefined4 *)((longlong)plVar25 + 0x24);
    iVar15 = *(int *)(param_1 + 0xfca8);
    local_98 = CONCAT44((int)plVar25[4],(int)plVar25[3]);
    *(int *)(param_1 + 0xfca8) = iVar16;
    *(byte *)(param_1 + 0xf6c1) = iVar15 != iVar16 | *(byte *)(param_1 + 0xf6c1);
    uVar13 = FUN_180151bc0(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x19e8,&local_b0);
    *(undefined8 *)((longlong)plVar21 + 0x7930) = uVar13;
    *(undefined1 *)(param_1 + 0x10189) = 1;
    *(undefined1 *)(uVar24 + 0x68d) = 0;
  }
  if (*(char *)(uVar24 + 0x68e) != '\0' || param_1 != lVar27) {
    if (*(char *)(local_50 + 0x662) == '\0') {
      if ((*(int *)((longlong)local_60 + 0x363c) == 0) &&
         ((*(uint *)((longlong)local_60 + 0x3654) & 1) == 0)) {
        uStack_a8 = *(longlong *)(param_1 + 0xf00);
        uVar13 = *(undefined8 *)(param_1 + 0xef8);
        local_a0 = *(longlong *)(param_1 + 0xf08);
      }
      else {
        uStack_a8 = *(longlong *)(param_1 + 0xee8);
        uVar13 = *(undefined8 *)(param_1 + 0xee0);
        local_a0 = *(longlong *)(param_1 + 0xef0);
      }
      local_b0._0_4_ = (float)uVar13;
      local_b0._4_4_ = (float)((ulonglong)uVar13 >> 0x20);
      local_b0 = (longlong *)
                 CONCAT44(*(float *)(param_1 + 0xf14) + local_b0._4_4_,
                          *(float *)(param_1 + 0xf10) + (float)local_b0);
    }
    else {
      uStack_a8 = *(longlong *)(param_1 + 0xf00);
      local_b0 = *(longlong **)(param_1 + 0xef8);
      local_a0 = *(longlong *)(param_1 + 0xf08);
    }
    if (*(int *)((longlong)local_60 + 0x363c) == 0) {
      local_a0 = 0x3f80000000000000;
    }
    FUN_180201da0(*(undefined8 *)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548),1,&local_b0);
    *(undefined1 *)(uVar24 + 0x68e) = 0;
  }
  if ((*(char *)(uVar24 + 0x68d) != '\0') ||
     (*(char *)(param_1 + 0xf6c1) != '\0' || param_1 != lVar27)) {
    lVar17 = *(longlong *)(param_1 + 0xfcc0);
    if ((lVar17 == 0) && (lVar17 = *(longlong *)(param_1 + 0xfce0), lVar17 == 0)) {
      fVar33 = 1.0;
      fVar35 = 1.0;
    }
    else {
      local_d0 = CONCAT44(local_d0._4_4_,*(undefined4 *)(lVar17 + 0x24));
      (*pcVar28)(0x18021e000);
      uVar29 = (*extraout_x11_19)(lVar17,0);
      uVar31 = local_d0 & 0xffffffff;
      local_d0 = CONCAT44(local_d0._4_4_,*(undefined4 *)(lVar17 + 0x28));
      fVar35 = (float)uVar29 / (float)uVar31;
      (*pcVar28)(0x18021e000);
      uVar29 = (*extraout_x11_20)(lVar17,0);
      fVar33 = (float)uVar29 / (float)(local_d0 & 0xffffffff);
    }
    auVar36 = NEON_scvtf(*(undefined1 (*) [16])(param_1 + 0xe60),4);
    *(ulonglong *)(param_1 + 0xe78) =
         CONCAT44((int)(auVar36._12_4_ * fVar33),(int)(auVar36._8_4_ * fVar35));
    *(ulonglong *)(param_1 + 0xe70) =
         CONCAT44((int)(auVar36._4_4_ * fVar33),(int)(auVar36._0_4_ * fVar35));
    if (*(int *)(param_1 + 0xfca8) == 0) {
      uVar13 = (*pcVar28)(0x18021e000);
      uVar11 = (*extraout_x11_21)(uVar13,0);
      uVar13 = (*pcVar28)(0x18021e000);
      uVar12 = (*extraout_x11_22)(uVar13,0);
      local_b0 = (longlong *)0x0;
      puVar26 = &local_b0;
      uStack_a8 = CONCAT44(uVar12,uVar11);
    }
    else {
      puVar26 = (undefined8 *)(param_1 + 0xe70);
    }
    FUN_180201cc0(*(undefined8 *)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548),1,puVar26);
    *(undefined1 *)(param_1 + 0xf6c1) = 0;
  }
  lVar17 = param_1 + 0x10000;
  if (*(char *)(param_1 + 0x10189) != '\0') {
    lVar32 = 0xfca0;
    if (*(char *)(local_50 + 0x65d) != '\0') {
      lVar32 = 0xfca4;
    }
    *(undefined4 *)(local_70 + 0x3954) = *(undefined4 *)(lVar32 + param_1);
    uVar13 = FUN_1801fda18(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1a18,param_1 + 0xf8e8);
    *(undefined8 *)(param_1 + 0xff10) = uVar13;
  }
  if (*(char *)(param_1 + 0x10189) != '\0' || param_1 != lVar27) {
    local_e0 = *(longlong **)(param_1 + 0xff10);
    plVar25 = *(longlong **)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548);
    local_60 = plVar25;
    if (local_e0 != (longlong *)plVar25[6]) {
      iVar16 = *(int *)((longlong)plVar25 + 0x67c);
      *(int *)((longlong)plVar25 + 0x67c) = iVar16 + 1;
      if (((iVar16 == 0) && (plVar25[0x162] != 0)) && ((int)plVar25[0x175] != 0)) {
        uVar13 = 0x18021e000;
        uVar31 = 0;
        local_c8 = lVar27;
        local_b0 = (longlong *)lVar17;
        do {
          (*pcVar28)(*(undefined8 *)(plVar25[0x174] + uVar31 * 8),uVar13);
          (*extraout_x11_23)();
          uVar29 = (int)uVar31 + 1;
          uVar31 = (ulonglong)uVar29;
          uVar13 = extraout_x1_20;
          lVar27 = local_c8;
          lVar17 = (longlong)local_b0;
        } while (uVar29 < *(uint *)(plVar25 + 0x175));
      }
      local_b0 = local_60;
      (*pcVar28)(0x18021e000);
      local_60 = local_e0;
      (*extraout_x11_24)();
      *(undefined1 *)((longlong)local_b0 + 0x674) = 1;
      local_b0[6] = (longlong)local_60;
      local_b0[7] = 0;
    }
    FUN_180200380(*(undefined8 *)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548),
                  *(undefined8 *)(param_1 + 0xff10));
    *(undefined1 *)(lVar17 + 0x189) = 0;
  }
  lVar17 = param_1 + 0x10000;
  if (*(char *)(param_1 + 0x10188) != '\0' || param_1 != lVar27) {
    local_d0 = CONCAT44(local_d0._4_4_,*(int *)(local_70 + 0x3fc4));
    plVar25 = *(longlong **)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548);
    local_60 = plVar25;
    if (*(int *)(local_70 + 0x3fc4) != (int)plVar25[8]) {
      iVar16 = *(int *)((longlong)plVar25 + 0x67c);
      *(int *)((longlong)plVar25 + 0x67c) = iVar16 + 1;
      if (((iVar16 == 0) && (plVar25[0x162] != 0)) && ((int)plVar25[0x175] != 0)) {
        uVar13 = 0x18021e000;
        uVar31 = 0;
        local_c8 = lVar27;
        local_b0 = (longlong *)lVar17;
        do {
          (*pcVar28)(*(undefined8 *)(plVar25[0x174] + uVar31 * 8),uVar13);
          (*extraout_x11_25)();
          uVar29 = (int)uVar31 + 1;
          uVar31 = (ulonglong)uVar29;
          uVar13 = extraout_x1_21;
          lVar27 = local_c8;
          lVar17 = (longlong)local_b0;
        } while (uVar29 < *(uint *)(plVar25 + 0x175));
      }
      local_b0 = local_60;
      (*pcVar28)(0x18021e000);
      (*extraout_x11_26)();
      *(uint *)(local_b0 + 8) = (uint)local_d0;
    }
    *(undefined1 *)(lVar17 + 0x188) = 0;
  }
  FUN_18014b1f0(param_1,bVar6);
  if (*(char *)(uVar24 + 0x68f) == '\0' && param_1 == lVar27) {
    uVar29 = *(uint *)(param_1 + 0x10180);
    local_e8 = (code *)CONCAT44(local_e8._4_4_,uVar29);
    uVar29 = (uVar29 & 0xaaaaaaaa) >> 1 | (uVar29 & 0x55555555) << 1;
    uVar29 = (uVar29 & 0xcccccccc) >> 2 | (uVar29 & 0x33333333) << 2;
    uVar29 = (uVar29 & 0xf0f0f0f0) >> 4 | (uVar29 & 0xf0f0f0f) << 4;
    uVar29 = (uVar29 & 0xff00ff00) >> 8 | (uVar29 & 0xff00ff) << 8;
    lVar17 = LZCOUNT(uVar29 >> 0x10 | uVar29 << 0x10);
    uVar29 = (uint)lVar17;
    if ((1 - (uVar29 >> 5) & 0xff) != 0) {
      local_d0 = uVar24;
      local_c8 = lVar27;
      *(byte *)((longlong)&local_e8 + (longlong)((int)uVar29 >> 3)) =
           *(byte *)((longlong)&local_e8 + (longlong)((int)uVar29 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar29 & 7)) ^ 0xff);
      while( true ) {
        lVar27 = *(longlong *)(param_1 + 0xff38 + lVar17 * 8);
        if (lVar27 != 0) {
          *(undefined8 *)(lVar27 + 0x28) = *(undefined8 *)(param_1 + 0xffd8);
          FUN_1801012d0(*(longlong *)(param_1 + 0xff38 + lVar17 * 8) + 0x38);
        }
        uVar29 = ((uint)local_e8 & 0xaaaaaaaa) >> 1 | ((uint)local_e8 & 0x55555555) << 1;
        uVar29 = (uVar29 & 0xcccccccc) >> 2 | (uVar29 & 0x33333333) << 2;
        uVar29 = (uVar29 & 0xf0f0f0f0) >> 4 | (uVar29 & 0xf0f0f0f) << 4;
        uVar29 = (uVar29 & 0xff00ff00) >> 8 | (uVar29 & 0xff00ff) << 8;
        lVar17 = LZCOUNT(uVar29 >> 0x10 | uVar29 << 0x10);
        uVar29 = (uint)lVar17;
        uVar24 = local_d0;
        lVar27 = local_c8;
        if ((1 - (uVar29 >> 5) & 0xff) == 0) break;
        *(byte *)((longlong)&local_e8 + (longlong)((int)uVar29 >> 3)) =
             *(byte *)((longlong)&local_e8 + (longlong)((int)uVar29 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar29 & 7)) ^ 0xff);
      }
    }
  }
  else {
    FUN_18014baa0(param_1);
  }
  bVar2 = *(byte *)(uVar24 + 0x690);
  if (*(char *)(param_1 + 0x10184) == '\0') {
    *(byte *)(uVar24 + 0x690) = bVar6 | bVar2;
  }
  else {
    lVar17 = *(longlong *)((longlong)plVar21 + 0x7fb8);
    (*pcVar28)(0x18021e000);
    bVar10 = (*extraout_x11_27)(lVar17 + 0x40);
    *(byte *)(uVar24 + 0x690) = bVar10 | bVar2;
    if ((bVar10 == 0 && bVar2 == 0) && param_1 == lVar27) {
      *(undefined8 *)(*(longlong *)((longlong)plVar21 + 0x7fb8) + 0x28) =
           *(undefined8 *)(param_1 + 0xffd8);
      FUN_1801012d0(*(longlong *)((longlong)plVar21 + 0x7fb8) + 0x38);
    }
    else {
      (*pcVar28)(0x18021e000);
      local_60 = (longlong *)(*extraout_x11_28)();
      iStack_58 = *(int *)(*(longlong *)((longlong)plVar21 + 0x7fb8) + 0x30);
      if (*(longlong *)((longlong)plVar21 + 0x7fb8) == *(longlong *)((longlong)plVar21 + 0x7710)) {
        iStack_54 = 0x2a;
      }
      else {
        iStack_54 = *(int *)(local_70 + 0x3fc0);
      }
      lVar27 = *(longlong *)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548);
      plVar25 = (longlong *)(lVar27 + 0x468);
      if ((((longlong *)*plVar25 != local_60) || (*(int *)(lVar27 + 0x474) != iStack_54)) ||
         (*(int *)(lVar27 + 0x470) != iStack_58)) {
        iVar16 = *(int *)(lVar27 + 0x67c);
        *(int *)(lVar27 + 0x67c) = iVar16 + 1;
        if (((iVar16 == 0) && (*(longlong *)(lVar27 + 0xb10) != 0)) &&
           (uVar29 = 0, *(int *)(lVar27 + 0xba8) != 0)) {
          do {
            local_b0 = plVar25;
            (*pcVar28)();
            (*extraout_x11_29)();
            uVar29 = uVar29 + 1;
            plVar25 = local_b0;
          } while (uVar29 < *(uint *)(lVar27 + 0xba8));
        }
        uVar13 = (*pcVar28)(0x18021e000);
        (*extraout_x11_30)(uVar13,&local_60);
        *(undefined1 *)(lVar27 + 0x674) = 1;
        plVar25[1] = CONCAT44(iStack_54,iStack_58);
        *plVar25 = (longlong)local_60;
      }
      uVar13 = *(undefined8 *)
                (*(longlong *)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548) + 0xb78);
      lVar27 = *(longlong *)((longlong)plVar21 + 0x7fb8);
      *(undefined8 *)(lVar27 + 0x18) =
           *(undefined8 *)(*(longlong *)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1540) + 0x18)
      ;
      *(undefined8 *)(lVar27 + 0x20) = uVar13;
      lVar27 = *(longlong *)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1548);
      FUN_180206518(*(undefined8 *)(*(longlong *)((longlong)plVar21 + 0x76d8) + 0x1b900),
                    *(undefined8 *)((longlong)plVar21 + 0x7fb8),
                    *(undefined8 *)(*(longlong *)((longlong)plVar21 + 0x76e0) + 0x1540),lVar27,
                    *(undefined8 *)(lVar27 + 0xb78));
      lVar27 = *(longlong *)((longlong)plVar21 + 0x7fb8);
      (*pcVar28)(0x18021e000);
      (*extraout_x11_31)(lVar27 + 0x40);
      lVar27 = *(longlong *)((longlong)plVar21 + 0x7fb8);
      uVar13 = *(undefined8 *)(param_1 + 0xffd8);
      *(undefined1 *)(uVar24 + 0x690) = 0;
      *(undefined8 *)(lVar27 + 0x28) = uVar13;
      FUN_1801012d0(*(longlong *)((longlong)plVar21 + 0x7fb8) + 0x38);
    }
  }
  if (*(char *)(param_1 + 0xf6c4) != '\0') {
    lVar27 = *(longlong *)(param_1 + 0xfcc0);
    if (lVar27 != 0) {
      local_b0 = (longlong *)0x0;
      uVar30 = *(uint *)(local_70 + 0x3ce8);
      uVar29 = *(uint *)(lVar27 + 0x24) >> (ulonglong)(uVar30 & 0x1f);
      if (uVar29 == 0) {
        uVar29 = 1;
      }
      uVar14 = *(uint *)(lVar27 + 0x28) >> (ulonglong)(uVar30 & 0x1f);
      if (uVar14 == 0) {
        uVar14 = 1;
      }
      uStack_a8 = CONCAT44(uVar14,uVar29);
      auVar36 = (*pcVar28)(0x18021e000,lVar27,
                           uVar30 + *(int *)(lVar27 + 0x3c) * *(int *)(local_70 + 0x3cf8));
      (*extraout_x11_32)(auVar36._0_8_,auVar36._8_8_,&local_b0);
    }
    lVar27 = *(longlong *)((longlong)plVar21 + 0x7cc8);
    if (lVar27 != 0) {
      local_b0 = (longlong *)0x0;
      uVar30 = *(uint *)(local_70 + 0x3cec);
      uVar29 = *(uint *)(lVar27 + 0x24) >> (ulonglong)(uVar30 & 0x1f);
      if (uVar29 == 0) {
        uVar29 = 1;
      }
      uVar14 = *(uint *)(lVar27 + 0x28) >> (ulonglong)(uVar30 & 0x1f);
      if (uVar14 == 0) {
        uVar14 = 1;
      }
      uStack_a8 = CONCAT44(uVar14,uVar29);
      auVar36 = (*pcVar28)(0x18021e000,lVar27,
                           uVar30 + *(int *)(lVar27 + 0x3c) * *(int *)(local_70 + 0x3cfc));
      (*extraout_x11_33)(auVar36._0_8_,auVar36._8_8_,&local_b0);
    }
    lVar27 = *(longlong *)((longlong)plVar21 + 0x7cd0);
    if (lVar27 != 0) {
      local_b0 = (longlong *)0x0;
      uVar30 = *(uint *)(local_70 + 0x3cf0);
      uVar29 = *(uint *)(lVar27 + 0x24) >> (ulonglong)(uVar30 & 0x1f);
      if (uVar29 == 0) {
        uVar29 = 1;
      }
      uVar14 = *(uint *)(lVar27 + 0x28) >> (ulonglong)(uVar30 & 0x1f);
      if (uVar14 == 0) {
        uVar14 = 1;
      }
      uStack_a8 = CONCAT44(uVar14,uVar29);
      auVar36 = (*pcVar28)(0x18021e000,lVar27,
                           uVar30 + *(int *)(lVar27 + 0x3c) * *(int *)(local_70 + 0x3d00));
      (*extraout_x11_34)(auVar36._0_8_,auVar36._8_8_,&local_b0);
    }
    lVar27 = *(longlong *)((longlong)plVar21 + 0x7cd8);
    if (lVar27 != 0) {
      local_b0 = (longlong *)0x0;
      uVar30 = *(uint *)(local_70 + 0x3cf4);
      uVar29 = *(uint *)(lVar27 + 0x24) >> (ulonglong)(uVar30 & 0x1f);
      if (uVar29 == 0) {
        uVar29 = 1;
      }
      uVar14 = *(uint *)(lVar27 + 0x28) >> (ulonglong)(uVar30 & 0x1f);
      if (uVar14 == 0) {
        uVar14 = 1;
      }
      uStack_a8 = CONCAT44(uVar14,uVar29);
      auVar36 = (*pcVar28)(0x18021e000,lVar27,
                           uVar30 + *(int *)(lVar27 + 0x3c) * *(int *)(local_70 + 0x3d04));
      (*extraout_x11_35)(auVar36._0_8_,auVar36._8_8_,&local_b0);
    }
    lVar27 = 0xbb4;
    if (*(char *)(local_50 + 0x662) == '\0') {
      lVar27 = 0x7b0;
    }
    lVar17 = *(longlong *)(param_1 + 0xfce0);
    if ((lVar17 != 0) && (*(int *)(param_1 + lVar27) != 0)) {
      lVar27 = 3000;
      if (*(char *)(local_50 + 0x662) == '\0') {
        lVar27 = 0x7b4;
      }
      if (*(int *)(param_1 + lVar27) != 0) {
        local_b0 = (longlong *)0x0;
        uVar30 = *(uint *)(local_70 + 0x3d08);
        uVar29 = *(uint *)(lVar17 + 0x24) >> (ulonglong)(uVar30 & 0x1f);
        if (uVar29 == 0) {
          uVar29 = 1;
        }
        uVar14 = *(uint *)(lVar17 + 0x28) >> (ulonglong)(uVar30 & 0x1f);
        if (uVar14 == 0) {
          uVar14 = 1;
        }
        uStack_a8 = CONCAT44(uVar14,uVar29);
        auVar36 = (*pcVar28)(0x18021e000,lVar17,
                             uVar30 + *(int *)(lVar17 + 0x3c) * *(int *)(local_70 + 0x3d0c));
        (*extraout_x11_36)(auVar36._0_8_,auVar36._8_8_,&local_b0);
      }
    }
    *(undefined1 *)(param_1 + 0xf6c4) = 0;
  }
  return local_d8;
}

