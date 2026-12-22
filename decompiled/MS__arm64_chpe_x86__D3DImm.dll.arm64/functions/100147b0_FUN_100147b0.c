/*
 * FUN_100147b0 at 100147b0
 * undefined FUN_100147b0(void)
 * Address ranges: 100147b0-100175bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100147b0(uint param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  float *pfVar5;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  code *pcVar9;
  uint uVar10;
  bool bVar11;
  char cVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  ulonglong *extraout_w1;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong *puVar24;
  uint uVar25;
  uint uVar26;
  code *extraout_w11;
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
  code *extraout_w11_10;
  code *extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  code *extraout_w11_14;
  code *extraout_w11_15;
  code *extraout_w11_16;
  code *extraout_w11_17;
  code *extraout_w11_18;
  code *extraout_w11_19;
  code *extraout_w11_20;
  code *extraout_w11_21;
  code *extraout_w11_22;
  code *extraout_w11_23;
  code *extraout_w11_24;
  code *extraout_w11_25;
  code *extraout_w11_26;
  code *extraout_w11_27;
  ulonglong uVar27;
  uint uVar28;
  longlong lVar29;
  char *pcVar30;
  char *pcVar31;
  undefined4 *puVar32;
  int *piVar33;
  uint *puVar34;
  float fVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  float fVar38;
  undefined8 uVar39;
  undefined1 auVar40 [16];
  uint local_168;
  uint local_164;
  undefined4 *local_160;
  ulonglong local_158;
  char *local_150;
  int *local_14c;
  char *local_148;
  ulonglong local_140;
  int *local_138;
  undefined8 local_130;
  undefined8 local_128;
  uint local_120;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  ulonglong local_108;
  ulonglong local_100;
  ulonglong local_f8;
  ulonglong local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  ulonglong local_c0 [8];
  undefined8 local_80;
  uint local_78;
  uint local_74;
  undefined8 local_70;
  uint local_68;
  uint local_64;
  undefined4 local_60 [4];
  undefined4 local_50 [4];
  
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_164 = param_1 + 0x2000;
  pcVar30 = (char *)0x0;
  puVar32 = (undefined4 *)0x0;
  uVar25 = (*(uint *)(param_1 + 0x444) & 0xaaaaaaaa) >> 1 |
           (*(uint *)(param_1 + 0x444) & 0x55555555) << 1;
  uVar25 = (uVar25 & 0xcccccccc) >> 2 | (uVar25 & 0x33333333) << 2;
  uVar25 = (uVar25 & 0xf0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f) << 4;
  uVar25 = (uVar25 & 0xff00ff00) >> 8 | (uVar25 & 0xff00ff) << 8;
  local_120 = (uint)LZCOUNT(uVar25 >> 0x10 | uVar25 << 0x10);
  pcVar31 = (char *)(param_1 + 0x1905);
  if (*pcVar31 == '\0') {
    if ((*(char *)(param_1 + 0x1919) == '\0') || (*(char *)(param_1 + 0x1909) == '\0')) {
      pcVar30 = (char *)0x0;
    }
    else {
      pcVar30 = (char *)0x1;
    }
    puVar34 = (uint *)(param_1 + 0x1d30);
    local_168 = *puVar34;
    uVar25 = (local_168 & 0xaaaaaaaa) >> 1 | (local_168 & 0x55555555) << 1;
    uVar25 = (uVar25 & 0xcccccccc) >> 2 | (uVar25 & 0x33333333) << 2;
    uVar25 = (uVar25 & 0xf0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f) << 4;
    uVar25 = (uVar25 & 0xff00ff00) >> 8 | (uVar25 & 0xff00ff) << 8;
    lVar29 = LZCOUNT(uVar25 >> 0x10 | uVar25 << 0x10);
    uVar25 = (uint)lVar29;
    if ((1 - (uVar25 >> 5) & 0xff) != 0) {
      local_158 = CONCAT44(local_158._4_4_,puVar34);
      local_140 = CONCAT44(local_140._4_4_,pcVar31);
      local_160 = (undefined4 *)0x0;
      pbVar8 = (byte *)((int)&local_168 + ((int)uVar25 >> 3));
      *pbVar8 = *pbVar8 & ((byte)(1 << (ulonglong)(uVar25 & 7)) ^ 0xff);
      local_150 = pcVar30;
      local_14c = (int *)(param_1 + 0x1d58);
      local_148 = pcVar30;
      do {
        iVar19 = *(int *)(param_1 + 0x1d58);
        uVar25 = (uint)lVar29;
        iVar16 = param_1 + uVar25 * 4;
        iVar14 = *(int *)(iVar19 + 0x124);
        uVar15 = *(undefined4 *)(iVar19 + 0x128);
        uVar18 = *(undefined4 *)(iVar19 + 300);
        iVar19 = *(int *)(iVar16 + 0x1e94);
        if (iVar19 != 0) {
          if ((iVar19 == *(int *)(param_1 + 0x1e58)) || (iVar19 == *(int *)(param_1 + 0x1e68))) {
            uVar13 = (*pcVar9)();
            cVar12 = (*extraout_w11)(uVar13);
            if (cVar12 == '\0') goto LAB_100149a4;
          }
          iVar19 = *(int *)(*(int *)(iVar16 + 0x1e94) + 0x34);
          if (iVar19 == 2 || iVar19 == 5) {
            uVar15 = (*pcVar9)();
            uVar15 = (*extraout_w11_01)(uVar15,0);
          }
          else {
            uVar13 = (*pcVar9)();
            iVar14 = (*extraout_w11_00)(uVar13,0);
          }
        }
LAB_100149a4:
        if (uVar25 < 8) {
          if (((uVar25 == 0) && (local_150 != (char *)0x0)) &&
             (iVar14 != *(int *)(*local_14c + 0x124))) {
            uVar13 = (*pcVar9)();
            uVar13 = (*extraout_w11_02)(uVar13);
            local_130 = 0;
            local_128 = 0;
            *(undefined4 *)(param_1 + 0x1dd4) = uVar13;
            uVar13 = (*pcVar9)();
            (*extraout_w11_03)(uVar13,&local_130,(int)&local_130 + 4,&local_128,(int)&local_128 + 4)
            ;
            iVar19 = *(int *)(param_1 + 0x1d50) + *(int *)(param_1 + 0x10) * 0x1510;
            bVar11 = *(int *)(iVar19 + 0x66c) != (int)local_130;
            if (bVar11) {
              *(int *)(iVar19 + 0x66c) = (int)local_130;
            }
            uVar21 = (ulonglong)bVar11;
            if (*(int *)(iVar19 + 0x670) == local_130._4_4_) {
LAB_10014ab4:
              uVar27 = 3;
              iVar20 = 0x1a;
            }
            else {
              *(int *)(iVar19 + 0x670) = local_130._4_4_;
              if (bVar11) {
                uVar21 = 2;
                goto LAB_10014ab4;
              }
              iVar20 = 0x1b;
              uVar21 = 1;
              uVar27 = 2;
            }
            uVar22 = uVar21;
            if ((*(int *)(iVar19 + 0x674) != (int)local_128) &&
               (*(int *)(iVar19 + 0x674) = (int)local_128, uVar22 = uVar27, (int)uVar21 == 0)) {
              iVar20 = 0x1c;
              uVar22 = 1;
            }
            if (*(int *)(iVar19 + 0x678) == local_128._4_4_) {
LAB_10014b18:
              if ((int)uVar22 != 0) goto LAB_10014b1c;
            }
            else {
              *(int *)(iVar19 + 0x678) = local_128._4_4_;
              if ((int)uVar22 != 0) {
                uVar22 = (ulonglong)(0x1e - iVar20);
                goto LAB_10014b18;
              }
              iVar20 = 0x1d;
              uVar22 = 1;
LAB_10014b1c:
              auVar40 = (*pcVar9)(*(undefined4 *)(iVar19 + 0x514),iVar20,uVar22,
                                  iVar19 + iVar20 * 4 + 0x604);
              (*extraout_w11_04)(auVar40._0_8_ & 0xffffffff,auVar40._8_8_ & 0xffffffff,
                                 uVar22 & 0xffffffff);
            }
            local_160 = (undefined4 *)0x1;
          }
          else {
            *(undefined4 *)(iVar16 + 0x1dd4) = 0;
          }
        }
        *(int *)(iVar16 + 0x1df4) = iVar14;
        *(undefined4 *)(iVar16 + 0x1e14) = uVar15;
        *(undefined4 *)(iVar16 + 0x1e34) = uVar18;
        uVar25 = (local_168 & 0xaaaaaaaa) >> 1 | (local_168 & 0x55555555) << 1;
        uVar25 = (uVar25 & 0xcccccccc) >> 2 | (uVar25 & 0x33333333) << 2;
        uVar25 = (uVar25 & 0xf0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f) << 4;
        uVar25 = (uVar25 & 0xff00ff00) >> 8 | (uVar25 & 0xff00ff) << 8;
        lVar29 = LZCOUNT(uVar25 >> 0x10 | uVar25 << 0x10);
        uVar25 = (uint)lVar29;
        if ((1 - (uVar25 >> 5) & 0xff) == 0) goto LAB_10014bd8;
        pbVar8 = (byte *)((int)&local_168 + ((int)uVar25 >> 3));
        *pbVar8 = *pbVar8 & ((byte)(1 << (ulonglong)(uVar25 & 7)) ^ 0xff);
      } while( true );
    }
    goto LAB_10014be8;
  }
  goto LAB_10014bec;
LAB_10014bd8:
  pcVar30 = local_148;
  puVar32 = local_160;
  puVar34 = (uint *)local_158;
  pcVar31 = (char *)local_140;
LAB_10014be8:
  *puVar34 = 0;
LAB_10014bec:
  iVar16 = *(int *)(param_1 + 0x1d50);
  (*(code *)PTR_FUN_100a9014)(iVar16 + 0x4a0);
  puVar34 = (uint *)(iVar16 + 0x49c);
  local_168 = *puVar34;
  *puVar34 = param_1;
  if ((pcVar30 != (char *)0x0) && (puVar32 != (undefined4 *)0x0 || local_168 != param_1)) {
    uVar15 = (*pcVar9)();
    (*extraout_w11_05)(uVar15);
  }
  if (*(char *)(param_1 + 0x1d38) != '\0' || local_168 != param_1) {
    local_148 = pcVar31;
    if (*pcVar31 == '\0') {
      if ((*(int *)(param_1 + 0x18f4) == 0) || (*(int *)(param_1 + 0x1f50) != 0)) {
        bVar11 = false;
      }
      else {
        bVar11 = true;
      }
      uVar25 = (1 << (ulonglong)(local_120 & 0x1f)) - 1;
      uVar21 = *(ulonglong *)(param_1 + 0x4a8) >> 0x3c;
      if ((*(uint *)(param_1 + 0x1830) & uVar25) == 0) {
        uVar21 = 0;
      }
      uVar27 = (*(ulonglong *)(param_1 + 0x4a8) ^ uVar21 << 0x3c) & 0xefffffffffffffff ^
               uVar21 << 0x3c;
      uVar21 = uVar27 >> 0x3d;
      if ((*(uint *)(param_1 + 0x1834) & uVar25) == 0) {
        uVar21 = 0;
      }
      uVar27 = (uVar27 ^ uVar21 << 0x3d) & 0xdfffffffffffffff ^ uVar21 << 0x3d;
      uVar21 = uVar27 >> 0x33;
      if (*(char *)(param_1 + 0x1901) == '\0') {
        uVar21 = 7;
      }
      uVar27 = (uVar27 ^ uVar21 << 0x33) & 0xffc7ffffffffffff ^ uVar21 << 0x33;
      uVar21 = uVar27 >> 0x37;
      if (!bVar11) {
        uVar21 = 0;
      }
      uVar27 = (uVar27 ^ uVar21 << 0x37) & 0xff7fffffffffffff ^ uVar21 << 0x37;
      uVar21 = uVar27 >> 0x3b;
      if (*(char *)(param_1 + 0x191e) == '\0') {
        uVar21 = 0;
      }
      uVar21 = (uVar27 ^ uVar21 << 0x3b) & 0xf7ffffffffffffff ^ uVar21 << 0x3b;
      if ((uVar27 >> 0x38 & 1) == 0) {
        uVar21 = uVar21 & 0xf9ffffffffffffff;
      }
      uVar27 = uVar21 >> 0x19;
      if (pcVar30 == (char *)0x0) {
        uVar27 = 0;
      }
      local_130 = (uVar21 ^ uVar27 << 0x19) & 0xfffffffffdffffff ^ uVar27 << 0x19;
      if ((uVar27 & 1) == 0) {
        local_130 = local_130 & 0xfffc010003ffffff;
      }
      local_138 = (int *)(param_1 + 0x1eec);
      local_14c = (int *)(param_1 + 0x1d58);
      if ((*local_138 == *(int *)(*local_14c + 0xf8)) ||
         (*local_138 == *(int *)(*local_14c + 0x110))) {
        iVar16 = 0;
      }
      else {
        uVar25 = *(uint *)(&DAT_100a5568 + local_120 * 4);
        iVar16 = local_120 * 0x20;
        local_140 = CONCAT44(local_140._4_4_,(uint *)(param_1 + 0x3ec));
        local_108 = CONCAT44(*(uint *)(&DAT_100a5594 + iVar16) & *(uint *)(param_1 + 0x3f0),
                             *(uint *)(&DAT_100a5590 + local_120 * 0x20) &
                             *(uint *)(param_1 + 0x3ec));
        local_100 = CONCAT44(*(uint *)(&DAT_100a559c + iVar16) & *(uint *)(param_1 + 0x3f8),
                             *(uint *)(&DAT_100a5598 + iVar16) & *(uint *)(param_1 + 0x3f4));
        local_c0[0] = local_108;
        local_c0[1] = local_100;
        local_f8 = CONCAT44(*(uint *)(&DAT_100a55a4 + iVar16) & *(uint *)(param_1 + 0x400),
                            *(uint *)(&DAT_100a55a0 + iVar16) & *(uint *)(param_1 + 0x3fc));
        local_f0 = CONCAT44(*(uint *)(&DAT_100a55ac + iVar16) & *(uint *)(param_1 + 0x408),
                            *(uint *)(&DAT_100a55a8 + iVar16) & *(uint *)(param_1 + 0x404));
        local_c0[2] = local_f8;
        local_c0[3] = local_f0;
        uVar21 = CONCAT44(*(uint *)(param_1 + 0x410) & uVar25,*(uint *)(param_1 + 0x40c) & uVar25);
        uVar27 = CONCAT44(*(uint *)(param_1 + 0x418) & uVar25,*(uint *)(param_1 + 0x414) & uVar25);
        local_c0[4] = uVar21;
        local_c0[5] = uVar27;
        puVar34 = (uint *)(param_1 + 0x1d8c);
        uVar17 = *puVar34;
        uVar22 = CONCAT44(*(uint *)(param_1 + 0x420) & uVar25,*(uint *)(param_1 + 0x41c) & uVar25);
        local_c0[6] = uVar22;
        if (uVar17 != 0) {
          local_158 = CONCAT44(local_158._4_4_,uVar17);
          uVar25 = 0;
          uVar26 = uVar17;
          do {
            uVar28 = uVar26 + uVar25 >> 1;
            puVar24 = (ulonglong *)(*(int *)(param_1 + 0x1d88) + uVar28 * 0x40);
            iVar16 = 0;
            if (((((((*puVar24 == local_108) && (iVar16 = 1, puVar24[1] == local_100)) &&
                   (iVar16 = 2, puVar24[2] == local_f8)) &&
                  ((iVar16 = 3, puVar24[3] == local_f0 && (iVar16 = 4, puVar24[4] == uVar21)))) &&
                 (iVar16 = 5, puVar24[5] == uVar27)) && (iVar16 = 6, puVar24[6] == uVar22)) ||
               (uVar10 = uVar28, puVar24[iVar16] <= local_c0[iVar16])) {
              iVar16 = 0;
              if (((((*puVar24 == local_108) && (iVar16 = 1, puVar24[1] == local_100)) &&
                   ((iVar16 = 2, puVar24[2] == local_f8 &&
                    (((iVar16 = 3, puVar24[3] == local_f0 && (iVar16 = 4, puVar24[4] == uVar21)) &&
                     (iVar16 = 5, puVar24[5] == uVar27)))))) && (iVar16 = 6, puVar24[6] == uVar22))
                 || (local_c0[iVar16] <= puVar24[iVar16])) break;
              uVar25 = uVar28 + 1;
              uVar28 = uVar25;
              uVar10 = uVar26;
            }
            uVar26 = uVar10;
          } while (uVar26 != uVar25);
          if ((((uVar28 != uVar17) &&
               (puVar24 = (ulonglong *)(*(int *)(param_1 + 0x1d88) + uVar28 * 0x40),
               *puVar24 == local_108)) &&
              (((puVar24[1] == local_100 && ((puVar24[2] == local_f8 && (puVar24[3] == local_f0))))
               && (puVar24[4] == uVar21)))) &&
             (((puVar24[5] == uVar27 && (puVar24[6] == uVar22)) && (puVar24 + 7 != (ulonglong *)0x0)
              ))) {
            iVar16 = FUN_1001b768((int)puVar24[7],local_130);
            goto LAB_10015758;
          }
        }
        iVar16 = 0;
        local_160 = (undefined4 *)FUN_100894d0(0x78);
        if (local_160 != (undefined4 *)0x0) {
          iVar16 = *(int *)(param_1 + 0x1d80);
          iVar19 = *(int *)(param_1 + 0x1d7c);
          *(undefined8 *)(local_160 + 2) = 0;
          *local_160 = &PTR_FUN_100a4788;
          uVar23 = 0xffffffffff000000;
          *(undefined8 *)(local_160 + 4) = 0;
          *(undefined8 *)(local_160 + 6) = 0;
          local_160[8] = iVar19;
          local_160[9] = iVar16;
          local_160[0xb] = 0;
          *(undefined1 *)(local_160 + 0xd) = 0;
          local_160[0xc] = *(undefined4 *)(iVar19 + iVar16 * 0x28 + 0x38);
          uVar39 = *(undefined8 *)(char *)local_140;
          uVar37 = *(undefined8 *)((int)(char *)local_140 + 0x18);
          uVar36 = *(undefined8 *)((int)(char *)local_140 + 0x10);
          *(undefined8 *)(local_160 + 0x10) = *(undefined8 *)((int)(char *)local_140 + 8);
          *(undefined8 *)(local_160 + 0xe) = uVar39;
          *(undefined8 *)(local_160 + 0x14) = uVar37;
          *(undefined8 *)(local_160 + 0x12) = uVar36;
          uVar36 = *(undefined8 *)((int)(char *)local_140 + 0x20);
          *(undefined8 *)(local_160 + 0x18) = *(undefined8 *)((int)(char *)local_140 + 0x28);
          *(undefined8 *)(local_160 + 0x16) = uVar36;
          *(undefined8 *)(local_160 + 0x1a) = *(undefined8 *)((int)(char *)local_140 + 0x30);
          *(undefined1 *)(local_160 + 0x1c) = 0;
          *local_160 = &PTR_FUN_100a4790;
          uVar17 = FUN_10041980(local_160 + 0xe);
          local_150 = (char *)(uVar17 & 0xff);
          uVar25 = (uVar17 & 0xaa) >> 1 | (uVar17 & 0x55) << 1;
          uVar25 = (uVar25 & 0xcccccccc) >> 2 | (uVar25 & 0x33333333) << 2;
          lVar29 = LZCOUNT((uVar25 >> 4 | (uVar25 & 0xf0f0f0f) << 4) << 0x18);
          uVar25 = (uint)lVar29;
          if ((1 - (uVar25 >> 5) & 0xff) != 0) {
            pbVar8 = (byte *)((int)&local_150 + ((int)uVar25 >> 3));
            *pbVar8 = *pbVar8 & ((byte)(1 << (ulonglong)(uVar25 & 7)) ^ 0xff);
            while( true ) {
              uVar23 = 7L << ((ulonglong)(uint)((int)lVar29 * 3) & 0x3f) | uVar23;
              uVar25 = (uVar17 & 0xaa) >> 1 | (uVar17 & 0x55) << 1;
              uVar25 = (uVar25 & 0xcccccccc) >> 2 | (uVar25 & 0x33333333) << 2;
              lVar29 = LZCOUNT((uVar25 >> 4 | (uVar25 & 0xf0f0f0f) << 4) << 0x18);
              uVar25 = (uint)lVar29;
              local_158 = uVar27;
              local_140 = uVar22;
              if ((1 - (uVar25 >> 5) & 0xff) == 0) break;
              pbVar8 = (byte *)((int)&local_150 + ((int)uVar25 >> 3));
              *pbVar8 = *pbVar8 & ((byte)(1 << (ulonglong)(uVar25 & 7)) ^ 0xff);
            }
          }
          *extraout_w1 = uVar23;
          uVar25 = *puVar34;
          uVar17 = 0;
          if (uVar25 != 0) {
            local_158 = CONCAT44(local_158._4_4_,puVar34);
            local_140 = CONCAT44(local_140._4_4_,uVar25);
            uVar26 = 0;
            uVar28 = uVar25;
            do {
              uVar17 = uVar28 + uVar26 >> 1;
              puVar24 = (ulonglong *)(*(int *)(param_1 + 0x1d88) + uVar17 * 0x40);
              iVar16 = 0;
              if (((((*puVar24 == local_108) && (iVar16 = 1, puVar24[1] == local_100)) &&
                   ((iVar16 = 2, puVar24[2] == local_f8 &&
                    ((iVar16 = 3, puVar24[3] == local_f0 && (iVar16 = 4, puVar24[4] == uVar21))))))
                  && ((iVar16 = 5, puVar24[5] == uVar27 && (iVar16 = 6, puVar24[6] == uVar22)))) ||
                 (uVar10 = uVar17, puVar24[iVar16] <= local_c0[iVar16])) {
                iVar16 = 0;
                if ((((((*puVar24 == local_108) && (iVar16 = 1, puVar24[1] == local_100)) &&
                      (iVar16 = 2, puVar24[2] == local_f8)) &&
                     ((iVar16 = 3, puVar24[3] == local_f0 && (iVar16 = 4, puVar24[4] == uVar21))))
                    && ((iVar16 = 5, puVar24[5] == uVar27 && (iVar16 = 6, puVar24[6] == uVar22))))
                   || (local_c0[iVar16] <= puVar24[iVar16])) break;
                uVar26 = uVar17 + 1;
                uVar17 = uVar26;
                uVar10 = uVar28;
              }
              uVar28 = uVar10;
            } while (uVar28 != uVar26);
          }
          if ((((uVar17 == uVar25) ||
               (puVar24 = (ulonglong *)(*(int *)(param_1 + 0x1d88) + uVar17 * 0x40),
               *puVar24 != local_108)) ||
              ((puVar24[1] != local_100 ||
               (((puVar24[2] != local_f8 || (puVar24[3] != local_f0)) || (puVar24[4] != uVar21))))))
             || ((puVar24[5] != uVar27 || (puVar24[6] != uVar22)))) {
            puVar2 = (uint *)(param_1 + 0x1d90);
            uVar26 = *puVar2;
            if (uVar26 == uVar25) {
              uVar25 = 0x10;
              if (uVar26 != 0) {
                uVar25 = uVar26 << 1;
              }
              iVar16 = 0x400;
              if (uVar26 != 0) {
                iVar16 = uVar26 << 7;
              }
              iVar16 = FUN_100895c0(iVar16);
              if (iVar16 != 0) {
                uVar26 = 0;
                if (*puVar34 != 0) {
                  do {
                    puVar4 = (undefined8 *)(*(int *)(param_1 + 0x1d88) + uVar26 * 0x40);
                    puVar3 = (undefined8 *)(iVar16 + uVar26 * 0x40);
                    uVar26 = uVar26 + 1;
                    uVar39 = *puVar4;
                    uVar37 = puVar4[3];
                    uVar36 = puVar4[2];
                    puVar3[1] = puVar4[1];
                    *puVar3 = uVar39;
                    puVar3[3] = uVar37;
                    puVar3[2] = uVar36;
                    uVar39 = puVar4[4];
                    uVar37 = puVar4[7];
                    uVar36 = puVar4[6];
                    puVar3[5] = puVar4[5];
                    puVar3[4] = uVar39;
                    puVar3[7] = uVar37;
                    puVar3[6] = uVar36;
                  } while (uVar26 < *(uint *)(param_1 + 0x1d8c));
                }
                local_158 = CONCAT44(local_158._4_4_,(undefined4 *)(param_1 + 0x1d84));
                FUN_100895e0(*(undefined4 *)(param_1 + 0x1d84));
                *puVar2 = uVar25;
                *(uint *)local_158 = iVar16;
                *(int *)(param_1 + 0x1d88) = iVar16;
              }
            }
            uVar25 = *(uint *)(param_1 + 0x1d8c);
            if (*puVar2 != uVar25) {
              if (uVar17 < uVar25) {
                if (3 < uVar25 - uVar17) {
                  local_158 = CONCAT44(local_158._4_4_,param_1 + 0x1d88);
                  piVar33 = (int *)(param_1 + 0x1d88);
                  do {
                    puVar4 = (undefined8 *)(*piVar33 + uVar25 * 0x40);
                    puVar4[1] = puVar4[-7];
                    *puVar4 = puVar4[-8];
                    puVar4[3] = puVar4[-5];
                    puVar4[2] = puVar4[-6];
                    puVar4[5] = puVar4[-3];
                    puVar4[4] = puVar4[-4];
                    puVar4[7] = puVar4[-1];
                    puVar4[6] = puVar4[-2];
                    puVar4 = (undefined8 *)(*piVar33 + (uVar25 - 2) * 0x40);
                    iVar16 = *piVar33 + uVar25 * 0x40;
                    uVar39 = *puVar4;
                    uVar37 = puVar4[3];
                    uVar36 = puVar4[2];
                    *(undefined8 *)(iVar16 + -0x38) = puVar4[1];
                    *(undefined8 *)(iVar16 + -0x40) = uVar39;
                    *(undefined8 *)(iVar16 + -0x28) = uVar37;
                    *(undefined8 *)(iVar16 + -0x30) = uVar36;
                    uVar39 = puVar4[4];
                    uVar37 = puVar4[7];
                    uVar36 = puVar4[6];
                    *(undefined8 *)(iVar16 + -0x18) = puVar4[5];
                    *(undefined8 *)(iVar16 + -0x20) = uVar39;
                    *(undefined8 *)(iVar16 + -8) = uVar37;
                    *(undefined8 *)(iVar16 + -0x10) = uVar36;
                    iVar16 = uVar25 - 3;
                    puVar4 = (undefined8 *)(*piVar33 + iVar16 * 0x40);
                    puVar3 = (undefined8 *)(*piVar33 + (uVar25 - 2) * 0x40);
                    uVar39 = *puVar4;
                    uVar37 = puVar4[3];
                    uVar36 = puVar4[2];
                    puVar3[1] = puVar4[1];
                    *puVar3 = uVar39;
                    puVar3[3] = uVar37;
                    puVar3[2] = uVar36;
                    uVar39 = puVar4[4];
                    uVar37 = puVar4[7];
                    uVar36 = puVar4[6];
                    iVar19 = uVar25 - 4;
                    uVar25 = uVar25 - 4;
                    puVar3[5] = puVar4[5];
                    puVar3[4] = uVar39;
                    puVar3[7] = uVar37;
                    puVar3[6] = uVar36;
                    puVar4 = (undefined8 *)(*piVar33 + iVar19 * 0x40);
                    puVar3 = (undefined8 *)(*piVar33 + iVar16 * 0x40);
                    uVar39 = *puVar4;
                    uVar37 = puVar4[3];
                    uVar36 = puVar4[2];
                    puVar3[1] = puVar4[1];
                    *puVar3 = uVar39;
                    puVar3[3] = uVar37;
                    puVar3[2] = uVar36;
                    uVar39 = puVar4[4];
                    uVar37 = puVar4[7];
                    uVar36 = puVar4[6];
                    puVar3[5] = puVar4[5];
                    puVar3[4] = uVar39;
                    puVar3[7] = uVar37;
                    puVar3[6] = uVar36;
                  } while (uVar17 + 3 < uVar25);
                }
                if (uVar17 < uVar25) {
                  do {
                    puVar4 = (undefined8 *)(*(int *)(param_1 + 0x1d88) + uVar25 * 0x40);
                    uVar25 = uVar25 - 1;
                    puVar4[1] = puVar4[-7];
                    *puVar4 = puVar4[-8];
                    puVar4[3] = puVar4[-5];
                    puVar4[2] = puVar4[-6];
                    puVar4[5] = puVar4[-3];
                    puVar4[4] = puVar4[-4];
                    puVar4[7] = puVar4[-1];
                    puVar4[6] = puVar4[-2];
                  } while (uVar17 < uVar25);
                }
              }
              *puVar34 = *(int *)(param_1 + 0x1d8c) + 1;
              puVar24 = (ulonglong *)(*(int *)(param_1 + 0x1d88) + uVar17 * 0x40);
              puVar24[1] = local_c0[1];
              *puVar24 = local_c0[0];
              puVar24[3] = local_c0[3];
              puVar24[2] = local_c0[2];
              puVar24[5] = local_c0[5];
              puVar24[4] = local_c0[4];
              puVar24[6] = local_c0[6];
              puVar24 = (ulonglong *)(*(int *)(param_1 + 0x1d88) + uVar17 * 0x40);
              goto LAB_10015734;
            }
          }
          else {
LAB_10015734:
            *(undefined4 **)(puVar24 + 7) = local_160;
          }
          iVar16 = FUN_1001b768(local_160,local_130);
        }
      }
LAB_10015758:
      if (iVar16 == 0) {
        piVar33 = local_14c;
        if (*local_148 != '\0') goto LAB_10015864;
        uVar25 = 4;
        if (local_120 < 5) {
          uVar25 = local_120;
        }
        iVar19 = *local_14c;
        if ((*local_138 == *(int *)(iVar19 + 0xf8)) ||
           (bVar11 = false, *local_138 == *(int *)(iVar19 + 0x110))) {
          bVar11 = true;
        }
        iVar14 = 0x12;
        if (!bVar11) {
          iVar14 = 0;
        }
        iVar16 = 9;
        if (*(char *)(param_1 + 0x1903) == '\0') {
          iVar16 = iVar14;
        }
        if ((*(char *)(param_1 + 0x1919) == '\0') ||
           (*(char *)(param_1 + 0x1909) == '\0' || uVar25 != 1)) {
          iVar16 = *(int *)(&DAT_100a5520 + uVar25 * 4) + iVar16;
          goto LAB_10015880;
        }
        bVar11 = *(char *)(param_1 + 0x220) == '\x01';
        if (*(char *)(param_1 + 0x1911) == '\0') {
          iVar14 = 5;
          if (bVar11) {
            iVar14 = 6;
          }
          iVar19 = (iVar16 + iVar14) * 4 + iVar19;
        }
        else {
          iVar14 = 7;
          if (bVar11) {
            iVar14 = 8;
          }
          iVar19 = (iVar16 + iVar14) * 4 + iVar19;
        }
        goto LAB_10015884;
      }
    }
    else {
      piVar33 = (int *)(param_1 + 0x1d58);
LAB_10015864:
      iVar16 = 0x1b;
      if (*(int *)(param_1 + 0x1e54) != 0) {
        iVar16 = 0x1c;
      }
      iVar19 = *piVar33;
LAB_10015880:
      iVar19 = iVar19 + iVar16 * 4;
LAB_10015884:
      iVar16 = *(int *)(iVar19 + 0x6c);
    }
    *(undefined1 *)(param_1 + 0x1d38) = 0;
    if (*(int *)(param_1 + 0x1ef0) != iVar16) {
      *(int *)(param_1 + 0x1ef0) = iVar16;
      *(undefined1 *)(param_1 + 0x2270) = 1;
    }
  }
  puVar34 = (uint *)(param_1 + 0x1d44);
  if ((*puVar34 & 1) != 0) {
    FUN_10012548(param_1 + 0x1920,(undefined8 *)(param_1 + 0x1b20),1);
    *(undefined8 *)(param_1 + 0xab0) = *(undefined8 *)(param_1 + 0x1b20);
    *(undefined8 *)(param_1 + 0xab8) = *(undefined8 *)(param_1 + 0x1b28);
    *(undefined8 *)(param_1 + 0xac0) = *(undefined8 *)(param_1 + 0x1b30);
    *(undefined8 *)(param_1 + 0xac8) = *(undefined8 *)(param_1 + 0x1b38);
    *(undefined8 *)(param_1 + 0xad0) = *(undefined8 *)(param_1 + 0x1b40);
    *(undefined8 *)(param_1 + 0xad8) = *(undefined8 *)(param_1 + 0x1b48);
    *(undefined8 *)(param_1 + 0xae0) = *(undefined8 *)(param_1 + 0x1b50);
    *(undefined8 *)(param_1 + 0xae8) = *(undefined8 *)(param_1 + 7000);
    *puVar34 = *puVar34 & 0xfffffffe;
  }
  if (*(char *)(param_1 + 0x1d41) != '\0') {
    uVar15 = *(undefined4 *)(param_1 + 0x1d64);
    uVar18 = (*pcVar9)();
    iVar16 = (*extraout_w11_06)(uVar18,uVar15,0,4,0,local_60);
    if (-1 < iVar16) {
      FUN_10089700(local_60[0],param_1 + 0x980,0xe90);
      uVar18 = (*pcVar9)();
      (*extraout_w11_07)(uVar18,uVar15,0);
    }
    *(undefined1 *)(param_1 + 0x1d41) = 0;
  }
  if (((*(uint *)(param_1 + 0x990) & 0x7800) != 0) && (*(char *)(param_1 + 0x1d42) != '\0')) {
    uVar25 = (*puVar34 & 0xaaaaaaaa) >> 1 | (*puVar34 & 0x55555555) << 1;
    uVar25 = (uVar25 & 0xcccccccc) >> 2 | (uVar25 & 0x33333333) << 2;
    uVar25 = (uVar25 & 0xf0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f) << 4;
    uVar25 = (uVar25 & 0xff00ff00) >> 8 | (uVar25 & 0xff00ff) << 8;
    lVar29 = LZCOUNT(uVar25 >> 0x10 | uVar25 << 0x10);
    uVar25 = (uint)lVar29;
    while ((1 - (uVar25 >> 5) & 0xff) != 0) {
      uVar17 = (uint)lVar29;
      pbVar8 = (byte *)(((int)uVar17 >> 3) + (int)puVar34);
      *pbVar8 = *pbVar8 & ((byte)(1 << (ulonglong)(uVar25 & 7)) ^ 0xff);
      if (7 < uVar17) break;
      iVar16 = param_1 + uVar17 * 0x40;
      FUN_10012548(iVar16 + 0x1920,iVar16 + 0x1b20,1);
      uVar25 = (*puVar34 & 0xaaaaaaaa) >> 1 | (*puVar34 & 0x55555555) << 1;
      uVar25 = (uVar25 & 0xcccccccc) >> 2 | (uVar25 & 0x33333333) << 2;
      uVar25 = (uVar25 & 0xf0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f) << 4;
      uVar25 = (uVar25 & 0xff00ff00) >> 8 | (uVar25 & 0xff00ff) << 8;
      lVar29 = LZCOUNT(uVar25 >> 0x10 | uVar25 << 0x10);
      uVar25 = (uint)lVar29;
    }
    puVar32 = (undefined4 *)(param_1 + 0x1d6c);
    uVar15 = (*pcVar9)();
    (*extraout_w11_08)(uVar15,*puVar32,0,0);
    *(undefined1 *)(param_1 + 0x1d42) = 0;
  }
  if (*(char *)(param_1 + 0x1d48) != '\0') {
    uVar15 = *(undefined4 *)(param_1 + 0x1dcc);
    uVar18 = (*pcVar9)();
    iVar16 = (*extraout_w11_09)(uVar18,uVar15,0,4,0,local_50);
    if (-1 < iVar16) {
      FUN_10089700(local_50[0],param_1 + 0x540,0x440);
      uVar18 = (*pcVar9)();
      (*extraout_w11_10)(uVar18,uVar15,0);
    }
    *(undefined1 *)(param_1 + 0x1d48) = 0;
  }
  if (local_168 != param_1) {
    uVar15 = (*pcVar9)();
    (*extraout_w11_11)(uVar15,3,1);
    local_e8 = *(undefined4 *)(param_1 + 0x1d64);
    uStack_e4 = *(undefined4 *)(param_1 + 0x1d68);
    local_e0 = *(undefined4 *)(param_1 + 0x1d6c);
    uVar15 = (*pcVar9)();
    (*extraout_w11_12)(uVar15,0,3,&local_e8);
    uVar15 = (*pcVar9)();
    (*extraout_w11_13)(uVar15,0,2,&local_e8);
    uVar15 = (*pcVar9)();
    (*extraout_w11_14)(uVar15,0,3,&local_e8);
  }
  if (*(char *)(param_1 + 0x1d3a) != '\0' || local_168 != param_1) {
    local_d8 = 0;
    local_d0 = 0;
    iVar16 = *(int *)(param_1 + 0x1d50) + *(int *)(param_1 + 0x10) * 0x1510;
    cVar12 = *(int *)(iVar16 + 0x7fc) != 0;
    if ((bool)cVar12) {
      *(int *)(iVar16 + 0x7fc) = 0;
    }
    if (*(int *)(iVar16 + 0x800) != 0) {
      *(int *)(iVar16 + 0x800) = 0;
      cVar12 = cVar12 + '\x01';
    }
    if (*(int *)(iVar16 + 0x804) != 0) {
      *(int *)(iVar16 + 0x804) = 0;
      cVar12 = cVar12 + '\x01';
    }
    if (*(int *)(iVar16 + 0x808) != 0) {
      *(int *)(iVar16 + 0x808) = 0;
      cVar12 = cVar12 + '\x01';
    }
    if ((cVar12 != '\0') || (*(int *)(iVar16 + 0x80c) != 0)) {
      uVar15 = (*pcVar9)();
      (*extraout_w11_15)(uVar15,4,&local_d8,0);
      *(undefined4 *)(iVar16 + 0x80c) = 0;
    }
  }
  if (*(char *)(param_1 + 0x1d39) != '\0' || local_168 != param_1) {
    iVar16 = *(int *)(param_1 + 0x1d50) + *(int *)(param_1 + 0x10) * 0x1510;
    if (*(char *)(param_1 + 0x1905) == '\0') {
      piVar33 = (int *)(iVar16 + 0x664);
      uVar21 = ZEXT48(piVar33);
      if (*piVar33 != *(int *)(param_1 + 0x1dd4)) {
        *piVar33 = *(int *)(param_1 + 0x1dd4);
        uVar15 = (*pcVar9)();
        (*extraout_w11_16)(uVar15,0x18,1,uVar21 & 0xffffffff);
      }
      iVar16 = *(int *)(param_1 + 0x1d50) + *(int *)(param_1 + 0x10) * 0x1510;
      bVar11 = *(int *)(iVar16 + 0x604) != *(int *)(param_1 + 0x1df4);
      if (bVar11) {
        *(int *)(iVar16 + 0x604) = *(int *)(param_1 + 0x1df4);
      }
      uVar21 = (ulonglong)bVar11;
      if (*(int *)(iVar16 + 0x608) == *(int *)(param_1 + 0x1df8)) {
LAB_10015f54:
        uVar27 = 3;
        iVar19 = 0;
      }
      else {
        *(int *)(iVar16 + 0x608) = *(int *)(param_1 + 0x1df8);
        if (bVar11) {
          uVar21 = 2;
          goto LAB_10015f54;
        }
        iVar19 = 1;
        uVar21 = 1;
        uVar27 = 2;
      }
      uVar22 = uVar21;
      if ((*(int *)(iVar16 + 0x60c) != *(int *)(param_1 + 0x1dfc)) &&
         (*(int *)(iVar16 + 0x60c) = *(int *)(param_1 + 0x1dfc), uVar22 = uVar27, (int)uVar21 == 0))
      {
        iVar19 = 2;
        uVar22 = 1;
      }
      if (*(int *)(iVar16 + 0x610) != *(int *)(param_1 + 0x1e00)) {
        *(int *)(iVar16 + 0x610) = *(int *)(param_1 + 0x1e00);
        if ((int)uVar22 == 0) {
          iVar19 = 3;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(4 - iVar19);
        }
      }
      if (*(int *)(iVar16 + 0x614) != *(int *)(param_1 + 0x1e04)) {
        *(int *)(iVar16 + 0x614) = *(int *)(param_1 + 0x1e04);
        if ((int)uVar22 == 0) {
          iVar19 = 4;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(5 - iVar19);
        }
      }
      if (*(int *)(iVar16 + 0x618) != *(int *)(param_1 + 0x1e08)) {
        *(int *)(iVar16 + 0x618) = *(int *)(param_1 + 0x1e08);
        if ((int)uVar22 == 0) {
          iVar19 = 5;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(6 - iVar19);
        }
      }
      if (*(int *)(iVar16 + 0x61c) != *(int *)(param_1 + 0x1e0c)) {
        *(int *)(iVar16 + 0x61c) = *(int *)(param_1 + 0x1e0c);
        if ((int)uVar22 == 0) {
          iVar19 = 6;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(7 - iVar19);
        }
      }
      if (*(int *)(iVar16 + 0x620) == *(int *)(param_1 + 0x1e10)) {
LAB_100160a8:
        if ((int)uVar22 != 0) goto LAB_100160ac;
      }
      else {
        *(int *)(iVar16 + 0x620) = *(int *)(param_1 + 0x1e10);
        if ((int)uVar22 != 0) {
          uVar22 = (ulonglong)(8 - iVar19);
          goto LAB_100160a8;
        }
        iVar19 = 7;
        uVar22 = 1;
LAB_100160ac:
        auVar40 = (*pcVar9)(*(undefined4 *)(iVar16 + 0x514),iVar19,uVar22,
                            iVar16 + iVar19 * 4 + 0x604);
        (*extraout_w11_17)(auVar40._0_8_ & 0xffffffff,auVar40._8_8_ & 0xffffffff,uVar22 & 0xffffffff
                          );
      }
      iVar16 = *(int *)(param_1 + 0x1d50) + *(int *)(param_1 + 0x10) * 0x1510;
      bVar11 = *(int *)(iVar16 + 0x624) != *(int *)(param_1 + 0x1e14);
      if (bVar11) {
        *(int *)(iVar16 + 0x624) = *(int *)(param_1 + 0x1e14);
      }
      uVar21 = (ulonglong)bVar11;
      if (*(int *)(iVar16 + 0x628) == *(int *)(param_1 + 0x1e18)) {
LAB_10016164:
        uVar27 = 3;
        iVar19 = 8;
      }
      else {
        *(int *)(iVar16 + 0x628) = *(int *)(param_1 + 0x1e18);
        if (bVar11) {
          uVar21 = 2;
          goto LAB_10016164;
        }
        iVar19 = 9;
        uVar21 = 1;
        uVar27 = 2;
      }
      uVar22 = uVar21;
      if ((*(int *)(iVar16 + 0x62c) != *(int *)(param_1 + 0x1e1c)) &&
         (*(int *)(iVar16 + 0x62c) = *(int *)(param_1 + 0x1e1c), uVar22 = uVar27, (int)uVar21 == 0))
      {
        iVar19 = 10;
        uVar22 = 1;
      }
      if (*(int *)(iVar16 + 0x630) != *(int *)(param_1 + 0x1e20)) {
        *(int *)(iVar16 + 0x630) = *(int *)(param_1 + 0x1e20);
        if ((int)uVar22 == 0) {
          iVar19 = 0xb;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0xc - iVar19);
        }
      }
      if (*(int *)(iVar16 + 0x634) != *(int *)(param_1 + 0x1e24)) {
        *(int *)(iVar16 + 0x634) = *(int *)(param_1 + 0x1e24);
        if ((int)uVar22 == 0) {
          iVar19 = 0xc;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0xd - iVar19);
        }
      }
      if (*(int *)(iVar16 + 0x638) != *(int *)(param_1 + 0x1e28)) {
        *(int *)(iVar16 + 0x638) = *(int *)(param_1 + 0x1e28);
        if ((int)uVar22 == 0) {
          iVar19 = 0xd;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0xe - iVar19);
        }
      }
      if (*(int *)(iVar16 + 0x63c) != *(int *)(param_1 + 0x1e2c)) {
        *(int *)(iVar16 + 0x63c) = *(int *)(param_1 + 0x1e2c);
        if ((int)uVar22 == 0) {
          iVar19 = 0xe;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0xf - iVar19);
        }
      }
      if (*(int *)(iVar16 + 0x640) == *(int *)(param_1 + 0x1e30)) {
LAB_100162b8:
        if ((int)uVar22 != 0) goto LAB_100162bc;
      }
      else {
        *(int *)(iVar16 + 0x640) = *(int *)(param_1 + 0x1e30);
        if ((int)uVar22 != 0) {
          uVar22 = (ulonglong)(0x10 - iVar19);
          goto LAB_100162b8;
        }
        iVar19 = 0xf;
        uVar22 = 1;
LAB_100162bc:
        auVar40 = (*pcVar9)(*(undefined4 *)(iVar16 + 0x514),iVar19,uVar22,
                            iVar16 + iVar19 * 4 + 0x604);
        (*extraout_w11_18)(auVar40._0_8_ & 0xffffffff,auVar40._8_8_ & 0xffffffff,uVar22 & 0xffffffff
                          );
      }
      iVar16 = *(int *)(param_1 + 0x1d50) + *(int *)(param_1 + 0x10) * 0x1510;
      bVar11 = *(int *)(iVar16 + 0x644) != *(int *)(param_1 + 0x1e34);
      if (bVar11) {
        *(int *)(iVar16 + 0x644) = *(int *)(param_1 + 0x1e34);
      }
      uVar21 = (ulonglong)bVar11;
      if (*(int *)(iVar16 + 0x648) == *(int *)(param_1 + 0x1e38)) {
LAB_10016374:
        uVar27 = 3;
        iVar19 = 0x10;
      }
      else {
        *(int *)(iVar16 + 0x648) = *(int *)(param_1 + 0x1e38);
        if (bVar11) {
          uVar21 = 2;
          goto LAB_10016374;
        }
        iVar19 = 0x11;
        uVar21 = 1;
        uVar27 = 2;
      }
      uVar22 = uVar21;
      if ((*(int *)(iVar16 + 0x64c) != *(int *)(param_1 + 0x1e3c)) &&
         (*(int *)(iVar16 + 0x64c) = *(int *)(param_1 + 0x1e3c), uVar22 = uVar27, (int)uVar21 == 0))
      {
        iVar19 = 0x12;
        uVar22 = 1;
      }
      if (*(int *)(iVar16 + 0x650) != *(int *)(param_1 + 0x1e40)) {
        *(int *)(iVar16 + 0x650) = *(int *)(param_1 + 0x1e40);
        if ((int)uVar22 == 0) {
          iVar19 = 0x13;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0x14 - iVar19);
        }
      }
      if (*(int *)(iVar16 + 0x654) != *(int *)(param_1 + 0x1e44)) {
        *(int *)(iVar16 + 0x654) = *(int *)(param_1 + 0x1e44);
        if ((int)uVar22 == 0) {
          iVar19 = 0x14;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0x15 - iVar19);
        }
      }
      if (*(int *)(iVar16 + 0x658) != *(int *)(param_1 + 0x1e48)) {
        *(int *)(iVar16 + 0x658) = *(int *)(param_1 + 0x1e48);
        if ((int)uVar22 == 0) {
          iVar19 = 0x15;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0x16 - iVar19);
        }
      }
      if (*(int *)(iVar16 + 0x65c) != *(int *)(param_1 + 0x1e4c)) {
        *(int *)(iVar16 + 0x65c) = *(int *)(param_1 + 0x1e4c);
        if ((int)uVar22 == 0) {
          iVar19 = 0x16;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0x17 - iVar19);
        }
      }
      if (*(int *)(iVar16 + 0x660) != *(int *)(param_1 + 0x1e50)) {
        *(int *)(iVar16 + 0x660) = *(int *)(param_1 + 0x1e50);
        if ((int)uVar22 == 0) {
          iVar19 = 0x17;
          uVar22 = 1;
          goto LAB_100167a0;
        }
        iVar14 = 0x18;
LAB_10016798:
        uVar22 = (ulonglong)(uint)(iVar14 - iVar19);
      }
LAB_1001679c:
      if ((int)uVar22 != 0) goto LAB_100167a0;
    }
    else {
      bVar11 = *(int *)(iVar16 + 0x624) != 0;
      if (bVar11) {
        *(int *)(iVar16 + 0x624) = 0;
      }
      uVar21 = (ulonglong)bVar11;
      if (*(int *)(iVar16 + 0x628) == 0) {
LAB_10016508:
        uVar27 = 3;
        iVar19 = 8;
      }
      else {
        *(int *)(iVar16 + 0x628) = 0;
        if (bVar11) {
          uVar21 = 2;
          goto LAB_10016508;
        }
        iVar19 = 9;
        uVar21 = 1;
        uVar27 = 2;
      }
      uVar22 = uVar21;
      if ((*(int *)(iVar16 + 0x62c) != 0) &&
         (*(int *)(iVar16 + 0x62c) = 0, uVar22 = uVar27, (int)uVar21 == 0)) {
        iVar19 = 10;
        uVar22 = 1;
      }
      if (*(int *)(iVar16 + 0x630) != 0) {
        *(int *)(iVar16 + 0x630) = 0;
        if ((int)uVar22 == 0) {
          iVar19 = 0xb;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0xc - iVar19);
        }
      }
      if (*(int *)(iVar16 + 0x634) != 0) {
        *(int *)(iVar16 + 0x634) = 0;
        if ((int)uVar22 == 0) {
          iVar19 = 0xc;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0xd - iVar19);
        }
      }
      if (*(int *)(iVar16 + 0x638) != 0) {
        *(int *)(iVar16 + 0x638) = 0;
        if ((int)uVar22 == 0) {
          iVar19 = 0xd;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0xe - iVar19);
        }
      }
      if (*(int *)(iVar16 + 0x63c) != 0) {
        *(int *)(iVar16 + 0x63c) = 0;
        if ((int)uVar22 == 0) {
          iVar19 = 0xe;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0xf - iVar19);
        }
      }
      if (*(int *)(iVar16 + 0x640) == 0) {
LAB_100165fc:
        if ((int)uVar22 != 0) goto LAB_10016600;
      }
      else {
        *(int *)(iVar16 + 0x640) = 0;
        if ((int)uVar22 != 0) {
          uVar22 = (ulonglong)(0x10 - iVar19);
          goto LAB_100165fc;
        }
        iVar19 = 0xf;
        uVar22 = 1;
LAB_10016600:
        auVar40 = (*pcVar9)(*(undefined4 *)(iVar16 + 0x514),iVar19,uVar22,
                            iVar16 + iVar19 * 4 + 0x604);
        (*extraout_w11_19)(auVar40._0_8_ & 0xffffffff,auVar40._8_8_ & 0xffffffff,uVar22 & 0xffffffff
                          );
      }
      iVar16 = *(int *)(param_1 + 0x1d50) + *(int *)(param_1 + 0x10) * 0x1510;
      bVar11 = *(int *)(iVar16 + 0x604) != *(int *)(param_1 + 0x1e54);
      if (bVar11) {
        *(int *)(iVar16 + 0x604) = *(int *)(param_1 + 0x1e54);
      }
      uVar21 = (ulonglong)bVar11;
      if (*(int *)(iVar16 + 0x608) == 0) {
LAB_100166a8:
        uVar27 = 3;
        iVar19 = 0;
      }
      else {
        *(int *)(iVar16 + 0x608) = 0;
        if (bVar11) {
          uVar21 = 2;
          goto LAB_100166a8;
        }
        iVar19 = 1;
        uVar21 = 1;
        uVar27 = 2;
      }
      uVar22 = uVar21;
      if ((*(int *)(iVar16 + 0x60c) != 0) &&
         (*(int *)(iVar16 + 0x60c) = 0, uVar22 = uVar27, (int)uVar21 == 0)) {
        iVar19 = 2;
        uVar22 = 1;
      }
      if (*(int *)(iVar16 + 0x610) != 0) {
        *(int *)(iVar16 + 0x610) = 0;
        if ((int)uVar22 == 0) {
          iVar19 = 3;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(4 - iVar19);
        }
      }
      if (*(int *)(iVar16 + 0x614) != 0) {
        *(int *)(iVar16 + 0x614) = 0;
        if ((int)uVar22 == 0) {
          iVar19 = 4;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(5 - iVar19);
        }
      }
      if (*(int *)(iVar16 + 0x618) != 0) {
        *(int *)(iVar16 + 0x618) = 0;
        if ((int)uVar22 == 0) {
          iVar19 = 5;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(6 - iVar19);
        }
      }
      if (*(int *)(iVar16 + 0x61c) != 0) {
        *(int *)(iVar16 + 0x61c) = 0;
        if ((int)uVar22 == 0) {
          iVar19 = 6;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(7 - iVar19);
        }
      }
      if (*(int *)(iVar16 + 0x620) == 0) goto LAB_1001679c;
      *(int *)(iVar16 + 0x620) = 0;
      if ((int)uVar22 != 0) {
        iVar14 = 8;
        goto LAB_10016798;
      }
      iVar19 = 7;
      uVar22 = 1;
LAB_100167a0:
      auVar40 = (*pcVar9)(*(undefined4 *)(iVar16 + 0x514),iVar19,uVar22,iVar16 + iVar19 * 4 + 0x604)
      ;
      (*extraout_w11_20)(auVar40._0_8_ & 0xffffffff,auVar40._8_8_ & 0xffffffff,uVar22 & 0xffffffff);
    }
    *(undefined1 *)(param_1 + 0x1d39) = 0;
  }
  if (*(char *)(param_1 + 0x1d3a) != '\0' || local_168 != param_1) {
    local_118 = *(int *)(param_1 + 0x1eb4);
    local_114 = *(int *)(param_1 + 0x1eb8);
    local_110 = *(int *)(param_1 + 0x1ebc);
    local_10c = *(int *)(param_1 + 0x1ec0);
    iVar16 = *(int *)(param_1 + 0x1ee4);
    iVar19 = *(int *)(param_1 + 0x1d50) + *(int *)(param_1 + 0x10) * 0x1510;
    cVar12 = *(int *)(iVar19 + 0x7fc) != local_118;
    if ((bool)cVar12) {
      *(int *)(iVar19 + 0x7fc) = local_118;
    }
    if (*(int *)(iVar19 + 0x800) != local_114) {
      *(int *)(iVar19 + 0x800) = local_114;
      cVar12 = cVar12 + '\x01';
    }
    if (*(int *)(iVar19 + 0x804) != local_110) {
      *(int *)(iVar19 + 0x804) = local_110;
      cVar12 = cVar12 + '\x01';
    }
    if (*(int *)(iVar19 + 0x808) != local_10c) {
      *(int *)(iVar19 + 0x808) = local_10c;
      cVar12 = cVar12 + '\x01';
    }
    if ((cVar12 != '\0') || (iVar16 != *(int *)(iVar19 + 0x80c))) {
      uVar15 = (*pcVar9)();
      (*extraout_w11_21)(uVar15,4,&local_118,iVar16);
      *(int *)(iVar19 + 0x80c) = iVar16;
    }
    *(undefined1 *)(param_1 + 0x1d3a) = 0;
  }
  if (*(char *)(param_1 + 0x1d3b) != '\0' || local_168 != param_1) {
    puVar4 = (undefined8 *)(param_1 + 0x210c);
    if (*(char *)(param_1 + 0x1905) == '\0') {
      *(undefined8 *)(param_1 + 0x2114) = *(undefined8 *)(param_1 + 0x268);
      *puVar4 = *(undefined8 *)(param_1 + 0x260);
      *(undefined8 *)(param_1 + 0x2124) = *(undefined8 *)(param_1 + 0x278);
      *(undefined8 *)(param_1 + 0x211c) = *(undefined8 *)(param_1 + 0x270);
      *(undefined8 *)(param_1 + 0x2134) = *(undefined8 *)(param_1 + 0x288);
      *(undefined8 *)(param_1 + 0x212c) = *(undefined8 *)(param_1 + 0x280);
      *(undefined4 *)(param_1 + 0x213c) = *(undefined4 *)(param_1 + 0x290);
      bVar6 = *(byte *)(param_1 + 0x1842);
      *(byte *)(local_164 + 0x11c) = *(byte *)(local_164 + 0x11c) & bVar6;
      *(byte *)(local_164 + 0x11d) = *(byte *)(local_164 + 0x11d) & bVar6;
      iVar16 = 0x1840;
    }
    else {
      *(undefined8 *)(param_1 + 0x2114) = *(undefined8 *)(param_1 + 0x2d0);
      *puVar4 = *(undefined8 *)(param_1 + 0x2c8);
      *(undefined8 *)(param_1 + 0x2124) = *(undefined8 *)(param_1 + 0x2e0);
      *(undefined8 *)(param_1 + 0x211c) = *(undefined8 *)(param_1 + 0x2d8);
      *(undefined8 *)(param_1 + 0x2134) = *(undefined8 *)(param_1 + 0x2f0);
      *(undefined8 *)(param_1 + 0x212c) = *(undefined8 *)(param_1 + 0x2e8);
      *(undefined4 *)(param_1 + 0x213c) = *(undefined4 *)(param_1 + 0x2f8);
      bVar6 = *(byte *)(param_1 + 0x1842);
      *(byte *)(local_164 + 0x11c) = *(byte *)(local_164 + 0x11c) & bVar6;
      *(byte *)(local_164 + 0x11d) = *(byte *)(local_164 + 0x11d) & bVar6;
      iVar16 = 0x1841;
    }
    FUN_10072f70(*(undefined4 *)(param_1 + 0x1d50),*(undefined4 *)(param_1 + 0x10),puVar4,
                 *(undefined1 *)(iVar16 + param_1));
    *(undefined1 *)(param_1 + 0x1d3b) = 0;
  }
  if (*(char *)(param_1 + 0x1d3c) != '\0' || local_168 != param_1) {
    if (*(char *)(param_1 + 0x1905) == '\0') {
      iVar16 = 0x2fc;
      if (*(char *)(param_1 + 0x1900) != '\x01') {
        iVar16 = 0x31c;
      }
    }
    else {
      iVar16 = 0x33c;
    }
    puVar32 = (undefined4 *)(iVar16 + param_1);
    *(undefined4 *)(param_1 + 0x2148) = *puVar32;
    *(undefined4 *)(param_1 + 0x214c) = puVar32[1];
    *(undefined4 *)(param_1 + 0x2150) = puVar32[2];
    *(undefined4 *)(param_1 + 0x2154) = puVar32[3];
    *(undefined4 *)(param_1 + 0x2158) = puVar32[4];
    *(undefined4 *)(param_1 + 0x215c) = puVar32[5];
    *(undefined4 *)(param_1 + 0x2160) = puVar32[6];
    *(undefined1 *)(local_164 + 0x164) = *(undefined1 *)(puVar32 + 7);
    FUN_10072c18(*(undefined4 *)(param_1 + 0x1d50),*(undefined4 *)(param_1 + 0x10),param_1 + 0x2140)
    ;
    *(undefined1 *)(param_1 + 0x1d3c) = 0;
  }
  if (*(char *)(param_1 + 0x1d3d) != '\0' || local_168 != param_1) {
    bVar11 = *(char *)(param_1 + 0x1905) == '\0';
    puVar32 = &DAT_100aa2d0;
    if (bVar11) {
      puVar32 = (undefined4 *)(param_1 + 0x35c);
    }
    *(undefined4 *)(param_1 + 0x2248) = *puVar32;
    puVar32 = &DAT_100aa2d4;
    if (bVar11) {
      puVar32 = (undefined4 *)(param_1 + 0x360);
    }
    *(undefined4 *)(param_1 + 0x224c) = *puVar32;
    puVar32 = &DAT_100aa2d8;
    if (bVar11) {
      puVar32 = (undefined4 *)(param_1 + 0x364);
    }
    *(undefined4 *)(param_1 + 0x2250) = *puVar32;
    puVar32 = &DAT_100aa2dc;
    if (bVar11) {
      puVar32 = (undefined4 *)(param_1 + 0x368);
    }
    *(undefined4 *)(param_1 + 0x2254) = *puVar32;
    puVar32 = &DAT_100aa2e0;
    if (bVar11) {
      puVar32 = (undefined4 *)(param_1 + 0x36c);
    }
    *(undefined4 *)(param_1 + 0x2258) = *puVar32;
    puVar32 = &DAT_100aa2e4;
    if (bVar11) {
      puVar32 = (undefined4 *)(param_1 + 0x370);
    }
    *(undefined4 *)(param_1 + 0x225c) = *puVar32;
    puVar32 = &DAT_100aa2e8;
    if (bVar11) {
      puVar32 = (undefined4 *)(param_1 + 0x374);
    }
    *(undefined4 *)(param_1 + 0x2260) = *puVar32;
    puVar32 = &DAT_100aa2ec;
    if (bVar11) {
      puVar32 = (undefined4 *)(param_1 + 0x378);
    }
    *(undefined4 *)(param_1 + 0x2264) = *puVar32;
    puVar4 = &DAT_100aa2f0;
    if (bVar11) {
      puVar4 = (undefined8 *)(param_1 + 0x37c);
    }
    *(undefined4 *)(param_1 + 0x2268) = *(undefined4 *)puVar4;
    puVar32 = (undefined4 *)((int)&DAT_100aa2f0 + 4);
    if (bVar11) {
      puVar32 = (undefined4 *)(param_1 + 0x380);
    }
    *(undefined4 *)(param_1 + 0x226c) = *puVar32;
    FUN_10073248(*(undefined4 *)(param_1 + 0x1d50),*(undefined4 *)(param_1 + 0x10),
                 (undefined4 *)(param_1 + 0x2248));
    *(undefined1 *)(param_1 + 0x1d3d) = 0;
  }
  piVar33 = (int *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x1d3e) != '\0' || local_168 != param_1) {
    if ((*(char *)(param_1 + 0x1905) == '\0') &&
       ((*(int *)(param_1 + 0x18e0) != 0 || ((*(uint *)(param_1 + 0x18f8) & 1) != 0)))) {
      iVar16 = 0x3b4;
    }
    else {
      iVar16 = 0x3cc;
    }
    pfVar5 = (float *)(param_1 + 0x1f54);
    puVar4 = (undefined8 *)(iVar16 + param_1);
    uVar36 = *puVar4;
    *(undefined8 *)(param_1 + 0x1f5c) = puVar4[1];
    *(undefined8 *)pfVar5 = uVar36;
    *(undefined8 *)(param_1 + 0x1f64) = puVar4[2];
    if (0xafff < *(int *)(param_1 + 0x1dd0)) {
      *pfVar5 = *(float *)(param_1 + 0x3e4) + *pfVar5;
      *(float *)(param_1 + 0x1f58) = *(float *)(param_1 + 1000) + *(float *)(param_1 + 0x1f58);
    }
    if (*(int *)(param_1 + 0x18e0) == 0) {
      *(undefined4 *)(param_1 + 0x1f64) = 0;
      *(undefined4 *)(param_1 + 0x1f68) = 0x3f800000;
    }
    FUN_10073700(*(undefined4 *)(param_1 + 0x1d50),*(undefined4 *)(param_1 + 0x10),pfVar5);
    *(undefined1 *)(param_1 + 0x1d3e) = 0;
  }
  if (*(char *)(param_1 + 0x2270) != '\0' || local_168 != param_1) {
    FUN_10073ae0(*(undefined4 *)(param_1 + 0x1d50),*piVar33,*(undefined4 *)(param_1 + 0x1f4c),
                 *(undefined4 *)(param_1 + 0x1ee8),*(undefined4 *)(param_1 + 0x1eec),
                 *(undefined4 *)(param_1 + 0x1ef0),*(undefined4 *)(param_1 + 0x1ef4));
    *(char *)(param_1 + 0x2270) = '\0';
  }
  puVar34 = (uint *)(param_1 + 0x1d34);
  uVar25 = *puVar34;
  if (uVar25 == 0 && local_168 == param_1) goto LAB_10017270;
  if (*(char *)(param_1 + 0x1905) != '\0') {
    if (*(int *)(param_1 + 0x1e54) != 0) {
      piVar1 = (int *)(*(int *)(param_1 + 0x1d50) + *piVar33 * 0x1510 + 0x594);
      uVar21 = ZEXT48(piVar1);
      if (*piVar1 != *(int *)(param_1 + 0x1d78)) {
        *piVar1 = *(int *)(param_1 + 0x1d78);
        uVar15 = (*pcVar9)();
        (*extraout_w11_23)(uVar15,0,1,uVar21 & 0xffffffff);
      }
      *(byte *)puVar34 = *(byte *)puVar34 & 0xfe;
    }
    goto LAB_10017270;
  }
  uVar17 = (uVar25 & 0xaaaaaaaa) >> 1 | (uVar25 & 0x55555555) << 1;
  uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2;
  uVar17 = (uVar17 & 0xf0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f) << 4;
  uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
  lVar29 = LZCOUNT(uVar17 >> 0x10 | uVar17 << 0x10);
  uVar17 = (uint)lVar29;
  local_164 = uVar25;
  if ((1 - (uVar17 >> 5) & 0xff) != 0) {
    local_138 = piVar33;
    do {
      uVar25 = (uint)lVar29;
      pbVar8 = (byte *)((int)&local_164 + ((int)uVar25 >> 3));
      iVar16 = param_1 + uVar25 * 8;
      *pbVar8 = *pbVar8 & ((byte)(1 << (ulonglong)(uVar17 & 7)) ^ 0xff);
      if (*(uint *)(iVar16 + 0x224) < (uint)*(byte *)(iVar16 + 0x223)) {
        fVar38 = (float)*(byte *)(iVar16 + 0x223);
      }
      else {
        fVar38 = (float)*(uint *)(iVar16 + 0x224);
      }
      fVar35 = 3.4028235e+38;
      iVar19 = param_1 + uVar25 * 0x34;
      *(float *)(iVar19 + 0xac) = fVar38;
      bVar6 = *(byte *)(iVar16 + 0x222);
      bVar7 = *(byte *)(iVar16 + 0x221);
      uVar17 = (uint)*(byte *)(iVar16 + 0x220);
      if (uVar17 == 2) {
        uVar17 = 0;
        fVar35 = fVar38;
      }
      *(float *)(iVar19 + 0xb0) = fVar35;
      if (bVar7 == 2 || bVar6 == 2) {
        uVar15 = 0x55;
      }
      else {
        uVar15 = *(undefined4 *)
                  (&DAT_100a5ee0 + (uVar17 | ((uint)bVar7 | (uint)bVar6 << 1) << 1) * 4);
      }
      *(undefined4 *)(iVar19 + 0x80) = uVar15;
      *(undefined8 *)(iVar19 + 0x1f74) = *(undefined8 *)(iVar19 + 0x88);
      *(undefined8 *)(iVar19 + 0x1f6c) = *(undefined8 *)(iVar19 + 0x80);
      *(undefined8 *)(iVar19 + 0x1f84) = *(undefined8 *)(iVar19 + 0x98);
      *(undefined8 *)(iVar19 + 0x1f7c) = *(undefined8 *)(iVar19 + 0x90);
      *(undefined8 *)(iVar19 + 0x1f94) = *(undefined8 *)(iVar19 + 0xa8);
      *(undefined8 *)(iVar19 + 0x1f8c) = *(undefined8 *)(iVar19 + 0xa0);
      *(undefined4 *)(iVar19 + 0x1f9c) = *(undefined4 *)(iVar19 + 0xb0);
      iVar19 = FUN_10074180(*(int *)(param_1 + 0x1d54) + 0x39c,(undefined8 *)(iVar19 + 0x1f6c));
      piVar33 = (int *)(param_1 + uVar25 * 4 + 0x1ec4);
      iVar16 = *piVar33;
      if (iVar19 != iVar16) {
        FUN_100745b8(*(int *)(param_1 + 0x1d54) + 0x39c,iVar16);
        *piVar33 = iVar19;
      }
      pbVar8 = (byte *)(((int)uVar25 >> 3) + (int)puVar34);
      *pbVar8 = *pbVar8 & ((byte)(1 << (ulonglong)(uVar25 & 7)) ^ 0xff);
      uVar25 = (local_164 & 0xaaaaaaaa) >> 1 | (local_164 & 0x55555555) << 1;
      uVar25 = (uVar25 & 0xcccccccc) >> 2 | (uVar25 & 0x33333333) << 2;
      uVar25 = (uVar25 & 0xf0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f) << 4;
      uVar25 = (uVar25 & 0xff00ff00) >> 8 | (uVar25 & 0xff00ff) << 8;
      lVar29 = LZCOUNT(uVar25 >> 0x10 | uVar25 << 0x10);
      uVar17 = (uint)lVar29;
      piVar33 = local_138;
    } while ((1 - (uVar17 >> 5) & 0xff) != 0);
  }
  iVar16 = *(int *)(param_1 + 0x1d50) + *(int *)(param_1 + 0x10) * 0x1510;
  bVar11 = *(int *)(iVar16 + 0x594) != *(int *)(param_1 + 0x1ec4);
  if (bVar11) {
    *(int *)(iVar16 + 0x594) = *(int *)(param_1 + 0x1ec4);
  }
  uVar21 = (ulonglong)bVar11;
  if (*(int *)(iVar16 + 0x598) == *(int *)(param_1 + 0x1ec8)) {
LAB_10017048:
    uVar27 = 3;
    iVar19 = 0;
  }
  else {
    *(int *)(iVar16 + 0x598) = *(int *)(param_1 + 0x1ec8);
    if (bVar11) {
      uVar21 = 2;
      goto LAB_10017048;
    }
    iVar19 = 1;
    uVar21 = 1;
    uVar27 = 2;
  }
  uVar22 = uVar21;
  if ((*(int *)(iVar16 + 0x59c) != *(int *)(param_1 + 0x1ecc)) &&
     (*(int *)(iVar16 + 0x59c) = *(int *)(param_1 + 0x1ecc), uVar22 = uVar27, (int)uVar21 == 0)) {
    iVar19 = 2;
    uVar22 = 1;
  }
  if (*(int *)(iVar16 + 0x5a0) != *(int *)(param_1 + 0x1ed0)) {
    *(int *)(iVar16 + 0x5a0) = *(int *)(param_1 + 0x1ed0);
    if ((int)uVar22 == 0) {
      iVar19 = 3;
      uVar22 = 1;
    }
    else {
      uVar22 = (ulonglong)(4 - iVar19);
    }
  }
  if (*(int *)(iVar16 + 0x5a4) != *(int *)(param_1 + 0x1ed4)) {
    *(int *)(iVar16 + 0x5a4) = *(int *)(param_1 + 0x1ed4);
    if ((int)uVar22 == 0) {
      iVar19 = 4;
      uVar22 = 1;
    }
    else {
      uVar22 = (ulonglong)(5 - iVar19);
    }
  }
  if (*(int *)(iVar16 + 0x5a8) != *(int *)(param_1 + 0x1ed8)) {
    *(int *)(iVar16 + 0x5a8) = *(int *)(param_1 + 0x1ed8);
    if ((int)uVar22 == 0) {
      iVar19 = 5;
      uVar22 = 1;
    }
    else {
      uVar22 = (ulonglong)(6 - iVar19);
    }
  }
  if (*(int *)(iVar16 + 0x5ac) != *(int *)(param_1 + 0x1edc)) {
    *(int *)(iVar16 + 0x5ac) = *(int *)(param_1 + 0x1edc);
    if ((int)uVar22 == 0) {
      iVar19 = 6;
      uVar22 = 1;
    }
    else {
      uVar22 = (ulonglong)(7 - iVar19);
    }
  }
  if (*(int *)(iVar16 + 0x5b0) == *(int *)(param_1 + 0x1ee0)) {
LAB_1001719c:
    if ((int)uVar22 == 0) goto LAB_10017270;
  }
  else {
    *(int *)(iVar16 + 0x5b0) = *(int *)(param_1 + 0x1ee0);
    if ((int)uVar22 != 0) {
      uVar22 = (ulonglong)(8 - iVar19);
      goto LAB_1001719c;
    }
    iVar19 = 7;
    uVar22 = 1;
  }
  auVar40 = (*pcVar9)(*(undefined4 *)(iVar16 + 0x514),iVar19,uVar22,iVar16 + iVar19 * 4 + 0x594);
  (*extraout_w11_22)(auVar40._0_8_ & 0xffffffff,auVar40._8_8_ & 0xffffffff,uVar22 & 0xffffffff);
LAB_10017270:
  if (*(char *)(param_1 + 0x1d3f) != '\0' || local_168 != param_1) {
    iVar16 = *(int *)(param_1 + 0x1d50) + *piVar33 * 0x1510;
    piVar1 = (int *)(iVar16 + 0x704);
    uVar21 = ZEXT48(piVar1);
    if (((*piVar1 != *(int *)(param_1 + 0x1ef8)) ||
        (*(int *)(iVar16 + 0x744) != *(int *)(param_1 + 0x4b0))) ||
       (*(int *)(iVar16 + 0x784) != *(int *)(param_1 + 0x4f4))) {
      *piVar1 = *(int *)(param_1 + 0x1ef8);
      uVar27 = ZEXT48((int *)(iVar16 + 0x744U));
      uVar22 = ZEXT48((int *)(iVar16 + 0x784U));
      *(int *)(iVar16 + 0x744U) = *(int *)(param_1 + 0x4b0);
      *(int *)(iVar16 + 0x784U) = *(int *)(param_1 + 0x4f4);
      uVar15 = (*pcVar9)();
      (*extraout_w11_24)(uVar15,0,1,uVar21 & 0xffffffff,uVar27 & 0xffffffff,uVar22 & 0xffffffff);
    }
    *(undefined1 *)(param_1 + 0x1d3f) = 0;
  }
  if (*(char *)(param_1 + 0x1d40) != '\0' || local_168 != param_1) {
    iVar16 = *(int *)(param_1 + 0x1f38);
    if (iVar16 == *(int *)(param_1 + 0x1d70)) {
      uVar21 = 0x2a;
    }
    else {
      uVar21 = (ulonglong)*(uint *)(param_1 + 0x1f44);
    }
    iVar19 = *(int *)(param_1 + 0x1d50) + *piVar33 * 0x1510;
    if (((iVar16 != *(int *)(iVar19 + 0x7c4)) || ((int)uVar21 != *(int *)(iVar19 + 0x7c8))) ||
       (*(int *)(iVar19 + 0x7cc) != 0)) {
      *(int *)(iVar19 + 0x7c4) = iVar16;
      *(int *)(iVar19 + 0x7c8) = (int)uVar21;
      *(undefined4 *)(iVar19 + 0x7cc) = 0;
      auVar40 = (*pcVar9)();
      (*extraout_w11_25)(auVar40._0_8_ & 0xffffffff,auVar40._8_8_ & 0xffffffff,uVar21 & 0xffffffff,0
                        );
    }
    *(undefined1 *)(param_1 + 0x1d40) = 0;
  }
  iVar16 = *(int *)(param_1 + 0x1e58);
  if (iVar16 != 0) {
    uVar25 = *(uint *)(param_1 + 0x1e6c);
    local_80 = 0;
    local_78 = *(uint *)(iVar16 + 0x14) >> (ulonglong)(uVar25 & 0x1f);
    if (local_78 == 0) {
      local_78 = 1;
    }
    local_74 = *(uint *)(iVar16 + 0x18) >> (ulonglong)(uVar25 & 0x1f);
    if (local_74 == 0) {
      local_74 = 1;
    }
    auVar40 = (*pcVar9)(iVar16,uVar25 + *(int *)(iVar16 + 0x2c) * *(int *)(param_1 + 0x1e7c));
    (*extraout_w11_26)(auVar40._0_8_ & 0xffffffff,auVar40._8_8_,&local_80);
  }
  iVar16 = 0x2c8;
  if (*(char *)(param_1 + 0x1905) == '\0') {
    iVar16 = 0x260;
  }
  iVar19 = *(int *)(param_1 + 0x1e68);
  if ((iVar19 != 0) && (*(int *)(iVar16 + param_1) != 0)) {
    iVar16 = 0x2cc;
    if (*(char *)(param_1 + 0x1905) == '\0') {
      iVar16 = 0x264;
    }
    if (*(int *)(iVar16 + param_1) != 0) {
      uVar25 = *(uint *)(param_1 + 0x1e8c);
      local_70 = 0;
      local_68 = *(uint *)(iVar19 + 0x14) >> (ulonglong)(uVar25 & 0x1f);
      if (local_68 == 0) {
        local_68 = 1;
      }
      local_64 = *(uint *)(iVar19 + 0x18) >> (ulonglong)(uVar25 & 0x1f);
      if (local_64 == 0) {
        local_64 = 1;
      }
      auVar40 = (*pcVar9)(iVar19,uVar25 + *(int *)(iVar19 + 0x2c) * *(int *)(param_1 + 0x1e90));
      (*extraout_w11_27)(auVar40._0_8_ & 0xffffffff,auVar40._8_8_,&local_70);
    }
  }
  return 1;
}

