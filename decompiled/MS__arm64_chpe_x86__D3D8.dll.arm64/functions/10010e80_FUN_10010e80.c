/*
 * FUN_10010e80 at 10010e80
 * undefined FUN_10010e80(void)
 * Address ranges: 10010e80-10011f53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10010e80(undefined4 *param_1,uint *param_2,int param_3,int param_4,int param_5)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  byte bVar8;
  byte *pbVar9;
  bool bVar10;
  code *pcVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  longlong lVar22;
  uint uVar23;
  undefined1 uVar24;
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
  int iVar27;
  undefined4 *puVar28;
  undefined1 auVar29 [16];
  undefined4 *local_260;
  undefined4 *local_25c;
  undefined4 *local_258;
  int local_254;
  uint local_250;
  uint *local_24c;
  int iStack_248;
  uint local_244;
  int local_240;
  uint local_23c;
  undefined4 *local_238;
  undefined4 local_234;
  int local_230;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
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
  undefined4 local_158;
  int aiStack_150 [34];
  int aiStack_c8 [34];
  
  local_234 = 0;
  local_260 = param_1 + 0x1000;
  local_258 = local_260;
  FUN_1000ad80(param_1);
  pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar21 = *param_2;
  uVar15 = (ulonglong)uVar21;
  iVar14 = *(int *)(&DAT_1014a0e8 + param_3 * 4);
  iVar27 = *(int *)(&DAT_1014a0b4 + iVar14 * 8) + *(int *)(&DAT_1014a0b0 + iVar14 * 8) * param_5;
  local_244 = (uint)(param_1[300] != 0);
  puVar28 = (undefined4 *)(*(uint *)(uVar21 + 0x10) & local_260[0x620]);
  puVar20 = (undefined4 *)(local_260[0x623] & (uint)puVar28);
  if (puVar20 == puVar28) {
    local_260 = (undefined4 *)(local_260[0x624] & (uint)puVar28);
    uVar21 = ((uint)local_260 & 0xaaaaaaaa) >> 1 | ((uint)local_260 & 0x55555555) << 1;
    uVar21 = (uVar21 & 0xcccccccc) >> 2 | (uVar21 & 0x33333333) << 2;
    uVar21 = (uVar21 & 0xf0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f) << 4;
    uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
    lVar22 = LZCOUNT(uVar21 >> 0x10 | uVar21 << 0x10);
    uVar21 = (uint)lVar22;
    local_250 = 1 - (uVar21 >> 5) & 0xff;
    local_258 = local_260;
    if (local_250 != 0) {
      pbVar9 = (byte *)((int)&local_260 + ((int)uVar21 >> 3));
      *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar21 & 7)) ^ 0xff);
      local_254 = param_4;
      local_24c = param_2;
      iStack_248 = iVar14;
      while( true ) {
        if ((*(int *)(param_1[(int)lVar22 + 0x15ef] + 0x44) != 0) &&
           ((*(uint *)(param_1[(int)lVar22 + 0x15ef] + 0x34) >> 9 & 1) != 0)) {
          uVar12 = (*pcVar11)();
          (*extraout_w11)(uVar12);
        }
        uVar21 = ((uint)local_260 & 0xaaaaaaaa) >> 1 | ((uint)local_260 & 0x55555555) << 1;
        uVar21 = (uVar21 & 0xcccccccc) >> 2 | (uVar21 & 0x33333333) << 2;
        uVar21 = (uVar21 & 0xf0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f) << 4;
        uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
        lVar22 = LZCOUNT(uVar21 >> 0x10 | uVar21 << 0x10);
        uVar21 = (uint)lVar22;
        iVar14 = iStack_248;
        param_2 = local_24c;
        param_4 = local_254;
        if ((1 - (uVar21 >> 5) & 0xff) == 0) break;
        pbVar9 = (byte *)((int)&local_260 + ((int)uVar21 >> 3));
        *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar21 & 7)) ^ 0xff);
      }
    }
    uVar12 = (*pcVar11)();
    (*extraout_w11_00)(uVar12,iVar14,*param_2,*extraout_w8,param_4,iVar27,local_244);
    local_260 = local_258;
    uVar21 = ((uint)local_258 & 0xaaaaaaaa) >> 1 | ((uint)local_258 & 0x55555555) << 1;
    uVar21 = (uVar21 & 0xcccccccc) >> 2 | (uVar21 & 0x33333333) << 2;
    uVar21 = (uVar21 & 0xf0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f) << 4;
    uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
    lVar22 = LZCOUNT(uVar21 >> 0x10 | uVar21 << 0x10);
    if (local_250 != 0) {
      pbVar9 = (byte *)((int)&local_260 + ((int)(uint)lVar22 >> 3));
      *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)((uint)lVar22 & 7)) ^ 0xff);
      while( true ) {
        if ((*(int *)(param_1[(int)lVar22 + 0x15ef] + 0x44) != 0) &&
           ((*(uint *)(param_1[(int)lVar22 + 0x15ef] + 0x34) >> 9 & 1) != 0)) {
          uVar12 = (*pcVar11)();
          (*extraout_w11_01)(uVar12,0,1);
        }
        uVar21 = ((uint)local_260 & 0xaaaaaaaa) >> 1 | ((uint)local_260 & 0x55555555) << 1;
        uVar21 = (uVar21 & 0xcccccccc) >> 2 | (uVar21 & 0x33333333) << 2;
        uVar21 = (uVar21 & 0xf0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f) << 4;
        uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
        lVar22 = LZCOUNT(uVar21 >> 0x10 | uVar21 << 0x10);
        uVar21 = (uint)lVar22;
        if ((1 - (uVar21 >> 5) & 0xff) == 0) break;
        pbVar9 = (byte *)((int)&local_260 + ((int)uVar21 >> 3));
        *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar21 & 7)) ^ 0xff);
      }
    }
    uVar21 = ((uint)puVar28 & 0xaaaaaaaa) >> 1 | ((uint)puVar28 & 0x55555555) << 1;
    uVar21 = (uVar21 & 0xcccccccc) >> 2 | (uVar21 & 0x33333333) << 2;
    uVar21 = (uVar21 & 0xf0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f) << 4;
    uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
    lVar22 = LZCOUNT(uVar21 >> 0x10 | uVar21 << 0x10);
    uVar21 = (uint)lVar22;
    local_260 = puVar28;
    if ((1 - (uVar21 >> 5) & 0xff) != 0) {
      pbVar9 = (byte *)((int)&local_260 + ((int)uVar21 >> 3));
      *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar21 & 7)) ^ 0xff);
      while( true ) {
        *(undefined1 *)(param_1[(int)lVar22 + 0x15ef] + 0x62) = 0;
        uVar21 = ((uint)puVar28 & 0xaaaaaaaa) >> 1 | ((uint)puVar28 & 0x55555555) << 1;
        uVar21 = (uVar21 & 0xcccccccc) >> 2 | (uVar21 & 0x33333333) << 2;
        uVar21 = (uVar21 & 0xf0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f) << 4;
        uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
        lVar22 = LZCOUNT(uVar21 >> 0x10 | uVar21 << 0x10);
        uVar21 = (uint)lVar22;
        if ((1 - (uVar21 >> 5) & 0xff) == 0) break;
        pbVar9 = (byte *)((int)&local_260 + ((int)uVar21 >> 3));
        *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar21 & 7)) ^ 0xff);
      }
    }
  }
  else if (puVar20 == (undefined4 *)0x0) {
    uVar16 = (ulonglong)param_2[2];
    if (param_2[2] == 0) {
      if ((((*(int *)(uVar21 + 4) == 0) || (param_1[300] == 0)) || ((uint)param_1[0x5e] < 9)) ||
         (*(char *)((int)param_1 + 0x58bf) == '\0')) {
        if ((puVar28 == (undefined4 *)0x1) && (*(int *)(uVar21 + 0xc) == param_1[0x15ff])) {
          uVar12 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11_05)(uVar12,iVar14,uVar15 & 0xffffffff);
        }
        else {
          uVar23 = 0;
          if (*(uint *)(uVar21 + 8) != 0) {
            do {
              iVar13 = uVar21 + (uint)*(byte *)(uVar23 + uVar21 + 0x9c) * 8;
              uVar25 = (uint)*(char *)(iVar13 + 0x14);
              if ((1 << (ulonglong)(uVar25 & 0x1f) & (uint)puVar28) == 0) {
                iVar13 = 0;
              }
              else {
                iVar3 = param_1[uVar25 + 0x15ff];
                iVar4 = param_1[uVar25 + 0x15ef];
                iVar5 = param_1[uVar25 + 0x160f];
                aiStack_c8[uVar23 * 2 + 1] = iVar3;
                iVar13 = iVar3 * param_4 + (uint)*(byte *)(iVar13 + 0x17) * 4 + iVar5 +
                         *(int *)(iVar4 + 4);
              }
              aiStack_c8[uVar23 * 2] = iVar13;
              uVar23 = uVar23 + 1;
            } while (uVar23 < *(uint *)(uVar21 + 8));
          }
          param_2 = param_2 + 1;
          uVar12 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11_06)(uVar12,iVar14,*param_2,aiStack_c8,iVar27,local_244);
        }
      }
      else {
        local_250 = param_1[299];
        if (local_260[0x627] == 0) {
          local_258 = (undefined4 *)FUN_10027370(param_1,uVar15);
        }
        else {
          pcVar6 = *(char **)(local_260[0x627] + 4);
          uVar23 = 0;
          uVar25 = 4;
          if (*pcVar6 != '\0') {
            uVar25 = 6;
          }
          uVar26 = 0;
          if (*pcVar6 != '\0') {
            uVar26 = 2;
          }
          if (pcVar6[1] != '\0') {
            uVar26 = uVar25;
          }
          do {
            iVar13 = uVar23 + 0x2a;
            uVar7 = uVar23 & 0x1f;
            uVar23 = uVar23 + 1;
            uVar25 = 0;
            if (pcVar6[iVar13] != '\0') {
              uVar25 = 8 << (ulonglong)uVar7;
            }
            uVar26 = uVar26 | uVar25;
          } while (uVar23 < 8);
          uVar25 = uVar26 & 0xfffff807;
          uVar23 = 0;
          do {
            if ((8 << (ulonglong)(uVar23 & 0x1f) & uVar26 & 0x7f8) != 0) {
              iVar13 = 3;
              uVar7 = param_1[(uVar23 + 0xc) * 0x1d] & 0xf0000;
              uVar17 = uVar23;
              if ((uVar7 - 0x10000 & 0xfffcffff) != 0 || uVar7 == 0x40000) {
                uVar17 = param_1[(uVar23 + 0xc) * 0x1d] & 7;
                iVar3 = uVar21 + uVar17 * 8;
                if (*(char *)(iVar3 + 0x4c) == -1) {
                  uVar17 = 0xffffffff;
                }
                else {
                  iVar13 = *(byte *)(iVar3 + 0x4d) - 1;
                }
              }
              uVar7 = param_1[uVar23 * 0x1d + 0x169] & 0xff;
              if ((uVar7 != 0) && (uVar7 < 5)) {
                iVar13 = uVar7 - 1;
              }
              if (uVar17 != 0xffffffff) {
                uVar25 = iVar13 << (ulonglong)(uVar17 * 2 + 0x12 & 0x1f) |
                         8 << (ulonglong)(uVar17 & 0x1f) | uVar25;
              }
            }
            uVar23 = uVar23 + 1;
          } while (uVar23 < 8);
          uVar21 = 0;
          if (param_1[0xc0] != 0) {
            uVar21 = 4;
          }
          if ((param_1[0x12f] - 1 < 3) && (param_1[0xbf] != 0)) {
            uVar21 = 4;
          }
          local_258 = (undefined4 *)(uVar21 | uVar25 | 0x40000000);
        }
        iVar13 = FUN_100136f0(param_1 + 0x5a,&local_258);
        local_258 = (undefined4 *)(iVar13 + 0xc);
        uVar15 = FUN_10027028(param_1,iVar27,*local_258);
        if ((uVar15 & 1) != 0) {
          uStack_218 = 0;
          local_220 = 0;
          uStack_208 = 0;
          uStack_210 = 0;
          uStack_1f8 = 0;
          local_200 = 0;
          uStack_1e8 = 0;
          uStack_1f0 = 0;
          uStack_1d8 = 0;
          local_1e0 = 0;
          uStack_1c8 = 0;
          uStack_1d0 = 0;
          uStack_1b8 = 0;
          local_1c0 = 0;
          uStack_1a8 = 0;
          uStack_1b0 = 0;
          uStack_198 = 0;
          local_1a0 = 0;
          uStack_188 = 0;
          uStack_190 = 0;
          uStack_178 = 0;
          local_180 = 0;
          uStack_168 = 0;
          uStack_170 = 0;
          local_160 = 0;
          local_158 = 0;
          FUN_1000f930(param_1,*param_2,&local_220);
          FUN_101407f0(&local_25c);
          uVar12 = 7;
          if (local_250 == 0) {
            uVar12 = 5;
          }
          FUN_100274e0(param_1,&local_220,param_1[0x2aa],iVar13,uVar12,0,iVar27,param_4,0);
          uVar12 = (*pcVar11)();
          (*extraout_w11_04)(uVar12,iVar14,iVar13,param_1[0x2aa],*local_258,iVar27,0);
          FUN_101408a0(&local_25c);
        }
      }
    }
    else if ((puVar28 == (undefined4 *)0x1) && (*(int *)(uVar21 + 0xc) == param_1[0x15ff])) {
      uVar12 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11_02)(uVar12,iVar14,uVar15 & 0xffffffff,uVar16 & 0xffffffff);
    }
    else {
      uVar23 = 0;
      if (*(uint *)(uVar21 + 8) != 0) {
        do {
          iVar13 = uVar21 + (uint)*(byte *)(uVar23 + uVar21 + 0x9c) * 8;
          uVar25 = (uint)*(char *)(iVar13 + 0x14);
          if ((1 << (ulonglong)(uVar25 & 0x1f) & (uint)puVar28) == 0) {
            iVar13 = 0;
          }
          else {
            iVar3 = param_1[uVar25 + 0x15ff];
            iVar4 = param_1[uVar25 + 0x15ef];
            iVar5 = param_1[uVar25 + 0x160f];
            aiStack_150[uVar23 * 2 + 1] = iVar3;
            iVar13 = iVar3 * param_4 + (uint)*(byte *)(iVar13 + 0x17) * 4 + iVar5 +
                     *(int *)(iVar4 + 4);
          }
          iVar3 = uVar23 * 2;
          uVar23 = uVar23 + 1;
          aiStack_150[iVar3] = iVar13;
        } while (uVar23 < *(uint *)(uVar21 + 8));
      }
      param_2 = param_2 + 1;
      uVar12 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11_03)(uVar12,iVar14,*param_2,uVar16 & 0xffffffff,aiStack_150,iVar27);
    }
  }
  else {
    local_260 = (undefined4 *)((uint)puVar28 & (local_260[0x623] ^ 0xffffffff));
    uVar21 = ((uint)local_260 & 0xaaaaaaaa) >> 1 | ((uint)local_260 & 0x55555555) << 1;
    uVar21 = (uVar21 & 0xcccccccc) >> 2 | (uVar21 & 0x33333333) << 2;
    uVar21 = (uVar21 & 0xf0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f) << 4;
    uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
    lVar22 = LZCOUNT(uVar21 >> 0x10 | uVar21 << 0x10);
    if ((1 - ((uint)lVar22 >> 5) & 0xff) == 0) {
LAB_10011ad4:
      local_25c = (undefined4 *)(local_258[0x624] & (uint)puVar28);
      uVar21 = ((uint)local_25c & 0xaaaaaaaa) >> 1 | ((uint)local_25c & 0x55555555) << 1;
      uVar21 = (uVar21 & 0xcccccccc) >> 2 | (uVar21 & 0x33333333) << 2;
      uVar21 = (uVar21 & 0xf0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f) << 4;
      uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
      lVar22 = LZCOUNT(uVar21 >> 0x10 | uVar21 << 0x10);
      uVar21 = (uint)lVar22;
      local_23c = 1 - (uVar21 >> 5) & 0xff;
      local_238 = local_25c;
      if (local_23c != 0) {
        pbVar9 = (byte *)((int)&local_25c + ((int)uVar21 >> 3));
        *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar21 & 7)) ^ 0xff);
        local_254 = param_4;
        local_24c = param_2;
        iStack_248 = iVar14;
        while( true ) {
          if ((*(int *)(param_1[(int)lVar22 + 0x15ef] + 0x44) != 0) &&
             ((*(uint *)(param_1[(int)lVar22 + 0x15ef] + 0x34) >> 9 & 1) != 0)) {
            uVar12 = (*pcVar11)();
            (*extraout_w11_11)(uVar12);
          }
          uVar21 = ((uint)local_25c & 0xaaaaaaaa) >> 1 | ((uint)local_25c & 0x55555555) << 1;
          uVar21 = (uVar21 & 0xcccccccc) >> 2 | (uVar21 & 0x33333333) << 2;
          uVar21 = (uVar21 & 0xf0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f) << 4;
          uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
          lVar22 = LZCOUNT(uVar21 >> 0x10 | uVar21 << 0x10);
          uVar21 = (uint)lVar22;
          iVar14 = iStack_248;
          param_2 = local_24c;
          param_4 = local_254;
          if ((1 - (uVar21 >> 5) & 0xff) == 0) break;
          pbVar9 = (byte *)((int)&local_25c + ((int)uVar21 >> 3));
          *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar21 & 7)) ^ 0xff);
        }
      }
      uVar12 = (*pcVar11)();
      (*extraout_w11_12)(uVar12,iVar14,*param_2,*extraout_w8_00,param_4,iVar27,local_244);
      uVar21 = ((uint)puVar28 & 0xaaaaaaaa) >> 1 | ((uint)puVar28 & 0x55555555) << 1;
      uVar21 = (uVar21 & 0xcccccccc) >> 2 | (uVar21 & 0x33333333) << 2;
      uVar21 = (uVar21 & 0xf0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f) << 4;
      uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
      lVar22 = LZCOUNT(uVar21 >> 0x10 | uVar21 << 0x10);
      uVar21 = (uint)lVar22;
      if ((1 - (uVar21 >> 5) & 0xff) != 0) {
        pbVar9 = (byte *)((int)&local_25c + ((int)uVar21 >> 3));
        *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar21 & 7)) ^ 0xff);
        while( true ) {
          *(undefined1 *)(param_1[(int)lVar22 + 0x15ef] + 0x62) = 0;
          uVar21 = ((uint)puVar28 & 0xaaaaaaaa) >> 1 | ((uint)puVar28 & 0x55555555) << 1;
          uVar21 = (uVar21 & 0xcccccccc) >> 2 | (uVar21 & 0x33333333) << 2;
          uVar21 = (uVar21 & 0xf0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f) << 4;
          uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
          lVar22 = LZCOUNT(uVar21 >> 0x10 | uVar21 << 0x10);
          uVar21 = (uint)lVar22;
          if ((1 - (uVar21 >> 5) & 0xff) == 0) break;
          pbVar9 = (byte *)((int)&local_25c + ((int)uVar21 >> 3));
          *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar21 & 7)) ^ 0xff);
        }
      }
      local_25c = local_238;
      uVar21 = ((uint)local_238 & 0xaaaaaaaa) >> 1 | ((uint)local_238 & 0x55555555) << 1;
      uVar21 = (uVar21 & 0xcccccccc) >> 2 | (uVar21 & 0x33333333) << 2;
      uVar21 = (uVar21 & 0xf0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f) << 4;
      uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
      lVar22 = LZCOUNT(uVar21 >> 0x10 | uVar21 << 0x10);
      if (local_23c != 0) {
        pbVar9 = (byte *)((int)&local_25c + ((int)(uint)lVar22 >> 3));
        *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)((uint)lVar22 & 7)) ^ 0xff);
        while( true ) {
          if ((*(int *)(param_1[(int)lVar22 + 0x15ef] + 0x44) != 0) &&
             ((*(uint *)(param_1[(int)lVar22 + 0x15ef] + 0x34) >> 9 & 1) != 0)) {
            uVar12 = (*pcVar11)();
            (*extraout_w11_13)(uVar12,0,1);
          }
          uVar21 = ((uint)local_25c & 0xaaaaaaaa) >> 1 | ((uint)local_25c & 0x55555555) << 1;
          uVar21 = (uVar21 & 0xcccccccc) >> 2 | (uVar21 & 0x33333333) << 2;
          uVar21 = (uVar21 & 0xf0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f) << 4;
          uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
          lVar22 = LZCOUNT(uVar21 >> 0x10 | uVar21 << 0x10);
          uVar21 = (uint)lVar22;
          if ((1 - (uVar21 >> 5) & 0xff) == 0) break;
          pbVar9 = (byte *)((int)&local_25c + ((int)uVar21 >> 3));
          *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar21 & 7)) ^ 0xff);
        }
      }
    }
    else {
      bVar8 = (byte)(1 << (ulonglong)((uint)lVar22 & 7));
      bVar10 = true;
      local_25c = param_1;
      local_254 = param_4;
      local_24c = param_2;
      iStack_248 = iVar14;
      local_240 = iVar27;
      local_238 = puVar28;
      while( true ) {
        puVar28 = local_25c;
        iVar14 = (int)lVar22;
        pbVar9 = (byte *)((int)&local_260 + (iVar14 >> 3));
        *pbVar9 = *pbVar9 & (bVar8 ^ 0xff);
        if (!bVar10) break;
        piVar2 = local_25c + iVar14 + 0x15ef;
        iVar27 = *piVar2;
        if (iVar27 != 0) {
          if (*(int *)(iVar27 + 0x48) == 0) {
            auVar29 = (*pcVar11)(*(undefined4 *)(iVar27 + 0x54),*(int *)(iVar27 + 0x10) + 0x1000);
            iVar13 = (*extraout_w11_07)(auVar29._0_8_ & 0xffffffff,auVar29._8_8_,1);
            *(int *)(iVar27 + 0x48) = iVar13;
            if (iVar13 != 0) {
              puVar18 = puVar28 + iVar14 + 0x15ff;
              puVar19 = puVar28 + iVar14 + 0x160f;
              puVar20 = (undefined4 *)(*piVar2 + 0x48);
              uVar12 = (*pcVar11)();
              (*extraout_w11_08)(uVar12,lVar22,*puVar20,*puVar19,*puVar18);
            }
          }
          iVar27 = *piVar2;
          bVar10 = false;
          if (*(int *)(iVar27 + 0x48) != 0) {
            local_230 = puVar28[iVar14 + 0x15ff];
            uVar21 = puVar28[iVar14 + 0x160f] + local_230 * local_254;
            if ((uVar21 < *(uint *)(iVar27 + 0x10)) &&
               (uVar23 = puVar28[iVar14 + 0x160f] + local_230 * (local_254 + local_240),
               uVar23 <= *(uint *)(iVar27 + 0x10))) {
              puVar1 = (uint *)(iVar27 + 0x4c);
              uVar25 = *puVar1;
              if ((uVar21 < uVar25) && (uVar23 <= uVar25)) {
                uVar26 = *(uint *)(iVar27 + 0x50);
LAB_100119a4:
                local_23c = 1;
                uVar24 = 0;
              }
              else {
                uVar26 = *(uint *)(iVar27 + 0x50);
                if ((uVar26 <= uVar21) && (uVar26 < uVar23)) goto LAB_100119a4;
                local_23c = 0;
                uVar24 = 1;
              }
              local_250 = 0;
              if (uVar25 == uVar26) {
                local_23c = 0;
                uVar24 = 1;
              }
              auVar29 = (*pcVar11)(*(int *)(iVar27 + 0x48),uVar24);
              iVar14 = (*extraout_w11_09)(auVar29._0_8_ & 0xffffffff,auVar29._8_8_,1,&local_250);
              if (iVar14 == 0) {
                FUN_1011ec30(local_250 + uVar21,*(int *)(iVar27 + 4) + uVar21,local_230 * local_240)
                ;
                uVar12 = (*pcVar11)();
                (*extraout_w11_10)(uVar12);
                bVar10 = true;
                if (local_23c == 0) {
                  *(uint *)(iVar27 + 0x50) = uVar23;
                }
                else if (*puVar1 <= uVar21) {
                  *(uint *)(iVar27 + 0x50) = uVar23;
                  goto LAB_10011a80;
                }
                *puVar1 = uVar21;
              }
            }
          }
        }
LAB_10011a80:
        uVar21 = ((uint)local_260 & 0xaaaaaaaa) >> 1 | ((uint)local_260 & 0x55555555) << 1;
        uVar21 = (uVar21 & 0xcccccccc) >> 2 | (uVar21 & 0x33333333) << 2;
        uVar21 = (uVar21 & 0xf0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f) << 4;
        uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
        lVar22 = LZCOUNT(uVar21 >> 0x10 | uVar21 << 0x10);
        if ((1 - ((uint)lVar22 >> 5) & 0xff) == 0) {
          param_1 = local_25c;
          iVar14 = iStack_248;
          iVar27 = local_240;
          puVar28 = local_238;
          param_2 = local_24c;
          param_4 = local_254;
          if (bVar10) goto LAB_10011ad4;
          break;
        }
        bVar8 = (byte)(1 << (ulonglong)((uint)lVar22 & 7));
      }
      local_234 = 0x8876086d;
      param_1 = local_25c;
    }
  }
  if ((*(char *)((int)param_1 + 0xac9) == '\0') && (*(char *)(param_1[3] + 0x75e) == '\0')) {
    if (*(char *)((int)param_1 + 0xfd) == '\0') goto LAB_10011e58;
    bVar10 = false;
  }
  else {
    bVar10 = true;
  }
  uVar12 = (*pcVar11)();
  (*extraout_w11_14)(uVar12);
  uVar12 = (*pcVar11)();
  (*extraout_w11_15)(uVar12,param_1[0x3d],param_1[0x3e]);
  if (bVar10) {
    uVar12 = (*pcVar11)();
    (*extraout_w11_16)(uVar12,param_1[0x3d],param_1[0x3e]);
    if (*(char *)(param_1[3] + 0x75f) != '\0') {
      (*(code *)PTR_FUN_10154068)();
    }
  }
LAB_10011e58:
  if (*(char *)((int)param_1 + 0xfe) == '\0') {
    uVar12 = (*pcVar11)();
    (*extraout_w11_17)(uVar12);
    if (param_1[10] != 0) {
      uVar12 = (*pcVar11)();
      (*extraout_w11_18)(uVar12);
    }
    *(char *)((int)param_1 + 0xfe) = '\x01';
  }
  if (*(char *)((int)param_1 + 0xff) != '\0') {
    if (param_1[0xbd] != 0) {
      puVar28 = param_1 + 0x3e;
      puVar20 = param_1 + 0x3d;
      uVar12 = (*pcVar11)();
      (*extraout_w11_19)(uVar12,*puVar20,*puVar28,1);
    }
    *(char *)((int)param_1 + 0xff) = '\0';
  }
  return local_234;
}

