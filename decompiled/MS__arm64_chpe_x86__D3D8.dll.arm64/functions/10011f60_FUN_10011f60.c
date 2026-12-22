/*
 * FUN_10011f60 at 10011f60
 * undefined FUN_10011f60(void)
 * Address ranges: 10011f60-100136c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10011f60(uint param_1,uint *param_2,int param_3,int param_4,int param_5,int *param_6,
            undefined4 param_7,int param_8)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  byte *pbVar9;
  bool bVar10;
  code *pcVar11;
  int *piVar12;
  undefined1 uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  uint extraout_w1;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined4 *puVar19;
  uint uVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  uint uVar24;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  undefined4 *extraout_w8_01;
  undefined4 *extraout_w8_02;
  longlong lVar25;
  uint uVar26;
  uint uVar27;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint extraout_w11_05;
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
  int *piVar28;
  uint *puVar29;
  uint *puVar30;
  uint *puVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined1 auVar35 [16];
  uint in_stack_fffffd20;
  uint *local_2b0;
  uint *local_2ac;
  int local_2a8;
  int *local_2a4;
  uint local_2a0;
  uint local_29c;
  int *local_298;
  int local_294;
  undefined4 local_290;
  int local_28c;
  int local_288;
  uint *local_284;
  int local_280;
  uint local_27c;
  ulonglong local_278;
  undefined4 local_270;
  int local_260 [6];
  undefined2 local_248;
  undefined6 uStack_246;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined4 local_224;
  undefined2 local_220;
  undefined2 uStack_21e;
  undefined2 uStack_21c;
  undefined1 uStack_21a;
  undefined1 uStack_219;
  undefined2 uStack_218;
  undefined1 auStack_216 [3];
  char acStack_213 [3];
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  char local_1c4 [2];
  undefined2 uStack_1c2;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  int aiStack_d0 [36];
  
  local_270 = 0;
  local_2a8 = param_1 + 0x4000;
  local_2b0 = param_2;
  local_2a4 = param_6;
  local_290 = param_7;
  local_28c = param_3;
  local_280 = param_5;
  FUN_1000ad80(param_1);
  pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar24 = *param_2;
  uVar17 = (ulonglong)uVar24;
  local_288 = *(int *)(&DAT_1014a0e8 + param_4 * 4);
  local_29c = (uint)(*(int *)(param_1 + 0x4b0) != 0);
  local_2ac = *(uint **)(*(int *)(&DAT_000057b8 + param_1) + 0x38);
  local_2a0 = (uint)(local_2ac == (uint *)0x66);
  local_294 = *(int *)(&DAT_1014a0b4 + local_288 * 8) +
              *(int *)(&DAT_1014a0b0 + local_288 * 8) * param_8;
  puVar29 = (uint *)(*(uint *)(uVar24 + 0x10) & *(uint *)(param_1 + 0x5880));
  puVar4 = (uint *)(*(uint *)(param_1 + 0x588c) & (uint)puVar29);
  if (puVar4 == puVar29) {
    piVar28 = *(int **)(*(int *)(&DAT_000057b8 + param_1) + 4);
    puVar4 = (uint *)(*(uint *)(&DAT_00005890 + param_1) & (uint)puVar29);
    local_2a4 = (int *)(*(uint *)(&DAT_00005898 + param_1) & 1);
    uVar24 = ((uint)puVar4 & 0xaaaaaaaa) >> 1 | ((uint)puVar4 & 0x55555555) << 1;
    uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
    uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
    uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
    lVar25 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
    uVar23 = (uint)lVar25;
    uVar24 = 1 - (uVar23 >> 5);
    puVar30 = (uint *)(uVar24 & 0xff);
    puVar31 = (uint *)(uVar24 & 0xff);
    local_2ac = puVar4;
    if (puVar30 != (uint *)0x0) {
      pbVar9 = (byte *)((int)&local_2ac + ((int)uVar23 >> 3));
      *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
      local_298 = piVar28;
      local_284 = puVar30;
      while( true ) {
        iVar15 = *(int *)(param_1 + (int)lVar25 * 4 + 0x57bc);
        if ((*(int *)(iVar15 + 0x44) != 0) && ((*(uint *)(iVar15 + 0x34) >> 9 & 1) != 0)) {
          uVar14 = (*pcVar11)();
          (*extraout_w11)(uVar14);
        }
        uVar24 = ((uint)local_2ac & 0xaaaaaaaa) >> 1 | ((uint)local_2ac & 0x55555555) << 1;
        uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
        uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
        uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
        lVar25 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
        uVar24 = (uint)lVar25;
        piVar28 = local_298;
        puVar31 = local_284;
        if ((1 - (uVar24 >> 5) & 0xff) == 0) break;
        pbVar9 = (byte *)((int)&local_2ac + ((int)uVar24 >> 3));
        *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
      }
    }
    if (((local_2a4 != (int *)0x0) &&
        (iVar15 = *(int *)(local_2a8 + 0x17b8), *(int *)(iVar15 + 0x40) != 0)) &&
       ((*(uint *)(iVar15 + 0x34) >> 9 & 1) != 0)) {
      pcVar5 = &DAT_00000010;
      if (*(int *)(iVar15 + 0x2c) != 0) {
        pcVar5 = (char *)(*(int *)(iVar15 + 0x2c) + -0x58d0);
      }
      if (*pcVar5 != '\0') {
        uVar14 = (*pcVar11)();
        (*extraout_w11_00)(uVar14);
      }
    }
    puVar30 = local_2b0;
    uVar14 = (*pcVar11)();
    (*extraout_w11_01)(uVar14,local_288,*puVar30,*extraout_w8,piVar28,local_28c,local_290,local_294,
                       local_2a0 & 0xff);
    uVar24 = ((uint)puVar29 & 0xaaaaaaaa) >> 1 | ((uint)puVar29 & 0x55555555) << 1;
    uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
    uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
    uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
    lVar25 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
    uVar24 = (uint)lVar25;
    if ((1 - (uVar24 >> 5) & 0xff) != 0) {
      pbVar9 = (byte *)((int)&local_2b0 + ((int)uVar24 >> 3));
      *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
      while( true ) {
        *(undefined1 *)(*(int *)(param_1 + (int)lVar25 * 4 + 0x57bc) + 0x62) = 0;
        uVar24 = ((uint)puVar29 & 0xaaaaaaaa) >> 1 | ((uint)puVar29 & 0x55555555) << 1;
        uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
        uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
        uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
        lVar25 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
        uVar24 = (uint)lVar25;
        if ((1 - (uVar24 >> 5) & 0xff) == 0) break;
        pbVar9 = (byte *)((int)&local_2b0 + ((int)uVar24 >> 3));
        *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
      }
    }
    *(undefined1 *)(*(int *)(local_2a8 + 0x17b8) + 0x4a) = 0;
    uVar24 = ((uint)puVar4 & 0xaaaaaaaa) >> 1 | ((uint)puVar4 & 0x55555555) << 1;
    uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
    uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
    uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
    lVar25 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
    piVar28 = local_2a4;
    local_2b0 = puVar4;
    if (puVar31 != (uint *)0x0) {
      pbVar9 = (byte *)((int)&local_2b0 + ((int)(uint)lVar25 >> 3));
      *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)((uint)lVar25 & 7)) ^ 0xff);
      while( true ) {
        iVar15 = *(int *)(param_1 + (int)lVar25 * 4 + 0x57bc);
        if ((*(int *)(iVar15 + 0x44) != 0) && ((*(uint *)(iVar15 + 0x34) >> 9 & 1) != 0)) {
          uVar14 = (*pcVar11)();
          (*extraout_w11_02)(uVar14,0,1);
        }
        uVar24 = ((uint)local_2b0 & 0xaaaaaaaa) >> 1 | ((uint)local_2b0 & 0x55555555) << 1;
        uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
        uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
        uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
        lVar25 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
        uVar24 = (uint)lVar25;
        piVar28 = local_2a4;
        if ((1 - (uVar24 >> 5) & 0xff) == 0) break;
        pbVar9 = (byte *)((int)&local_2b0 + ((int)uVar24 >> 3));
        *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
      }
    }
LAB_1001345c:
    if (((piVar28 != (int *)0x0) &&
        (iVar15 = *(int *)(local_2a8 + 0x17b8), *(int *)(iVar15 + 0x40) != 0)) &&
       ((*(uint *)(iVar15 + 0x34) >> 9 & 1) != 0)) {
      pcVar5 = &DAT_00000010;
      if (*(int *)(iVar15 + 0x2c) != 0) {
        pcVar5 = (char *)(*(int *)(iVar15 + 0x2c) + -0x58d0);
      }
      if (*pcVar5 != '\0') {
        uVar14 = (*pcVar11)();
        (*extraout_w11_17)(uVar14,0,1);
      }
    }
  }
  else {
    if (puVar4 != (uint *)0x0) {
      local_2ac = (uint *)((uint)puVar29 & (*(uint *)(param_1 + 0x588c) ^ 0xffffffff));
      uVar24 = ((uint)local_2ac & 0xaaaaaaaa) >> 1 | ((uint)local_2ac & 0x55555555) << 1;
      uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
      uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
      uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
      lVar25 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
      uVar24 = (uint)lVar25;
      if ((1 - (uVar24 >> 5) & 0xff) != 0) {
        local_27c = param_3 + param_5;
        bVar10 = true;
        local_2a0 = param_1;
        local_284 = puVar29;
        do {
          pbVar9 = (byte *)((int)&local_2ac + ((int)lVar25 >> 3));
          *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
          if (!bVar10) goto LAB_100131f4;
          iVar15 = local_2a0 + (int)lVar25 * 4;
          piVar28 = (int *)(iVar15 + 0x57bc);
          iVar1 = *piVar28;
          if (iVar1 != 0) {
            if (*(int *)(iVar1 + 0x48) == 0) {
              auVar35 = (*pcVar11)(*(undefined4 *)(iVar1 + 0x54),*(int *)(iVar1 + 0x10) + 0x1000);
              iVar16 = (*extraout_w11_09)(auVar35._0_8_ & 0xffffffff,auVar35._8_8_,1);
              *(int *)(iVar1 + 0x48) = iVar16;
              if (iVar16 != 0) {
                puVar19 = (undefined4 *)(iVar15 + 0x57fc);
                puVar21 = (undefined4 *)(iVar15 + 0x583c);
                puVar22 = (undefined4 *)(*piVar28 + 0x48);
                uVar14 = (*pcVar11)();
                (*extraout_w11_10)(uVar14,lVar25,*puVar22,*puVar21,*puVar19);
              }
            }
            iVar1 = *piVar28;
            bVar10 = false;
            if (*(int *)(iVar1 + 0x48) != 0) {
              local_280 = *(int *)(iVar15 + 0x57fc);
              uVar24 = *(int *)(iVar15 + 0x583c) + local_280 * local_27c;
              if ((uVar24 < *(uint *)(iVar1 + 0x10)) &&
                 (uVar23 = *(int *)(iVar15 + 0x583c) + local_280 * (local_27c + (int)local_2a4),
                 uVar23 <= *(uint *)(iVar1 + 0x10))) {
                puVar29 = (uint *)(iVar1 + 0x4c);
                uVar26 = *puVar29;
                if ((uVar24 < uVar26) && (uVar23 <= uVar26)) {
                  uVar27 = *(uint *)(iVar1 + 0x50);
LAB_10012fe8:
                  uVar14 = 1;
                  uVar13 = 0;
                }
                else {
                  uVar27 = *(uint *)(iVar1 + 0x50);
                  if ((uVar27 <= uVar24) && (uVar27 < uVar23)) goto LAB_10012fe8;
                  uVar14 = 0;
                  uVar13 = 1;
                }
                local_298 = (int *)0x0;
                if (uVar26 == uVar27) {
                  uVar14 = 0;
                }
                local_278 = CONCAT44(local_278._4_4_,uVar14);
                if (uVar26 == uVar27) {
                  uVar13 = 1;
                }
                auVar35 = (*pcVar11)(*(int *)(iVar1 + 0x48),uVar13);
                iVar15 = (*extraout_w11_11)(auVar35._0_8_ & 0xffffffff,auVar35._8_8_,1,&local_298);
                if (iVar15 == 0) {
                  FUN_1011ec30((int)local_298 + uVar24,*(int *)(iVar1 + 4) + uVar24,
                               local_280 * (int)local_2a4);
                  uVar14 = (*pcVar11)();
                  (*extraout_w11_12)(uVar14);
                  bVar10 = true;
                  if ((int)local_278 == 0) {
                    *(uint *)(iVar1 + 0x50) = uVar23;
                  }
                  else if (*puVar29 <= uVar24) {
                    *(uint *)(iVar1 + 0x50) = uVar23;
                    goto LAB_100130c4;
                  }
                  *puVar29 = uVar24;
                }
              }
            }
          }
LAB_100130c4:
          uVar24 = ((uint)local_2ac & 0xaaaaaaaa) >> 1 | ((uint)local_2ac & 0x55555555) << 1;
          uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
          uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
          uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
          lVar25 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
          uVar24 = (uint)lVar25;
        } while ((1 - (uVar24 >> 5) & 0xff) != 0);
        param_1 = local_2a0;
        puVar29 = local_284;
        if (!bVar10) {
LAB_100131f4:
          local_270 = 0x88760827;
          param_1 = local_2a0;
          goto LAB_100134d4;
        }
      }
      puVar4 = (uint *)(*(uint *)(local_2a8 + 0x1890) & (uint)puVar29);
      local_298 = (int *)(*(uint *)(local_2a8 + 0x1898) & 1);
      uVar24 = ((uint)puVar4 & 0xaaaaaaaa) >> 1 | ((uint)puVar4 & 0x55555555) << 1;
      uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
      uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
      uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
      lVar25 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
      uVar23 = (uint)lVar25;
      uVar24 = 1 - (uVar23 >> 5);
      uVar26 = uVar24 & 0xff;
      uVar24 = uVar24 & 0xff;
      local_2ac = puVar4;
      if (uVar26 != 0) {
        pbVar9 = (byte *)((int)&local_2ac + ((int)uVar23 >> 3));
        *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
        local_27c = uVar26;
        while( true ) {
          iVar15 = *(int *)(param_1 + (int)lVar25 * 4 + 0x57bc);
          if ((*(int *)(iVar15 + 0x44) != 0) && ((*(uint *)(iVar15 + 0x34) >> 9 & 1) != 0)) {
            uVar14 = (*pcVar11)();
            (*extraout_w11_13)(uVar14);
          }
          uVar24 = ((uint)local_2ac & 0xaaaaaaaa) >> 1 | ((uint)local_2ac & 0x55555555) << 1;
          uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
          uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
          uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
          lVar25 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
          uVar23 = (uint)lVar25;
          uVar24 = local_27c;
          if ((1 - (uVar23 >> 5) & 0xff) == 0) break;
          pbVar9 = (byte *)((int)&local_2ac + ((int)uVar23 >> 3));
          *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
        }
      }
      if (((local_298 != (int *)0x0) &&
          (iVar15 = *(int *)(local_2a8 + 0x17b8), *(int *)(iVar15 + 0x40) != 0)) &&
         ((*(uint *)(iVar15 + 0x34) >> 9 & 1) != 0)) {
        pcVar5 = &DAT_00000010;
        if (*(int *)(iVar15 + 0x2c) != 0) {
          pcVar5 = (char *)(*(int *)(iVar15 + 0x2c) + -0x58d0);
        }
        if (*pcVar5 != '\0') {
          uVar14 = (*pcVar11)();
          (*extraout_w11_14)(uVar14);
        }
      }
      puVar22 = (undefined4 *)(*(int *)(local_2a8 + 0x17b8) + 4);
      uVar13 = *(int *)(*(int *)(local_2a8 + 0x17b8) + 0x38) == 0x66;
      puVar31 = local_2b0;
      uVar14 = (*pcVar11)();
      (*extraout_w11_15)(uVar14,local_288,*puVar31,*extraout_w8_02,*puVar22,local_28c,local_290,
                         local_294,uVar13);
      uVar23 = ((uint)puVar29 & 0xaaaaaaaa) >> 1 | ((uint)puVar29 & 0x55555555) << 1;
      uVar23 = (uVar23 & 0xcccccccc) >> 2 | (uVar23 & 0x33333333) << 2;
      uVar23 = (uVar23 & 0xf0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f) << 4;
      uVar23 = (uVar23 & 0xff00ff00) >> 8 | (uVar23 & 0xff00ff) << 8;
      lVar25 = LZCOUNT(uVar23 >> 0x10 | uVar23 << 0x10);
      uVar23 = (uint)lVar25;
      if ((1 - (uVar23 >> 5) & 0xff) != 0) {
        pbVar9 = (byte *)((int)&local_2b0 + ((int)uVar23 >> 3));
        *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
        while( true ) {
          *(undefined1 *)(*(int *)(param_1 + (int)lVar25 * 4 + 0x57bc) + 0x62) = 0;
          uVar23 = ((uint)puVar29 & 0xaaaaaaaa) >> 1 | ((uint)puVar29 & 0x55555555) << 1;
          uVar23 = (uVar23 & 0xcccccccc) >> 2 | (uVar23 & 0x33333333) << 2;
          uVar23 = (uVar23 & 0xf0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f) << 4;
          uVar23 = (uVar23 & 0xff00ff00) >> 8 | (uVar23 & 0xff00ff) << 8;
          lVar25 = LZCOUNT(uVar23 >> 0x10 | uVar23 << 0x10);
          uVar23 = (uint)lVar25;
          if ((1 - (uVar23 >> 5) & 0xff) == 0) break;
          pbVar9 = (byte *)((int)&local_2b0 + ((int)uVar23 >> 3));
          *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
        }
      }
      *(undefined1 *)(*(int *)(local_2a8 + 0x17b8) + 0x4a) = 0;
      uVar23 = ((uint)puVar4 & 0xaaaaaaaa) >> 1 | ((uint)puVar4 & 0x55555555) << 1;
      uVar23 = (uVar23 & 0xcccccccc) >> 2 | (uVar23 & 0x33333333) << 2;
      uVar23 = (uVar23 & 0xf0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f) << 4;
      uVar23 = (uVar23 & 0xff00ff00) >> 8 | (uVar23 & 0xff00ff) << 8;
      lVar25 = LZCOUNT(uVar23 >> 0x10 | uVar23 << 0x10);
      piVar28 = local_298;
      local_2b0 = puVar4;
      if (uVar24 != 0) {
        pbVar9 = (byte *)((int)&local_2b0 + ((int)(uint)lVar25 >> 3));
        *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)((uint)lVar25 & 7)) ^ 0xff);
        while( true ) {
          iVar15 = *(int *)(param_1 + (int)lVar25 * 4 + 0x57bc);
          if ((*(int *)(iVar15 + 0x44) != 0) && ((*(uint *)(iVar15 + 0x34) >> 9 & 1) != 0)) {
            uVar14 = (*pcVar11)();
            (*extraout_w11_16)(uVar14,0,1);
          }
          uVar24 = ((uint)local_2b0 & 0xaaaaaaaa) >> 1 | ((uint)local_2b0 & 0x55555555) << 1;
          uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
          uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
          uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
          lVar25 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
          uVar24 = (uint)lVar25;
          piVar28 = local_298;
          if ((1 - (uVar24 >> 5) & 0xff) == 0) break;
          pbVar9 = (byte *)((int)&local_2b0 + ((int)uVar24 >> 3));
          *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
        }
      }
      goto LAB_1001345c;
    }
    uVar18 = (ulonglong)param_2[2];
    if (param_2[2] == 0) {
      if (((*(int *)(uVar24 + 4) == 0) || (*(int *)(param_1 + 0x4b0) == 0)) ||
         ((*(uint *)(param_1 + 0x178) < 9 || (*(char *)(param_1 + 0x58bf) == '\0')))) {
        if ((puVar29 == (uint *)0x1) && (*(int *)(uVar24 + 0xc) == *(int *)(param_1 + 0x57fc))) {
          uVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11_07)(uVar14,local_288,uVar17 & 0xffffffff);
        }
        else {
          uVar23 = 0;
          if (*(uint *)(uVar24 + 8) != 0) {
            do {
              iVar15 = uVar24 + (uint)*(byte *)(uVar23 + uVar24 + 0x9c) * 8;
              uVar26 = (uint)*(char *)(iVar15 + 0x14);
              if ((1 << (ulonglong)(uVar26 & 0x1f) & (uint)puVar29) == 0) {
                iVar15 = 0;
              }
              else {
                iVar1 = param_1 + uVar26 * 4;
                iVar16 = *(int *)(iVar1 + 0x57bc);
                local_260[uVar23 * 2 + 1] = *(int *)(iVar1 + 0x57fc);
                iVar15 = *(int *)(iVar1 + 0x583c) + (uint)*(byte *)(iVar15 + 0x17) * 4 +
                         *(int *)(iVar16 + 4);
              }
              local_260[uVar23 * 2] = iVar15;
              uVar23 = uVar23 + 1;
            } while (uVar23 < *(uint *)(uVar24 + 8));
          }
          uVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11_08)(uVar14,local_288,*extraout_w8_01,local_260,local_2a4);
        }
      }
      else {
        local_27c = *(uint *)(param_1 + 0x4ac);
        if (*(int *)(param_1 + 0x589c) == 0) {
          local_29c = FUN_10027370(param_1,uVar17);
        }
        else {
          pcVar5 = *(char **)(*(int *)(param_1 + 0x589c) + 4);
          uVar23 = 0;
          uVar26 = 4;
          if (*pcVar5 != '\0') {
            uVar26 = 6;
          }
          uVar27 = 0;
          if (*pcVar5 != '\0') {
            uVar27 = 2;
          }
          if (pcVar5[1] != '\0') {
            uVar27 = uVar26;
          }
          do {
            iVar15 = uVar23 + 0x2a;
            uVar7 = uVar23 & 0x1f;
            uVar23 = uVar23 + 1;
            uVar26 = 0;
            if (pcVar5[iVar15] != '\0') {
              uVar26 = 8 << (ulonglong)uVar7;
            }
            uVar27 = uVar27 | uVar26;
          } while (uVar23 < 8);
          uVar26 = uVar27 & 0xfffff807;
          uVar23 = 0;
          do {
            if ((8 << (ulonglong)(uVar23 & 0x1f) & uVar27 & 0x7f8) != 0) {
              iVar15 = 3;
              uVar6 = *(uint *)(param_1 + (uVar23 + 0xc) * 0x74);
              uVar7 = uVar6 & 0xf0000;
              uVar20 = uVar23;
              if ((uVar7 - 0x10000 & 0xfffcffff) != 0 || uVar7 == 0x40000) {
                uVar20 = uVar6 & 7;
                iVar1 = uVar24 + uVar20 * 8;
                if (*(char *)(iVar1 + 0x4c) == -1) {
                  uVar20 = 0xffffffff;
                }
                else {
                  iVar15 = *(byte *)(iVar1 + 0x4d) - 1;
                }
              }
              uVar7 = *(uint *)(param_1 + uVar23 * 0x74 + 0x5a4) & 0xff;
              if ((uVar7 != 0) && (uVar7 < 5)) {
                iVar15 = uVar7 - 1;
              }
              if (uVar20 != 0xffffffff) {
                uVar26 = iVar15 << (ulonglong)(uVar20 * 2 + 0x12 & 0x1f) |
                         8 << (ulonglong)(uVar20 & 0x1f) | uVar26;
              }
            }
            uVar23 = uVar23 + 1;
          } while (uVar23 < 8);
          uVar24 = 0;
          if (*(int *)(param_1 + 0x300) != 0) {
            uVar24 = 4;
          }
          if ((*(int *)(param_1 + 0x4bc) - 1U < 3) && (*(int *)(param_1 + 0x2fc) != 0)) {
            uVar24 = 4;
          }
          local_29c = uVar24 | uVar26 | 0x40000000;
        }
        puVar29 = (uint *)(param_1 + 0x170);
        local_278 = (ulonglong)local_29c;
        uVar24 = *puVar29;
        piVar28 = (int *)(param_1 + 0x168);
        uVar23 = 0;
        local_298 = piVar28;
        if (uVar24 == 0) {
LAB_10012800:
          puVar4 = (uint *)(param_1 + 0x16c);
          if (uVar24 == *puVar4) {
            uVar17 = (ulonglong)(*puVar4 << 1) * 0xc0;
            uVar14 = (undefined4)uVar17;
            if (uVar17 >> 0x20 != 0) {
              uVar14 = 0xffffffff;
            }
            iVar15 = FUN_1011e290(uVar14);
            piVar12 = local_298;
            if (iVar15 != 0) {
              uVar24 = 0;
              if (*puVar4 != 0) {
                do {
                  uVar26 = uVar24 + 1;
                  puVar2 = (undefined8 *)(*piVar28 + uVar24 * 0xc0);
                  puVar3 = (undefined8 *)(iVar15 + uVar24 * 0xc0);
                  uVar34 = *puVar2;
                  uVar33 = puVar2[3];
                  uVar32 = puVar2[2];
                  puVar3[1] = puVar2[1];
                  *puVar3 = uVar34;
                  puVar3[3] = uVar33;
                  puVar3[2] = uVar32;
                  uVar34 = puVar2[4];
                  uVar33 = puVar2[7];
                  uVar32 = puVar2[6];
                  puVar3[5] = puVar2[5];
                  puVar3[4] = uVar34;
                  puVar3[7] = uVar33;
                  puVar3[6] = uVar32;
                  uVar34 = puVar2[8];
                  uVar33 = puVar2[0xb];
                  uVar32 = puVar2[10];
                  puVar3[9] = puVar2[9];
                  puVar3[8] = uVar34;
                  puVar3[0xb] = uVar33;
                  puVar3[10] = uVar32;
                  uVar34 = puVar2[0xc];
                  uVar33 = puVar2[0xf];
                  uVar32 = puVar2[0xe];
                  puVar3[0xd] = puVar2[0xd];
                  puVar3[0xc] = uVar34;
                  puVar3[0xf] = uVar33;
                  puVar3[0xe] = uVar32;
                  uVar34 = puVar2[0x10];
                  uVar33 = puVar2[0x13];
                  uVar32 = puVar2[0x12];
                  puVar3[0x11] = puVar2[0x11];
                  puVar3[0x10] = uVar34;
                  puVar3[0x13] = uVar33;
                  puVar3[0x12] = uVar32;
                  uVar34 = puVar2[0x14];
                  uVar33 = puVar2[0x17];
                  uVar32 = puVar2[0x16];
                  puVar3[0x15] = puVar2[0x15];
                  puVar3[0x14] = uVar34;
                  puVar3[0x17] = uVar33;
                  puVar3[0x16] = uVar32;
                  uVar24 = uVar26;
                } while (uVar26 < *puVar4);
              }
              local_284 = puVar4;
              FUN_1011e2b0(*local_298);
              *piVar12 = iVar15;
              *local_284 = *local_284 << 1;
            }
          }
          for (uVar24 = *puVar29; uVar23 < uVar24; uVar24 = uVar24 - 1) {
            puVar2 = (undefined8 *)(*piVar28 + uVar24 * 0xc0);
            puVar2[1] = puVar2[-0x17];
            *puVar2 = puVar2[-0x18];
            puVar2[3] = puVar2[-0x15];
            puVar2[2] = puVar2[-0x16];
            puVar2[5] = puVar2[-0x13];
            puVar2[4] = puVar2[-0x14];
            puVar2[7] = puVar2[-0x11];
            puVar2[6] = puVar2[-0x12];
            puVar2[9] = puVar2[-0xf];
            puVar2[8] = puVar2[-0x10];
            puVar2[0xb] = puVar2[-0xd];
            puVar2[10] = puVar2[-0xe];
            puVar2[0xd] = puVar2[-0xb];
            puVar2[0xc] = puVar2[-0xc];
            puVar2[0xf] = puVar2[-9];
            puVar2[0xe] = puVar2[-10];
            puVar2[0x11] = puVar2[-7];
            puVar2[0x10] = puVar2[-8];
            puVar2[0x13] = puVar2[-5];
            puVar2[0x12] = puVar2[-6];
            puVar2[0x15] = puVar2[-3];
            puVar2[0x14] = puVar2[-4];
            puVar2[0x17] = puVar2[-1];
            puVar2[0x16] = puVar2[-2];
          }
          *(ulonglong *)(uVar23 * 0xc0 + *piVar28) = local_278;
          *(uint *)(uVar23 * 0xc0 + *piVar28 + 8) = local_29c;
          FUN_1008a1a0(local_260);
          local_260[5] = 0x100400;
          local_248 = 3;
          local_260[3] = 0x10;
          local_260[4] = 1;
          local_260[1] = 0;
          local_260[2] = 1;
          local_1c4[0] = '\0';
          if ((extraout_w11_05 >> 1 & 1) != 0) {
            local_224 = 0x4040400;
            local_220 = 4;
            local_1c4[1] = 5;
            local_260[2] = 2;
            local_260[3] = 0x14;
          }
          if ((local_29c >> 2 & 1) != 0) {
            uStack_21c = 0x400;
            uStack_21a = 4;
            uStack_218 = 4;
            uStack_219 = (undefined1)((uint)local_260[3] >> 2);
            local_1c4[local_260[2]] = '\x06';
            local_260[2] = local_260[2] + 1;
            local_260[3] = local_260[3] + 4;
          }
          uVar24 = 0;
          iVar15 = 0;
          local_278 = CONCAT44(local_278._4_4_,extraout_w1);
          do {
            if ((8 << (ulonglong)(uVar24 & 0x1f) & local_29c) != 0) {
              local_1b0 = 0x100000000;
              uStack_1a8 = 0x300000002;
              auStack_216[iVar15 + 2] = 0;
              iVar1 = (local_29c >> (ulonglong)((uVar24 + 9) * 2 & 0x1f) & 3) + 1;
              cVar8 = (char)iVar1;
              acStack_213[iVar15] = cVar8;
              acStack_213[iVar15 + 1] = cVar8 * '\x04';
              acStack_213[iVar15 + 2] = (char)((uint)local_260[3] >> 2);
              *(undefined1 *)((int)&uStack_210 + iVar15) =
                   *(undefined1 *)((int)&uStack_1b8 + iVar1 * 4 + 4);
              *(undefined1 *)((int)&uStack_210 + iVar15 + 1) = 0;
              local_1c4[local_260[2]] = (char)uVar24 + '\a';
              local_260[2] = local_260[2] + 1;
              local_260[3] = (uint)(byte)acStack_213[iVar15 + 1] + local_260[3];
            }
            uVar24 = uVar24 + 1;
            iVar15 = iVar15 + 8;
          } while (uVar24 < 8);
          iVar15 = extraout_w1 + *piVar28;
          *(ulonglong *)(iVar15 + 0x14) = CONCAT44(local_260[3],local_260[2]);
          *(ulonglong *)(iVar15 + 0xc) = (ulonglong)extraout_w11_05;
          *(ulonglong *)(iVar15 + 0x24) = CONCAT62(uStack_246,3);
          *(undefined8 *)(iVar15 + 0x1c) = 0x10040000000001;
          *(undefined8 *)(iVar15 + 0x34) = uStack_238;
          *(undefined8 *)(iVar15 + 0x2c) = local_240;
          *(ulonglong *)(iVar15 + 0x44) = CONCAT44(local_224,uStack_228);
          *(undefined8 *)(iVar15 + 0x3c) = uStack_230;
          *(ulonglong *)(iVar15 + 0x54) = CONCAT62(_auStack_216,uStack_218);
          *(ulonglong *)(iVar15 + 0x4c) =
               CONCAT17(uStack_219,
                        CONCAT16(uStack_21a,CONCAT24(uStack_21c,CONCAT22(uStack_21e,local_220))));
          *(undefined8 *)(iVar15 + 100) = uStack_208;
          *(undefined8 *)(iVar15 + 0x5c) = uStack_210;
          *(undefined8 *)(iVar15 + 0x74) = uStack_1f8;
          *(undefined8 *)(iVar15 + 0x6c) = local_200;
          *(undefined8 *)(iVar15 + 0x84) = uStack_1e8;
          *(undefined8 *)(iVar15 + 0x7c) = uStack_1f0;
          *(undefined8 *)(iVar15 + 0x94) = uStack_1d8;
          *(undefined8 *)(iVar15 + 0x8c) = local_1e0;
          *(ulonglong *)(iVar15 + 0xa4) =
               CONCAT26(uStack_1c2,CONCAT15(local_1c4[1],CONCAT14(local_1c4[0],uStack_1c8)));
          *(undefined8 *)(iVar15 + 0x9c) = uStack_1d0;
          *(undefined8 *)(iVar15 + 0xb4) = uStack_1b8;
          *(undefined8 *)(iVar15 + 0xac) = local_1c0;
          *puVar29 = *puVar29 + 1;
          uVar26 = extraout_w1;
          local_284 = puVar29;
        }
        else {
          uVar26 = 0;
          uVar27 = uVar24;
          do {
            uVar23 = uVar27 + uVar26 >> 1;
            uVar17 = *(ulonglong *)(*piVar28 + uVar23 * 0xc0);
            uVar7 = uVar23;
            if (uVar17 <= local_278) {
              if (local_278 <= uVar17) break;
              uVar26 = uVar23 + 1;
              uVar23 = uVar26;
              uVar7 = uVar27;
            }
            uVar27 = uVar7;
          } while (uVar27 != uVar26);
          if ((uVar23 == uVar24) ||
             (uVar26 = uVar23 * 0xc0, *(ulonglong *)(uVar26 + *piVar28) != local_278))
          goto LAB_10012800;
        }
        iVar1 = local_280;
        piVar28 = local_2a4;
        iVar15 = *local_298;
        puVar22 = (undefined4 *)(uVar26 + iVar15 + 0x18);
        uVar17 = FUN_10027028(param_1,local_280 + (int)local_2a4,*puVar22);
        if ((uVar17 & 1) != 0) {
          iVar15 = (uVar26 | 0xc) + iVar15;
          uStack_198 = 0;
          local_1a0 = 0;
          uStack_188 = 0;
          uStack_190 = 0;
          uStack_178 = 0;
          local_180 = 0;
          uStack_168 = 0;
          uStack_170 = 0;
          uStack_158 = 0;
          local_160 = 0;
          uStack_148 = 0;
          uStack_150 = 0;
          uStack_138 = 0;
          local_140 = 0;
          uStack_128 = 0;
          uStack_130 = 0;
          uStack_118 = 0;
          local_120 = 0;
          uStack_108 = 0;
          uStack_110 = 0;
          uStack_f8 = 0;
          local_100 = 0;
          uStack_e8 = 0;
          uStack_f0 = 0;
          local_e0 = 0;
          local_d8 = 0;
          FUN_1000f930(param_1,*local_2b0,&local_1a0);
          FUN_101407f0(&local_280);
          uVar14 = 7;
          if (local_27c == 0) {
            uVar14 = 5;
          }
          FUN_100274e0(param_1,&local_1a0,*(undefined4 *)(param_1 + 0xaa8),iVar15,uVar14,iVar1,
                       piVar28,local_28c + iVar1,in_stack_fffffd20 & 0xffffff00);
          uVar14 = (*pcVar11)();
          (*extraout_w11_06)(uVar14,local_288,iVar15,*(undefined4 *)(param_1 + 0xaa8),*puVar22,
                             piVar28);
          FUN_101408a0(&local_280);
        }
      }
    }
    else {
      uVar23 = 0;
      if (*(uint *)(uVar24 + 8) != 0) {
        do {
          iVar15 = uVar24 + (uint)*(byte *)(uVar23 + uVar24 + 0x9c) * 8;
          uVar26 = (uint)*(char *)(iVar15 + 0x14);
          if ((1 << (ulonglong)(uVar26 & 0x1f) & (uint)puVar29) == 0) {
            iVar15 = 0;
          }
          else {
            iVar1 = param_1 + uVar26 * 4;
            iVar16 = *(int *)(iVar1 + 0x57bc);
            aiStack_d0[uVar23 * 2 + 1] = *(int *)(iVar1 + 0x57fc);
            iVar15 = *(int *)(iVar1 + 0x583c) + (uint)*(byte *)(iVar15 + 0x17) * 4 +
                     *(int *)(iVar16 + 4);
          }
          iVar1 = uVar23 * 2;
          uVar23 = uVar23 + 1;
          aiStack_d0[iVar1] = iVar15;
        } while (uVar23 < *(uint *)(uVar24 + 8));
      }
      if ((puVar29 == (uint *)0x1) && (*(int *)(uVar24 + 0xc) == *(int *)(param_1 + 0x57fc))) {
        uVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11_03)(uVar14,local_288,uVar17 & 0xffffffff,uVar18 & 0xffffffff);
      }
      else {
        uVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11_04)(uVar14,local_288,*extraout_w8_00,uVar18 & 0xffffffff,aiStack_d0,local_2a4
                          );
      }
    }
  }
LAB_100134d4:
  if ((*(char *)(param_1 + 0xac9) == '\0') && (*(char *)(*(int *)(param_1 + 0xc) + 0x75e) == '\0'))
  {
    if (*(char *)(param_1 + 0xfd) == '\0') goto LAB_100135cc;
    bVar10 = false;
  }
  else {
    bVar10 = true;
  }
  uVar14 = (*pcVar11)();
  (*extraout_w11_18)(uVar14);
  uVar14 = (*pcVar11)();
  (*extraout_w11_19)(uVar14,*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf8));
  if (bVar10) {
    uVar14 = (*pcVar11)();
    (*extraout_w11_20)(uVar14,*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf8));
    if (*(char *)(*(int *)(param_1 + 0xc) + 0x75f) != '\0') {
      (*(code *)PTR_FUN_10154068)();
    }
  }
LAB_100135cc:
  if (*(char *)(param_1 + 0xfe) == '\0') {
    uVar14 = (*pcVar11)();
    (*extraout_w11_21)(uVar14);
    if (*(int *)(param_1 + 0x28) != 0) {
      uVar14 = (*pcVar11)();
      (*extraout_w11_22)(uVar14);
    }
    *(char *)(param_1 + 0xfe) = '\x01';
  }
  if (*(char *)(param_1 + 0xff) != '\0') {
    if (*(int *)(param_1 + 0x2f4) != 0) {
      puVar22 = (undefined4 *)(param_1 + 0xf8);
      puVar19 = (undefined4 *)(param_1 + 0xf4);
      uVar14 = (*pcVar11)();
      (*extraout_w11_23)(uVar14,*puVar19,*puVar22,1);
    }
    *(char *)(param_1 + 0xff) = '\0';
  }
  return local_270;
}

