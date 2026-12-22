/*
 * FUN_10023d00 at 10023d00
 * undefined FUN_10023d00(void)
 * Address ranges: 10023d00-10024803
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10023d00(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int *piVar2;
  uint *puVar3;
  undefined8 *puVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int iVar9;
  code *pcVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  longlong lVar21;
  undefined1 uVar22;
  uint uVar23;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *pcVar24;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  int iVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  uint local_fc;
  uint local_f8;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int *local_d8;
  int *local_d4;
  int *local_d0;
  int local_cc;
  undefined1 auStack_c0 [128];
  
  if (((*(char *)(param_1 + 0x220) == '\0') && (param_3 = param_4, param_2 != 0)) &&
     (param_2 <= *(uint *)(param_1 + 0x214))) {
    iVar25 = *(int *)(*(int *)(param_1 + 0x210) + param_2 * 4 + -4);
    local_e4 = iVar25 + 0x9000;
    local_e0 = iVar25 + 0x8000;
    local_e8 = iVar25 + 0x4000;
    if (iVar25 != 0) {
      local_fc = *(uint *)(iVar25 + 0x934c);
      local_f8 = 0;
      uVar18 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
      uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
      uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
      uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
      for (uVar18 = (uint)LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10); (1 - (uVar18 >> 5) & 0xff) == 0;
          uVar18 = (uint)LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10)) {
        local_f8 = local_f8 + 0x20;
        if (0xe7 < local_f8) goto LAB_10023f2c;
        local_fc = *(uint *)(iVar25 + 0x934c + (local_f8 >> 5) * 4);
        uVar18 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
        uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
        uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
        uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
      }
      pbVar1 = (byte *)((int)&local_fc + ((int)uVar18 >> 3));
      *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar18 & 7)) ^ 0xff);
      iVar19 = uVar18 + local_f8;
      while (uVar18 = local_f8, iVar19 != -1) {
        uVar16 = iVar19 / 0x1d;
        uVar20 = iVar19 % 0x1d;
        iVar19 = uVar20 * 4 + uVar16 * 0x74;
        uVar11 = *(undefined4 *)(iVar19 + iVar25 + 0x2c0);
        *(undefined4 *)(iVar19 + param_1 + 0x544) = uVar11;
        if ((uVar20 == 3 || uVar20 == 0) || 5 < uVar20) {
          FUN_10022160(param_1,uVar16,uVar20,uVar11);
        }
        else {
          *(uint *)(param_1 + 0xa04) = 1 << (ulonglong)(uVar16 & 0x1f) | *(uint *)(param_1 + 0xa04);
        }
        uVar20 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
        uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
        uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
        uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
        for (uVar20 = (uint)LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
            (1 - (uVar20 >> 5) & 0xff) == 0; uVar20 = (uint)LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10)
            ) {
          uVar18 = uVar18 + 0x20;
          if (0xe7 < uVar18) goto LAB_10023f2c;
          local_fc = *(uint *)(iVar25 + 0x934c + (uVar18 >> 5) * 4);
          uVar20 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
          uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
          uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
          uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
          local_f8 = uVar18;
        }
        pbVar1 = (byte *)((int)&local_fc + ((int)uVar20 >> 3));
        *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar20 & 7)) ^ 0xff);
        iVar19 = local_f8 + uVar20;
      }
LAB_10023f2c:
      pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      local_f8 = 0;
      local_fc = *(uint *)(local_e0 + 0x136c);
      uVar18 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
      uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
      uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
      uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
      for (uVar18 = (uint)LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10); (1 - (uVar18 >> 5) & 0xff) == 0;
          uVar18 = (uint)LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10)) {
        local_f8 = local_f8 + 0x20;
        if (0x109 < local_f8) goto LAB_10024200;
        local_fc = *(uint *)(iVar25 + 0x936c + (local_f8 >> 5) * 4);
        uVar18 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
        uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
        uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
        uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
      }
      pbVar1 = (byte *)((int)&local_fc + ((int)uVar18 >> 3));
      *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar18 & 7)) ^ 0xff);
      uVar18 = local_f8 + uVar18;
      if (uVar18 != 0xffffffff) {
        local_f0 = param_1 + 0x9e0;
        local_ec = param_1 + 0xa54;
        piVar2 = (int *)(param_1 + 0xabc);
        do {
          uVar20 = local_f8;
          iVar19 = iVar25 + uVar18 * 0x40;
          uVar27 = *(undefined8 *)(iVar19 + 0x660);
          uVar26 = *(undefined8 *)(iVar19 + 0x678);
          uVar12 = *(undefined8 *)(iVar19 + 0x670);
          puVar4 = (undefined8 *)(*piVar2 + uVar18 * 0x40);
          puVar4[1] = *(undefined8 *)(iVar19 + 0x668);
          *puVar4 = uVar27;
          puVar4[3] = uVar26;
          puVar4[2] = uVar12;
          uVar27 = *(undefined8 *)(iVar19 + 0x680);
          uVar26 = *(undefined8 *)(iVar19 + 0x698);
          uVar12 = *(undefined8 *)(iVar19 + 0x690);
          puVar4[5] = *(undefined8 *)(iVar19 + 0x688);
          puVar4[4] = uVar27;
          puVar4[7] = uVar26;
          puVar4[6] = uVar12;
          if (9 < (int)uVar18) {
            uVar16 = uVar18 - 10;
            pbVar1 = (byte *)((uVar16 >> 3 & 3) + local_f0 + (uVar16 >> 5) * 4);
            *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
          }
          if (uVar18 == 1) {
            uVar17 = (ulonglong)*(uint *)(param_1 + 0x14);
            auVar28 = FUN_100322e0(*piVar2 + 0x40,auStack_c0,local_ec);
            (*pcVar10)(auVar28._0_8_,auVar28._8_8_,auVar28._0_8_ & 0xffffffff);
            (*extraout_w11)(uVar17 & 0xffffffff,1);
            iVar19 = *piVar2;
            if (((*(float *)(iVar19 + 0x70) != 0.0) || (*(float *)(iVar19 + 0x74) != 0.0)) ||
               ((*(float *)(iVar19 + 0x78) != 0.0 || (uVar22 = 0, *(float *)(iVar19 + 0x7c) != 1.0))
               )) {
              uVar22 = 1;
            }
            *(undefined1 *)(param_1 + 0x221) = uVar22;
            *(undefined1 *)(param_1 + 0x9d7) = 0;
            iVar19 = 0x9d5;
LAB_10024160:
            *(undefined2 *)(param_1 + iVar19) = 0;
            iVar19 = 0x9da;
LAB_10024168:
            *(undefined1 *)(param_1 + iVar19) = 0;
            *(undefined1 *)(param_1 + 0x9dc) = 0;
          }
          else {
            pbVar1 = (byte *)((uVar18 >> 3 & 3) + param_1 + 0xa0c + (uVar18 >> 5) * 4);
            *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar18 & 7));
            if (uVar18 == 0) {
              *(undefined4 *)(param_1 + 0x9d4) = 0;
              iVar19 = 0x9d8;
              goto LAB_10024160;
            }
            if (uVar18 == 10) {
              *(undefined1 *)(param_1 + 0x9d4) = 0;
              *(undefined2 *)(param_1 + 0x9d6) = 0;
              *(undefined1 *)(param_1 + 0x9da) = 0;
              iVar19 = 0x225;
              goto LAB_10024168;
            }
          }
          uVar18 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
          uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
          uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
          uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
          for (uVar18 = (uint)LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10);
              (1 - (uVar18 >> 5) & 0xff) == 0;
              uVar18 = (uint)LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10)) {
            local_f8 = uVar20 + 0x20;
            if (0x109 < local_f8) goto LAB_10024200;
            local_fc = *(uint *)(iVar25 + 0x936c + (local_f8 >> 5) * 4);
            uVar18 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
            uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
            uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
            uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
            uVar20 = local_f8;
          }
          pbVar1 = (byte *)((int)&local_fc + ((int)uVar18 >> 3));
          *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar18 & 7)) ^ 0xff);
          uVar18 = local_f8 + uVar18;
        } while (uVar18 != 0xffffffff);
      }
LAB_10024200:
      if (*(char *)(local_e4 + 0x399) != '\0') {
        uVar27 = *(undefined8 *)(iVar25 + 0x48e0);
        uVar26 = *(undefined8 *)(iVar25 + 0x48f8);
        uVar12 = *(undefined8 *)(iVar25 + 0x48f0);
        *(undefined8 *)(param_1 + 0x10c) = *(undefined8 *)(iVar25 + 0x48e8);
        *(undefined8 *)(param_1 + 0x104) = uVar27;
        *(undefined8 *)(param_1 + 0x11c) = uVar26;
        *(undefined8 *)(param_1 + 0x114) = uVar12;
        uVar27 = *(undefined8 *)(iVar25 + 0x4900);
        uVar26 = *(undefined8 *)(iVar25 + 0x4918);
        uVar12 = *(undefined8 *)(iVar25 + 0x4910);
        *(undefined8 *)(param_1 + 300) = *(undefined8 *)(iVar25 + 0x4908);
        *(undefined8 *)(param_1 + 0x124) = uVar27;
        *(undefined8 *)(param_1 + 0x13c) = uVar26;
        *(undefined8 *)(param_1 + 0x134) = uVar12;
        *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(iVar25 + 0x4920);
        auVar28 = (*pcVar10)();
        (*extraout_w11_00)(auVar28._0_8_ & 0xffffffff,auVar28._8_8_ & 0xffffffff);
      }
      if (*(int *)(local_e8 + 0x9a4) != 0) {
        piVar2 = (int *)(param_1 + 0x174);
        uVar18 = 0;
        local_ec = param_1 + 0x148;
        local_dc = param_1 + 0x158;
        local_d8 = piVar2;
        local_d4 = piVar2;
        local_d0 = piVar2;
        local_cc = iVar25;
        if (*(int *)(local_e8 + 0x9a4) == 0) goto LAB_100245f4;
LAB_1002429c:
        uVar20 = uVar18 << 7;
        iVar25 = *(int *)(local_e8 + 0x9a0);
        piVar5 = (int *)(iVar25 + (uVar20 | 8));
        if (piVar5 != (int *)0x0) {
          iVar19 = *piVar5;
          uVar16 = iVar25 + (uVar20 | 0xc);
          pcVar6 = (char *)(iVar25 + (uVar20 | 0x79));
          pcVar7 = (char *)(iVar25 + (uVar20 | 0x78));
          local_f0 = iVar19;
          if (*pcVar6 != '\0') {
            uVar12 = FUN_10026a80(local_ec,&local_f0,uVar16);
            uVar11 = FUN_10027090(uVar12,auStack_c0,uVar16);
            FUN_100267e8(local_dc,&local_f0,uVar11);
          }
          puVar3 = (uint *)(param_1 + 0x178);
          uVar20 = *puVar3;
          if (uVar20 != 0) {
            uVar23 = 0;
            do {
              if (*(int *)(*piVar2 + uVar23 * 4) == iVar19) {
                if (uVar23 != 0xffffffff) {
                  if (*pcVar7 == '\0') {
                    uVar17 = 0;
                    iVar25 = *local_d8;
                    goto LAB_100243ac;
                  }
                  if (*pcVar6 == '\0') goto LAB_100245f4;
                  uVar23 = 0;
                  goto LAB_10024510;
                }
                break;
              }
              uVar23 = uVar23 + 1;
            } while (uVar23 < uVar20);
          }
          if (*pcVar7 != '\0') {
            uVar20 = 0;
LAB_10024354:
            if (*(int *)(*local_d0 + uVar20 * 4) != -1) goto code_r0x10024364;
            *(int *)(*piVar2 + uVar20 * 4) = iVar19;
            local_f0 = iVar19;
            uVar17 = FUN_10013ab8(local_ec,&local_f0);
            uVar14 = uVar17 & 0xffffffff;
            if ((int)uVar17 != 0) {
              uVar11 = (*pcVar10)();
              (*extraout_w11_04)(uVar11,uVar20,uVar14 & 0xffffffff);
            }
            uVar11 = (*pcVar10)();
            uVar12 = 1;
            uVar17 = (ulonglong)uVar20;
            pcVar24 = extraout_w11_05;
LAB_100245ec:
            (*pcVar24)(uVar11,uVar17,uVar12);
          }
        }
        goto LAB_100245f4;
      }
LAB_10024610:
      if (*(char *)(local_e4 + 0x398) != '\0') {
        uVar12 = *(undefined8 *)(iVar25 + 0x4924);
        *(undefined8 *)(param_1 + 0x34) = *(undefined8 *)(iVar25 + 0x492c);
        *(undefined8 *)(param_1 + 0x2c) = uVar12;
        *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(iVar25 + 0x4934);
        auVar28 = (*pcVar10)();
        (*extraout_w11_06)(auVar28._0_8_ & 0xffffffff,auVar28._8_8_ & 0xffffffff);
      }
      local_f8 = 0;
      local_fc = *(uint *)(local_e0 + 0x1394);
      uVar18 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
      uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
      uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
      uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
      lVar21 = LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10);
      uVar18 = (uint)lVar21;
      while ((1 - (uVar18 >> 5) & 0xff) == 0) {
        local_f8 = local_f8 + 0x20;
        if (5 < local_f8) goto LAB_100247e0;
        local_fc = *(uint *)(iVar25 + 0x9394 + (local_f8 >> 5) * 4);
        uVar18 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
        uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
        uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
        uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
        lVar21 = LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10);
        uVar18 = (uint)lVar21;
      }
      while( true ) {
        uVar18 = local_f8;
        uVar20 = (uint)lVar21;
        pbVar1 = (byte *)((int)&local_fc + ((int)uVar20 >> 3));
        *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar20 & 7)) ^ 0xff);
        iVar19 = local_f8 + uVar20;
        if (iVar19 == -1) break;
        iVar15 = iVar25 + iVar19 * 0x10;
        iVar9 = param_1 + iVar19 * 0x10;
        uVar17 = ZEXT48((undefined4 *)(iVar9 + 0x22cU));
        *(undefined4 *)(iVar9 + 0x22cU) = *(undefined4 *)(iVar15 + 0x493c);
        *(undefined4 *)(param_1 + (iVar19 + 0x23) * 0x10) =
             *(undefined4 *)(iVar25 + (iVar19 + 0x494) * 0x10);
        *(undefined4 *)(iVar9 + 0x234) = *(undefined4 *)(iVar15 + 0x4944);
        *(undefined4 *)(iVar9 + 0x238) = *(undefined4 *)(iVar15 + 0x4948);
        auVar28 = (*pcVar10)();
        (*extraout_w11_07)(auVar28._0_8_ & 0xffffffff,auVar28._8_8_ & 0xffffffff,uVar17 & 0xffffffff
                          );
        uVar20 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
        uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
        uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
        uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
        lVar21 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
        uVar20 = (uint)lVar21;
        while ((1 - (uVar20 >> 5) & 0xff) == 0) {
          local_f8 = uVar18 + 0x20;
          if (5 < local_f8) goto LAB_100247e0;
          local_fc = *(uint *)(iVar25 + 0x9394 + (local_f8 >> 5) * 4);
          uVar18 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
          uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
          uVar18 = (uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f) << 4;
          uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
          lVar21 = LZCOUNT(uVar18 >> 0x10 | uVar18 << 0x10);
          uVar18 = local_f8;
          uVar20 = (uint)lVar21;
        }
      }
LAB_100247e0:
      param_3 = 0;
    }
  }
  return param_3;
  while( true ) {
    uVar16 = iVar15 + 1;
    uVar17 = (ulonglong)uVar16;
    if (7 < uVar16) break;
LAB_100243ac:
    iVar15 = (int)uVar17;
    if (*(int *)(iVar25 + iVar15 * 4) == iVar19) {
      if (uVar20 < 9) {
        *(undefined4 *)(*piVar2 + iVar15 * 4) = 0xffffffff;
        local_f0 = iVar19;
        uVar11 = (*pcVar10)();
        uVar12 = 0;
        uVar17 = uVar17 & 0xffffffff;
        pcVar24 = extraout_w11_02;
        goto LAB_100245ec;
      }
      *puVar3 = uVar20 - 1;
      *(undefined4 *)(*piVar2 + iVar15 * 4) = *(undefined4 *)(iVar25 + uVar20 * 4 + -4);
      local_f0 = iVar19;
      uVar14 = FUN_10013ab8(local_ec,&local_f0);
      uVar13 = uVar14 & 0xffffffff;
      if ((int)uVar14 == 0) goto LAB_100245f4;
      uVar12 = (*pcVar10)();
      auVar28._8_8_ = uVar17;
      auVar28._0_8_ = uVar12;
      uVar13 = uVar13 & 0xffffffff;
      pcVar24 = extraout_w11_01;
      goto LAB_100244b4;
    }
  }
  local_f0 = iVar19;
  if ((uVar16 == 8) && (uVar20 = *puVar3, 8 < uVar20)) {
    uVar16 = 8;
LAB_100243e4:
    uVar23 = uVar16 + 1;
    if (*(int *)(*local_d4 + uVar16 * 4) != iVar19) goto code_r0x100243f8;
    if (uVar23 < uVar20) {
      do {
        puVar8 = (undefined4 *)(*piVar2 + uVar23 * 4);
        uVar23 = uVar23 + 1;
        puVar8[-1] = *puVar8;
      } while (uVar23 < *puVar3);
    }
    *puVar3 = *puVar3 - 1;
  }
  goto LAB_100245f4;
code_r0x100243f8:
  uVar16 = uVar23;
  if (uVar20 <= uVar23) goto LAB_100245f4;
  goto LAB_100243e4;
  while (uVar23 = uVar23 + 1, uVar23 < uVar20) {
LAB_10024510:
    if (*(int *)(*piVar2 + uVar23 * 4) == iVar19) {
      if (uVar23 != 0xffffffff && (int)uVar23 < 8) {
        auVar28 = (*pcVar10)();
        uVar13 = (ulonglong)uVar16;
        pcVar24 = extraout_w11_03;
LAB_100244b4:
        (*pcVar24)(auVar28._0_8_ & 0xffffffff,auVar28._8_8_ & 0xffffffff,uVar13);
      }
      break;
    }
  }
LAB_100245f4:
  uVar18 = uVar18 + 1;
  iVar25 = local_cc;
  if (*(uint *)(local_e8 + 0x9a4) <= uVar18) goto LAB_10024610;
  goto LAB_1002429c;
code_r0x10024364:
  uVar20 = uVar20 + 1;
  if (7 < uVar20) goto code_r0x10024370;
  goto LAB_10024354;
code_r0x10024370:
  local_f0 = iVar19;
  if (uVar20 == 8) {
    FUN_10006ca8(piVar2,&local_f0);
  }
  goto LAB_100245f4;
}

