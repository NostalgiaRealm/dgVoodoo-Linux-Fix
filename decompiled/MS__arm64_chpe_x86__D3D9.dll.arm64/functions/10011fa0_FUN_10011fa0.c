/*
 * FUN_10011fa0 at 10011fa0
 * undefined FUN_10011fa0(void)
 * Address ranges: 10011fa0-10013147
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10011fa0(undefined4 *param_1,uint *param_2,int param_3,int param_4,int param_5)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  byte bVar8;
  byte *pbVar9;
  bool bVar10;
  code *pcVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  undefined4 *extraout_w8;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined4 *extraout_w8_00;
  longlong lVar24;
  undefined1 uVar25;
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
  uint uVar26;
  int iVar27;
  undefined4 *puVar28;
  undefined1 auVar29 [16];
  undefined4 *local_2f0;
  undefined4 *local_2ec;
  undefined4 *local_2e8;
  int local_2e4;
  uint local_2e0;
  uint *local_2dc;
  int iStack_2d8;
  uint local_2d4;
  int local_2d0;
  uint local_2cc;
  undefined4 *local_2c8;
  undefined4 local_2c4;
  int local_2c0;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined4 local_1e8;
  int aiStack_1e0 [52];
  int aiStack_110 [52];
  
  local_2c4 = 0;
  local_2f0 = param_1 + 0x1000;
  local_2e8 = local_2f0;
  FUN_1000b840(param_1);
  pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar20 = *param_2;
  uVar15 = (ulonglong)uVar20;
  iVar14 = *(int *)(&DAT_101859a8 + param_3 * 4);
  iVar27 = *(int *)(&DAT_10185974 + iVar14 * 8) + *(int *)(&DAT_10185970 + iVar14 * 8) * param_5;
  local_2d4 = (uint)(param_1[0x195] != 0);
  puVar28 = (undefined4 *)(local_2f0[0x995] & *(uint *)(uVar20 + 0x10));
  puVar19 = (undefined4 *)(local_2f0[0x998] & (uint)puVar28);
  if (puVar19 == puVar28) {
    local_2f0 = (undefined4 *)(local_2f0[0x999] & (uint)puVar28);
    uVar20 = ((uint)local_2f0 & 0xaaaaaaaa) >> 1 | ((uint)local_2f0 & 0x55555555) << 1;
    uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
    uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
    uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
    lVar24 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
    uVar20 = (uint)lVar24;
    local_2e0 = 1 - (uVar20 >> 5) & 0xff;
    local_2e8 = local_2f0;
    if (local_2e0 != 0) {
      pbVar9 = (byte *)((int)&local_2f0 + ((int)uVar20 >> 3));
      *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar20 & 7)) ^ 0xff);
      local_2e4 = param_4;
      local_2dc = param_2;
      iStack_2d8 = iVar14;
      while( true ) {
        if ((*(int *)(param_1[(int)lVar24 + 0x1964] + 0x44) != 0) &&
           ((*(uint *)(param_1[(int)lVar24 + 0x1964] + 0x34) >> 9 & 1) != 0)) {
          uVar12 = (*pcVar11)();
          (*extraout_w11)(uVar12);
        }
        uVar20 = ((uint)local_2f0 & 0xaaaaaaaa) >> 1 | ((uint)local_2f0 & 0x55555555) << 1;
        uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
        uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
        uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
        lVar24 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
        uVar20 = (uint)lVar24;
        iVar14 = iStack_2d8;
        param_2 = local_2dc;
        param_4 = local_2e4;
        if ((1 - (uVar20 >> 5) & 0xff) == 0) break;
        pbVar9 = (byte *)((int)&local_2f0 + ((int)uVar20 >> 3));
        *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar20 & 7)) ^ 0xff);
      }
    }
    uVar12 = (*pcVar11)();
    (*extraout_w11_00)(uVar12,iVar14,*param_2,*extraout_w8,param_4,iVar27,local_2d4);
    local_2f0 = local_2e8;
    uVar20 = ((uint)local_2e8 & 0xaaaaaaaa) >> 1 | ((uint)local_2e8 & 0x55555555) << 1;
    uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
    uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
    uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
    lVar24 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
    if (local_2e0 != 0) {
      pbVar9 = (byte *)((int)&local_2f0 + ((int)(uint)lVar24 >> 3));
      *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)((uint)lVar24 & 7)) ^ 0xff);
      while( true ) {
        if ((*(int *)(param_1[(int)lVar24 + 0x1964] + 0x44) != 0) &&
           ((*(uint *)(param_1[(int)lVar24 + 0x1964] + 0x34) >> 9 & 1) != 0)) {
          uVar12 = (*pcVar11)();
          (*extraout_w11_01)(uVar12,0,1);
        }
        uVar20 = ((uint)local_2f0 & 0xaaaaaaaa) >> 1 | ((uint)local_2f0 & 0x55555555) << 1;
        uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
        uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
        uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
        lVar24 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
        uVar20 = (uint)lVar24;
        if ((1 - (uVar20 >> 5) & 0xff) == 0) break;
        pbVar9 = (byte *)((int)&local_2f0 + ((int)uVar20 >> 3));
        *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar20 & 7)) ^ 0xff);
      }
    }
    uVar20 = ((uint)puVar28 & 0xaaaaaaaa) >> 1 | ((uint)puVar28 & 0x55555555) << 1;
    uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
    uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
    uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
    lVar24 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
    uVar20 = (uint)lVar24;
    local_2f0 = puVar28;
    if ((1 - (uVar20 >> 5) & 0xff) != 0) {
      pbVar9 = (byte *)((int)&local_2f0 + ((int)uVar20 >> 3));
      *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar20 & 7)) ^ 0xff);
      while( true ) {
        *(undefined1 *)(param_1[(int)lVar24 + 0x1964] + 0x62) = 0;
        uVar20 = ((uint)puVar28 & 0xaaaaaaaa) >> 1 | ((uint)puVar28 & 0x55555555) << 1;
        uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
        uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
        uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
        lVar24 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
        uVar20 = (uint)lVar24;
        if ((1 - (uVar20 >> 5) & 0xff) == 0) break;
        pbVar9 = (byte *)((int)&local_2f0 + ((int)uVar20 >> 3));
        *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar20 & 7)) ^ 0xff);
      }
    }
  }
  else if (puVar19 == (undefined4 *)0x0) {
    uVar16 = (ulonglong)param_2[2];
    if (param_2[2] == 0) {
      if ((((*(int *)(uVar20 + 4) == 0) || (param_1[0x195] == 0)) || ((uint)param_1[199] < 9)) ||
         (*(char *)((int)param_1 + 0x669f) == '\0')) {
        if ((puVar28 == (undefined4 *)0x1) && (*(int *)(uVar20 + 0xc) == param_1[0x1974])) {
          uVar12 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11_05)(uVar12,iVar14,uVar15 & 0xffffffff);
        }
        else {
          uVar21 = 0;
          if (*(uint *)(uVar20 + 8) != 0) {
            do {
              iVar13 = uVar20 + (uint)*(byte *)(uVar21 + uVar20 + 0x214) * 8;
              uVar22 = (uint)*(char *)(iVar13 + 0x14);
              if ((1 << (ulonglong)(uVar22 & 0x1f) & (uint)puVar28) == 0) {
                iVar13 = 0;
              }
              else {
                iVar4 = param_1[uVar22 + 0x1974];
                iVar5 = param_1[uVar22 + 0x1964];
                iVar6 = param_1[uVar22 + 0x1984];
                aiStack_110[uVar21 * 3 + 1] = iVar4;
                iVar13 = iVar4 * param_4 + (uint)*(byte *)(iVar13 + 0x17) * 4 + iVar6 +
                         *(int *)(iVar5 + 4);
                aiStack_110[uVar21 * 3 + 2] = 1;
              }
              uVar22 = uVar21 + 1;
              aiStack_110[uVar21 * 3] = iVar13;
              uVar21 = uVar22;
            } while (uVar22 < *(uint *)(uVar20 + 8));
          }
          param_2 = param_2 + 1;
          uVar12 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11_06)(uVar12,iVar14,*param_2,aiStack_110,iVar27,local_2d4);
        }
      }
      else {
        local_2e0 = param_1[0x194];
        if (local_2f0[0x99c] == 0) {
          local_2e8 = (undefined4 *)FUN_1002cb08(param_1,uVar15);
        }
        else {
          pcVar7 = *(char **)(local_2f0[0x99c] + 4);
          if ((byte)pcVar7[0x126d] < 3) {
            uVar21 = 0;
            uVar22 = 4;
            if (*pcVar7 != '\0') {
              uVar22 = 6;
            }
            uVar23 = 0;
            if (*pcVar7 != '\0') {
              uVar23 = 2;
            }
            if (pcVar7[1] != '\0') {
              uVar23 = uVar22;
            }
            do {
              iVar13 = uVar21 + 0x2a;
              uVar26 = uVar21 & 0x1f;
              uVar21 = uVar21 + 1;
              uVar22 = 0;
              if (pcVar7[iVar13] != '\0') {
                uVar22 = 8 << (ulonglong)uVar26;
              }
              uVar23 = uVar23 | uVar22;
            } while (uVar21 < 8);
          }
          else if (pcVar7[0x147] == '\0') {
            uVar23 = 0;
            uVar21 = 0;
            do {
              if ((byte)pcVar7[uVar21] != 0) {
                uVar22 = 0;
                do {
                  if ((1 << (ulonglong)(uVar22 & 0x1f) & (uint)(byte)pcVar7[uVar21]) != 0) {
                    uVar26 = *(uint *)(pcVar7 + uVar21 * 4 + 0x118) >>
                             (ulonglong)((uVar22 & 3) << 3);
                    uVar3 = uVar26 >> 4 & 0xf;
                    if (uVar3 == 5) {
                      if ((uVar26 & 0xf) < 8) {
                        uVar26 = 8 << (ulonglong)(uVar26 & 0xf);
LAB_100125bc:
                        uVar23 = uVar26 | uVar23;
                      }
                    }
                    else if ((uVar3 == 10) && ((uVar26 & 0xf) < 2)) {
                      uVar26 = 2 << (ulonglong)(uVar26 & 0xf);
                      goto LAB_100125bc;
                    }
                  }
                  uVar22 = uVar22 + 1;
                } while (uVar22 < 4);
              }
              uVar21 = uVar21 + 1;
            } while (uVar21 < 10);
          }
          else {
            uVar23 = 0x7fe;
          }
          uVar22 = uVar23 & 0xfffff807;
          uVar21 = 0;
          do {
            if ((8 << (ulonglong)(uVar21 & 0x1f) & uVar23 & 0x7f8) != 0) {
              iVar13 = 3;
              uVar26 = uVar21;
              if (((param_1[uVar21 * 0x21 + 0x1e9] & 0xf0000) - 0x10000 & 0xfffcffff) != 0) {
                uVar26 = param_1[uVar21 * 0x21 + 0x1e9] & 7;
                iVar4 = uVar20 + uVar26 * 8;
                if (*(char *)(iVar4 + 0x4c) == -1) {
                  uVar26 = 0xffffffff;
                }
                else {
                  iVar13 = *(byte *)(iVar4 + 0x4d) - 1;
                }
              }
              uVar3 = param_1[uVar21 * 0x21 + 0x1f6] & 0xff;
              if ((uVar3 != 0) && (uVar3 < 5)) {
                iVar13 = uVar3 - 1;
              }
              if (uVar26 != 0xffffffff) {
                uVar22 = iVar13 << (ulonglong)(uVar26 * 2 + 0x12 & 0x1f) |
                         8 << (ulonglong)(uVar26 & 0x1f) | uVar22;
              }
            }
            uVar21 = uVar21 + 1;
          } while (uVar21 < 8);
          uVar20 = 0;
          if (param_1[0x129] != 0) {
            uVar20 = 4;
          }
          if ((param_1[0x198] - 1 < 3) && (param_1[0x128] != 0)) {
            uVar20 = 4;
          }
          local_2e8 = (undefined4 *)(uVar20 | uVar22 | 0x40000000);
        }
        iVar13 = FUN_10014970(param_1 + 0xc3,&local_2e8);
        local_2e8 = (undefined4 *)(iVar13 + 0xc);
        uVar15 = FUN_1002c7d0(param_1,iVar27,*local_2e8);
        if ((uVar15 & 1) != 0) {
          uStack_2a8 = 0;
          local_2b0 = 0;
          uStack_298 = 0;
          uStack_2a0 = 0;
          uStack_288 = 0;
          local_290 = 0;
          uStack_278 = 0;
          uStack_280 = 0;
          uStack_268 = 0;
          local_270 = 0;
          uStack_258 = 0;
          uStack_260 = 0;
          uStack_248 = 0;
          local_250 = 0;
          uStack_238 = 0;
          uStack_240 = 0;
          uStack_228 = 0;
          local_230 = 0;
          uStack_218 = 0;
          uStack_220 = 0;
          uStack_208 = 0;
          local_210 = 0;
          uStack_1f8 = 0;
          uStack_200 = 0;
          local_1f0 = 0;
          local_1e8 = 0;
          FUN_100108e0(param_1,*param_2,&local_2b0);
          FUN_1017bcf0(&local_2ec);
          uVar12 = 7;
          if (local_2e0 == 0) {
            uVar12 = 5;
          }
          FUN_1002cc80(param_1,&local_2b0,param_1[0x35b],iVar13,uVar12,0,iVar27,param_4,0);
          uVar12 = (*pcVar11)();
          (*extraout_w11_04)(uVar12,iVar14,iVar13,param_1[0x35b],*local_2e8,iVar27,0);
          FUN_1017bda0(&local_2ec);
        }
      }
    }
    else if ((puVar28 == (undefined4 *)0x1) && (*(int *)(uVar20 + 0xc) == param_1[0x1974])) {
      uVar12 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11_02)(uVar12,iVar14,uVar15 & 0xffffffff,uVar16 & 0xffffffff);
    }
    else {
      uVar21 = 0;
      if (*(uint *)(uVar20 + 8) != 0) {
        do {
          iVar13 = uVar20 + (uint)*(byte *)(uVar21 + uVar20 + 0x214) * 8;
          uVar22 = (uint)*(char *)(iVar13 + 0x14);
          if ((1 << (ulonglong)(uVar22 & 0x1f) & (uint)puVar28) == 0) {
            iVar13 = 0;
          }
          else {
            iVar4 = param_1[uVar22 + 0x1974];
            iVar5 = param_1[uVar22 + 0x1964];
            iVar6 = param_1[uVar22 + 0x1984];
            aiStack_1e0[uVar21 * 3 + 1] = iVar4;
            iVar13 = iVar4 * param_4 + (uint)*(byte *)(iVar13 + 0x17) * 4 + iVar6 +
                     *(int *)(iVar5 + 4);
            aiStack_1e0[uVar21 * 3 + 2] = 1;
          }
          iVar4 = uVar21 * 3;
          uVar21 = uVar21 + 1;
          aiStack_1e0[iVar4] = iVar13;
        } while (uVar21 < *(uint *)(uVar20 + 8));
      }
      param_2 = param_2 + 1;
      uVar12 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11_03)(uVar12,iVar14,*param_2,uVar16 & 0xffffffff,aiStack_1e0,iVar27);
    }
  }
  else {
    local_2f0 = (undefined4 *)((uint)puVar28 & (local_2f0[0x998] ^ 0xffffffff));
    uVar20 = ((uint)local_2f0 & 0xaaaaaaaa) >> 1 | ((uint)local_2f0 & 0x55555555) << 1;
    uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
    uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
    uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
    lVar24 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
    if ((1 - ((uint)lVar24 >> 5) & 0xff) == 0) {
LAB_10012cc8:
      local_2ec = (undefined4 *)(local_2e8[0x999] & (uint)puVar28);
      uVar20 = ((uint)local_2ec & 0xaaaaaaaa) >> 1 | ((uint)local_2ec & 0x55555555) << 1;
      uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
      uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
      uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
      lVar24 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
      uVar20 = (uint)lVar24;
      local_2cc = 1 - (uVar20 >> 5) & 0xff;
      local_2c8 = local_2ec;
      if (local_2cc != 0) {
        pbVar9 = (byte *)((int)&local_2ec + ((int)uVar20 >> 3));
        *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar20 & 7)) ^ 0xff);
        local_2e4 = param_4;
        local_2dc = param_2;
        iStack_2d8 = iVar14;
        while( true ) {
          if ((*(int *)(param_1[(int)lVar24 + 0x1964] + 0x44) != 0) &&
             ((*(uint *)(param_1[(int)lVar24 + 0x1964] + 0x34) >> 9 & 1) != 0)) {
            uVar12 = (*pcVar11)();
            (*extraout_w11_11)(uVar12);
          }
          uVar20 = ((uint)local_2ec & 0xaaaaaaaa) >> 1 | ((uint)local_2ec & 0x55555555) << 1;
          uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
          uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
          uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
          lVar24 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
          uVar20 = (uint)lVar24;
          iVar14 = iStack_2d8;
          param_2 = local_2dc;
          param_4 = local_2e4;
          if ((1 - (uVar20 >> 5) & 0xff) == 0) break;
          pbVar9 = (byte *)((int)&local_2ec + ((int)uVar20 >> 3));
          *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar20 & 7)) ^ 0xff);
        }
      }
      uVar12 = (*pcVar11)();
      (*extraout_w11_12)(uVar12,iVar14,*param_2,*extraout_w8_00,param_4,iVar27,local_2d4);
      uVar20 = ((uint)puVar28 & 0xaaaaaaaa) >> 1 | ((uint)puVar28 & 0x55555555) << 1;
      uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
      uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
      uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
      lVar24 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
      uVar20 = (uint)lVar24;
      if ((1 - (uVar20 >> 5) & 0xff) != 0) {
        pbVar9 = (byte *)((int)&local_2ec + ((int)uVar20 >> 3));
        *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar20 & 7)) ^ 0xff);
        while( true ) {
          *(undefined1 *)(param_1[(int)lVar24 + 0x1964] + 0x62) = 0;
          uVar20 = ((uint)puVar28 & 0xaaaaaaaa) >> 1 | ((uint)puVar28 & 0x55555555) << 1;
          uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
          uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
          uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
          lVar24 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
          uVar20 = (uint)lVar24;
          if ((1 - (uVar20 >> 5) & 0xff) == 0) break;
          pbVar9 = (byte *)((int)&local_2ec + ((int)uVar20 >> 3));
          *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar20 & 7)) ^ 0xff);
        }
      }
      local_2ec = local_2c8;
      uVar20 = ((uint)local_2c8 & 0xaaaaaaaa) >> 1 | ((uint)local_2c8 & 0x55555555) << 1;
      uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
      uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
      uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
      lVar24 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
      if (local_2cc != 0) {
        pbVar9 = (byte *)((int)&local_2ec + ((int)(uint)lVar24 >> 3));
        *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)((uint)lVar24 & 7)) ^ 0xff);
        while( true ) {
          if ((*(int *)(param_1[(int)lVar24 + 0x1964] + 0x44) != 0) &&
             ((*(uint *)(param_1[(int)lVar24 + 0x1964] + 0x34) >> 9 & 1) != 0)) {
            uVar12 = (*pcVar11)();
            (*extraout_w11_13)(uVar12,0,1);
          }
          uVar20 = ((uint)local_2ec & 0xaaaaaaaa) >> 1 | ((uint)local_2ec & 0x55555555) << 1;
          uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
          uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
          uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
          lVar24 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
          uVar20 = (uint)lVar24;
          if ((1 - (uVar20 >> 5) & 0xff) == 0) break;
          pbVar9 = (byte *)((int)&local_2ec + ((int)uVar20 >> 3));
          *pbVar9 = *pbVar9 & ((byte)(1 << (ulonglong)(uVar20 & 7)) ^ 0xff);
        }
      }
    }
    else {
      bVar8 = (byte)(1 << (ulonglong)((uint)lVar24 & 7));
      bVar10 = true;
      local_2ec = param_1;
      local_2e4 = param_4;
      local_2dc = param_2;
      iStack_2d8 = iVar14;
      local_2d0 = iVar27;
      local_2c8 = puVar28;
      while( true ) {
        puVar28 = local_2ec;
        iVar14 = (int)lVar24;
        pbVar9 = (byte *)((int)&local_2f0 + (iVar14 >> 3));
        *pbVar9 = *pbVar9 & (bVar8 ^ 0xff);
        if (!bVar10) break;
        piVar2 = local_2ec + iVar14 + 0x1964;
        iVar27 = *piVar2;
        if (iVar27 != 0) {
          if (*(int *)(iVar27 + 0x48) == 0) {
            auVar29 = (*pcVar11)(*(undefined4 *)(iVar27 + 0x54),*(int *)(iVar27 + 0x10) + 0x1000);
            iVar13 = (*extraout_w11_07)(auVar29._0_8_ & 0xffffffff,auVar29._8_8_,1);
            *(int *)(iVar27 + 0x48) = iVar13;
            if (iVar13 != 0) {
              puVar17 = puVar28 + iVar14 + 0x1974;
              puVar18 = puVar28 + iVar14 + 0x1984;
              puVar19 = (undefined4 *)(*piVar2 + 0x48);
              uVar12 = (*pcVar11)();
              (*extraout_w11_08)(uVar12,lVar24,*puVar19,*puVar18,*puVar17);
            }
          }
          iVar27 = *piVar2;
          bVar10 = false;
          if (*(int *)(iVar27 + 0x48) != 0) {
            local_2c0 = puVar28[iVar14 + 0x1974];
            uVar20 = puVar28[iVar14 + 0x1984] + local_2c0 * local_2e4;
            if ((uVar20 < *(uint *)(iVar27 + 0x10)) &&
               (uVar21 = puVar28[iVar14 + 0x1984] + local_2c0 * (local_2e4 + local_2d0),
               uVar21 <= *(uint *)(iVar27 + 0x10))) {
              puVar1 = (uint *)(iVar27 + 0x4c);
              uVar22 = *puVar1;
              if ((uVar20 < uVar22) && (uVar21 <= uVar22)) {
                uVar23 = *(uint *)(iVar27 + 0x50);
LAB_10012b98:
                local_2cc = 1;
                uVar25 = 0;
              }
              else {
                uVar23 = *(uint *)(iVar27 + 0x50);
                if ((uVar23 <= uVar20) && (uVar23 < uVar21)) goto LAB_10012b98;
                local_2cc = 0;
                uVar25 = 1;
              }
              local_2e0 = 0;
              if (uVar22 == uVar23) {
                local_2cc = 0;
                uVar25 = 1;
              }
              auVar29 = (*pcVar11)(*(int *)(iVar27 + 0x48),uVar25);
              iVar14 = (*extraout_w11_09)(auVar29._0_8_ & 0xffffffff,auVar29._8_8_,1,&local_2e0);
              if (iVar14 == 0) {
                FUN_10156540(local_2e0 + uVar20,*(int *)(iVar27 + 4) + uVar20,local_2c0 * local_2d0)
                ;
                uVar12 = (*pcVar11)();
                (*extraout_w11_10)(uVar12);
                bVar10 = true;
                if (local_2cc == 0) {
                  *(uint *)(iVar27 + 0x50) = uVar21;
                }
                else if (*puVar1 <= uVar20) {
                  *(uint *)(iVar27 + 0x50) = uVar21;
                  goto LAB_10012c74;
                }
                *puVar1 = uVar20;
              }
            }
          }
        }
LAB_10012c74:
        uVar20 = ((uint)local_2f0 & 0xaaaaaaaa) >> 1 | ((uint)local_2f0 & 0x55555555) << 1;
        uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
        uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
        uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
        lVar24 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
        if ((1 - ((uint)lVar24 >> 5) & 0xff) == 0) {
          param_1 = local_2ec;
          iVar14 = iStack_2d8;
          iVar27 = local_2d0;
          puVar28 = local_2c8;
          param_2 = local_2dc;
          param_4 = local_2e4;
          if (bVar10) goto LAB_10012cc8;
          break;
        }
        bVar8 = (byte)(1 << (ulonglong)((uint)lVar24 & 7));
      }
      local_2c4 = 0x8876086d;
      param_1 = local_2ec;
    }
  }
  if ((*(char *)((int)param_1 + 0xd8d) == '\0') && (*(char *)(param_1[3] + 0x75e) == '\0')) {
    if (*(char *)((int)param_1 + 0x2a1) == '\0') goto LAB_1001304c;
    bVar10 = false;
  }
  else {
    bVar10 = true;
  }
  uVar12 = (*pcVar11)();
  (*extraout_w11_14)(uVar12);
  uVar12 = (*pcVar11)();
  (*extraout_w11_15)(uVar12,param_1[0xa6],param_1[0xa7]);
  if (bVar10) {
    uVar12 = (*pcVar11)();
    (*extraout_w11_16)(uVar12,param_1[0xa6],param_1[0xa7]);
    if (*(char *)(param_1[3] + 0x75f) != '\0') {
      (*(code *)PTR_FUN_1019106c)();
    }
  }
LAB_1001304c:
  if (*(char *)((int)param_1 + 0x2a2) == '\0') {
    uVar12 = (*pcVar11)();
    (*extraout_w11_17)(uVar12);
    if (param_1[10] != 0) {
      uVar12 = (*pcVar11)();
      (*extraout_w11_18)(uVar12);
    }
    *(char *)((int)param_1 + 0x2a2) = '\x01';
  }
  if (*(char *)((int)param_1 + 0x2a3) != '\0') {
    if (param_1[0x126] != 0) {
      puVar28 = param_1 + 0xa7;
      puVar19 = param_1 + 0xa6;
      uVar12 = (*pcVar11)();
      (*extraout_w11_19)(uVar12,*puVar19,*puVar28,1);
    }
    *(char *)((int)param_1 + 0x2a3) = '\0';
  }
  return local_2c4;
}

