/*
 * FUN_1003b490 at 1003b490
 * undefined FUN_1003b490(void)
 * Address ranges: 1003b490-1003e877
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_1003b490(int param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  code *pcVar9;
  char *pcVar10;
  uint uVar11;
  bool bVar12;
  char cVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  ulonglong uVar21;
  ulonglong extraout_x1;
  ulonglong uVar22;
  undefined4 *puVar23;
  uint uVar24;
  uint uVar25;
  ulonglong *puVar26;
  undefined1 *puVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  int extraout_w10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  char *pcVar31;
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
  code *extraout_w11_28;
  code *extraout_w11_29;
  ulonglong uVar32;
  char *pcVar33;
  char *pcVar34;
  ulonglong uVar35;
  uint *puVar36;
  longlong lVar37;
  char *pcVar38;
  float fVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  float fVar42;
  undefined8 uVar43;
  undefined1 auVar44 [16];
  uint *local_17c;
  uint *local_178;
  char *local_174;
  int local_170;
  uint local_16c;
  int local_168;
  uint local_164;
  char *local_160;
  int *local_15c;
  int *local_158;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  ulonglong local_140;
  ulonglong local_138;
  ulonglong local_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  ulonglong local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  ulonglong local_e0 [8];
  undefined8 local_a0;
  uint local_98;
  uint local_94;
  undefined8 local_90;
  uint local_88;
  uint local_84;
  undefined4 local_80 [4];
  undefined8 *local_70 [4];
  undefined8 *local_60 [4];
  undefined4 local_50 [4];
  
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_170 = param_1 + 0x5000;
  local_168 = param_1 + 0x4000;
  uVar24 = (*(uint *)(param_1 + 0x638) & 0xaaaaaaaa) >> 1 |
           (*(uint *)(param_1 + 0x638) & 0x55555555) << 1;
  uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
  uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
  uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
  local_164 = (uint)LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
  pcVar38 = (char *)(param_1 + 0x5955);
  if (*pcVar38 == '\0') {
    local_17c = *(uint **)(param_1 + 0xd970);
    uVar24 = ((uint)local_17c & 0xaaaaaaaa) >> 1 | ((uint)local_17c & 0x55555555) << 1;
    uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
    uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
    uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
    lVar37 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
    uVar24 = (uint)lVar37;
    if ((1 - (uVar24 >> 5) & 0xff) != 0) {
      pbVar7 = (byte *)((int)&local_17c + ((int)uVar24 >> 3));
      *pbVar7 = *pbVar7 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
      local_174 = pcVar38;
      do {
        iVar16 = *(int *)(param_1 + 0xd9b8);
        iVar28 = param_1 + (uint)lVar37 * 4;
        uVar15 = *(undefined4 *)(iVar16 + 0x13c);
        uVar18 = *(undefined4 *)(iVar16 + 0x140);
        uVar19 = *(undefined4 *)(iVar16 + 0x144);
        iVar16 = *(int *)(iVar28 + 0xdb08);
        if (iVar16 == 0) {
          if (*(int *)(iVar28 + 0xdb28) != 0) {
            uVar19 = *(undefined4 *)(*(int *)(iVar28 + 0xdb28) + 0x38);
          }
        }
        else {
          if ((iVar16 == *(int *)(param_1 + 0xdacc)) || (iVar16 == *(int *)(param_1 + 0xdadc))) {
            uVar14 = (*pcVar9)();
            cVar13 = (*extraout_w11)(uVar14);
            if (cVar13 == '\0') goto LAB_1003b64c;
          }
          iVar16 = *(int *)(*(int *)(iVar28 + 0xdb08) + 0x34);
          if (iVar16 == 2 || iVar16 == 5) {
            uVar18 = (*pcVar9)();
            uVar18 = (*extraout_w11_01)(uVar18,0);
          }
          else {
            uVar15 = (*pcVar9)();
            uVar15 = (*extraout_w11_00)(uVar15,0);
          }
        }
LAB_1003b64c:
        if ((uint)lVar37 < 8) {
          *(undefined4 *)(iVar28 + 0xda48) = 0;
        }
        *(undefined4 *)(iVar28 + 0xda68) = uVar15;
        *(undefined4 *)(iVar28 + 0xda88) = uVar18;
        *(undefined4 *)(iVar28 + 0xdaa8) = uVar19;
        uVar24 = ((uint)local_17c & 0xaaaaaaaa) >> 1 | ((uint)local_17c & 0x55555555) << 1;
        uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
        uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
        uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
        lVar37 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
        uVar24 = (uint)lVar37;
        pcVar38 = local_174;
        if ((1 - (uVar24 >> 5) & 0xff) == 0) break;
        pbVar7 = (byte *)((int)&local_17c + ((int)uVar24 >> 3));
        *pbVar7 = *pbVar7 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
      } while( true );
    }
    *(undefined4 *)(param_1 + 0xd970) = 0;
  }
  iVar28 = *(int *)(param_1 + 0xd9b0);
  (*(code *)PTR_FUN_10154074)(iVar28 + 0x4a0);
  piVar1 = (int *)(iVar28 + 0x49c);
  iVar28 = *piVar1;
  *piVar1 = param_1;
  if ((*(char *)(param_1 + 0xd978) != '\0') || (local_17c = (uint *)0x1, iVar28 != param_1)) {
    local_160 = pcVar38;
    if ((*pcVar38 == '\0') && (iVar16 = *(int *)(param_1 + 0xda2c), iVar16 != 0)) {
      if ((*(int *)(local_168 + 0x1944) == 0) || (*(int *)(param_1 + 0xdbe4) != 0)) {
        bVar12 = false;
      }
      else {
        bVar12 = true;
      }
      uVar24 = *(uint *)(*(int *)(iVar16 + 4) + 0xcc);
      uVar32 = *(ulonglong *)(param_1 + 0x6a0) >> 0x24;
      if ((*(uint *)(local_168 + 0x1880) & uVar24) == 0) {
        uVar32 = 0;
      }
      uVar35 = (*(ulonglong *)(param_1 + 0x6a0) ^ uVar32 << 0x24) & 0xffffffefffffffff ^
               uVar32 << 0x24;
      uVar32 = uVar35 >> 0x25;
      if ((*(uint *)(local_168 + 0x1884) & uVar24) == 0) {
        uVar32 = 0;
      }
      uVar35 = (uVar35 ^ uVar32 << 0x25) & 0xffffffdfffffffff ^ uVar32 << 0x25;
      uVar32 = uVar35 >> 0x1b;
      if (*(char *)(local_170 + 0x951) == '\0') {
        uVar32 = 7;
      }
      uVar35 = (uVar35 ^ uVar32 << 0x1b) & 0xffffffffc7ffffff ^ uVar32 << 0x1b;
      uVar32 = uVar35 >> 0x1f;
      if (!bVar12) {
        uVar32 = 0;
      }
      uVar35 = (uVar35 ^ uVar32 << 0x1f) & 0xffffffff7fffffff ^ uVar32 << 0x1f;
      uVar32 = uVar35 >> 0x23;
      if (*(char *)(local_170 + 0x962) == '\0') {
        uVar32 = 0;
      }
      uVar32 = (uVar35 ^ uVar32 << 0x23) & 0xfffffff7ffffffff ^ uVar32 << 0x23;
      if ((uVar35 >> 0x20 & 1) == 0) {
        uVar32 = uVar32 & 0xfffffff9ffffffff;
      }
      iVar16 = FUN_100460a8(iVar16 + 8,uVar32 & 0xfffffffffbffffff,*(undefined8 *)(param_1 + 0x568))
      ;
      local_17c = (uint *)(uint)(iVar16 != 0);
    }
    else {
      if (*pcVar38 == '\0') {
        if ((*(int *)(local_168 + 0x1944) == 0) || (*(int *)(param_1 + 0xdbe4) != 0)) {
          bVar12 = false;
        }
        else {
          bVar12 = true;
        }
        uVar24 = (1 << (ulonglong)(local_164 & 0x1f)) - 1;
        uVar32 = *(ulonglong *)(param_1 + 0x6a0) >> 0x24;
        if ((*(uint *)(local_168 + 0x1880) & uVar24) == 0) {
          uVar32 = 0;
        }
        uVar35 = (*(ulonglong *)(param_1 + 0x6a0) ^ uVar32 << 0x24) & 0xffffffefffffffff ^
                 uVar32 << 0x24;
        uVar32 = uVar35 >> 0x25;
        if ((*(uint *)(local_168 + 0x1884) & uVar24) == 0) {
          uVar32 = 0;
        }
        uVar35 = (uVar35 ^ uVar32 << 0x25) & 0xffffffdfffffffff ^ uVar32 << 0x25;
        uVar32 = uVar35 >> 0x1b;
        if (*(char *)(local_170 + 0x951) == '\0') {
          uVar32 = 7;
        }
        uVar35 = (uVar35 ^ uVar32 << 0x1b) & 0xffffffffc7ffffff ^ uVar32 << 0x1b;
        uVar32 = uVar35 >> 0x1f;
        if (!bVar12) {
          uVar32 = 0;
        }
        uVar35 = (uVar35 ^ uVar32 << 0x1f) & 0xffffffff7fffffff ^ uVar32 << 0x1f;
        uVar32 = uVar35 >> 0x23;
        if (*(char *)(local_170 + 0x962) == '\0') {
          uVar32 = 0;
        }
        local_110 = (uVar35 ^ uVar32 << 0x23) & 0xfffffff7ffffffff ^ uVar32 << 0x23;
        if ((uVar35 >> 0x20 & 1) == 0) {
          local_110 = local_110 & 0xfffffff9ffffffff;
        }
        local_158 = (int *)(param_1 + 0xdb80);
        local_15c = (int *)(param_1 + 0xd9b8);
        if ((*local_158 == *(int *)(*local_15c + 0xe8)) ||
           (*local_158 == *(int *)(*local_15c + 0x108))) {
          iVar16 = 0;
        }
        else {
          local_178 = (uint *)(param_1 + 0x5e0);
          uVar24 = *(uint *)(&DAT_1014ab48 + local_164 * 4);
          iVar16 = local_164 * 0x20;
          local_140 = CONCAT44(*(uint *)(&DAT_1014ab74 + iVar16) & *(uint *)(param_1 + 0x5e4),
                               *local_178 & *(uint *)(&DAT_1014ab70 + local_164 * 0x20));
          local_138 = CONCAT44(*(uint *)(&DAT_1014ab7c + iVar16) & *(uint *)(param_1 + 0x5ec),
                               *(uint *)(&DAT_1014ab78 + iVar16) & *(uint *)(param_1 + 0x5e8));
          local_e0[0] = local_140;
          local_e0[1] = local_138;
          local_130 = CONCAT44(*(uint *)(&DAT_1014ab84 + iVar16) & *(uint *)(param_1 + 0x5f4),
                               *(uint *)(&DAT_1014ab80 + iVar16) & *(uint *)(param_1 + 0x5f0));
          uVar32 = CONCAT44(*(uint *)(&DAT_1014ab8c + iVar16) & *(uint *)(param_1 + 0x5fc),
                            *(uint *)(&DAT_1014ab88 + iVar16) & *(uint *)(param_1 + 0x5f8));
          local_e0[2] = local_130;
          local_e0[3] = uVar32;
          uVar35 = CONCAT44(*(uint *)(param_1 + 0x604) & uVar24,*(uint *)(param_1 + 0x600) & uVar24)
          ;
          uVar22 = CONCAT44(*(uint *)(param_1 + 0x60c) & uVar24,*(uint *)(param_1 + 0x608) & uVar24)
          ;
          local_e0[4] = uVar35;
          local_e0[5] = uVar22;
          puVar36 = (uint *)(param_1 + 0xd9ec);
          pcVar38 = (char *)*puVar36;
          uVar4 = CONCAT44(*(uint *)(param_1 + 0x614) & uVar24,*(uint *)(param_1 + 0x610) & uVar24);
          local_e0[6] = uVar4;
          if (pcVar38 != (char *)0x0) {
            pcVar34 = (char *)0x0;
            pcVar31 = pcVar38;
            do {
              pcVar33 = (char *)((uint)(pcVar31 + (int)pcVar34) >> 1);
              puVar26 = (ulonglong *)(*(int *)(param_1 + 0xd9e8) + (int)pcVar33 * 0x40);
              iVar16 = 0;
              if (((((((*puVar26 == local_140) && (iVar16 = 1, puVar26[1] == local_138)) &&
                     (iVar16 = 2, puVar26[2] == local_130)) &&
                    ((iVar16 = 3, puVar26[3] == uVar32 && (iVar16 = 4, puVar26[4] == uVar35)))) &&
                   (iVar16 = 5, puVar26[5] == uVar22)) && (iVar16 = 6, puVar26[6] == uVar4)) ||
                 (pcVar10 = pcVar33, puVar26[iVar16] <= local_e0[iVar16])) {
                iVar16 = 0;
                if (((((*puVar26 == local_140) && (iVar16 = 1, puVar26[1] == local_138)) &&
                     ((iVar16 = 2, puVar26[2] == local_130 &&
                      (((iVar16 = 3, puVar26[3] == uVar32 && (iVar16 = 4, puVar26[4] == uVar35)) &&
                       (iVar16 = 5, puVar26[5] == uVar22)))))) && (iVar16 = 6, puVar26[6] == uVar4))
                   || (local_e0[iVar16] <= puVar26[iVar16])) break;
                pcVar34 = pcVar33 + 1;
                pcVar33 = pcVar34;
                pcVar10 = pcVar31;
              }
              pcVar31 = pcVar10;
            } while (pcVar31 != pcVar34);
            local_174 = pcVar38;
            if (((pcVar33 != pcVar38) &&
                (uVar21 = FUN_10046428(*(int *)(param_1 + 0xd9e8) + (int)pcVar33 * 0x40,local_e0),
                (uVar21 & 1) != 0)) && ((undefined4 *)(extraout_w10 + 0x38) != (undefined4 *)0x0)) {
              iVar16 = FUN_100460a8(*(undefined4 *)(extraout_w10 + 0x38),local_110,0);
              goto LAB_1003c298;
            }
          }
          iVar16 = 0;
          cVar13 = *(char *)(param_1 + 0x83);
          local_174 = (char *)FUN_1011e1a0(0x78);
          if (local_174 != (char *)0x0) {
            puVar26 = (ulonglong *)(local_174 + 8);
            iVar16 = *(int *)(param_1 + 0xd9dc);
            iVar20 = *(int *)(param_1 + 0xd9e0);
            *puVar26 = 0;
            *(undefined ***)local_174 = &PTR_FUN_10148708;
            local_174[0x10] = '\0';
            local_174[0x11] = '\0';
            local_174[0x12] = '\0';
            local_174[0x13] = '\0';
            local_174[0x14] = '\0';
            local_174[0x15] = '\0';
            local_174[0x16] = '\0';
            local_174[0x17] = '\0';
            local_174[0x18] = '\0';
            local_174[0x19] = '\0';
            local_174[0x1a] = '\0';
            local_174[0x1b] = '\0';
            local_174[0x1c] = '\0';
            local_174[0x1d] = '\0';
            local_174[0x1e] = '\0';
            local_174[0x1f] = '\0';
            *(int *)(local_174 + 0x20) = iVar16;
            *(int *)(local_174 + 0x24) = iVar20;
            local_174[0x2c] = '\0';
            local_174[0x2d] = '\0';
            local_174[0x2e] = '\0';
            local_174[0x2f] = '\0';
            local_174[0x34] = '\0';
            *(undefined4 *)(local_174 + 0x30) = *(undefined4 *)(iVar16 + iVar20 * 0x28 + 0x38);
            uVar43 = *(undefined8 *)local_178;
            uVar41 = *(undefined8 *)(local_178 + 6);
            uVar40 = *(undefined8 *)(local_178 + 4);
            *(undefined8 *)(local_174 + 0x40) = *(undefined8 *)(local_178 + 2);
            *(undefined8 *)(local_174 + 0x38) = uVar43;
            *(undefined8 *)(local_174 + 0x50) = uVar41;
            *(undefined8 *)(local_174 + 0x48) = uVar40;
            uVar40 = *(undefined8 *)(local_178 + 8);
            *(undefined8 *)(local_174 + 0x60) = *(undefined8 *)(local_178 + 10);
            *(undefined8 *)(local_174 + 0x58) = uVar40;
            *(undefined8 *)(local_174 + 0x68) = *(undefined8 *)(local_178 + 0xc);
            local_174[0x70] = cVar13;
            *(undefined **)local_174 = &DAT_10148710;
            uVar17 = FUN_10071030(local_174 + 0x38,0xffffffffff000000);
            local_178 = (uint *)(uVar17 & 0xff);
            uVar24 = (uVar17 & 0xaa) >> 1 | (uVar17 & 0x55) << 1;
            uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
            lVar37 = LZCOUNT((uVar24 >> 4 | (uVar24 & 0xf0f0f0f) << 4) << 0x18);
            uVar24 = (uint)lVar37;
            uVar21 = extraout_x1;
            if ((1 - (uVar24 >> 5) & 0xff) != 0) {
              pbVar7 = (byte *)((int)&local_178 + ((int)uVar24 >> 3));
              *pbVar7 = *pbVar7 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
              while( true ) {
                uVar21 = 7L << ((ulonglong)(uint)((int)lVar37 * 3) & 0x3f) | uVar21;
                uVar24 = (uVar17 & 0xaa) >> 1 | (uVar17 & 0x55) << 1;
                uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
                lVar37 = LZCOUNT((uVar24 >> 4 | (uVar24 & 0xf0f0f0f) << 4) << 0x18);
                uVar24 = (uint)lVar37;
                local_17c = puVar36;
                if ((1 - (uVar24 >> 5) & 0xff) == 0) break;
                pbVar7 = (byte *)((int)&local_178 + ((int)uVar24 >> 3));
                *pbVar7 = *pbVar7 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
              }
            }
            *puVar26 = uVar21;
            uVar24 = *puVar36;
            uVar17 = 0;
            if (uVar24 != 0) {
              local_178 = (uint *)0x1;
              uVar29 = 0;
              uVar25 = uVar24;
              do {
                uVar17 = uVar25 + uVar29 >> 1;
                puVar26 = (ulonglong *)(*(int *)(param_1 + 0xd9e8) + uVar17 * 0x40);
                iVar16 = 0;
                local_16c = uVar24;
                if (((((*puVar26 == local_140) && (iVar16 = 1, puVar26[1] == local_138)) &&
                     ((iVar16 = 2, puVar26[2] == local_130 &&
                      (((iVar16 = 3, puVar26[3] == uVar32 && (iVar16 = 4, puVar26[4] == uVar35)) &&
                       (iVar16 = 5, puVar26[5] == uVar22)))))) && (iVar16 = 6, puVar26[6] == uVar4))
                   || (uVar11 = uVar17, puVar26[iVar16] <= local_e0[iVar16])) {
                  iVar16 = 0;
                  if ((((*puVar26 == local_140) && (iVar16 = 1, puVar26[1] == local_138)) &&
                      ((((iVar16 = 2, puVar26[2] == local_130 &&
                         ((iVar16 = 3, puVar26[3] == uVar32 && (iVar16 = 4, puVar26[4] == uVar35))))
                        && (iVar16 = 5, puVar26[5] == uVar22)) &&
                       (iVar16 = 6, local_17c = puVar36, puVar26[6] == uVar4)))) ||
                     (local_17c = puVar36, local_e0[iVar16] <= puVar26[iVar16])) break;
                  uVar29 = uVar17 + 1;
                  uVar17 = uVar29;
                  uVar11 = uVar25;
                }
                uVar25 = uVar11;
                local_17c = puVar36;
              } while (uVar25 != uVar29);
            }
            uVar29 = uVar17 * 0x40;
            if (((((uVar17 == uVar24) ||
                  (puVar26 = (ulonglong *)(*(int *)(param_1 + 0xd9e8) + uVar29),
                  *puVar26 != local_140)) || (puVar26[1] != local_138)) ||
                ((puVar26[2] != local_130 || (puVar26[3] != uVar32)))) ||
               ((puVar26[4] != uVar35 || ((puVar26[5] != uVar22 || (puVar26[6] != uVar4)))))) {
              uVar25 = *(uint *)(param_1 + 0xd9f0);
              if (uVar25 == uVar24) {
                uVar24 = 0x10;
                if (uVar25 != 0) {
                  uVar24 = uVar25 << 1;
                }
                iVar16 = 0x400;
                if (uVar25 != 0) {
                  iVar16 = uVar25 << 7;
                }
                iVar16 = FUN_1011e290(iVar16);
                if (iVar16 != 0) {
                  uVar25 = 0;
                  if (*puVar36 != 0) {
                    do {
                      puVar3 = (undefined8 *)(*(int *)(param_1 + 0xd9e8) + uVar25 * 0x40);
                      puVar2 = (undefined8 *)(iVar16 + uVar25 * 0x40);
                      uVar25 = uVar25 + 1;
                      uVar43 = *puVar3;
                      uVar41 = puVar3[3];
                      uVar40 = puVar3[2];
                      puVar2[1] = puVar3[1];
                      *puVar2 = uVar43;
                      puVar2[3] = uVar41;
                      puVar2[2] = uVar40;
                      uVar43 = puVar3[4];
                      uVar41 = puVar3[7];
                      uVar40 = puVar3[6];
                      puVar2[5] = puVar3[5];
                      puVar2[4] = uVar43;
                      puVar2[7] = uVar41;
                      puVar2[6] = uVar40;
                      local_16c = uVar24;
                    } while (uVar25 < *(uint *)(param_1 + 0xd9ec));
                  }
                  FUN_1011e2b0(*(undefined4 *)(param_1 + 0xd9e4));
                  *(int *)(param_1 + 0xd9e4) = iVar16;
                  *(uint *)(param_1 + 0xd9f0) = uVar24;
                  *(int *)(param_1 + 0xd9e8) = iVar16;
                }
              }
              uVar24 = *(uint *)(param_1 + 0xd9ec);
              if (*(uint *)(param_1 + 0xd9f0) != uVar24) {
                if (uVar17 < uVar24) {
                  if (3 < uVar24 - uVar17) {
                    piVar1 = (int *)(param_1 + 0xd9e8);
                    do {
                      puVar3 = (undefined8 *)(*piVar1 + uVar24 * 0x40);
                      puVar3[1] = puVar3[-7];
                      *puVar3 = puVar3[-8];
                      puVar3[3] = puVar3[-5];
                      puVar3[2] = puVar3[-6];
                      puVar3[5] = puVar3[-3];
                      puVar3[4] = puVar3[-4];
                      puVar3[7] = puVar3[-1];
                      puVar3[6] = puVar3[-2];
                      puVar3 = (undefined8 *)(*piVar1 + (uVar24 - 2) * 0x40);
                      iVar16 = *piVar1 + uVar24 * 0x40;
                      uVar43 = *puVar3;
                      uVar41 = puVar3[3];
                      uVar40 = puVar3[2];
                      *(undefined8 *)(iVar16 + -0x38) = puVar3[1];
                      *(undefined8 *)(iVar16 + -0x40) = uVar43;
                      *(undefined8 *)(iVar16 + -0x28) = uVar41;
                      *(undefined8 *)(iVar16 + -0x30) = uVar40;
                      uVar43 = puVar3[4];
                      uVar41 = puVar3[7];
                      uVar40 = puVar3[6];
                      *(undefined8 *)(iVar16 + -0x18) = puVar3[5];
                      *(undefined8 *)(iVar16 + -0x20) = uVar43;
                      *(undefined8 *)(iVar16 + -8) = uVar41;
                      *(undefined8 *)(iVar16 + -0x10) = uVar40;
                      iVar16 = uVar24 - 3;
                      puVar3 = (undefined8 *)(*piVar1 + iVar16 * 0x40);
                      puVar2 = (undefined8 *)(*piVar1 + (uVar24 - 2) * 0x40);
                      uVar43 = *puVar3;
                      uVar41 = puVar3[3];
                      uVar40 = puVar3[2];
                      puVar2[1] = puVar3[1];
                      *puVar2 = uVar43;
                      puVar2[3] = uVar41;
                      puVar2[2] = uVar40;
                      uVar43 = puVar3[4];
                      uVar41 = puVar3[7];
                      uVar40 = puVar3[6];
                      iVar20 = uVar24 - 4;
                      uVar24 = uVar24 - 4;
                      puVar2[5] = puVar3[5];
                      puVar2[4] = uVar43;
                      puVar2[7] = uVar41;
                      puVar2[6] = uVar40;
                      puVar3 = (undefined8 *)(*piVar1 + iVar20 * 0x40);
                      puVar2 = (undefined8 *)(*piVar1 + iVar16 * 0x40);
                      uVar43 = *puVar3;
                      uVar41 = puVar3[3];
                      uVar40 = puVar3[2];
                      puVar2[1] = puVar3[1];
                      *puVar2 = uVar43;
                      puVar2[3] = uVar41;
                      puVar2[2] = uVar40;
                      uVar43 = puVar3[4];
                      uVar41 = puVar3[7];
                      uVar40 = puVar3[6];
                      puVar2[5] = puVar3[5];
                      puVar2[4] = uVar43;
                      puVar2[7] = uVar41;
                      puVar2[6] = uVar40;
                      local_17c = puVar36;
                      local_16c = uVar29;
                    } while (uVar17 + 3 < uVar24);
                  }
                  if (uVar17 < uVar24) {
                    do {
                      puVar3 = (undefined8 *)(*(int *)(param_1 + 0xd9e8) + uVar24 * 0x40);
                      uVar24 = uVar24 - 1;
                      puVar3[1] = puVar3[-7];
                      *puVar3 = puVar3[-8];
                      puVar3[3] = puVar3[-5];
                      puVar3[2] = puVar3[-6];
                      puVar3[5] = puVar3[-3];
                      puVar3[4] = puVar3[-4];
                      puVar3[7] = puVar3[-1];
                      puVar3[6] = puVar3[-2];
                    } while (uVar17 < uVar24);
                    uVar29 = uVar17 << 6;
                  }
                }
                *puVar36 = *(int *)(param_1 + 0xd9ec) + 1;
                puVar26 = (ulonglong *)(*(int *)(param_1 + 0xd9e8) + uVar29);
                puVar26[1] = local_e0[1];
                *puVar26 = local_e0[0];
                puVar26[3] = local_e0[3];
                puVar26[2] = local_e0[2];
                puVar26[5] = local_e0[5];
                puVar26[4] = local_e0[4];
                puVar26[6] = local_e0[6];
                puVar26 = (ulonglong *)(*(int *)(param_1 + 0xd9e8) + uVar29);
                goto LAB_1003c270;
              }
            }
            else {
LAB_1003c270:
              *(char **)(puVar26 + 7) = local_174;
            }
            iVar16 = FUN_100460a8(local_174,local_110,0);
          }
        }
LAB_1003c298:
        local_17c = (uint *)0x1;
        if (iVar16 != 0) goto LAB_1003c370;
        piVar1 = local_15c;
        if (*local_160 != '\0') goto LAB_1003c340;
        uVar24 = 4;
        if (local_164 < 5) {
          uVar24 = local_164;
        }
        iVar16 = *local_15c;
        if ((*local_158 == *(int *)(iVar16 + 0xe8)) ||
           (bVar12 = false, *local_158 == *(int *)(iVar16 + 0x108))) {
          bVar12 = true;
        }
        iVar20 = 10;
        if (!bVar12) {
          iVar20 = 0;
        }
        iVar30 = 5;
        if (*(char *)(local_170 + 0x953) == '\0') {
          iVar30 = iVar20;
        }
        iVar16 = iVar16 + (iVar30 + *(int *)(&DAT_1014ab18 + uVar24 * 4)) * 4;
      }
      else {
        piVar1 = (int *)(param_1 + 0xd9b8);
LAB_1003c340:
        iVar16 = 0xf;
        if (*(int *)(param_1 + 0xdac8) != 0) {
          iVar16 = 0x10;
        }
        iVar16 = *piVar1 + iVar16 * 4;
      }
      local_17c = (uint *)0x1;
      iVar16 = *(int *)(iVar16 + 0x8c);
    }
LAB_1003c370:
    *(undefined1 *)(param_1 + 0xd978) = 0;
    if (*(int *)(param_1 + 0xdb84) != iVar16) {
      *(int *)(param_1 + 0xdb84) = iVar16;
      *(undefined1 *)(param_1 + 0xdf04) = 1;
    }
  }
  if ((*(uint *)(param_1 + 0xd984) & 1) != 0) {
    FUN_100323a8(param_1 + 0x5964,(undefined8 *)(param_1 + 0x9964),1);
    *(undefined8 *)(param_1 + 0x4dd0) = *(undefined8 *)(param_1 + 0x9964);
    *(undefined8 *)(param_1 + 0x4dd8) = *(undefined8 *)(param_1 + 0x996c);
    *(undefined8 *)(param_1 + 0x4de0) = *(undefined8 *)(param_1 + 0x9974);
    *(undefined8 *)(param_1 + 0x4de8) = *(undefined8 *)(param_1 + 0x997c);
    *(undefined8 *)(param_1 + 0x4df0) = *(undefined8 *)(param_1 + 0x9984);
    *(undefined8 *)(param_1 + 0x4df8) = *(undefined8 *)(param_1 + 0x998c);
    *(undefined8 *)(param_1 + 0x4e00) = *(undefined8 *)(param_1 + 0x9994);
    *(undefined8 *)(param_1 + 0x4e08) = *(undefined8 *)(param_1 + 0x999c);
    *(uint *)(param_1 + 0xd984) = *(uint *)(param_1 + 0xd984) & 0xfffffffe;
  }
  if (*(char *)(param_1 + 0xd981) != '\0') {
    FUN_1003b3c0(param_1,*(undefined4 *)(param_1 + 0xd9c4),param_1 + 0x4ca0,0xbc0);
    *(undefined1 *)(param_1 + 0xd981) = 0;
  }
  if (((*(uint *)(local_168 + 0xcb0) & 0xf800) != 0) && (*(char *)(param_1 + 0xd982) != '\0')) {
    uVar24 = 0;
    do {
      puVar36 = (uint *)(param_1 + (uVar24 + 0x3661) * 4);
      while (uVar17 = *puVar36, uVar17 = (uVar17 & 0xaaaaaaaa) >> 1 | (uVar17 & 0x55555555) << 1,
            uVar17 = (uVar17 & 0xcccccccc) >> 2 | (uVar17 & 0x33333333) << 2,
            uVar17 = (uVar17 & 0xf0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f) << 4,
            uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8,
            uVar17 = (uint)LZCOUNT(uVar17 >> 0x10 | uVar17 << 0x10), (1 - (uVar17 >> 5) & 0xff) != 0
            ) {
        pbVar7 = (byte *)(((int)uVar17 >> 3) + (int)puVar36);
        iVar16 = uVar17 + uVar24 * 0x20;
        *pbVar7 = *pbVar7 & ((byte)(1 << (ulonglong)(uVar17 & 7)) ^ 0xff);
        if (0xff < iVar16) break;
        iVar16 = param_1 + iVar16 * 0x40;
        FUN_100323a8(iVar16 + 0x5964,iVar16 + 0x9964,1);
      }
      uVar24 = uVar24 + 1;
    } while (uVar24 < 8);
    puVar23 = (undefined4 *)(param_1 + 0xd9cc);
    uVar15 = (*pcVar9)();
    (*extraout_w11_02)(uVar15,*puVar23,0,0);
    *(undefined1 *)(param_1 + 0xd982) = 0;
  }
  if (*(char *)(param_1 + 0xd9a8) != '\0') {
    uVar15 = *(undefined4 *)(param_1 + 0xda40);
    uVar18 = (*pcVar9)();
    iVar16 = (*extraout_w11_03)(uVar18,uVar15,0,4,0,local_80);
    if (-1 < iVar16) {
      FUN_1011ec30(local_80[0],param_1 + 0x4860,0x440);
      uVar18 = (*pcVar9)();
      (*extraout_w11_04)(uVar18,uVar15,0);
    }
    *(undefined1 *)(param_1 + 0xd9a8) = 0;
  }
  if (*(char *)(param_1 + 0xd9a6) != '\0') {
    uVar15 = *(undefined4 *)(param_1 + 0xda38);
    uVar18 = (*pcVar9)();
    iVar16 = (*extraout_w11_05)(uVar18,uVar15,0,4,0,local_70);
    if (-1 < iVar16) {
      uVar43 = *(undefined8 *)(param_1 + 0x47d0);
      uVar41 = *(undefined8 *)(param_1 + 0x47e8);
      uVar40 = *(undefined8 *)(param_1 + 0x47e0);
      local_70[0][1] = *(undefined8 *)(param_1 + 0x47d8);
      *local_70[0] = uVar43;
      local_70[0][3] = uVar41;
      local_70[0][2] = uVar40;
      uVar43 = *(undefined8 *)(param_1 + 0x47f0);
      uVar41 = *(undefined8 *)(param_1 + 0x4808);
      uVar40 = *(undefined8 *)(param_1 + 0x4800);
      local_70[0][5] = *(undefined8 *)(param_1 + 0x47f8);
      local_70[0][4] = uVar43;
      local_70[0][7] = uVar41;
      local_70[0][6] = uVar40;
      uVar43 = *(undefined8 *)(param_1 + 0x4810);
      uVar41 = *(undefined8 *)(param_1 + 0x4828);
      uVar40 = *(undefined8 *)(param_1 + 0x4820);
      local_70[0][9] = *(undefined8 *)(param_1 + 0x4818);
      local_70[0][8] = uVar43;
      local_70[0][0xb] = uVar41;
      local_70[0][10] = uVar40;
      uVar43 = *(undefined8 *)(param_1 + 0x4830);
      uVar41 = *(undefined8 *)(param_1 + 0x4848);
      uVar40 = *(undefined8 *)(param_1 + 0x4840);
      local_70[0][0xd] = *(undefined8 *)(param_1 + 0x4838);
      local_70[0][0xc] = uVar43;
      local_70[0][0xf] = uVar41;
      local_70[0][0xe] = uVar40;
      uVar18 = (*pcVar9)();
      (*extraout_w11_06)(uVar18,uVar15,0);
    }
    *(undefined1 *)(param_1 + 0xd9a6) = 0;
  }
  if (*(char *)(param_1 + 0xd9a4) != '\0') {
    uVar15 = *(undefined4 *)(param_1 + 0xda30);
    uVar18 = (*pcVar9)();
    iVar16 = (*extraout_w11_07)(uVar18,uVar15,0,4,0,local_60);
    if (-1 < iVar16) {
      uVar43 = *(undefined8 *)(param_1 + 0x4730);
      uVar41 = *(undefined8 *)(param_1 + 0x4748);
      uVar40 = *(undefined8 *)(param_1 + 0x4740);
      local_60[0][1] = *(undefined8 *)(param_1 + 0x4738);
      *local_60[0] = uVar43;
      local_60[0][3] = uVar41;
      local_60[0][2] = uVar40;
      uVar43 = *(undefined8 *)(param_1 + 0x4750);
      uVar41 = *(undefined8 *)(param_1 + 0x4768);
      uVar40 = *(undefined8 *)(param_1 + 0x4760);
      local_60[0][5] = *(undefined8 *)(param_1 + 0x4758);
      local_60[0][4] = uVar43;
      local_60[0][7] = uVar41;
      local_60[0][6] = uVar40;
      uVar43 = *(undefined8 *)(param_1 + 0x4770);
      uVar41 = *(undefined8 *)(param_1 + 0x4788);
      uVar40 = *(undefined8 *)(param_1 + 0x4780);
      local_60[0][9] = *(undefined8 *)(param_1 + 0x4778);
      local_60[0][8] = uVar43;
      local_60[0][0xb] = uVar41;
      local_60[0][10] = uVar40;
      uVar43 = *(undefined8 *)(param_1 + 0x4790);
      uVar41 = *(undefined8 *)(param_1 + 0x47a8);
      uVar40 = *(undefined8 *)(param_1 + 0x47a0);
      local_60[0][0xd] = *(undefined8 *)(param_1 + 0x4798);
      local_60[0][0xc] = uVar43;
      local_60[0][0xf] = uVar41;
      local_60[0][0xe] = uVar40;
      uVar43 = *(undefined8 *)(param_1 + 0x47b0);
      uVar41 = *(undefined8 *)(param_1 + 0x47c8);
      uVar40 = *(undefined8 *)(param_1 + 0x47c0);
      local_60[0][0x11] = *(undefined8 *)(param_1 + 0x47b8);
      local_60[0][0x10] = uVar43;
      local_60[0][0x13] = uVar41;
      local_60[0][0x12] = uVar40;
      uVar18 = (*pcVar9)();
      (*extraout_w11_08)(uVar18,uVar15,0);
    }
    *(undefined1 *)(param_1 + 0xd9a4) = 0;
  }
  if (*(char *)(param_1 + 0xd9a5) != '\0') {
    uVar15 = *(undefined4 *)(param_1 + 0x7c);
    uVar18 = *(undefined4 *)(param_1 + 0xda34);
    uVar19 = (*pcVar9)();
    iVar16 = (*extraout_w11_09)(uVar19,uVar18,0,4,0,local_50);
    if (-1 < iVar16) {
      FUN_1011ec30(local_50[0],param_1 + 0x730,uVar15);
      uVar15 = (*pcVar9)();
      (*extraout_w11_10)(uVar15,uVar18,0);
    }
    *(undefined1 *)(param_1 + 0xd9a5) = 0;
  }
  if (iVar28 != param_1) {
    local_128 = *(undefined4 *)(param_1 + 0xda30);
    uStack_124 = *(undefined4 *)(param_1 + 0xda34);
    local_f8 = *(undefined4 *)(param_1 + 0xda40);
    uStack_f4 = *(undefined4 *)(param_1 + 0xda38);
    local_f0 = *(undefined4 *)(param_1 + 0xda3c);
    uVar15 = (*pcVar9)();
    (*extraout_w11_11)(uVar15,3,2,&local_128);
    uVar15 = (*pcVar9)();
    (*extraout_w11_12)(uVar15,3,3,&local_f8);
    uVar15 = (*pcVar9)();
    (*extraout_w11_13)(uVar15,3,2,&local_128);
    local_120 = *(undefined4 *)(param_1 + 0xd9c4);
    uStack_11c = *(undefined4 *)(param_1 + 0xd9c8);
    local_118 = *(undefined4 *)(param_1 + 0xd9cc);
    uVar15 = (*pcVar9)();
    (*extraout_w11_14)(uVar15,0,3,&local_120);
    uVar15 = (*pcVar9)();
    (*extraout_w11_15)(uVar15,0,2,&local_120);
    uVar15 = (*pcVar9)();
    (*extraout_w11_16)(uVar15,0,3,&local_120);
  }
  if (*(char *)(param_1 + 0xd97a) != '\0' || iVar28 != param_1) {
    local_108 = 0;
    local_100 = 0;
    iVar16 = *(int *)(param_1 + 0xd9b0) + *(int *)(param_1 + 0x10) * 0x1510;
    cVar13 = *(int *)(iVar16 + 0x7fc) != 0;
    if ((bool)cVar13) {
      *(int *)(iVar16 + 0x7fc) = 0;
    }
    if (*(int *)(iVar16 + 0x800) != 0) {
      *(int *)(iVar16 + 0x800) = 0;
      cVar13 = cVar13 + '\x01';
    }
    if (*(int *)(iVar16 + 0x804) != 0) {
      *(int *)(iVar16 + 0x804) = 0;
      cVar13 = cVar13 + '\x01';
    }
    if (*(int *)(iVar16 + 0x808) != 0) {
      *(int *)(iVar16 + 0x808) = 0;
      cVar13 = cVar13 + '\x01';
    }
    if ((cVar13 != '\0') || (*(int *)(iVar16 + 0x80c) != 0)) {
      uVar15 = (*pcVar9)();
      (*extraout_w11_17)(uVar15,4,&local_108,0);
      *(undefined4 *)(iVar16 + 0x80c) = 0;
    }
  }
  if (*(char *)(param_1 + 0xd979) != '\0' || iVar28 != param_1) {
    iVar16 = *(int *)(param_1 + 0xd9b0) + *(int *)(param_1 + 0x10) * 0x1510;
    if (*(char *)(param_1 + 0x5955) == '\0') {
      piVar1 = (int *)(iVar16 + 0x664);
      uVar32 = ZEXT48(piVar1);
      if (*piVar1 != *(int *)(param_1 + 0xda48)) {
        *piVar1 = *(int *)(param_1 + 0xda48);
        uVar15 = (*pcVar9)();
        (*extraout_w11_18)(uVar15,0x18,1,uVar32 & 0xffffffff);
      }
      iVar16 = *(int *)(param_1 + 0xd9b0) + *(int *)(param_1 + 0x10) * 0x1510;
      bVar12 = *(int *)(iVar16 + 0x604) != *(int *)(param_1 + 0xda68);
      if (bVar12) {
        *(int *)(iVar16 + 0x604) = *(int *)(param_1 + 0xda68);
      }
      uVar32 = (ulonglong)bVar12;
      if (*(int *)(iVar16 + 0x608) == *(int *)(param_1 + 0xda6c)) {
LAB_1003cd0c:
        uVar35 = 3;
        iVar20 = 0;
      }
      else {
        *(int *)(iVar16 + 0x608) = *(int *)(param_1 + 0xda6c);
        if (bVar12) {
          uVar32 = 2;
          goto LAB_1003cd0c;
        }
        iVar20 = 1;
        uVar32 = 1;
        uVar35 = 2;
      }
      uVar22 = uVar32;
      if ((*(int *)(iVar16 + 0x60c) != *(int *)(param_1 + 0xda70)) &&
         (*(int *)(iVar16 + 0x60c) = *(int *)(param_1 + 0xda70), uVar22 = uVar35, (int)uVar32 == 0))
      {
        iVar20 = 2;
        uVar22 = 1;
      }
      if (*(int *)(iVar16 + 0x610) != *(int *)(param_1 + 0xda74)) {
        *(int *)(iVar16 + 0x610) = *(int *)(param_1 + 0xda74);
        if ((int)uVar22 == 0) {
          iVar20 = 3;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(4 - iVar20);
        }
      }
      if (*(int *)(iVar16 + 0x614) != *(int *)(param_1 + 0xda78)) {
        *(int *)(iVar16 + 0x614) = *(int *)(param_1 + 0xda78);
        if ((int)uVar22 == 0) {
          iVar20 = 4;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(5 - iVar20);
        }
      }
      if (*(int *)(iVar16 + 0x618) != *(int *)(param_1 + 0xda7c)) {
        *(int *)(iVar16 + 0x618) = *(int *)(param_1 + 0xda7c);
        if ((int)uVar22 == 0) {
          iVar20 = 5;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(6 - iVar20);
        }
      }
      if (*(int *)(iVar16 + 0x61c) != *(int *)(param_1 + 0xda80)) {
        *(int *)(iVar16 + 0x61c) = *(int *)(param_1 + 0xda80);
        if ((int)uVar22 == 0) {
          iVar20 = 6;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(7 - iVar20);
        }
      }
      if (*(int *)(iVar16 + 0x620) == *(int *)(param_1 + 0xda84)) {
LAB_1003ce48:
        if ((int)uVar22 != 0) goto LAB_1003ce4c;
      }
      else {
        *(int *)(iVar16 + 0x620) = *(int *)(param_1 + 0xda84);
        if ((int)uVar22 != 0) {
          uVar22 = (ulonglong)(8 - iVar20);
          goto LAB_1003ce48;
        }
        iVar20 = 7;
        uVar22 = 1;
LAB_1003ce4c:
        auVar44 = (*pcVar9)(*(undefined4 *)(iVar16 + 0x514),iVar20,uVar22,
                            iVar16 + iVar20 * 4 + 0x604);
        (*extraout_w11_19)(auVar44._0_8_ & 0xffffffff,auVar44._8_8_ & 0xffffffff,uVar22 & 0xffffffff
                          );
      }
      iVar16 = *(int *)(param_1 + 0xd9b0) + *(int *)(param_1 + 0x10) * 0x1510;
      bVar12 = *(int *)(iVar16 + 0x624) != *(int *)(param_1 + 0xda88);
      if (bVar12) {
        *(int *)(iVar16 + 0x624) = *(int *)(param_1 + 0xda88);
      }
      uVar32 = (ulonglong)bVar12;
      if (*(int *)(iVar16 + 0x628) == *(int *)(param_1 + 0xda8c)) {
LAB_1003cf04:
        uVar35 = 3;
        iVar20 = 8;
      }
      else {
        *(int *)(iVar16 + 0x628) = *(int *)(param_1 + 0xda8c);
        if (bVar12) {
          uVar32 = 2;
          goto LAB_1003cf04;
        }
        iVar20 = 9;
        uVar32 = 1;
        uVar35 = 2;
      }
      uVar22 = uVar32;
      if ((*(int *)(iVar16 + 0x62c) != *(int *)(param_1 + 0xda90)) &&
         (*(int *)(iVar16 + 0x62c) = *(int *)(param_1 + 0xda90), uVar22 = uVar35, (int)uVar32 == 0))
      {
        iVar20 = 10;
        uVar22 = 1;
      }
      if (*(int *)(iVar16 + 0x630) != *(int *)(param_1 + 0xda94)) {
        *(int *)(iVar16 + 0x630) = *(int *)(param_1 + 0xda94);
        if ((int)uVar22 == 0) {
          iVar20 = 0xb;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0xc - iVar20);
        }
      }
      if (*(int *)(iVar16 + 0x634) != *(int *)(param_1 + 0xda98)) {
        *(int *)(iVar16 + 0x634) = *(int *)(param_1 + 0xda98);
        if ((int)uVar22 == 0) {
          iVar20 = 0xc;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0xd - iVar20);
        }
      }
      if (*(int *)(iVar16 + 0x638) != *(int *)(param_1 + 0xda9c)) {
        *(int *)(iVar16 + 0x638) = *(int *)(param_1 + 0xda9c);
        if ((int)uVar22 == 0) {
          iVar20 = 0xd;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0xe - iVar20);
        }
      }
      if (*(int *)(iVar16 + 0x63c) != *(int *)(param_1 + 0xdaa0)) {
        *(int *)(iVar16 + 0x63c) = *(int *)(param_1 + 0xdaa0);
        if ((int)uVar22 == 0) {
          iVar20 = 0xe;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0xf - iVar20);
        }
      }
      if (*(int *)(iVar16 + 0x640) == *(int *)(param_1 + 0xdaa4)) {
LAB_1003d040:
        if ((int)uVar22 != 0) goto LAB_1003d044;
      }
      else {
        *(int *)(iVar16 + 0x640) = *(int *)(param_1 + 0xdaa4);
        if ((int)uVar22 != 0) {
          uVar22 = (ulonglong)(0x10 - iVar20);
          goto LAB_1003d040;
        }
        iVar20 = 0xf;
        uVar22 = 1;
LAB_1003d044:
        auVar44 = (*pcVar9)(*(undefined4 *)(iVar16 + 0x514),iVar20,uVar22,
                            iVar16 + iVar20 * 4 + 0x604);
        (*extraout_w11_20)(auVar44._0_8_ & 0xffffffff,auVar44._8_8_ & 0xffffffff,uVar22 & 0xffffffff
                          );
      }
      iVar16 = *(int *)(param_1 + 0xd9b0) + *(int *)(param_1 + 0x10) * 0x1510;
      bVar12 = *(int *)(iVar16 + 0x644) != *(int *)(param_1 + 0xdaa8);
      if (bVar12) {
        *(int *)(iVar16 + 0x644) = *(int *)(param_1 + 0xdaa8);
      }
      uVar32 = (ulonglong)bVar12;
      if (*(int *)(iVar16 + 0x648) == *(int *)(param_1 + 0xdaac)) {
LAB_1003d0fc:
        uVar35 = 3;
        iVar20 = 0x10;
      }
      else {
        *(int *)(iVar16 + 0x648) = *(int *)(param_1 + 0xdaac);
        if (bVar12) {
          uVar32 = 2;
          goto LAB_1003d0fc;
        }
        iVar20 = 0x11;
        uVar32 = 1;
        uVar35 = 2;
      }
      uVar22 = uVar32;
      if ((*(int *)(iVar16 + 0x64c) != *(int *)(param_1 + 0xdab0)) &&
         (*(int *)(iVar16 + 0x64c) = *(int *)(param_1 + 0xdab0), uVar22 = uVar35, (int)uVar32 == 0))
      {
        iVar20 = 0x12;
        uVar22 = 1;
      }
      if (*(int *)(iVar16 + 0x650) != *(int *)(param_1 + 0xdab4)) {
        *(int *)(iVar16 + 0x650) = *(int *)(param_1 + 0xdab4);
        if ((int)uVar22 == 0) {
          iVar20 = 0x13;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0x14 - iVar20);
        }
      }
      if (*(int *)(iVar16 + 0x654) != *(int *)(param_1 + 0xdab8)) {
        *(int *)(iVar16 + 0x654) = *(int *)(param_1 + 0xdab8);
        if ((int)uVar22 == 0) {
          iVar20 = 0x14;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0x15 - iVar20);
        }
      }
      if (*(int *)(iVar16 + 0x658) != *(int *)(param_1 + 0xdabc)) {
        *(int *)(iVar16 + 0x658) = *(int *)(param_1 + 0xdabc);
        if ((int)uVar22 == 0) {
          iVar20 = 0x15;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0x16 - iVar20);
        }
      }
      if (*(int *)(iVar16 + 0x65c) != *(int *)(param_1 + 56000)) {
        *(int *)(iVar16 + 0x65c) = *(int *)(param_1 + 56000);
        if ((int)uVar22 == 0) {
          iVar20 = 0x16;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0x17 - iVar20);
        }
      }
      if (*(int *)(iVar16 + 0x660) != *(int *)(param_1 + 0xdac4)) {
        *(int *)(iVar16 + 0x660) = *(int *)(param_1 + 0xdac4);
        if ((int)uVar22 == 0) {
          iVar20 = 0x17;
          uVar22 = 1;
          goto LAB_1003d514;
        }
        iVar30 = 0x18;
LAB_1003d50c:
        uVar22 = (ulonglong)(uint)(iVar30 - iVar20);
      }
LAB_1003d510:
      if ((int)uVar22 != 0) goto LAB_1003d514;
    }
    else {
      bVar12 = *(int *)(iVar16 + 0x624) != 0;
      if (bVar12) {
        *(int *)(iVar16 + 0x624) = 0;
      }
      uVar32 = (ulonglong)bVar12;
      if (*(int *)(iVar16 + 0x628) == 0) {
LAB_1003d278:
        uVar35 = 3;
        iVar20 = 8;
      }
      else {
        *(int *)(iVar16 + 0x628) = 0;
        if (bVar12) {
          uVar32 = 2;
          goto LAB_1003d278;
        }
        iVar20 = 9;
        uVar32 = 1;
        uVar35 = 2;
      }
      uVar22 = uVar32;
      if ((*(int *)(iVar16 + 0x62c) != 0) &&
         (*(int *)(iVar16 + 0x62c) = 0, uVar22 = uVar35, (int)uVar32 == 0)) {
        iVar20 = 10;
        uVar22 = 1;
      }
      if (*(int *)(iVar16 + 0x630) != 0) {
        *(int *)(iVar16 + 0x630) = 0;
        if ((int)uVar22 == 0) {
          iVar20 = 0xb;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0xc - iVar20);
        }
      }
      if (*(int *)(iVar16 + 0x634) != 0) {
        *(int *)(iVar16 + 0x634) = 0;
        if ((int)uVar22 == 0) {
          iVar20 = 0xc;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0xd - iVar20);
        }
      }
      if (*(int *)(iVar16 + 0x638) != 0) {
        *(int *)(iVar16 + 0x638) = 0;
        if ((int)uVar22 == 0) {
          iVar20 = 0xd;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0xe - iVar20);
        }
      }
      if (*(int *)(iVar16 + 0x63c) != 0) {
        *(int *)(iVar16 + 0x63c) = 0;
        if ((int)uVar22 == 0) {
          iVar20 = 0xe;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(0xf - iVar20);
        }
      }
      if (*(int *)(iVar16 + 0x640) == 0) {
LAB_1003d36c:
        if ((int)uVar22 != 0) goto LAB_1003d370;
      }
      else {
        *(int *)(iVar16 + 0x640) = 0;
        if ((int)uVar22 != 0) {
          uVar22 = (ulonglong)(0x10 - iVar20);
          goto LAB_1003d36c;
        }
        iVar20 = 0xf;
        uVar22 = 1;
LAB_1003d370:
        auVar44 = (*pcVar9)(*(undefined4 *)(iVar16 + 0x514),iVar20,uVar22,
                            iVar16 + iVar20 * 4 + 0x604);
        (*extraout_w11_21)(auVar44._0_8_ & 0xffffffff,auVar44._8_8_ & 0xffffffff,uVar22 & 0xffffffff
                          );
      }
      iVar16 = *(int *)(param_1 + 0xd9b0) + *(int *)(param_1 + 0x10) * 0x1510;
      bVar12 = *(int *)(iVar16 + 0x604) != *(int *)(param_1 + 0xdac8);
      if (bVar12) {
        *(int *)(iVar16 + 0x604) = *(int *)(param_1 + 0xdac8);
      }
      uVar32 = (ulonglong)bVar12;
      if (*(int *)(iVar16 + 0x608) == 0) {
LAB_1003d41c:
        uVar35 = 3;
        iVar20 = 0;
      }
      else {
        *(int *)(iVar16 + 0x608) = 0;
        if (bVar12) {
          uVar32 = 2;
          goto LAB_1003d41c;
        }
        iVar20 = 1;
        uVar32 = 1;
        uVar35 = 2;
      }
      uVar22 = uVar32;
      if ((*(int *)(iVar16 + 0x60c) != 0) &&
         (*(int *)(iVar16 + 0x60c) = 0, uVar22 = uVar35, (int)uVar32 == 0)) {
        iVar20 = 2;
        uVar22 = 1;
      }
      if (*(int *)(iVar16 + 0x610) != 0) {
        *(int *)(iVar16 + 0x610) = 0;
        if ((int)uVar22 == 0) {
          iVar20 = 3;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(4 - iVar20);
        }
      }
      if (*(int *)(iVar16 + 0x614) != 0) {
        *(int *)(iVar16 + 0x614) = 0;
        if ((int)uVar22 == 0) {
          iVar20 = 4;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(5 - iVar20);
        }
      }
      if (*(int *)(iVar16 + 0x618) != 0) {
        *(int *)(iVar16 + 0x618) = 0;
        if ((int)uVar22 == 0) {
          iVar20 = 5;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(6 - iVar20);
        }
      }
      if (*(int *)(iVar16 + 0x61c) != 0) {
        *(int *)(iVar16 + 0x61c) = 0;
        if ((int)uVar22 == 0) {
          iVar20 = 6;
          uVar22 = 1;
        }
        else {
          uVar22 = (ulonglong)(7 - iVar20);
        }
      }
      if (*(int *)(iVar16 + 0x620) == 0) goto LAB_1003d510;
      *(int *)(iVar16 + 0x620) = 0;
      if ((int)uVar22 != 0) {
        iVar30 = 8;
        goto LAB_1003d50c;
      }
      iVar20 = 7;
      uVar22 = 1;
LAB_1003d514:
      auVar44 = (*pcVar9)(*(undefined4 *)(iVar16 + 0x514),iVar20,uVar22,iVar16 + iVar20 * 4 + 0x604)
      ;
      (*extraout_w11_22)(auVar44._0_8_ & 0xffffffff,auVar44._8_8_ & 0xffffffff,uVar22 & 0xffffffff);
    }
    *(undefined1 *)(param_1 + 0xd979) = 0;
  }
  if (*(char *)(param_1 + 0xd97a) != '\0' || iVar28 != param_1) {
    iVar16 = *(int *)(param_1 + 0xdb78);
    local_150 = *(int *)(param_1 + 0xdb48);
    local_14c = *(int *)(param_1 + 0xdb4c);
    local_148 = *(int *)(param_1 + 0xdb50);
    local_144 = *(int *)(param_1 + 0xdb54);
    iVar20 = *(int *)(param_1 + 0xd9b0) + *(int *)(param_1 + 0x10) * 0x1510;
    cVar13 = *(int *)(iVar20 + 0x7fc) != local_150;
    if ((bool)cVar13) {
      *(int *)(iVar20 + 0x7fc) = local_150;
    }
    if (*(int *)(iVar20 + 0x800) != local_14c) {
      *(int *)(iVar20 + 0x800) = local_14c;
      cVar13 = cVar13 + '\x01';
    }
    if (*(int *)(iVar20 + 0x804) != local_148) {
      *(int *)(iVar20 + 0x804) = local_148;
      cVar13 = cVar13 + '\x01';
    }
    if (*(int *)(iVar20 + 0x808) != local_144) {
      *(int *)(iVar20 + 0x808) = local_144;
      cVar13 = cVar13 + '\x01';
    }
    if ((cVar13 != '\0') || (iVar16 != *(int *)(iVar20 + 0x80c))) {
      uVar15 = (*pcVar9)();
      (*extraout_w11_23)(uVar15,4,&local_150,iVar16);
      *(int *)(iVar20 + 0x80c) = iVar16;
    }
    *(undefined1 *)(param_1 + 0xd97a) = 0;
  }
  if (*(char *)(param_1 + 0xd97b) != '\0' || iVar28 != param_1) {
    puVar3 = (undefined8 *)(param_1 + 0xdda0);
    if (*(char *)(param_1 + 0x5955) == '\0') {
      *(undefined8 *)(param_1 + 0xdda8) = *(undefined8 *)(param_1 + 0x418);
      *puVar3 = *(undefined8 *)(param_1 + 0x410);
      *(undefined8 *)(param_1 + 0xddb8) = *(undefined8 *)(param_1 + 0x428);
      *(undefined8 *)(param_1 + 0xddb0) = *(undefined8 *)(param_1 + 0x420);
      *(undefined8 *)(param_1 + 0xddc8) = *(undefined8 *)(param_1 + 0x438);
      *(undefined8 *)(param_1 + 0xddc0) = *(undefined8 *)(param_1 + 0x430);
      *(undefined4 *)(param_1 + 0xddd0) = *(undefined4 *)(param_1 + 0x440);
      bVar5 = *(byte *)(local_170 + 0x892);
      *(byte *)(param_1 + 0xddb0) = *(byte *)(param_1 + 0xddb0) & bVar5;
      *(byte *)(param_1 + 0xddb1) = *(byte *)(param_1 + 0xddb1) & bVar5;
      puVar27 = &DAT_00005890;
    }
    else {
      *(undefined8 *)(param_1 + 0xdda8) = *(undefined8 *)(param_1 + 0x480);
      *puVar3 = *(undefined8 *)(param_1 + 0x478);
      *(undefined8 *)(param_1 + 0xddb8) = *(undefined8 *)(param_1 + 0x490);
      *(undefined8 *)(param_1 + 0xddb0) = *(undefined8 *)(param_1 + 0x488);
      *(undefined8 *)(param_1 + 0xddc8) = *(undefined8 *)(param_1 + 0x4a0);
      *(undefined8 *)(param_1 + 0xddc0) = *(undefined8 *)(param_1 + 0x498);
      *(undefined4 *)(param_1 + 0xddd0) = *(undefined4 *)(param_1 + 0x4a8);
      bVar5 = *(byte *)(local_170 + 0x892);
      *(byte *)(param_1 + 0xddb0) = *(byte *)(param_1 + 0xddb0) & bVar5;
      *(byte *)(param_1 + 0xddb1) = *(byte *)(param_1 + 0xddb1) & bVar5;
      puVar27 = (undefined1 *)0x5891;
    }
    FUN_100f2358(*(undefined4 *)(param_1 + 0xd9b0),*(undefined4 *)(param_1 + 0x10),puVar3,
                 puVar27[param_1]);
    *(undefined1 *)(param_1 + 0xd97b) = 0;
  }
  if (*(char *)(param_1 + 0xd97c) != '\0' || iVar28 != param_1) {
    if (*(char *)(param_1 + 0x5955) == '\0') {
      iVar16 = 0x4ac;
      if (*(char *)(local_170 + 0x950) != '\x01') {
        iVar16 = 0x4cc;
      }
    }
    else {
      iVar16 = 0x4ec;
    }
    puVar23 = (undefined4 *)(iVar16 + param_1);
    *(undefined4 *)(param_1 + 0xdddc) = *puVar23;
    *(undefined4 *)(param_1 + 0xdde0) = puVar23[1];
    *(undefined4 *)(param_1 + 0xdde4) = puVar23[2];
    *(undefined4 *)(param_1 + 0xdde8) = puVar23[3];
    *(undefined4 *)(param_1 + 0xddec) = puVar23[4];
    *(undefined4 *)(param_1 + 0xddf0) = puVar23[5];
    *(undefined4 *)(param_1 + 0xddf4) = puVar23[6];
    *(undefined1 *)(param_1 + 0xddf8) = *(undefined1 *)(puVar23 + 7);
    FUN_100f1ff8(*(undefined4 *)(param_1 + 0xd9b0),*(undefined4 *)(param_1 + 0x10),param_1 + 0xddd4)
    ;
    *(undefined1 *)(param_1 + 0xd97c) = 0;
  }
  if (*(char *)(param_1 + 0xd97d) != '\0' || iVar28 != param_1) {
    if (*(char *)(param_1 + 0x5955) == '\0') {
      iVar16 = 0x534;
      if (*(char *)(local_170 + 0x95b) == '\0') {
        iVar16 = 0x50c;
      }
      puVar23 = (undefined4 *)(iVar16 + param_1);
    }
    else {
      puVar23 = &DAT_10156038;
    }
    *(undefined4 *)(param_1 + 0xdedc) = *puVar23;
    *(undefined4 *)(param_1 + 0xdee0) = puVar23[1];
    *(undefined4 *)(param_1 + 0xdee4) = puVar23[2];
    *(undefined4 *)(param_1 + 0xdee8) = puVar23[3];
    *(undefined4 *)(param_1 + 0xdeec) = puVar23[4];
    *(undefined4 *)(param_1 + 0xdef0) = puVar23[5];
    *(undefined4 *)(param_1 + 0xdef4) = puVar23[6];
    *(undefined4 *)(param_1 + 0xdef8) = puVar23[7];
    *(undefined4 *)(param_1 + 0xdefc) = puVar23[8];
    *(undefined4 *)(param_1 + 0xdf00) = puVar23[9];
    FUN_100f2630(*(undefined4 *)(param_1 + 0xd9b0),*(undefined4 *)(param_1 + 0x10),param_1 + 0xdedc)
    ;
    *(undefined1 *)(param_1 + 0xd97d) = 0;
  }
  puVar36 = (uint *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0xd97e) != '\0' || iVar28 != param_1) {
    iVar16 = *(int *)(local_168 + 0x1930);
    if ((*(char *)(param_1 + 0x5955) == '\0') &&
       ((iVar16 != 0 || ((*(uint *)(local_168 + 0x1948) & 1) != 0)))) {
      iVar20 = 0x5a8;
    }
    else {
      iVar20 = 0x5c0;
    }
    puVar3 = (undefined8 *)(iVar20 + param_1);
    uVar40 = *puVar3;
    *(undefined8 *)(param_1 + 0xdbf0) = puVar3[1];
    *(undefined8 *)(param_1 + 0xdbe8) = uVar40;
    *(undefined8 *)(param_1 + 0xdbf8) = puVar3[2];
    if (0xafff < *(int *)(param_1 + 0xda44)) {
      *(float *)(param_1 + 0xdbe8) = *(float *)(param_1 + 0x5d8) + *(float *)(param_1 + 0xdbe8);
      *(float *)(param_1 + 0xdbec) = *(float *)(param_1 + 0xdbec) + *(float *)(param_1 + 0x5dc);
    }
    if (iVar16 == 0) {
      *(undefined4 *)(param_1 + 0xdbfc) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xdbf8) = 0;
    }
    FUN_100f2ae8(*(undefined4 *)(param_1 + 0xd9b0),*(undefined4 *)(param_1 + 0x10),
                 (undefined8 *)(param_1 + 0xdbe8));
    *(undefined1 *)(param_1 + 0xd97e) = 0;
  }
  if (*(char *)(param_1 + 0xdf04) != '\0' || iVar28 != param_1) {
    FUN_100f2fc0(*(undefined4 *)(param_1 + 0xd9b0),*puVar36,*(undefined4 *)(param_1 + 0xdbe0),
                 *(undefined4 *)(param_1 + 0xdb7c),*(undefined4 *)(param_1 + 0xdb80),
                 *(undefined4 *)(param_1 + 0xdb84),*(undefined4 *)(param_1 + 0xdb88));
    *(char *)(param_1 + 0xdf04) = '\0';
  }
  pcVar38 = *(char **)(param_1 + 0xd974);
  pbVar7 = (byte *)(param_1 + 0xd974);
  if (pcVar38 == (char *)0x0 && iVar28 == param_1) goto LAB_1003dfc4;
  if (*(char *)(param_1 + 0x5955) != '\0') {
    if (*(int *)(param_1 + 0xdac8) != 0) {
      piVar1 = (int *)(*(int *)(param_1 + 0xd9b0) + *puVar36 * 0x1510 + 0x594);
      uVar32 = ZEXT48(piVar1);
      if (*piVar1 != *(int *)(param_1 + 0xd9d8)) {
        *piVar1 = *(int *)(param_1 + 0xd9d8);
        uVar15 = (*pcVar9)();
        (*extraout_w11_25)(uVar15,0,1,uVar32 & 0xffffffff);
      }
      *pbVar7 = *pbVar7 & 0xfe;
    }
    goto LAB_1003dfc4;
  }
  uVar24 = ((uint)pcVar38 & 0xaaaaaaaa) >> 1 | ((uint)pcVar38 & 0x55555555) << 1;
  uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
  uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
  uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
  lVar37 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
  uVar24 = (uint)lVar37;
  local_174 = pcVar38;
  if ((1 - (uVar24 >> 5) & 0xff) != 0) {
    pbVar8 = (byte *)((int)&local_174 + ((int)uVar24 >> 3));
    *pbVar8 = *pbVar8 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
    local_178 = puVar36;
    do {
      uVar24 = (uint)lVar37;
      iVar16 = param_1 + uVar24 * 8;
      if (*(uint *)(iVar16 + 0x3d4) < (uint)*(byte *)(iVar16 + 0x3d3)) {
        fVar42 = (float)*(byte *)(iVar16 + 0x3d3);
      }
      else {
        fVar42 = (float)*(uint *)(iVar16 + 0x3d4);
      }
      iVar20 = param_1 + uVar24 * 0x34;
      fVar39 = 3.4028235e+38;
      *(float *)(iVar20 + 0xbc) = fVar42;
      bVar5 = *(byte *)(iVar16 + 0x3d1);
      bVar6 = *(byte *)(iVar16 + 0x3d2);
      uVar17 = (uint)*(byte *)(iVar16 + 0x3d0);
      if (uVar17 == 2) {
        uVar17 = 0;
        fVar39 = fVar42;
      }
      uVar29 = (uint)bVar6;
      *(float *)(iVar20 + 0xc0) = fVar39;
      if (bVar5 == 2 || uVar29 == 2) {
        *(float *)(iVar20 + 0x260) = fVar39;
        *(undefined4 *)(iVar20 + 0x90) = 0x55;
        if (bVar5 != 2 && uVar29 != 2) goto LAB_1003dc14;
        uVar15 = 0xd5;
      }
      else {
        uVar15 = *(undefined4 *)(&DAT_1014b4a0 + (uVar17 | ((uint)bVar5 | uVar29 << 1) << 1) * 4);
        *(float *)(iVar20 + 0x260) = fVar39;
        *(undefined4 *)(iVar20 + 0x90) = uVar15;
LAB_1003dc14:
        uVar15 = *(undefined4 *)
                  (&DAT_1014b480 + (uVar17 | ((uint)bVar5 | (uint)bVar6 << 1) << 1) * 4);
      }
      iVar16 = param_1 + uVar24 * 4;
      *(undefined4 *)(param_1 + uVar24 * 0x34 + 0x230) = uVar15;
      iVar30 = param_1 + uVar24 * 0x34;
      iVar20 = 0x230;
      if (1 < (*(int *)(iVar16 + 0x5860) + 0xfbU & 0xff)) {
        iVar20 = 0x90;
      }
      puVar3 = (undefined8 *)(param_1 + uVar24 * 0x34 + iVar20);
      uVar43 = *puVar3;
      uVar41 = puVar3[3];
      uVar40 = puVar3[2];
      *(undefined8 *)(iVar30 + 0xdc08) = puVar3[1];
      *(undefined8 *)(iVar30 + 0xdc00) = uVar43;
      *(undefined8 *)(iVar30 + 0xdc18) = uVar41;
      *(undefined8 *)(iVar30 + 0xdc10) = uVar40;
      uVar40 = puVar3[4];
      *(undefined8 *)(iVar30 + 0xdc28) = puVar3[5];
      *(undefined8 *)(iVar30 + 0xdc20) = uVar40;
      *(undefined4 *)(iVar30 + 0xdc30) = *(undefined4 *)(puVar3 + 6);
      iVar20 = FUN_100f3f90(*(int *)(param_1 + 0xd9b4) + 0x39c,(undefined8 *)(iVar30 + 0xdc00));
      piVar1 = (int *)(iVar16 + 0xdb58);
      iVar16 = *piVar1;
      if (iVar20 != iVar16) {
        FUN_100f43c8(*(int *)(param_1 + 0xd9b4) + 0x39c,iVar16);
        *piVar1 = iVar20;
      }
      pbVar7[(int)uVar24 >> 3] =
           pbVar7[(int)uVar24 >> 3] & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
      uVar24 = ((uint)local_174 & 0xaaaaaaaa) >> 1 | ((uint)local_174 & 0x55555555) << 1;
      uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
      uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
      uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
      lVar37 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
      uVar24 = (uint)lVar37;
      puVar36 = local_178;
      if ((1 - (uVar24 >> 5) & 0xff) == 0) break;
      pbVar8 = (byte *)((int)&local_174 + ((int)uVar24 >> 3));
      *pbVar8 = *pbVar8 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
    } while( true );
  }
  iVar16 = *(int *)(param_1 + 0xd9b0) + *(int *)(param_1 + 0x10) * 0x1510;
  bVar12 = *(int *)(iVar16 + 0x594) != *(int *)(param_1 + 0xdb58);
  if (bVar12) {
    *(int *)(iVar16 + 0x594) = *(int *)(param_1 + 0xdb58);
  }
  uVar32 = (ulonglong)bVar12;
  if (*(int *)(iVar16 + 0x598) == *(int *)(param_1 + 0xdb5c)) {
LAB_1003ddbc:
    uVar35 = 3;
    iVar20 = 0;
  }
  else {
    *(int *)(iVar16 + 0x598) = *(int *)(param_1 + 0xdb5c);
    if (bVar12) {
      uVar32 = 2;
      goto LAB_1003ddbc;
    }
    iVar20 = 1;
    uVar32 = 1;
    uVar35 = 2;
  }
  uVar22 = uVar32;
  if ((*(int *)(iVar16 + 0x59c) != *(int *)(param_1 + 0xdb60)) &&
     (*(int *)(iVar16 + 0x59c) = *(int *)(param_1 + 0xdb60), uVar22 = uVar35, (int)uVar32 == 0)) {
    iVar20 = 2;
    uVar22 = 1;
  }
  if (*(int *)(iVar16 + 0x5a0) != *(int *)(param_1 + 0xdb64)) {
    *(int *)(iVar16 + 0x5a0) = *(int *)(param_1 + 0xdb64);
    if ((int)uVar22 == 0) {
      iVar20 = 3;
      uVar22 = 1;
    }
    else {
      uVar22 = (ulonglong)(4 - iVar20);
    }
  }
  if (*(int *)(iVar16 + 0x5a4) != *(int *)(param_1 + 0xdb68)) {
    *(int *)(iVar16 + 0x5a4) = *(int *)(param_1 + 0xdb68);
    if ((int)uVar22 == 0) {
      iVar20 = 4;
      uVar22 = 1;
    }
    else {
      uVar22 = (ulonglong)(5 - iVar20);
    }
  }
  if (*(int *)(iVar16 + 0x5a8) != *(int *)(param_1 + 0xdb6c)) {
    *(int *)(iVar16 + 0x5a8) = *(int *)(param_1 + 0xdb6c);
    if ((int)uVar22 == 0) {
      iVar20 = 5;
      uVar22 = 1;
    }
    else {
      uVar22 = (ulonglong)(6 - iVar20);
    }
  }
  if (*(int *)(iVar16 + 0x5ac) != *(int *)(param_1 + 0xdb70)) {
    *(int *)(iVar16 + 0x5ac) = *(int *)(param_1 + 0xdb70);
    if ((int)uVar22 == 0) {
      iVar20 = 6;
      uVar22 = 1;
    }
    else {
      uVar22 = (ulonglong)(7 - iVar20);
    }
  }
  if (*(int *)(iVar16 + 0x5b0) == *(int *)(param_1 + 0xdb74)) {
LAB_1003def8:
    if ((int)uVar22 == 0) goto LAB_1003dfc4;
  }
  else {
    *(int *)(iVar16 + 0x5b0) = *(int *)(param_1 + 0xdb74);
    if ((int)uVar22 != 0) {
      uVar22 = (ulonglong)(8 - iVar20);
      goto LAB_1003def8;
    }
    iVar20 = 7;
    uVar22 = 1;
  }
  auVar44 = (*pcVar9)(*(undefined4 *)(iVar16 + 0x514),iVar20,uVar22,iVar16 + iVar20 * 4 + 0x594);
  (*extraout_w11_24)(auVar44._0_8_ & 0xffffffff,auVar44._8_8_ & 0xffffffff,uVar22 & 0xffffffff);
LAB_1003dfc4:
  if (*(char *)(param_1 + 0xd97f) != '\0' || iVar28 != param_1) {
    local_15c = (int *)(param_1 + 0xdb8c);
    uVar24 = 0;
    iVar20 = *(int *)(param_1 + 0xd9b0) + *puVar36 * 0x1510;
    local_16c = param_1 + 0xdb90;
    local_158 = (int *)(iVar20 + 0x704);
    local_160 = (char *)(iVar20 + 0x708);
    local_164 = iVar20 + 0x70c;
    iVar16 = 0;
    uVar32 = 0;
    uVar17 = 0;
    do {
      if (((local_158[uVar17] != local_15c[uVar17]) ||
          (*(int *)(iVar20 + 0x744 + uVar17 * 4) != *(int *)(param_1 + 0x6a8 + uVar17 * 4))) ||
         (*(int *)(iVar20 + 0x784 + uVar17 * 4) != *(int *)(param_1 + 0x6ec + uVar17 * 4))) {
        local_158[uVar17] = local_15c[uVar17];
        *(undefined4 *)(iVar20 + 0x744 + uVar17 * 4) = *(undefined4 *)(param_1 + 0x6a8 + uVar17 * 4)
        ;
        *(undefined4 *)(iVar20 + 0x784 + uVar17 * 4) = *(undefined4 *)(param_1 + 0x6ec + uVar17 * 4)
        ;
        if ((int)uVar32 == 0) {
          uVar32 = 1;
          uVar24 = uVar17;
        }
        else {
          uVar32 = (ulonglong)((uVar17 - uVar24) + 1);
        }
      }
      if (((*(int *)(local_160 + iVar16) != *(int *)(iVar16 + local_16c)) ||
          (*(int *)(iVar16 + iVar20 + 0x748) != *(int *)(iVar16 + param_1 + 0x6ac))) ||
         (*(int *)(iVar16 + iVar20 + 0x788) != *(int *)(iVar16 + param_1 + 0x6f0))) {
        *(int *)(local_160 + iVar16) = *(int *)(iVar16 + local_16c);
        *(undefined4 *)(iVar16 + iVar20 + 0x748) = *(undefined4 *)(iVar16 + param_1 + 0x6ac);
        *(undefined4 *)(iVar16 + iVar20 + 0x788) = *(undefined4 *)(iVar16 + param_1 + 0x6f0);
        if ((int)uVar32 == 0) {
          uVar24 = uVar17 + 1;
          uVar32 = 1;
        }
        else {
          uVar32 = (ulonglong)((uVar17 - uVar24) + 2);
        }
      }
      iVar30 = *(int *)(iVar16 + param_1 + 0xdb94);
      if (((*(int *)(iVar16 + local_164) != iVar30) ||
          (*(int *)(iVar16 + iVar20 + 0x74c) != *(int *)(iVar16 + param_1 + 0x6b0))) ||
         (*(int *)(iVar16 + iVar20 + 0x78c) != *(int *)(iVar16 + param_1 + 0x6f4))) {
        *(int *)(iVar16 + local_164) = iVar30;
        *(undefined4 *)(iVar16 + iVar20 + 0x74c) = *(undefined4 *)(iVar16 + param_1 + 0x6b0);
        *(undefined4 *)(iVar16 + iVar20 + 0x78c) = *(undefined4 *)(iVar16 + param_1 + 0x6f4);
        if ((int)uVar32 == 0) {
          uVar24 = uVar17 + 2;
          uVar32 = 1;
        }
        else {
          uVar32 = (ulonglong)((uVar17 - uVar24) + 3);
        }
      }
      piVar1 = (int *)(iVar16 + iVar20 + 0x710);
      iVar30 = *(int *)(iVar16 + param_1 + 0xdb98);
      if (((*piVar1 != iVar30) ||
          (*(int *)(iVar16 + iVar20 + 0x750) != *(int *)(iVar16 + param_1 + 0x6b4))) ||
         (*(int *)(iVar16 + iVar20 + 0x790) != *(int *)(iVar16 + param_1 + 0x6f8))) {
        *piVar1 = iVar30;
        *(undefined4 *)(iVar16 + iVar20 + 0x750) = *(undefined4 *)(iVar16 + param_1 + 0x6b4);
        *(undefined4 *)(iVar16 + iVar20 + 0x790) = *(undefined4 *)(iVar16 + param_1 + 0x6f8);
        if ((int)uVar32 == 0) {
          uVar24 = uVar17 + 3;
          uVar32 = 1;
        }
        else {
          uVar32 = (ulonglong)((uVar17 - uVar24) + 4);
        }
      }
      piVar1 = (int *)(iVar16 + iVar20 + 0x714);
      iVar30 = *(int *)(iVar16 + param_1 + 0xdb9c);
      if (((*piVar1 != iVar30) ||
          (*(int *)(iVar16 + iVar20 + 0x754) != *(int *)(iVar16 + param_1 + 0x6b8))) ||
         (*(int *)(iVar16 + iVar20 + 0x794) != *(int *)(iVar16 + param_1 + 0x6fc))) {
        *piVar1 = iVar30;
        *(undefined4 *)(iVar16 + iVar20 + 0x754) = *(undefined4 *)(iVar16 + param_1 + 0x6b8);
        *(undefined4 *)(iVar16 + iVar20 + 0x794) = *(undefined4 *)(iVar16 + param_1 + 0x6fc);
        if ((int)uVar32 == 0) {
          uVar24 = uVar17 + 4;
          uVar32 = 1;
        }
        else {
          uVar32 = (ulonglong)((uVar17 - uVar24) + 5);
        }
      }
      piVar1 = (int *)(iVar16 + iVar20 + 0x718);
      iVar30 = *(int *)(iVar16 + param_1 + 0xdba0);
      if (((*piVar1 != iVar30) ||
          (*(int *)(iVar16 + iVar20 + 0x758) != *(int *)(iVar16 + param_1 + 0x6bc))) ||
         (*(int *)(iVar16 + iVar20 + 0x798) != *(int *)(iVar16 + param_1 + 0x700))) {
        *piVar1 = iVar30;
        *(undefined4 *)(iVar16 + iVar20 + 0x758) = *(undefined4 *)(iVar16 + param_1 + 0x6bc);
        *(undefined4 *)(iVar16 + iVar20 + 0x798) = *(undefined4 *)(iVar16 + param_1 + 0x700);
        if ((int)uVar32 == 0) {
          uVar24 = uVar17 + 5;
          uVar32 = 1;
        }
        else {
          uVar32 = (ulonglong)((uVar17 - uVar24) + 6);
        }
      }
      piVar1 = (int *)(iVar16 + iVar20 + 0x71c);
      iVar30 = *(int *)(iVar16 + param_1 + 0xdba4);
      if (((*piVar1 != iVar30) ||
          (*(int *)(iVar16 + iVar20 + 0x75c) != *(int *)(iVar16 + param_1 + 0x6c0))) ||
         (*(int *)(iVar16 + iVar20 + 0x79c) != *(int *)(iVar16 + param_1 + 0x704))) {
        *piVar1 = iVar30;
        *(undefined4 *)(iVar16 + iVar20 + 0x75c) = *(undefined4 *)(iVar16 + param_1 + 0x6c0);
        *(undefined4 *)(iVar16 + iVar20 + 0x79c) = *(undefined4 *)(iVar16 + param_1 + 0x704);
        if ((int)uVar32 == 0) {
          uVar24 = uVar17 + 6;
          uVar32 = 1;
        }
        else {
          uVar32 = (ulonglong)((uVar17 - uVar24) + 7);
        }
      }
      piVar1 = (int *)(iVar16 + iVar20 + 0x720);
      iVar30 = *(int *)(iVar16 + param_1 + 0xdba8);
      if (((*piVar1 != iVar30) ||
          (*(int *)(iVar16 + iVar20 + 0x760) != *(int *)(iVar16 + param_1 + 0x6c4))) ||
         (*(int *)(iVar16 + iVar20 + 0x7a0) != *(int *)(iVar16 + param_1 + 0x708))) {
        *piVar1 = iVar30;
        *(undefined4 *)(iVar16 + iVar20 + 0x760) = *(undefined4 *)(iVar16 + param_1 + 0x6c4);
        *(undefined4 *)(iVar16 + iVar20 + 0x7a0) = *(undefined4 *)(iVar16 + param_1 + 0x708);
        if ((int)uVar32 == 0) {
          uVar24 = uVar17 + 7;
          uVar32 = 1;
        }
        else {
          uVar32 = (ulonglong)((uVar17 - uVar24) + 8);
        }
      }
      uVar17 = uVar17 + 8;
      iVar16 = iVar16 + 0x20;
    } while (uVar17 < 0x10);
    local_178 = puVar36;
    if ((int)uVar32 != 0) {
      auVar44 = (*pcVar9)();
      (*extraout_w11_26)(auVar44._0_8_ & 0xffffffff,auVar44._8_8_ & 0xffffffff,uVar32 & 0xffffffff);
    }
    *(undefined1 *)(param_1 + 0xd97f) = 0;
  }
  if (*(char *)(param_1 + 0xd980) != '\0' || iVar28 != param_1) {
    iVar28 = *(int *)(param_1 + 0xdbcc);
    if (iVar28 == *(int *)(param_1 + 0xd9d0)) {
      uVar32 = 0x2a;
    }
    else {
      uVar32 = (ulonglong)*(uint *)(param_1 + 0xdbd8);
    }
    iVar16 = *(int *)(param_1 + 0xd9b0) + *puVar36 * 0x1510;
    if (((iVar28 != *(int *)(iVar16 + 0x7c4)) || ((int)uVar32 != *(int *)(iVar16 + 0x7c8))) ||
       (*(int *)(iVar16 + 0x7cc) != 0)) {
      *(int *)(iVar16 + 0x7c4) = iVar28;
      *(int *)(iVar16 + 0x7c8) = (int)uVar32;
      *(undefined4 *)(iVar16 + 0x7cc) = 0;
      auVar44 = (*pcVar9)();
      (*extraout_w11_27)(auVar44._0_8_ & 0xffffffff,auVar44._8_8_ & 0xffffffff,uVar32 & 0xffffffff,0
                        );
    }
    *(undefined1 *)(param_1 + 0xd980) = 0;
  }
  iVar28 = *(int *)(param_1 + 0xdacc);
  if (iVar28 != 0) {
    local_a0 = 0;
    uVar24 = *(uint *)(param_1 + 0xdae0);
    local_98 = *(uint *)(iVar28 + 0x14) >> (ulonglong)(uVar24 & 0x1f);
    if (local_98 == 0) {
      local_98 = 1;
    }
    local_94 = *(uint *)(iVar28 + 0x18) >> (ulonglong)(uVar24 & 0x1f);
    if (local_94 == 0) {
      local_94 = 1;
    }
    auVar44 = (*pcVar9)(iVar28,uVar24 + *(int *)(iVar28 + 0x2c) * *(int *)(param_1 + 0xdaf0));
    (*extraout_w11_28)(auVar44._0_8_ & 0xffffffff,auVar44._8_8_,&local_a0);
  }
  iVar28 = 0x478;
  if (*(char *)(param_1 + 0x5955) == '\0') {
    iVar28 = 0x410;
  }
  iVar16 = *(int *)(param_1 + 0xdadc);
  if ((iVar16 != 0) && (*(int *)(iVar28 + param_1) != 0)) {
    iVar28 = 0x47c;
    if (*(char *)(param_1 + 0x5955) == '\0') {
      iVar28 = 0x414;
    }
    if (*(int *)(iVar28 + param_1) != 0) {
      local_90 = 0;
      uVar24 = *(uint *)(param_1 + 0xdb00);
      local_88 = *(uint *)(iVar16 + 0x14) >> (ulonglong)(uVar24 & 0x1f);
      if (local_88 == 0) {
        local_88 = 1;
      }
      local_84 = *(uint *)(iVar16 + 0x18) >> (ulonglong)(uVar24 & 0x1f);
      if (local_84 == 0) {
        local_84 = 1;
      }
      auVar44 = (*pcVar9)(iVar16,uVar24 + *(int *)(iVar16 + 0x2c) * *(int *)(param_1 + 0xdb04));
      (*extraout_w11_29)(auVar44._0_8_ & 0xffffffff,auVar44._8_8_,&local_90);
    }
  }
  return local_17c;
}

