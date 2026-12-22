/*
 * FUN_10029800 at 10029800
 * undefined FUN_10029800(void)
 * Address ranges: 10029800-1002a47f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10029800(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  undefined8 *puVar5;
  int *piVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  code *pcVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  int iVar18;
  ulonglong uVar19;
  uint uVar20;
  uint *extraout_w8;
  uint uVar21;
  uint uVar22;
  longlong lVar23;
  undefined1 uVar24;
  uint uVar25;
  code *extraout_w11;
  code *pcVar26;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  int iVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined1 auVar30 [16];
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
  
  pcVar13 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (((*(char *)(param_1 + 0x3c4) == '\0') && (param_3 = param_4, param_2 != 0)) &&
     (param_2 <= *(uint *)(param_1 + 0x3b8))) {
    iVar27 = *(int *)(*(int *)(param_1 + 0x3b4) + param_2 * 4 + -4);
    local_e4 = iVar27 + 0xa000;
    local_e0 = iVar27 + 0x8000;
    local_e8 = iVar27 + 0x4000;
    if (iVar27 != 0) {
      local_fc = *(uint *)(iVar27 + 0xabc4);
      uVar22 = 0;
      uVar20 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
      uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
      uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
      uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
      for (uVar20 = (uint)LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10); (1 - (uVar20 >> 5) & 0xff) == 0;
          uVar20 = (uint)LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10)) {
        uVar22 = uVar22 + 0x20;
        if (0x107 < uVar22) goto LAB_10029ba4;
        local_fc = *(uint *)(iVar27 + 0xabc4 + (uVar22 >> 5) * 4);
        uVar20 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
        uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
        uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
        uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
      }
      pbVar1 = (byte *)((int)&local_fc + ((int)uVar20 >> 3));
      *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar20 & 7)) ^ 0xff);
      iVar4 = uVar22 + uVar20;
      while (iVar4 != -1) {
        uVar21 = iVar4 % 0x21;
        uVar16 = (ulonglong)uVar21;
        iVar18 = (iVar4 / 0x21) * 0x84 + uVar21 * 4;
        uVar20 = *(uint *)(iVar18 + iVar27 + 0x350);
        *(uint *)(iVar18 + param_1 + 0x778) = uVar20;
        local_f8 = uVar22;
        if ((uVar21 == 3 || uVar21 == 0) || 5 < uVar21) {
          if ((uVar21 == 0x10) || (uVar21 == 0x11)) {
            if ((uVar20 != 1) || (*(char *)(*(int *)(param_1 + 0xc) + 0x7eb) == '\0')) {
              uVar25 = *(uint *)(*(int *)(param_1 + 0xc) + 0x7dc);
              if ((uVar25 - 0x200 & 0xfffffdff) == 0) {
                uVar20 = 2;
              }
              else if ((uVar25 - 0x300 & 0xfffffdff) != 0) {
                if (uVar25 == 0x100) goto LAB_10029a60;
                if ((uVar25 & 0xff) < 0x11 && uVar25 != 0) {
                  uVar20 = 3;
                }
              }
            }
LAB_10029a84:
            uVar19 = (ulonglong)uVar20;
LAB_10029a88:
            if ((0x23fe000U >> (ulonglong)(uVar21 & 0x1f) & 1) == 0) goto LAB_10029a94;
            auVar30 = (*pcVar13)();
            uVar16 = (ulonglong)*extraout_w8;
            pcVar26 = extraout_w11_00;
          }
          else {
            if (uVar21 == 0x12) {
              if (*(int *)(*(int *)(param_1 + 0xc) + 0x7e0) == 1) {
                uVar20 = 0;
              }
              else {
                iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x7dc);
                if ((iVar4 - 0x100U & 0xfffffbff) == 0) {
LAB_10029a60:
                  uVar20 = 1;
                }
                else if ((iVar4 - 0x300U & 0xfffffeff) == 0) {
                  uVar20 = 2;
                }
              }
              goto LAB_10029a84;
            }
            if (uVar21 == 0x15) {
              uVar12 = *(uint *)(*(int *)(param_1 + 0xc) + 0x7dc);
              uVar25 = uVar12 & 0xff;
              uVar11 = uVar20;
              if (uVar12 != 0) {
                uVar11 = uVar25;
              }
              if (uVar25 < 0x11) {
                uVar20 = uVar11;
              }
              uVar19 = (ulonglong)uVar20;
              goto LAB_10029a88;
            }
            uVar19 = (ulonglong)uVar20;
            if (uVar21 < 0x1a) goto LAB_10029a88;
LAB_10029a94:
            auVar30 = (*pcVar13)();
            uVar16 = uVar16 & 0xffffffff;
            pcVar26 = extraout_w11;
          }
          (*pcVar26)(auVar30._0_8_ & 0xffffffff,auVar30._8_8_ & 0xffffffff,uVar16,
                     uVar19 & 0xffffffff);
        }
        else {
          *(uint *)(param_1 + 0xcc8) =
               1 << (ulonglong)(iVar4 / 0x21 & 0x1f) | *(uint *)(param_1 + 0xcc8);
        }
        uVar20 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
        uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
        uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
        uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
        uVar21 = (uint)LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
        uVar20 = uVar22;
        while (uVar22 = local_f8, (1 - (uVar21 >> 5) & 0xff) == 0) {
          uVar20 = uVar20 + 0x20;
          if (0x107 < uVar20) goto LAB_10029ba4;
          local_fc = *(uint *)(iVar27 + 0xabc4 + (uVar20 >> 5) * 4);
          uVar22 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
          uVar22 = (uVar22 & 0xcccccccc) >> 2 | (uVar22 & 0x33333333) << 2;
          uVar22 = (uVar22 & 0xf0f0f0f0) >> 4 | (uVar22 & 0xf0f0f0f) << 4;
          uVar22 = (uVar22 & 0xff00ff00) >> 8 | (uVar22 & 0xff00ff) << 8;
          local_f8 = uVar20;
          uVar21 = (uint)LZCOUNT(uVar22 >> 0x10 | uVar22 << 0x10);
        }
        pbVar1 = (byte *)((int)&local_fc + ((int)uVar21 >> 3));
        *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar21 & 7)) ^ 0xff);
        iVar4 = uVar22 + uVar21;
      }
LAB_10029ba4:
      local_f8 = 0;
      local_fc = *(uint *)(local_e0 + 0x2be8);
      uVar22 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
      uVar22 = (uVar22 & 0xcccccccc) >> 2 | (uVar22 & 0x33333333) << 2;
      uVar22 = (uVar22 & 0xf0f0f0f0) >> 4 | (uVar22 & 0xf0f0f0f) << 4;
      uVar22 = (uVar22 & 0xff00ff00) >> 8 | (uVar22 & 0xff00ff) << 8;
      for (uVar22 = (uint)LZCOUNT(uVar22 >> 0x10 | uVar22 << 0x10); (1 - (uVar22 >> 5) & 0xff) == 0;
          uVar22 = (uint)LZCOUNT(uVar22 >> 0x10 | uVar22 << 0x10)) {
        local_f8 = local_f8 + 0x20;
        if (0x109 < local_f8) goto LAB_10029e6c;
        local_fc = *(uint *)(iVar27 + 0xabe8 + (local_f8 >> 5) * 4);
        uVar22 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
        uVar22 = (uVar22 & 0xcccccccc) >> 2 | (uVar22 & 0x33333333) << 2;
        uVar22 = (uVar22 & 0xf0f0f0f0) >> 4 | (uVar22 & 0xf0f0f0f) << 4;
        uVar22 = (uVar22 & 0xff00ff00) >> 8 | (uVar22 & 0xff00ff) << 8;
      }
      pbVar1 = (byte *)((int)&local_fc + ((int)uVar22 >> 3));
      *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar22 & 7)) ^ 0xff);
      uVar22 = local_f8 + uVar22;
      if (uVar22 != 0xffffffff) {
        local_f0 = param_1 + 0xca4;
        local_ec = param_1 + 0xd18;
        piVar2 = (int *)(param_1 + 0xd80);
        do {
          uVar20 = local_f8;
          iVar4 = iVar27 + uVar22 * 0x40;
          uVar29 = *(undefined8 *)(iVar4 + 0x770);
          uVar28 = *(undefined8 *)(iVar4 + 0x788);
          uVar15 = *(undefined8 *)(iVar4 + 0x780);
          puVar5 = (undefined8 *)(*piVar2 + uVar22 * 0x40);
          puVar5[1] = *(undefined8 *)(iVar4 + 0x778);
          *puVar5 = uVar29;
          puVar5[3] = uVar28;
          puVar5[2] = uVar15;
          uVar29 = *(undefined8 *)(iVar4 + 0x790);
          uVar28 = *(undefined8 *)(iVar4 + 0x7a8);
          uVar15 = *(undefined8 *)(iVar4 + 0x7a0);
          puVar5[5] = *(undefined8 *)(iVar4 + 0x798);
          puVar5[4] = uVar29;
          puVar5[7] = uVar28;
          puVar5[6] = uVar15;
          if (9 < (int)uVar22) {
            uVar21 = uVar22 - 10;
            pbVar1 = (byte *)((uVar21 >> 3 & 3) + local_f0 + (uVar21 >> 5) * 4);
            *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar21 & 7)) ^ 0xff);
          }
          if (uVar22 == 1) {
            uVar16 = (ulonglong)*(uint *)(param_1 + 0x14);
            auVar30 = FUN_1003b958(*piVar2 + 0x40,auStack_c0,local_ec);
            (*pcVar13)(auVar30._0_8_,auVar30._8_8_,auVar30._0_8_ & 0xffffffff);
            (*extraout_w11_01)(uVar16 & 0xffffffff,1);
            iVar4 = *piVar2;
            if (((*(float *)(iVar4 + 0x70) != 0.0) || (*(float *)(iVar4 + 0x74) != 0.0)) ||
               ((*(float *)(iVar4 + 0x78) != 0.0 || (uVar24 = 0, *(float *)(iVar4 + 0x7c) != 1.0))))
            {
              uVar24 = 1;
            }
            *(undefined1 *)(param_1 + 0x3c5) = uVar24;
            *(undefined1 *)(param_1 + 0xc9b) = 0;
            iVar4 = 0xc99;
LAB_10029dcc:
            *(undefined2 *)(param_1 + iVar4) = 0;
            iVar4 = 0xc9e;
LAB_10029dd4:
            *(undefined1 *)(param_1 + iVar4) = 0;
            *(undefined1 *)(param_1 + 0xca0) = 0;
          }
          else {
            pbVar1 = (byte *)((uVar22 >> 3 & 3) + param_1 + 0xcd0 + (uVar22 >> 5) * 4);
            *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar22 & 7));
            if (uVar22 == 0) {
              *(undefined4 *)(param_1 + 0xc98) = 0;
              iVar4 = 0xc9c;
              goto LAB_10029dcc;
            }
            if (uVar22 == 10) {
              *(undefined1 *)(param_1 + 0xc98) = 0;
              *(undefined2 *)(param_1 + 0xc9a) = 0;
              *(undefined1 *)(param_1 + 0xc9e) = 0;
              iVar4 = 0x3c9;
              goto LAB_10029dd4;
            }
          }
          uVar22 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
          uVar22 = (uVar22 & 0xcccccccc) >> 2 | (uVar22 & 0x33333333) << 2;
          uVar22 = (uVar22 & 0xf0f0f0f0) >> 4 | (uVar22 & 0xf0f0f0f) << 4;
          uVar22 = (uVar22 & 0xff00ff00) >> 8 | (uVar22 & 0xff00ff) << 8;
          for (uVar22 = (uint)LZCOUNT(uVar22 >> 0x10 | uVar22 << 0x10);
              (1 - (uVar22 >> 5) & 0xff) == 0;
              uVar22 = (uint)LZCOUNT(uVar22 >> 0x10 | uVar22 << 0x10)) {
            local_f8 = uVar20 + 0x20;
            if (0x109 < local_f8) goto LAB_10029e6c;
            local_fc = *(uint *)(iVar27 + 0xabe8 + (local_f8 >> 5) * 4);
            uVar22 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
            uVar22 = (uVar22 & 0xcccccccc) >> 2 | (uVar22 & 0x33333333) << 2;
            uVar22 = (uVar22 & 0xf0f0f0f0) >> 4 | (uVar22 & 0xf0f0f0f) << 4;
            uVar22 = (uVar22 & 0xff00ff00) >> 8 | (uVar22 & 0xff00ff) << 8;
            uVar20 = local_f8;
          }
          pbVar1 = (byte *)((int)&local_fc + ((int)uVar22 >> 3));
          *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar22 & 7)) ^ 0xff);
          uVar22 = local_f8 + uVar22;
        } while (uVar22 != 0xffffffff);
      }
LAB_10029e6c:
      if (*(char *)(local_e4 + 0xc15) != '\0') {
        uVar29 = *(undefined8 *)(iVar27 + 0x49f0);
        uVar28 = *(undefined8 *)(iVar27 + 0x4a08);
        uVar15 = *(undefined8 *)(iVar27 + 0x4a00);
        *(undefined8 *)(param_1 + 0x2b0) = *(undefined8 *)(iVar27 + 0x49f8);
        *(undefined8 *)(param_1 + 0x2a8) = uVar29;
        *(undefined8 *)(param_1 + 0x2c0) = uVar28;
        *(undefined8 *)(param_1 + 0x2b8) = uVar15;
        uVar29 = *(undefined8 *)(iVar27 + 0x4a10);
        uVar28 = *(undefined8 *)(iVar27 + 0x4a28);
        uVar15 = *(undefined8 *)(iVar27 + 0x4a20);
        *(undefined8 *)(param_1 + 0x2d0) = *(undefined8 *)(iVar27 + 0x4a18);
        *(undefined8 *)(param_1 + 0x2c8) = uVar29;
        *(undefined8 *)(param_1 + 0x2e0) = uVar28;
        *(undefined8 *)(param_1 + 0x2d8) = uVar15;
        *(undefined4 *)(param_1 + 0x2e8) = *(undefined4 *)(iVar27 + 0x4a30);
        auVar30 = (*pcVar13)();
        (*extraout_w11_02)(auVar30._0_8_ & 0xffffffff,auVar30._8_8_ & 0xffffffff);
      }
      if (*(int *)(local_e8 + 0xab4) != 0) {
        piVar2 = (int *)(param_1 + 0x318);
        uVar22 = 0;
        local_ec = param_1 + 0x2ec;
        local_dc = param_1 + 0x2fc;
        local_d8 = piVar2;
        local_d4 = piVar2;
        local_d0 = piVar2;
        local_cc = iVar27;
        if (*(int *)(local_e8 + 0xab4) == 0) goto LAB_1002a270;
LAB_10029f08:
        uVar20 = uVar22 << 7;
        iVar27 = *(int *)(local_e8 + 0xab0);
        piVar6 = (int *)(iVar27 + (uVar20 | 8));
        if (piVar6 != (int *)0x0) {
          iVar4 = *piVar6;
          uVar21 = iVar27 + (uVar20 | 0xc);
          pcVar7 = (char *)(iVar27 + (uVar20 | 0x79));
          pcVar8 = (char *)(iVar27 + (uVar20 | 0x78));
          local_f0 = iVar4;
          if (*pcVar7 != '\0') {
            uVar15 = FUN_1002c228(local_ec,&local_f0,uVar21);
            uVar14 = FUN_1002c838(uVar15,auStack_c0,uVar21);
            FUN_1002bf90(local_dc,&local_f0,uVar14);
          }
          puVar3 = (uint *)(param_1 + 0x31c);
          uVar20 = *puVar3;
          if (uVar20 != 0) {
            uVar25 = 0;
            do {
              if (*(int *)(*piVar2 + uVar25 * 4) == iVar4) {
                if (uVar25 != 0xffffffff) {
                  if (*pcVar8 == '\0') {
                    uVar16 = 0;
                    iVar27 = *local_d8;
                    goto LAB_10029fdc;
                  }
                  if (*pcVar7 == '\0') goto LAB_1002a270;
                  uVar25 = 0;
                  goto LAB_1002a140;
                }
                break;
              }
              uVar25 = uVar25 + 1;
            } while (uVar25 < uVar20);
          }
          if (*pcVar8 != '\0') {
            uVar20 = 0;
LAB_1002a1b8:
            if (*(int *)(*local_d0 + uVar20 * 4) != -1) goto code_r0x1002a1c8;
            *(int *)(*piVar2 + uVar20 * 4) = iVar4;
            local_f0 = iVar4;
            uVar16 = FUN_10014cc8(local_ec,&local_f0);
            uVar19 = uVar16 & 0xffffffff;
            if ((int)uVar16 != 0) {
              uVar14 = (*pcVar13)();
              (*extraout_w11_06)(uVar14,uVar20,uVar19 & 0xffffffff);
            }
            uVar14 = (*pcVar13)();
            uVar15 = 1;
            uVar16 = (ulonglong)uVar20;
            pcVar26 = extraout_w11_07;
LAB_1002a268:
            (*pcVar26)(uVar14,uVar16,uVar15);
          }
        }
        goto LAB_1002a270;
      }
LAB_1002a28c:
      if (*(char *)(local_e4 + 0xc14) != '\0') {
        uVar15 = *(undefined8 *)(iVar27 + 0x4a34);
        *(undefined8 *)(param_1 + 0x34) = *(undefined8 *)(iVar27 + 0x4a3c);
        *(undefined8 *)(param_1 + 0x2c) = uVar15;
        *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(iVar27 + 0x4a44);
        auVar30 = (*pcVar13)();
        (*extraout_w11_08)(auVar30._0_8_ & 0xffffffff,auVar30._8_8_ & 0xffffffff);
      }
      local_f8 = 0;
      local_fc = *(uint *)(local_e0 + 0x2c10);
      uVar22 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
      uVar22 = (uVar22 & 0xcccccccc) >> 2 | (uVar22 & 0x33333333) << 2;
      uVar22 = (uVar22 & 0xf0f0f0f0) >> 4 | (uVar22 & 0xf0f0f0f) << 4;
      uVar22 = (uVar22 & 0xff00ff00) >> 8 | (uVar22 & 0xff00ff) << 8;
      lVar23 = LZCOUNT(uVar22 >> 0x10 | uVar22 << 0x10);
      uVar22 = (uint)lVar23;
      while ((1 - (uVar22 >> 5) & 0xff) == 0) {
        local_f8 = local_f8 + 0x20;
        if (5 < local_f8) goto LAB_1002a45c;
        local_fc = *(uint *)(iVar27 + 0xac10 + (local_f8 >> 5) * 4);
        uVar22 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
        uVar22 = (uVar22 & 0xcccccccc) >> 2 | (uVar22 & 0x33333333) << 2;
        uVar22 = (uVar22 & 0xf0f0f0f0) >> 4 | (uVar22 & 0xf0f0f0f) << 4;
        uVar22 = (uVar22 & 0xff00ff00) >> 8 | (uVar22 & 0xff00ff) << 8;
        lVar23 = LZCOUNT(uVar22 >> 0x10 | uVar22 << 0x10);
        uVar22 = (uint)lVar23;
      }
      while( true ) {
        uVar22 = local_f8;
        uVar20 = (uint)lVar23;
        pbVar1 = (byte *)((int)&local_fc + ((int)uVar20 >> 3));
        *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar20 & 7)) ^ 0xff);
        iVar4 = local_f8 + uVar20;
        if (iVar4 == -1) break;
        iVar18 = iVar27 + iVar4 * 0x10;
        iVar9 = param_1 + iVar4 * 0x10;
        puVar10 = (undefined4 *)(param_1 + (iVar4 + 0x3d) * 0x10);
        uVar16 = ZEXT48(puVar10);
        *puVar10 = *(undefined4 *)(iVar18 + 0x4a4c);
        *(undefined4 *)(iVar9 + 0x3d4) = *(undefined4 *)(iVar27 + (iVar4 + 0x4a5) * 0x10);
        *(undefined4 *)(iVar9 + 0x3d8) = *(undefined4 *)(iVar18 + 0x4a54);
        *(undefined4 *)(iVar9 + 0x3dc) = *(undefined4 *)(iVar18 + 0x4a58);
        auVar30 = (*pcVar13)();
        (*extraout_w11_09)(auVar30._0_8_ & 0xffffffff,auVar30._8_8_ & 0xffffffff,uVar16 & 0xffffffff
                          );
        uVar20 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
        uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
        uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
        uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
        lVar23 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
        uVar20 = (uint)lVar23;
        while ((1 - (uVar20 >> 5) & 0xff) == 0) {
          local_f8 = uVar22 + 0x20;
          if (5 < local_f8) goto LAB_1002a45c;
          local_fc = *(uint *)(iVar27 + 0xac10 + (local_f8 >> 5) * 4);
          uVar22 = (local_fc & 0xaaaaaaaa) >> 1 | (local_fc & 0x55555555) << 1;
          uVar22 = (uVar22 & 0xcccccccc) >> 2 | (uVar22 & 0x33333333) << 2;
          uVar22 = (uVar22 & 0xf0f0f0f0) >> 4 | (uVar22 & 0xf0f0f0f) << 4;
          uVar22 = (uVar22 & 0xff00ff00) >> 8 | (uVar22 & 0xff00ff) << 8;
          lVar23 = LZCOUNT(uVar22 >> 0x10 | uVar22 << 0x10);
          uVar22 = local_f8;
          uVar20 = (uint)lVar23;
        }
      }
LAB_1002a45c:
      param_3 = 0;
    }
  }
  return param_3;
  while( true ) {
    uVar21 = iVar18 + 1;
    uVar16 = (ulonglong)uVar21;
    if (7 < uVar21) break;
LAB_10029fdc:
    iVar18 = (int)uVar16;
    if (*(int *)(iVar27 + iVar18 * 4) == iVar4) {
      if (uVar20 < 9) {
        *(undefined4 *)(*piVar2 + iVar18 * 4) = 0xffffffff;
        local_f0 = iVar4;
        uVar14 = (*pcVar13)();
        uVar15 = 0;
        uVar16 = uVar16 & 0xffffffff;
        pcVar26 = extraout_w11_04;
        goto LAB_1002a268;
      }
      *puVar3 = uVar20 - 1;
      *(undefined4 *)(*piVar2 + iVar18 * 4) = *(undefined4 *)(iVar27 + uVar20 * 4 + -4);
      local_f0 = iVar4;
      uVar19 = FUN_10014cc8(local_ec,&local_f0);
      uVar17 = uVar19 & 0xffffffff;
      if ((int)uVar19 == 0) goto LAB_1002a270;
      uVar15 = (*pcVar13)();
      auVar30._8_8_ = uVar16;
      auVar30._0_8_ = uVar15;
      uVar17 = uVar17 & 0xffffffff;
      pcVar26 = extraout_w11_03;
      goto LAB_1002a0e4;
    }
  }
  local_f0 = iVar4;
  if ((uVar21 == 8) && (uVar20 = *puVar3, 8 < uVar20)) {
    uVar21 = 8;
LAB_1002a014:
    uVar25 = uVar21 + 1;
    if (*(int *)(*local_d4 + uVar21 * 4) != iVar4) goto code_r0x1002a028;
    if (uVar25 < uVar20) {
      do {
        puVar10 = (undefined4 *)(*piVar2 + uVar25 * 4);
        uVar25 = uVar25 + 1;
        puVar10[-1] = *puVar10;
      } while (uVar25 < *puVar3);
    }
    *puVar3 = *puVar3 - 1;
  }
  goto LAB_1002a270;
code_r0x1002a028:
  uVar21 = uVar25;
  if (uVar20 <= uVar25) goto LAB_1002a270;
  goto LAB_1002a014;
  while (uVar25 = uVar25 + 1, uVar25 < uVar20) {
LAB_1002a140:
    if (*(int *)(*piVar2 + uVar25 * 4) == iVar4) {
      if (uVar25 != 0xffffffff && (int)uVar25 < 8) {
        auVar30 = (*pcVar13)();
        uVar17 = (ulonglong)uVar21;
        pcVar26 = extraout_w11_05;
LAB_1002a0e4:
        (*pcVar26)(auVar30._0_8_ & 0xffffffff,auVar30._8_8_ & 0xffffffff,uVar17);
      }
      break;
    }
  }
LAB_1002a270:
  uVar22 = uVar22 + 1;
  iVar27 = local_cc;
  if (*(uint *)(local_e8 + 0xab4) <= uVar22) goto LAB_1002a28c;
  goto LAB_10029f08;
code_r0x1002a1c8:
  uVar20 = uVar20 + 1;
  if (7 < uVar20) goto code_r0x1002a1d4;
  goto LAB_1002a1b8;
code_r0x1002a1d4:
  local_f0 = iVar4;
  if (uVar20 == 8) {
    FUN_10007a20(piVar2,&local_f0);
  }
  goto LAB_1002a270;
}

