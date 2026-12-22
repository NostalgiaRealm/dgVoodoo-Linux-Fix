/*
 * FUN_18003fd10 at 18003fd10
 * undefined FUN_18003fd10(void)
 * Address ranges: 18003fd10-180041777
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18003fd10(longlong param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  bool bVar8;
  bool bVar9;
  char cVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  longlong extraout_x1_02;
  longlong extraout_x1_03;
  longlong extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  int iVar16;
  longlong lVar17;
  undefined1 (*pauVar18) [16];
  ulonglong *puVar19;
  int *piVar20;
  undefined8 *puVar21;
  longlong lVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  longlong *plVar25;
  undefined8 *puVar26;
  longlong lVar27;
  uint uVar28;
  uint uVar29;
  longlong lVar30;
  longlong lVar31;
  longlong lVar32;
  uint uVar33;
  uint uVar34;
  float fVar35;
  undefined8 uVar36;
  float fVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  longlong local_d8;
  longlong local_d0;
  undefined8 local_c8;
  longlong local_c0;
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
  longlong local_68;
  
  local_68 = param_1 + 0x4000;
  uVar29 = (*(uint *)(param_1 + 0xf70) & 0xaaaaaaaa) >> 1 |
           (*(uint *)(param_1 + 0xf70) & 0x55555555) << 1;
  uVar29 = (uVar29 & 0xcccccccc) >> 2 | (uVar29 & 0x33333333) << 2;
  uVar29 = (uVar29 & 0xf0f0f0f0) >> 4 | (uVar29 & 0xf0f0f0f) << 4;
  uVar29 = (uVar29 & 0xff00ff00) >> 8 | (uVar29 & 0xff00ff) << 8;
  FUN_18003c900(param_1,0);
  lVar31 = *(longlong *)(param_1 + 0xf6e0);
  lVar27 = param_1 + 0x8000;
  uVar24 = param_1 + 0xf000U;
  lVar14 = param_1 + 0xc000;
  lVar22 = param_1 + 0x7000;
  if (0xfff < *(uint *)(lVar31 + 0x1a40)) {
    iVar16 = 0x20;
    local_d0 = param_1;
    local_c8 = param_1 + 0xf000U;
    local_c0 = param_1 + 0xc000;
    local_b0 = param_1 + 0x8000;
    local_70 = param_1 + 0x7000;
    do {
      if (DAT_180251a84 == '\0') {
        (*__imp_KERNEL32_dll_QueryPerformanceCounter)(&local_d8);
        DAT_180251a84 = '\x01';
        DAT_180251a80 = (uint)(ushort)local_d8;
      }
      uVar24 = 0;
      DAT_180251a80 = DAT_180245b2c + DAT_180251a80 * DAT_180251a80 & 0xffff;
      DAT_180245b2c = DAT_180245b2c + (DAT_180251a80 >> 2) & 0xffff;
      lVar14 = *(longlong *)(lVar31 + 0x1a30) +
               (ulonglong)
               (uint)(int)(((float)DAT_180251a80 / 65535.0) * (float)(*(int *)(lVar31 + 0x1a3c) - 1)
                          ) * 0x18;
      plVar25 = *(longlong **)(lVar14 + 0x10);
      uVar34 = 0;
      if ((int)plVar25[1] != 0) {
        do {
          FUN_1800ecbf0(*(undefined8 *)(lVar31 + 0x1a18),
                        *(undefined8 *)(*plVar25 + uVar24 * 0xa8 + 0xa0),0,1);
          (**(code **)(**(longlong **)(*plVar25 + uVar24 * 0xa8 + 0xa0) + 0x10))();
          uVar34 = *(uint *)(plVar25 + 1);
          uVar12 = (int)uVar24 + 1;
          uVar24 = (ulonglong)uVar12;
        } while (uVar12 < uVar34);
      }
      uVar12 = *(uint *)(lVar31 + 0x1a3c);
      *(uint *)(lVar31 + 0x1a40) = *(int *)(lVar31 + 0x1a40) - uVar34;
      uVar34 = 0;
      if (uVar12 != 0) {
        uVar24 = *(ulonglong *)(lVar14 + 8);
        uVar28 = uVar12;
        do {
          uVar33 = uVar28 + uVar34 >> 1;
          uVar23 = *(ulonglong *)(*(longlong *)(lVar31 + 0x1a30) + (ulonglong)uVar33 * 0x18);
          uVar4 = uVar33;
          if (uVar23 <= uVar24) {
            if (uVar24 <= uVar23) break;
            uVar34 = uVar33 + 1;
            uVar33 = uVar34;
            uVar4 = uVar28;
          }
          uVar28 = uVar4;
        } while (uVar28 != uVar34);
        if ((uVar33 != uVar12) &&
           (puVar19 = (ulonglong *)(*(longlong *)(lVar31 + 0x1a30) + (ulonglong)uVar33 * 0x18),
           *puVar19 == uVar24)) {
          puVar26 = (undefined8 *)puVar19[2];
          if (puVar26 != (undefined8 *)0x0) {
            thunk_FUN_1800ffb38(*puVar26);
            FUN_1800ffb38(puVar26,0x10);
          }
          uVar34 = *(uint *)(lVar31 + 0x1a3c);
          uVar33 = uVar33 + 1;
          if (uVar33 < uVar34) {
            do {
              puVar21 = (undefined8 *)
                        (*(longlong *)(lVar31 + 0x1a30) + (ulonglong)(uVar33 - 1) * 0x18);
              puVar26 = (undefined8 *)(*(longlong *)(lVar31 + 0x1a30) + (ulonglong)uVar33 * 0x18);
              uVar33 = uVar33 + 1;
              uVar15 = *puVar26;
              puVar21[1] = puVar26[1];
              *puVar21 = uVar15;
              puVar21[2] = puVar26[2];
              uVar34 = *(uint *)(lVar31 + 0x1a3c);
            } while (uVar33 < uVar34);
          }
          *(uint *)(lVar31 + 0x1a3c) = uVar34 - 1;
        }
      }
      iVar16 = iVar16 + -1;
      param_1 = local_d0;
      lVar27 = local_b0;
      uVar24 = local_c8;
      lVar14 = local_c0;
      lVar22 = local_70;
    } while (iVar16 != 0);
  }
  lVar31 = *(longlong *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548);
  lVar32 = *(longlong *)(lVar31 + 0xb88);
  *(longlong *)(lVar31 + 0xb88) = param_1;
  uVar34 = (uint)(param_1 != lVar32);
  lVar31 = *(longlong *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548);
  *(int *)(lVar31 + 0x684) = *(int *)(lVar31 + 0x684) + 1;
  if (param_1 != lVar32) {
    FUN_1800e46b8(*(undefined8 *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548),
                  *(undefined8 *)(param_1 + 0xf8e8));
    lVar30 = *(longlong *)(param_1 + 0xf8e8);
    lVar31 = *(longlong *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548);
    if (lVar30 != *(longlong *)(lVar31 + 0x20)) {
      iVar16 = *(int *)(lVar31 + 0x67c);
      *(int *)(lVar31 + 0x67c) = iVar16 + 1;
      if (((iVar16 == 0) && (*(longlong *)(lVar31 + 0xb10) != 0)) && (*(int *)(lVar31 + 0xba8) != 0)
         ) {
        uVar23 = 0;
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar31 + 0xba0) + uVar23 * 8))();
          uVar12 = (int)uVar23 + 1;
          uVar23 = (ulonglong)uVar12;
        } while (uVar12 < *(uint *)(lVar31 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar31 + 0x688) + 0xf0))(*(longlong **)(lVar31 + 0x688),lVar30);
      *(undefined1 *)(lVar31 + 0x674) = 1;
      *(longlong *)(lVar31 + 0x20) = lVar30;
      *(undefined8 *)(lVar31 + 0x70) = 0;
      *(undefined8 *)(lVar31 + 0x68) = 0;
      *(undefined8 *)(lVar31 + 0x80) = 0;
      *(undefined8 *)(lVar31 + 0x78) = 0;
      *(undefined8 *)(lVar31 + 0x90) = 0;
      *(undefined8 *)(lVar31 + 0x88) = 0;
      *(undefined8 *)(lVar31 + 0xa0) = 0;
      *(undefined8 *)(lVar31 + 0x98) = 0;
      *(undefined8 *)(lVar31 + 0xb0) = 0;
      *(undefined8 *)(lVar31 + 0xa8) = 0;
      *(undefined8 *)(lVar31 + 0xc0) = 0;
      *(undefined8 *)(lVar31 + 0xb8) = 0;
      *(undefined8 *)(lVar31 + 0xd0) = 0;
      *(undefined8 *)(lVar31 + 200) = 0;
      *(undefined8 *)(lVar31 + 0xe0) = 0;
      *(undefined8 *)(lVar31 + 0xd8) = 0;
      *(undefined8 *)(lVar31 + 0xf0) = 0;
      *(undefined8 *)(lVar31 + 0xe8) = 0;
      *(undefined8 *)(lVar31 + 0x100) = 0;
      *(undefined8 *)(lVar31 + 0xf8) = 0;
      *(undefined8 *)(lVar31 + 0x110) = 0;
      *(undefined8 *)(lVar31 + 0x108) = 0;
      *(undefined8 *)(lVar31 + 0x120) = 0;
      *(undefined8 *)(lVar31 + 0x118) = 0;
      *(undefined8 *)(lVar31 + 0x130) = 0;
      *(undefined8 *)(lVar31 + 0x128) = 0;
      *(undefined8 *)(lVar31 + 0x140) = 0;
      *(undefined8 *)(lVar31 + 0x138) = 0;
      *(undefined8 *)(lVar31 + 0x150) = 0;
      *(undefined8 *)(lVar31 + 0x148) = 0;
      *(undefined8 *)(lVar31 + 0x160) = 0;
      *(undefined8 *)(lVar31 + 0x158) = 0;
    }
  }
  uVar12 = FUN_18003d2a0(param_1,LZCOUNT(uVar29 >> 0x10 | uVar29 << 0x10),0,uVar34);
  local_70 = param_1 + 0xf694;
  uVar29 = uVar12 & 0xff;
  uVar15 = extraout_x1;
  if ((*(uint *)(lVar14 + 0x3694) & 1) != 0) {
    FUN_180023670(param_1 + 0x7670,param_1 + 0xb670,1);
    *(undefined8 *)(param_1 + 0x6a60) = *(undefined8 *)(param_1 + 0xb670);
    *(undefined8 *)(param_1 + 0x6a68) = *(undefined8 *)(lVar27 + 0x3678);
    *(undefined8 *)(param_1 + 0x6a70) = *(undefined8 *)(lVar27 + 0x3680);
    *(undefined8 *)(param_1 + 0x6a78) = *(undefined8 *)(lVar27 + 0x3688);
    *(undefined8 *)(param_1 + 0x6a80) = *(undefined8 *)(lVar27 + 0x3690);
    *(undefined8 *)(param_1 + 0x6a88) = *(undefined8 *)(lVar27 + 0x3698);
    *(undefined8 *)(param_1 + 0x6a90) = *(undefined8 *)(lVar27 + 0x36a0);
    *(undefined8 *)(param_1 + 0x6a98) = *(undefined8 *)(lVar27 + 0x36a8);
    *(uint *)(lVar14 + 0x3694) = *(uint *)(lVar14 + 0x3694) & 0xfffffffe;
    uVar15 = extraout_x1_00;
  }
  auVar5._8_8_ = uVar15;
  auVar5._0_8_ = local_d8;
  auVar38._8_8_ = uVar15;
  auVar38._0_8_ = local_d8;
  local_b0 = param_1 + 0x10000;
  bVar8 = param_1 != lVar32;
  uVar28 = (uint)bVar8;
  cVar10 = *(char *)(uVar24 + 0x691);
  bVar3 = *(byte *)(param_1 + 0x10194) | bVar8;
  *(byte *)(param_1 + 0x10194) = bVar3;
  if ((cVar10 != '\0') || (uVar33 = 1, bVar3 != 0)) {
    uVar33 = 1;
    uVar4 = *(uint *)(param_1 + 0x10158) | *(uint *)(param_1 + 0x10130) |
            *(uint *)(param_1 + 0x10108);
    local_c8 = CONCAT44(local_c8._4_4_,uVar4);
    auVar38 = auVar5;
    if ((uVar4 & 1) != 0) {
      auVar38 = FUN_18003bf10(param_1,*(undefined8 *)(lVar27 + 0x7728),param_1 + 0x6930,0xc20);
      local_d8 = auVar38._0_8_;
      bVar3 = *(byte *)(uVar24 + 0x691);
      bVar9 = local_d8 == 0;
      uVar33 = (uint)!bVar9;
      *(longlong *)(lVar27 + 0x7988) = local_d8;
      *(byte *)(uVar24 + 0x691) = bVar3 & bVar9;
      *(byte *)(local_b0 + 0x194) = *(byte *)(local_b0 + 0x194) & bVar9;
      if (local_d8 != 0) {
        lVar31 = *(longlong *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548);
        auVar38._8_8_ = lVar31;
        auVar38._0_8_ = local_d8;
        local_c0 = lVar31;
        if (local_d8 != *(longlong *)(lVar31 + 0x68)) {
          iVar16 = *(int *)(lVar31 + 0x67c);
          *(int *)(lVar31 + 0x67c) = iVar16 + 1;
          if (((iVar16 == 0) && (*(longlong *)(lVar31 + 0xb10) != 0)) &&
             (*(int *)(lVar31 + 0xba8) != 0)) {
            uVar23 = 0;
            local_c8 = CONCAT44(local_c8._4_4_,uVar12) & 0xffffffff000000ff;
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar31 + 0xba0) + uVar23 * 8))();
              uVar29 = (int)uVar23 + 1;
              uVar23 = (ulonglong)uVar29;
            } while (uVar29 < *(uint *)(lVar31 + 0xba8));
            uVar29 = (uint)local_c8;
          }
          uVar33 = (uint)!bVar9;
          local_b0 = local_d8;
          (**(code **)(**(longlong **)(local_c0 + 0x688) + 0x130))
                    (*(longlong **)(local_c0 + 0x688),0);
          auVar38._8_8_ = extraout_x1_01;
          auVar38._0_8_ = local_d8;
          *(longlong *)(local_c0 + 0x68) = local_b0;
        }
      }
    }
  }
  lVar31 = auVar38._8_8_;
  local_d8 = auVar38._0_8_;
  if (param_1 != lVar32) {
    local_b0 = *(longlong *)(lVar27 + 0x7990);
    lVar30 = *(longlong *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548);
    if (local_b0 != *(longlong *)(lVar30 + 0x70)) {
      iVar16 = *(int *)(lVar30 + 0x67c);
      *(int *)(lVar30 + 0x67c) = iVar16 + 1;
      if (((iVar16 == 0) && (*(longlong *)(lVar30 + 0xb10) != 0)) && (*(int *)(lVar30 + 0xba8) != 0)
         ) {
        uVar23 = 0;
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar30 + 0xba0) + uVar23 * 8))();
          uVar12 = (int)uVar23 + 1;
          uVar23 = (ulonglong)uVar12;
        } while (uVar12 < *(uint *)(lVar30 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar30 + 0x688) + 0x130))(*(longlong **)(lVar30 + 0x688),1);
      *(longlong *)(lVar30 + 0x70) = local_b0;
      lVar31 = extraout_x1_02;
    }
  }
  lVar30 = local_70;
  local_d8 = param_1 + 0x10000;
  uVar12 = 1;
  *(byte *)(param_1 + 0x10196) = *(byte *)(param_1 + 0x10196) | bVar8;
  if ((*(uint *)(local_68 + 0x2940) & 0xf800) != 0) {
    if (*(char *)(uVar24 + 0x692) != '\0') {
      uVar23 = 0;
      do {
        puVar1 = (uint *)(lVar30 + uVar23 * 4);
        uVar12 = (*puVar1 & 0xaaaaaaaa) >> 1 | (*puVar1 & 0x55555555) << 1;
        uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
        uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
        uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
        lVar17 = LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10);
        uVar12 = (uint)lVar17;
        if ((1 - (uVar12 >> 5) & 0xff) != 0) {
          local_c8 = CONCAT44(local_c8._4_4_,uVar34);
          local_d0 = CONCAT44(local_d0._4_4_,uVar28);
          *(byte *)((longlong)puVar1 + (longlong)((int)uVar12 >> 3)) =
               *(byte *)((longlong)puVar1 + (longlong)((int)uVar12 >> 3)) &
               ((byte)(1 << (ulonglong)(uVar12 & 7)) ^ 0xff);
          local_c0 = lVar14;
          local_70 = lVar22;
          while (iVar16 = (int)lVar17 + (int)uVar23 * 0x20, iVar16 < 0x100) {
            lVar14 = param_1 + (longlong)iVar16 * 0x40;
            FUN_180023670(lVar14 + 0x7670,lVar14 + 0xb670,1);
            uVar34 = (*puVar1 & 0xaaaaaaaa) >> 1 | (*puVar1 & 0x55555555) << 1;
            uVar34 = (uVar34 & 0xcccccccc) >> 2 | (uVar34 & 0x33333333) << 2;
            uVar34 = (uVar34 & 0xf0f0f0f0) >> 4 | (uVar34 & 0xf0f0f0f) << 4;
            uVar34 = (uVar34 & 0xff00ff00) >> 8 | (uVar34 & 0xff00ff) << 8;
            lVar17 = LZCOUNT(uVar34 >> 0x10 | uVar34 << 0x10);
            uVar34 = (uint)lVar17;
            lVar31 = extraout_x1_03;
            if ((1 - (uVar34 >> 5) & 0xff) == 0) break;
            *(byte *)((longlong)puVar1 + (longlong)((int)uVar34 >> 3)) =
                 *(byte *)((longlong)puVar1 + (longlong)((int)uVar34 >> 3)) &
                 ((byte)(1 << (ulonglong)(uVar34 & 7)) ^ 0xff);
          }
          lVar14 = local_c0;
          lVar22 = local_70;
          uVar28 = (uint)local_d0;
          uVar34 = (uint)local_c8;
        }
        uVar12 = (int)uVar23 + 1;
        uVar23 = (ulonglong)uVar12;
      } while (uVar12 < 8);
    }
    if ((*(char *)(uVar24 + 0x692) != '\0') || (uVar12 = 1, *(char *)(local_d8 + 0x196) != '\0')) {
      auVar38 = FUN_18003bf10(param_1,*(undefined8 *)(lVar27 + 0x7738),param_1 + 0x7670,0x8000);
      lVar31 = auVar38._8_8_;
      local_b0 = auVar38._0_8_;
      bVar8 = local_b0 == 0;
      *(longlong *)(lVar27 + 0x7998) = local_b0;
      uVar12 = (uint)!bVar8;
      *(bool *)(uVar24 + 0x692) = bVar8;
      *(byte *)(local_d8 + 0x196) = *(byte *)(local_d8 + 0x196) & bVar8;
      if ((local_b0 != 0) &&
         (lVar31 = *(longlong *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548), local_d8 = lVar31,
         local_b0 != *(longlong *)(lVar31 + 0x78))) {
        iVar16 = *(int *)(lVar31 + 0x67c);
        *(int *)(lVar31 + 0x67c) = iVar16 + 1;
        if (((iVar16 == 0) && (*(longlong *)(lVar31 + 0xb10) != 0)) &&
           (*(int *)(lVar31 + 0xba8) != 0)) {
          local_d0 = CONCAT44(local_d0._4_4_,(uint)!bVar8);
          uVar23 = 0;
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar31 + 0xba0) + uVar23 * 8))();
            uVar12 = (int)uVar23 + 1;
            uVar23 = (ulonglong)uVar12;
          } while (uVar12 < *(uint *)(lVar31 + 0xba8));
          uVar12 = (uint)local_d0;
        }
        (**(code **)(**(longlong **)(local_d8 + 0x688) + 0x130))(*(longlong **)(local_d8 + 0x688),2)
        ;
        *(longlong *)(local_d8 + 0x78) = local_b0;
        lVar31 = extraout_x1_04;
      }
    }
  }
  auVar6._8_8_ = lVar31;
  auVar6._0_8_ = local_c0;
  auVar39._8_8_ = lVar31;
  auVar39._0_8_ = local_c0;
  local_b0 = param_1 + 0x10000;
  cVar10 = *(char *)(uVar24 + 0x6c3);
  uVar12 = uVar12 & uVar33 & uVar29;
  uVar29 = *(byte *)(param_1 + 0x10195) | uVar28;
  *(char *)(param_1 + 0x10195) = (char)uVar29;
  if ((cVar10 != '\0') || (uVar33 = 1, uVar29 != 0)) {
    uVar33 = 1;
    local_d0 = CONCAT44(local_d0._4_4_,*(undefined4 *)(param_1 + 0x10158));
    lVar31 = local_d0;
    local_d0._0_1_ = (byte)*(undefined4 *)(param_1 + 0x10158);
    bVar3 = (byte)local_d0 >> 3;
    local_d0 = lVar31;
    auVar39 = auVar6;
    if ((bVar3 & 1) != 0) {
      auVar39 = FUN_18003bf10(param_1,*(undefined8 *)(lVar27 + 0x7740),param_1 + 0x6460,0x4d0);
      local_c0 = auVar39._0_8_;
      bVar3 = *(byte *)(uVar24 + 0x6c3);
      bVar8 = local_c0 == 0;
      uVar33 = (uint)!bVar8;
      *(longlong *)(lVar27 + 0x79b8) = local_c0;
      *(byte *)(uVar24 + 0x6c3) = bVar3 & bVar8;
      *(byte *)(local_b0 + 0x195) = *(byte *)(local_b0 + 0x195) & bVar8;
      if (local_c0 != 0) {
        lVar31 = *(longlong *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548);
        auVar39._8_8_ = lVar31;
        auVar39._0_8_ = local_c0;
        local_d8 = lVar31;
        if (local_c0 != *(longlong *)(lVar31 + 0x90)) {
          iVar16 = *(int *)(lVar31 + 0x67c);
          *(int *)(lVar31 + 0x67c) = iVar16 + 1;
          if (((iVar16 == 0) && (*(longlong *)(lVar31 + 0xb10) != 0)) &&
             (*(int *)(lVar31 + 0xba8) != 0)) {
            local_c8 = CONCAT44(local_c8._4_4_,(uint)!bVar8);
            uVar23 = 0;
            local_d0 = CONCAT44(local_d0._4_4_,uVar12);
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar31 + 0xba0) + uVar23 * 8))();
              uVar29 = (int)uVar23 + 1;
              uVar23 = (ulonglong)uVar29;
            } while (uVar29 < *(uint *)(lVar31 + 0xba8));
            uVar12 = (uint)local_d0;
            uVar33 = (uint)local_c8;
          }
          local_b0 = local_c0;
          (**(code **)(**(longlong **)(local_d8 + 0x688) + 0x130))
                    (*(longlong **)(local_d8 + 0x688),5);
          auVar39._8_8_ = extraout_x1_05;
          auVar39._0_8_ = local_c0;
          *(longlong *)(local_d8 + 0x90) = local_b0;
        }
      }
    }
  }
  local_c0 = auVar39._0_8_;
  local_b0 = param_1 + 0x10000;
  cVar10 = *(char *)(uVar24 + 0x6b6);
  uVar33 = uVar33 & uVar12;
  uVar29 = *(byte *)(param_1 + 0x10197) | uVar28;
  *(char *)(param_1 + 0x10197) = (char)uVar29;
  if (((cVar10 != '\0') || (uVar12 = 1, uVar29 != 0)) &&
     (uVar12 = 1, (*(uint *)(param_1 + 0x10158) >> 4 & 1) != 0)) {
    auVar39 = FUN_18003bf10(param_1,*(undefined8 *)(lVar27 + 0x77f8),param_1 + 0x54a0,0xec0);
    local_c0 = auVar39._0_8_;
    bVar3 = *(byte *)(uVar24 + 0x6b6);
    bVar8 = local_c0 == 0;
    uVar12 = (uint)!bVar8;
    *(longlong *)(lVar27 + 0x79c0) = local_c0;
    *(byte *)(uVar24 + 0x6b6) = bVar3 & bVar8;
    *(byte *)(local_b0 + 0x197) = *(byte *)(local_b0 + 0x197) & bVar8;
    if (local_c0 != 0) {
      lVar31 = *(longlong *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548);
      auVar39._8_8_ = lVar31;
      auVar39._0_8_ = local_c0;
      local_d8 = lVar31;
      if (local_c0 != *(longlong *)(lVar31 + 0x98)) {
        iVar16 = *(int *)(lVar31 + 0x67c);
        *(int *)(lVar31 + 0x67c) = iVar16 + 1;
        if (((iVar16 == 0) && (*(longlong *)(lVar31 + 0xb10) != 0)) &&
           (*(int *)(lVar31 + 0xba8) != 0)) {
          local_c8 = CONCAT44(local_c8._4_4_,(uint)!bVar8);
          uVar23 = 0;
          local_d0 = CONCAT44(local_d0._4_4_,uVar33);
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar31 + 0xba0) + uVar23 * 8))();
            uVar29 = (int)uVar23 + 1;
            uVar23 = (ulonglong)uVar29;
          } while (uVar29 < *(uint *)(lVar31 + 0xba8));
          uVar33 = (uint)local_d0;
          uVar12 = (uint)local_c8;
        }
        local_b0 = local_c0;
        (**(code **)(**(longlong **)(local_d8 + 0x688) + 0x130))(*(longlong **)(local_d8 + 0x688),6)
        ;
        auVar39._8_8_ = extraout_x1_06;
        auVar39._0_8_ = local_c0;
        *(longlong *)(local_d8 + 0x98) = local_b0;
      }
    }
  }
  local_c0 = auVar39._0_8_;
  local_b0 = param_1 + 0x10000;
  cVar10 = *(char *)(uVar24 + 0x6b4);
  uVar12 = uVar12 & uVar33;
  uVar29 = *(byte *)(param_1 + 0x10198) | uVar28;
  *(char *)(param_1 + 0x10198) = (char)uVar29;
  if (((cVar10 != '\0') || (uVar33 = 1, uVar29 != 0)) &&
     (uVar33 = 1, ((*(uint *)(param_1 + 0x10130) | *(uint *)(param_1 + 0x10108)) >> 3 & 1) != 0)) {
    auVar39 = FUN_18003bf10(param_1,*(undefined8 *)(lVar27 + 0x77e8),param_1 + 0x51b0,0x2f0);
    local_c0 = auVar39._0_8_;
    bVar3 = *(byte *)(uVar24 + 0x6b4);
    bVar8 = local_c0 == 0;
    uVar33 = (uint)!bVar8;
    *(longlong *)(lVar27 + 0x79a0) = local_c0;
    *(byte *)(uVar24 + 0x6b4) = bVar3 & bVar8;
    *(byte *)(local_b0 + 0x198) = *(byte *)(local_b0 + 0x198) & bVar8;
    if (local_c0 != 0) {
      lVar31 = *(longlong *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548);
      auVar39._8_8_ = lVar31;
      auVar39._0_8_ = local_c0;
      local_d8 = lVar31;
      if (local_c0 != *(longlong *)(lVar31 + 0x80)) {
        iVar16 = *(int *)(lVar31 + 0x67c);
        *(int *)(lVar31 + 0x67c) = iVar16 + 1;
        if (((iVar16 == 0) && (*(longlong *)(lVar31 + 0xb10) != 0)) &&
           (*(int *)(lVar31 + 0xba8) != 0)) {
          local_c8 = CONCAT44(local_c8._4_4_,(uint)!bVar8);
          uVar23 = 0;
          local_d0 = CONCAT44(local_d0._4_4_,uVar12);
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar31 + 0xba0) + uVar23 * 8))();
            uVar29 = (int)uVar23 + 1;
            uVar23 = (ulonglong)uVar29;
          } while (uVar29 < *(uint *)(lVar31 + 0xba8));
          uVar12 = (uint)local_d0;
          uVar33 = (uint)local_c8;
        }
        local_b0 = local_c0;
        (**(code **)(**(longlong **)(local_d8 + 0x688) + 0x130))(*(longlong **)(local_d8 + 0x688),3)
        ;
        auVar39._8_8_ = extraout_x1_07;
        auVar39._0_8_ = local_c0;
        *(longlong *)(local_d8 + 0x80) = local_b0;
      }
    }
  }
  local_c0 = auVar39._0_8_;
  local_b0 = param_1 + 0x10000;
  cVar10 = *(char *)(uVar24 + 0x6b5);
  uVar33 = uVar33 & uVar12;
  uVar29 = *(byte *)(param_1 + 0x10199) | uVar28;
  *(char *)(param_1 + 0x10199) = (char)uVar29;
  if (((cVar10 != '\0') || (uVar12 = 1, uVar29 != 0)) &&
     (uVar12 = 1, ((*(uint *)(param_1 + 0x10130) | *(uint *)(param_1 + 0x10108)) >> 4 & 1) != 0)) {
    auVar39 = FUN_18003bf10(param_1,*(undefined8 *)(lVar27 + 0x77f0),param_1 + 0x1070,
                            *(undefined4 *)(param_1 + 0xa4));
    local_c0 = auVar39._0_8_;
    bVar3 = *(byte *)(uVar24 + 0x6b5);
    bVar8 = local_c0 == 0;
    uVar12 = (uint)!bVar8;
    *(longlong *)(lVar27 + 0x79a8) = local_c0;
    *(byte *)(uVar24 + 0x6b5) = bVar3 & bVar8;
    *(byte *)(local_b0 + 0x199) = *(byte *)(local_b0 + 0x199) & bVar8;
    if (local_c0 != 0) {
      if (*(char *)(*(longlong *)(lVar27 + 0x76f8) + 0x1c8) == '\0') {
        lVar31 = *(longlong *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548);
        auVar39._8_8_ = lVar31;
        auVar39._0_8_ = local_c0;
        local_d8 = lVar31;
        if (local_c0 != *(longlong *)(lVar31 + 0x88)) {
          iVar16 = *(int *)(lVar31 + 0x67c);
          *(int *)(lVar31 + 0x67c) = iVar16 + 1;
          if (((iVar16 == 0) && (*(longlong *)(lVar31 + 0xb10) != 0)) &&
             (*(int *)(lVar31 + 0xba8) != 0)) {
            local_c8 = CONCAT44(local_c8._4_4_,(uint)!bVar8);
            uVar23 = 0;
            local_d0 = CONCAT44(local_d0._4_4_,uVar33);
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar31 + 0xba0) + uVar23 * 8))();
              uVar29 = (int)uVar23 + 1;
              uVar23 = (ulonglong)uVar29;
            } while (uVar29 < *(uint *)(lVar31 + 0xba8));
            uVar33 = (uint)local_d0;
            uVar12 = (uint)local_c8;
          }
          local_b0 = local_c0;
          (**(code **)(**(longlong **)(local_d8 + 0x688) + 0x130))
                    (*(longlong **)(local_d8 + 0x688),4);
          auVar39._8_8_ = extraout_x1_08;
          auVar39._0_8_ = local_c0;
          *(longlong *)(local_d8 + 0x88) = local_b0;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x1018f) = 1;
      }
    }
  }
  local_c0 = auVar39._0_8_;
  uVar12 = uVar12 & uVar33;
  cVar10 = *(char *)(uVar24 + 0x6b7);
  uVar28 = *(byte *)(param_1 + 0x1019a) | uVar28;
  *(char *)(param_1 + 0x1019a) = (char)uVar28;
  if (((cVar10 != '\0') || (uVar29 = 1, uVar28 != 0)) &&
     (uVar29 = 1, (*(uint *)(param_1 + 0x10158) >> 5 & 1) != 0)) {
    auVar38 = FUN_18003bf10(param_1,*(undefined8 *)(lVar27 + 0x7800),param_1 + 0x6360,0x100);
    auVar7._8_8_ = auVar38._8_8_;
    auVar7._0_8_ = local_c0;
    auVar39._8_8_ = auVar38._8_8_;
    auVar39._0_8_ = local_c0;
    local_b0 = auVar38._0_8_;
    bVar3 = *(byte *)(uVar24 + 0x6b7);
    bVar8 = local_b0 == 0;
    *(longlong *)(lVar27 + 0x79c8) = local_b0;
    uVar29 = (uint)!bVar8;
    *(byte *)(uVar24 + 0x6b7) = bVar3 & bVar8;
    *(byte *)(param_1 + 0x1019a) = *(byte *)(param_1 + 0x1019a) & bVar8;
    if ((local_b0 != 0) &&
       (lVar31 = *(longlong *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548), auVar39 = auVar7,
       local_b0 != *(longlong *)(lVar31 + 0xa0))) {
      iVar16 = *(int *)(lVar31 + 0x67c);
      *(int *)(lVar31 + 0x67c) = iVar16 + 1;
      if ((iVar16 == 0) && ((*(longlong *)(lVar31 + 0xb10) != 0 && (*(int *)(lVar31 + 0xba8) != 0)))
         ) {
        local_d0 = CONCAT44(local_d0._4_4_,uVar12);
        uVar23 = 0;
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar31 + 0xba0) + uVar23 * 8))();
          uVar12 = (int)uVar23 + 1;
          uVar23 = (ulonglong)uVar12;
        } while (uVar12 < *(uint *)(lVar31 + 0xba8));
        uVar12 = (uint)local_d0;
      }
      (**(code **)(**(longlong **)(lVar31 + 0x688) + 0x130))(*(longlong **)(lVar31 + 0x688),7);
      auVar39._8_8_ = extraout_x1_09;
      auVar39._0_8_ = local_c0;
      *(longlong *)(lVar31 + 0xa0) = local_b0;
    }
  }
  local_c0 = auVar39._0_8_;
  uVar28 = FUN_18003d760(param_1,auVar39._8_8_,uVar34);
  uVar29 = uVar29 & uVar12 & uVar28 & 0xff;
  uVar15 = extraout_x1_10;
  if (*(char *)(lVar22 + 0x662) == '\0') {
    uVar12 = FUN_18003dad0(param_1,uVar34);
    uVar29 = uVar12 & 0xff & uVar29;
    uVar15 = extraout_x1_11;
  }
  FUN_18003e210(param_1,uVar15,uVar34);
  FUN_18003eae0(param_1,uVar34);
  if (*(char *)(uVar24 + 0x68b) != '\0') {
    if (*(char *)(lVar22 + 0x662) == '\0') {
      if ((*(longlong **)(lVar27 + 0x7ce0) == (longlong *)0x0) ||
         (cVar10 = (**(code **)(**(longlong **)(lVar27 + 0x7ce0) + 0x88))(), cVar10 == '\0')) {
        pauVar18 = (undefined1 (*) [16])(param_1 + 0x7e4);
      }
      else if (*(char *)(param_1 + 0x766b) == '\0') {
        pauVar18 = (undefined1 (*) [16])(param_1 + 0x7b0);
      }
      else {
        pauVar18 = (undefined1 (*) [16])(param_1 + 0xb80);
      }
      auVar38 = *pauVar18;
      local_98 = *(undefined8 *)(pauVar18[1] + 8);
      local_a0 = *(longlong *)pauVar18[1];
      uStack_a8 = auVar38._8_8_;
      uVar36 = *(undefined8 *)(pauVar18[2] + 8);
      uVar15 = *(undefined8 *)pauVar18[2];
      local_80 = *(undefined4 *)pauVar18[3];
      local_b0._0_4_ = auVar38._0_4_;
      uVar2 = 0;
      if (*(longlong *)(lVar27 + 0x7ce0) != 0) {
        uVar2 = (float)local_b0;
      }
      local_b0._4_4_ = auVar38._4_4_;
      local_b0 = CONCAT44(local_b0._4_4_,uVar2);
    }
    else {
      local_98 = *(undefined8 *)(param_1 + 0xbcc);
      local_a0 = *(longlong *)(param_1 + 0xbc4);
      uStack_a8 = SUB168(*(undefined1 (*) [16])(param_1 + 0xbb4),8);
      local_b0 = SUB168(*(undefined1 (*) [16])(param_1 + 0xbb4),0);
      uVar36 = *(undefined8 *)(param_1 + 0xbdc);
      uVar15 = *(undefined8 *)(param_1 + 0xbd4);
      local_80 = *(undefined4 *)(param_1 + 0xbe4);
    }
    piVar20 = *(int **)(param_1 + 0xf938);
    uStack_88 = (undefined4)uVar36;
    uStack_84 = (undefined4)((ulonglong)uVar36 >> 0x20);
    local_90 = (undefined4)uVar15;
    uStack_8c = (undefined4)((ulonglong)uVar15 >> 0x20);
    if ((piVar20 != (int *)0x0) && (*(longlong **)(lVar27 + 0x7ce0) != (longlong *)0x0)) {
      if ((*piVar20 == 0) || (piVar20[1] == 0)) {
        iVar16 = 0;
      }
      else {
        iVar16 = 1;
      }
      if ((*(int *)(param_1 + 0x7b0) == 0) || (*(int *)(param_1 + 0x7b4) == 0)) {
        iVar13 = 0;
      }
      else {
        iVar13 = 1;
      }
      if (iVar16 != iVar13) {
        uVar15 = (**(code **)(**(longlong **)(lVar27 + 0x7ce0) + 0x108))();
        FUN_18003c880(param_1,uVar15);
        *(undefined1 *)(param_1 + 0x1018b) = 1;
      }
      lVar31 = 0xb8c;
      if (*(char *)(param_1 + 0x766b) == '\0') {
        lVar31 = 0x7bc;
      }
      if ((*(int *)(*(longlong *)(param_1 + 0xf938) + 0xc) != 0) !=
          (*(int *)(param_1 + lVar31) != 0)) {
        uVar15 = (**(code **)(**(longlong **)(lVar27 + 0x7ce0) + 0x108))();
        FUN_18003c880(param_1,uVar15);
        *(undefined1 *)(param_1 + 0x1018b) = 1;
      }
    }
    uVar15 = FUN_180045770(*(longlong *)(lVar27 + 0x76e0) + 0x19a0,&local_b0);
    *(undefined8 *)(param_1 + 0xf938) = uVar15;
    *(undefined1 *)(param_1 + 0x10189) = 1;
    *(undefined1 *)(param_1 + 0xf6c4) = 1;
  }
  if (*(char *)(uVar24 + 0x68b) != '\0' || param_1 != lVar32) {
    if ((*(longlong *)(param_1 + 0xf938) == 0) ||
       (*(int *)(*(longlong *)(param_1 + 0xf938) + 0xc) != 0)) {
      lVar31 = 0x75a0;
      if (*(char *)(lVar22 + 0x662) != '\0') {
        lVar31 = 0x75a1;
      }
      bVar3 = *(byte *)(lVar31 + param_1);
      uVar12 = (uint)bVar3;
      lVar31 = *(longlong *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548);
      if ((uint)bVar3 != *(uint *)(lVar31 + 0x670)) {
        iVar16 = *(int *)(lVar31 + 0x67c);
        *(int *)(lVar31 + 0x67c) = iVar16 + 1;
        if (((iVar16 == 0) && (*(longlong *)(lVar31 + 0xb10) != 0)) &&
           (*(int *)(lVar31 + 0xba8) != 0)) {
          local_d0 = CONCAT44(local_d0._4_4_,(uint)bVar3);
          uVar23 = 0;
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar31 + 0xba0) + uVar23 * 8))();
            uVar12 = (int)uVar23 + 1;
            uVar23 = (ulonglong)uVar12;
          } while (uVar12 < *(uint *)(lVar31 + 0xba8));
          uVar12 = (uint)local_d0;
        }
        (**(code **)(**(longlong **)(lVar31 + 0x688) + 0xc0))(*(longlong **)(lVar31 + 0x688),uVar12)
        ;
        *(uint *)(lVar31 + 0x670) = uVar12;
      }
    }
    *(undefined1 *)(uVar24 + 0x68b) = 0;
  }
  FUN_18003ee90(param_1,uVar34);
  if (*(char *)(uVar24 + 0x68d) != '\0') {
    lVar31 = *(longlong *)(lVar27 + 0x7ce0);
    *(undefined4 *)(param_1 + 0xe3c) = 0;
    *(undefined4 *)(param_1 + 0xe14) = 0;
    if (lVar31 != 0) {
      if (*(uint *)(&DAT_18022a270 + (ulonglong)*(uint *)(lVar31 + 0x2c) * 4) == 0x20) {
        iVar16 = 0;
      }
      else {
        iVar16 = (int)((float)((1 << (ulonglong)
                                     (*(uint *)(&DAT_18022a270 +
                                               (ulonglong)*(uint *)(lVar31 + 0x2c) * 4) & 0x1f)) +
                              -1) * *(float *)(param_1 + 0xe90));
      }
      *(int *)(param_1 + 0xe3c) = iVar16;
      *(int *)(param_1 + 0xe14) = iVar16;
    }
    if (*(char *)(lVar22 + 0x662) == '\0') {
      lVar31 = 0xe30;
      if (*(char *)(lVar22 + 0x668) == '\0') {
        lVar31 = 0xe08;
      }
      plVar25 = (longlong *)(lVar31 + param_1);
    }
    else {
      plVar25 = (longlong *)&DAT_180242e48;
    }
    local_b0 = *plVar25;
    uStack_8c = 0;
    uStack_88 = 0;
    iVar16 = *(int *)((longlong)plVar25 + 0x1c);
    local_a0 = plVar25[2];
    uStack_a8 = plVar25[1];
    local_90 = *(undefined4 *)((longlong)plVar25 + 0x24);
    iVar13 = *(int *)(param_1 + 0xfca8);
    local_98 = CONCAT44((int)plVar25[4],(int)plVar25[3]);
    *(int *)(param_1 + 0xfca8) = iVar16;
    *(byte *)(param_1 + 0xf6c1) = iVar13 != iVar16 | *(byte *)(param_1 + 0xf6c1);
    uVar15 = FUN_180045480(*(longlong *)(lVar27 + 0x76e0) + 0x19e8,&local_b0);
    *(undefined8 *)(lVar27 + 0x7930) = uVar15;
    *(undefined1 *)(param_1 + 0x10189) = 1;
    *(undefined1 *)(uVar24 + 0x68d) = 0;
  }
  if (*(char *)(uVar24 + 0x68e) == '\0' && param_1 == lVar32) goto LAB_180040f5c;
  if ((*(char *)(lVar22 + 0x662) == '\0') &&
     ((*(int *)(local_68 + 0x363c) != 0 || ((*(uint *)(local_68 + 0x3654) & 1) != 0)))) {
    uStack_a8 = *(longlong *)(param_1 + 0xee8);
    local_b0 = *(longlong *)(param_1 + 0xee0);
    local_a0 = *(longlong *)(param_1 + 0xef0);
LAB_180040f1c:
    local_b0 = CONCAT44(*(float *)(param_1 + 0xf14) + local_b0._4_4_,
                        *(float *)(param_1 + 0xf10) + (float)local_b0);
  }
  else {
    uStack_a8 = *(longlong *)(param_1 + 0xf00);
    local_b0 = *(longlong *)(param_1 + 0xef8);
    local_a0 = *(longlong *)(param_1 + 0xf08);
    if (*(char *)(lVar22 + 0x662) == '\0') goto LAB_180040f1c;
  }
  if (*(int *)(local_68 + 0x363c) == 0) {
    local_a0 = 0x3f80000000000000;
  }
  FUN_1800e5c80(*(undefined8 *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548),1,&local_b0);
  *(undefined1 *)(uVar24 + 0x68e) = 0;
LAB_180040f5c:
  if ((*(char *)(uVar24 + 0x68d) != '\0') ||
     (*(char *)(param_1 + 0xf6c1) != '\0' || param_1 != lVar32)) {
    plVar25 = *(longlong **)(param_1 + 0xfcc0);
    if ((plVar25 == (longlong *)0x0) &&
       (plVar25 = *(longlong **)(lVar27 + 0x7ce0), plVar25 == (longlong *)0x0)) {
      fVar35 = 1.0;
      fVar37 = 1.0;
    }
    else {
      uVar12 = *(uint *)((longlong)plVar25 + 0x24);
      uVar33 = (**(code **)(*plVar25 + 0x40))(plVar25,0);
      uVar28 = *(uint *)(plVar25 + 5);
      fVar35 = (float)uVar33 / (float)uVar12;
      uVar12 = (**(code **)(*plVar25 + 0x48))(plVar25,0);
      fVar37 = (float)uVar12 / (float)uVar28;
    }
    auVar38 = NEON_scvtf(*(undefined1 (*) [16])(param_1 + 0xe60),4);
    *(ulonglong *)(param_1 + 0xe78) =
         CONCAT44((int)(auVar38._12_4_ * fVar37),(int)(auVar38._8_4_ * fVar35));
    *(ulonglong *)(param_1 + 0xe70) =
         CONCAT44((int)(auVar38._4_4_ * fVar37),(int)(auVar38._0_4_ * fVar35));
    if (*(int *)(param_1 + 0xfca8) == 0) {
      plVar25 = *(longlong **)(param_1 + 0xfcc0);
      if (plVar25 == (longlong *)0x0) {
        plVar25 = *(longlong **)(lVar27 + 0x7ce0);
      }
      iVar16 = (**(code **)(*plVar25 + 0x40))(plVar25,0);
      plVar25 = *(longlong **)(param_1 + 0xfcc0);
      if (plVar25 == (longlong *)0x0) {
        plVar25 = *(longlong **)(lVar27 + 0x7ce0);
      }
      iVar13 = (**(code **)(*plVar25 + 0x48))(plVar25,0);
      local_b0 = 0;
      uStack_a8 = CONCAT44(iVar13,iVar16);
      lVar31 = *(longlong *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548);
      if ((((*(int *)(lVar31 + 0x5e0) != 0) || (*(int *)(lVar31 + 0x5e4) != 0)) ||
          (*(int *)(lVar31 + 0x5e8) != iVar16)) || (*(int *)(lVar31 + 0x5ec) != iVar13)) {
        *(longlong *)(lVar31 + 0x5e8) = uStack_a8;
        *(undefined8 *)(lVar31 + 0x5e0) = 0;
        iVar16 = *(int *)(lVar31 + 0x67c);
        *(int *)(lVar31 + 0x67c) = iVar16 + 1;
        if (((iVar16 == 0) && (*(longlong *)(lVar31 + 0xb10) != 0)) &&
           (uVar23 = 0, *(int *)(lVar31 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar31 + 0xba0) + uVar23 * 8))();
            uVar12 = (int)uVar23 + 1;
            uVar23 = (ulonglong)uVar12;
          } while (uVar12 < *(uint *)(lVar31 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar31 + 0x688) + 0xb0))
                  (*(longlong **)(lVar31 + 0x688),1,&local_b0);
        *(undefined1 *)(lVar31 + 0x674) = 1;
      }
    }
    else {
      FUN_1800e5bb8(*(undefined8 *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548),1,param_1 + 0xe70);
    }
    *(undefined1 *)(param_1 + 0xf6c1) = 0;
  }
  if (*(char *)(param_1 + 0x10189) != '\0') {
    lVar31 = 0xfca0;
    if (*(char *)(lVar22 + 0x65d) != '\0') {
      lVar31 = 0xfca4;
    }
    lVar30 = *(longlong *)(lVar27 + 0x76e0);
    *(undefined4 *)(lVar14 + 0x3954) = *(undefined4 *)(lVar31 + param_1);
    uVar15 = FUN_1800e97e0(lVar30 + 0x1a18,param_1 + 0xf8e8);
    *(undefined8 *)(param_1 + 0xff10) = uVar15;
  }
  if (*(char *)(param_1 + 0x10189) != '\0' || param_1 != lVar32) {
    local_b0 = *(longlong *)(param_1 + 0xff10);
    lVar31 = *(longlong *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548);
    if (local_b0 != *(longlong *)(lVar31 + 0x30)) {
      iVar16 = *(int *)(lVar31 + 0x67c);
      *(int *)(lVar31 + 0x67c) = iVar16 + 1;
      if (((iVar16 == 0) && (*(longlong *)(lVar31 + 0xb10) != 0)) && (*(int *)(lVar31 + 0xba8) != 0)
         ) {
        uVar23 = 0;
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar31 + 0xba0) + uVar23 * 8))();
          uVar12 = (int)uVar23 + 1;
          uVar23 = (ulonglong)uVar12;
        } while (uVar12 < *(uint *)(lVar31 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar31 + 0x688) + 200))();
      *(undefined1 *)(lVar31 + 0x674) = 1;
      *(longlong *)(lVar31 + 0x30) = local_b0;
      *(undefined8 *)(lVar31 + 0x38) = 0;
    }
    FUN_1800e46b8(*(undefined8 *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548),
                  *(undefined8 *)(param_1 + 0xff10));
    *(undefined1 *)(param_1 + 0x10189) = 0;
  }
  if (*(char *)(param_1 + 0x10188) != '\0' || param_1 != lVar32) {
    lVar31 = *(longlong *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548);
    local_d0 = CONCAT44(local_d0._4_4_,*(int *)(lVar14 + 0x3fc4));
    if (*(int *)(lVar14 + 0x3fc4) != *(int *)(lVar31 + 0x40)) {
      iVar16 = *(int *)(lVar31 + 0x67c);
      *(int *)(lVar31 + 0x67c) = iVar16 + 1;
      if (((iVar16 == 0) && (*(longlong *)(lVar31 + 0xb10) != 0)) && (*(int *)(lVar31 + 0xba8) != 0)
         ) {
        uVar23 = 0;
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar31 + 0xba0) + uVar23 * 8))();
          uVar12 = (int)uVar23 + 1;
          uVar23 = (ulonglong)uVar12;
        } while (uVar12 < *(uint *)(lVar31 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar31 + 0x688) + 0xa0))();
      *(uint *)(lVar31 + 0x40) = (uint)local_d0;
    }
    *(undefined1 *)(param_1 + 0x10188) = 0;
  }
  FUN_18003f1d0(param_1,uVar34);
  if (*(char *)(uVar24 + 0x68f) == '\0' && param_1 == lVar32) {
    uVar12 = *(uint *)(param_1 + 0x10180);
    local_c8 = CONCAT44(local_c8._4_4_,uVar12);
    uVar12 = (uVar12 & 0xaaaaaaaa) >> 1 | (uVar12 & 0x55555555) << 1;
    uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
    lVar31 = LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10);
    uVar12 = (uint)lVar31;
    if ((1 - (uVar12 >> 5) & 0xff) != 0) {
      local_70 = lVar22;
      *(byte *)((longlong)&local_c8 + (longlong)((int)uVar12 >> 3)) =
           *(byte *)((longlong)&local_c8 + (longlong)((int)uVar12 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar12 & 7)) ^ 0xff);
      while( true ) {
        lVar22 = *(longlong *)(param_1 + 0xff38 + lVar31 * 8);
        if (lVar22 != 0) {
          *(undefined8 *)(lVar22 + 0x28) = *(undefined8 *)(param_1 + 0xffd8);
          FUN_180001320(*(longlong *)(param_1 + 0xff38 + lVar31 * 8) + 0x38);
        }
        uVar12 = ((uint)local_c8 & 0xaaaaaaaa) >> 1 | ((uint)local_c8 & 0x55555555) << 1;
        uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
        uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
        uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
        lVar31 = LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10);
        uVar12 = (uint)lVar31;
        lVar22 = local_70;
        if ((1 - (uVar12 >> 5) & 0xff) == 0) break;
        *(byte *)((longlong)&local_c8 + (longlong)((int)uVar12 >> 3)) =
             *(byte *)((longlong)&local_c8 + (longlong)((int)uVar12 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar12 & 7)) ^ 0xff);
      }
    }
  }
  else {
    FUN_18003fa30(param_1);
  }
  bVar3 = *(byte *)(uVar24 + 0x690);
  if (*(char *)(param_1 + 0x10184) == '\0') {
    *(byte *)(uVar24 + 0x690) = bVar3 | (byte)uVar34;
  }
  else {
    bVar11 = (*(code *)**(undefined8 **)(*(longlong *)(lVar27 + 0x7fb8) + 0x40))
                       (*(longlong *)(lVar27 + 0x7fb8) + 0x40);
    *(byte *)(uVar24 + 0x690) = bVar11 | bVar3;
    if ((bVar11 == 0 && bVar3 == 0) && param_1 == lVar32) {
      *(undefined8 *)(*(longlong *)(lVar27 + 0x7fb8) + 0x28) = *(undefined8 *)(param_1 + 0xffd8);
      FUN_180001320(*(longlong *)(lVar27 + 0x7fb8) + 0x38);
    }
    else {
      local_b0 = (**(code **)(**(longlong **)(lVar27 + 0x7fb8) + 8))();
      iVar16 = *(int *)(*(longlong *)(lVar27 + 0x7fb8) + 0x30);
      if (*(longlong *)(lVar27 + 0x7fb8) == *(longlong *)(lVar27 + 0x7710)) {
        iVar13 = 0x2a;
      }
      else {
        iVar13 = *(int *)(lVar14 + 0x3fc0);
      }
      uStack_a8 = CONCAT44(iVar13,iVar16);
      lVar31 = *(longlong *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548);
      if (((*(longlong *)(lVar31 + 0x468) != local_b0) || (*(int *)(lVar31 + 0x474) != iVar13)) ||
         (*(int *)(lVar31 + 0x470) != iVar16)) {
        iVar16 = *(int *)(lVar31 + 0x67c);
        *(int *)(lVar31 + 0x67c) = iVar16 + 1;
        if (((iVar16 == 0) && (*(longlong *)(lVar31 + 0xb10) != 0)) &&
           (uVar23 = 0, *(int *)(lVar31 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar31 + 0xba0) + uVar23 * 8))();
            uVar34 = (int)uVar23 + 1;
            uVar23 = (ulonglong)uVar34;
          } while (uVar34 < *(uint *)(lVar31 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar31 + 0x688) + 0x158))
                  (*(longlong **)(lVar31 + 0x688),&local_b0);
        *(undefined1 *)(lVar31 + 0x674) = 1;
        *(longlong *)(lVar31 + 0x470) = uStack_a8;
        *(longlong *)(lVar31 + 0x468) = local_b0;
      }
      uVar15 = *(undefined8 *)(*(longlong *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548) + 0xb78);
      lVar31 = *(longlong *)(lVar27 + 0x7fb8);
      *(undefined8 *)(lVar31 + 0x18) =
           *(undefined8 *)(*(longlong *)(*(longlong *)(lVar27 + 0x76e0) + 0x1540) + 0x18);
      *(undefined8 *)(lVar31 + 0x20) = uVar15;
      lVar31 = *(longlong *)(*(longlong *)(lVar27 + 0x76e0) + 0x1548);
      FUN_1800ed130(*(undefined8 *)(*(longlong *)(lVar27 + 0x76d8) + 0x1b900),
                    *(undefined8 *)(lVar27 + 0x7fb8),
                    *(undefined8 *)(*(longlong *)(lVar27 + 0x76e0) + 0x1540),lVar31,
                    *(undefined8 *)(lVar31 + 0xb78));
      (**(code **)(*(longlong *)(*(longlong *)(lVar27 + 0x7fb8) + 0x40) + 8))
                (*(longlong *)(lVar27 + 0x7fb8) + 0x40);
      lVar31 = *(longlong *)(lVar27 + 0x7fb8);
      uVar15 = *(undefined8 *)(param_1 + 0xffd8);
      *(undefined1 *)(uVar24 + 0x690) = 0;
      *(undefined8 *)(lVar31 + 0x28) = uVar15;
      FUN_180001320(*(longlong *)(lVar27 + 0x7fb8) + 0x38);
    }
  }
  if (*(char *)(param_1 + 0xf6c4) != '\0') {
    plVar25 = *(longlong **)(param_1 + 0xfcc0);
    if (plVar25 != (longlong *)0x0) {
      local_b0 = 0;
      uVar12 = *(uint *)(lVar14 + 0x3ce8);
      uVar34 = *(uint *)((longlong)plVar25 + 0x24) >> (ulonglong)(uVar12 & 0x1f);
      if (uVar34 == 0) {
        uVar34 = 1;
      }
      uVar28 = *(uint *)(plVar25 + 5) >> (ulonglong)(uVar12 & 0x1f);
      if (uVar28 == 0) {
        uVar28 = 1;
      }
      uStack_a8 = CONCAT44(uVar28,uVar34);
      (**(code **)(*plVar25 + 0x18))
                (plVar25,uVar12 + *(int *)((longlong)plVar25 + 0x3c) * *(int *)(lVar14 + 0x3cf8),
                 &local_b0);
    }
    plVar25 = *(longlong **)(lVar27 + 0x7cc8);
    if (plVar25 != (longlong *)0x0) {
      local_b0 = 0;
      uVar12 = *(uint *)(lVar14 + 0x3cec);
      uVar34 = *(uint *)((longlong)plVar25 + 0x24) >> (ulonglong)(uVar12 & 0x1f);
      if (uVar34 == 0) {
        uVar34 = 1;
      }
      uVar28 = *(uint *)(plVar25 + 5) >> (ulonglong)(uVar12 & 0x1f);
      if (uVar28 == 0) {
        uVar28 = 1;
      }
      uStack_a8 = CONCAT44(uVar28,uVar34);
      (**(code **)(*plVar25 + 0x18))
                (plVar25,uVar12 + *(int *)((longlong)plVar25 + 0x3c) * *(int *)(lVar14 + 0x3cfc),
                 &local_b0);
    }
    plVar25 = *(longlong **)(lVar27 + 0x7cd0);
    if (plVar25 != (longlong *)0x0) {
      local_b0 = 0;
      uVar12 = *(uint *)(lVar14 + 0x3cf0);
      uVar34 = *(uint *)((longlong)plVar25 + 0x24) >> (ulonglong)(uVar12 & 0x1f);
      if (uVar34 == 0) {
        uVar34 = 1;
      }
      uVar28 = *(uint *)(plVar25 + 5) >> (ulonglong)(uVar12 & 0x1f);
      if (uVar28 == 0) {
        uVar28 = 1;
      }
      uStack_a8 = CONCAT44(uVar28,uVar34);
      (**(code **)(*plVar25 + 0x18))
                (plVar25,uVar12 + *(int *)((longlong)plVar25 + 0x3c) * *(int *)(lVar14 + 0x3d00),
                 &local_b0);
    }
    plVar25 = *(longlong **)(lVar27 + 0x7cd8);
    if (plVar25 != (longlong *)0x0) {
      local_b0 = 0;
      uVar12 = *(uint *)(lVar14 + 0x3cf4);
      uVar34 = *(uint *)((longlong)plVar25 + 0x24) >> (ulonglong)(uVar12 & 0x1f);
      if (uVar34 == 0) {
        uVar34 = 1;
      }
      uVar28 = *(uint *)(plVar25 + 5) >> (ulonglong)(uVar12 & 0x1f);
      if (uVar28 == 0) {
        uVar28 = 1;
      }
      uStack_a8 = CONCAT44(uVar28,uVar34);
      (**(code **)(*plVar25 + 0x18))
                (plVar25,uVar12 + *(int *)((longlong)plVar25 + 0x3c) * *(int *)(lVar14 + 0x3d04),
                 &local_b0);
    }
    plVar25 = *(longlong **)(lVar27 + 0x7ce0);
    lVar27 = 0xbb4;
    if (*(char *)(lVar22 + 0x662) == '\0') {
      lVar27 = 0x7b0;
    }
    if ((plVar25 != (longlong *)0x0) && (*(int *)(param_1 + lVar27) != 0)) {
      lVar27 = 3000;
      if (*(char *)(lVar22 + 0x662) == '\0') {
        lVar27 = 0x7b4;
      }
      if (*(int *)(param_1 + lVar27) != 0) {
        local_b0 = 0;
        uVar12 = *(uint *)(lVar14 + 0x3d08);
        uVar34 = *(uint *)((longlong)plVar25 + 0x24) >> (ulonglong)(uVar12 & 0x1f);
        if (uVar34 == 0) {
          uVar34 = 1;
        }
        uVar28 = *(uint *)(plVar25 + 5) >> (ulonglong)(uVar12 & 0x1f);
        if (uVar28 == 0) {
          uVar28 = 1;
        }
        uStack_a8 = CONCAT44(uVar28,uVar34);
        (**(code **)(*plVar25 + 0x18))
                  (plVar25,uVar12 + *(int *)((longlong)plVar25 + 0x3c) * *(int *)(lVar14 + 0x3d0c),
                   &local_b0);
      }
    }
    *(undefined1 *)(param_1 + 0xf6c4) = 0;
  }
  return uVar29;
}

