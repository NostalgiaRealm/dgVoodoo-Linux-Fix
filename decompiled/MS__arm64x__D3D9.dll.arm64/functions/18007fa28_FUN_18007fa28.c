/*
 * FUN_18007fa28 at 18007fa28
 * undefined FUN_18007fa28(void)
 * Address ranges: 18007fa28-18008055f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x00018007fd20) */
/* WARNING: Type propagation algorithm not settling */

void FUN_18007fa28(longlong param_1,float *param_2,int param_3,undefined4 param_4,uint param_5,
                  uint param_6,uint param_7)

{
  byte bVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte bVar5;
  undefined *puVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  bool bVar12;
  char cVar13;
  byte bVar14;
  longlong lVar15;
  longlong lVar16;
  char *pcVar17;
  ulonglong uVar18;
  undefined1 uVar19;
  uint uVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  ulonglong extraout_x10;
  longlong extraout_x11;
  ulonglong uVar24;
  longlong extraout_x12;
  ulonglong uVar25;
  longlong extraout_x13;
  longlong extraout_x14;
  longlong lVar26;
  undefined4 uVar27;
  uint uVar28;
  ulonglong uVar29;
  longlong lVar30;
  int iVar31;
  longlong *plVar32;
  float fVar33;
  float fVar34;
  undefined8 uVar35;
  float fVar36;
  undefined8 extraout_d17;
  undefined8 uVar37;
  float fVar38;
  float fVar39;
  uint local_270 [2];
  longlong local_268;
  longlong lStack_260;
  longlong local_258;
  longlong local_250;
  undefined4 local_248;
  int local_244;
  uint local_240;
  ulonglong local_238;
  longlong local_230;
  int local_228;
  uint uStack_224;
  undefined4 local_220;
  undefined4 uStack_21c;
  uint local_218;
  byte local_214;
  byte local_213;
  undefined2 local_212;
  longlong local_210;
  longlong lStack_208;
  undefined8 local_200;
  undefined1 local_1f8;
  longlong local_1f0 [2];
  undefined8 local_1e0;
  longlong local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined4 local_1b8;
  longlong local_1b0;
  uint local_1a0;
  undefined1 local_19c;
  byte local_19b;
  byte local_19a;
  byte local_199;
  byte local_198;
  undefined2 local_197;
  undefined1 local_195;
  undefined4 local_194;
  ulonglong local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  longlong local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  longlong local_f0;
  longlong local_e0 [16];
  
  uVar29 = (ulonglong)param_5;
  local_240 = param_6 & 0xff;
  local_248 = param_4;
  local_244 = param_3;
  if ((param_7 & 1) == 0) {
    uVar37 = *(undefined8 *)(param_2 + 6);
    uVar35 = *(undefined8 *)(param_2 + 4);
    fVar34 = (((float)uVar37 - (float)uVar35) / (param_2[2] - *param_2)) * 0.495;
    fVar33 = (((float)((ulonglong)uVar37 >> 0x20) - (float)((ulonglong)uVar35 >> 0x20)) /
             (param_2[3] - param_2[1])) * 0.495;
    if ((int)param_5 < 0) {
      cVar13 = func_0x0001801b70f0(uVar29);
      uVar35 = extraout_d17;
    }
    else {
      cVar13 = param_5 - 4 < 2;
    }
    if (cVar13 != '\0') {
      (**(code **)(**(longlong **)(param_2 + 0x12) + 0x50))
                (*(longlong **)(param_2 + 0x12),&local_1e0);
      fVar36 = 1.0;
      uVar28 = (uint)local_1e0 >> (ulonglong)((uint)param_2[10] & 0x1f);
      uVar20 = local_1e0._4_4_ >> (ulonglong)((uint)param_2[10] & 0x1f);
      if (uVar28 == 0) {
        uVar28 = 1;
      }
      fVar39 = (float)uVar28;
      if (uVar20 == 0) {
        uVar20 = 1;
      }
      fVar38 = (float)uVar20;
      if (local_240 == 0) {
        fVar36 = 0.5;
      }
      fVar34 = fVar34 / fVar39;
      fVar33 = fVar33 / fVar38;
      uVar35 = CONCAT44(((float)((ulonglong)*(undefined8 *)(param_2 + 4) >> 0x20) + fVar36) / fVar38
                        ,((float)*(undefined8 *)(param_2 + 4) + fVar36) / fVar39);
      uVar37 = CONCAT44(((float)((ulonglong)*(undefined8 *)(param_2 + 6) >> 0x20) + fVar36) / fVar38
                        ,((float)*(undefined8 *)(param_2 + 6) + fVar36) / fVar39);
    }
    *(ulonglong *)(param_2 + 6) =
         CONCAT44((float)((ulonglong)uVar37 >> 0x20) - fVar33,(float)uVar37 - fVar34);
    *(ulonglong *)(param_2 + 4) =
         CONCAT44((float)((ulonglong)uVar35 >> 0x20) - fVar33,(float)uVar35 - fVar34);
  }
  if (((int)param_5 < 0) && ((param_5 & 0xf) == 2)) {
    FUN_1800a48a0(local_270,param_1,local_248);
    uVar29 = (ulonglong)
             (~((local_270[0] >> 0x16) << 0x1e) & 0x40000000 |
              (local_270[0] >> 8 & 0xff | (local_270[0] >> 0x10 & 0xf) << 8) << 0x12 |
             param_5 & 0x8003ffff);
  }
  uVar28 = (uint)uVar29;
  if ((int)uVar28 < 0) {
    lVar30 = param_1 + 0x1d000;
    local_238 = 0;
    uVar20 = 0;
    uVar22 = *(uint *)(param_1 + 0x1d0d0);
    if (uVar22 != 0) {
      uVar23 = uVar22;
      do {
        uVar11 = uVar23 + uVar20 >> 1;
        uVar21 = (ulonglong)uVar11;
        uVar25 = *(ulonglong *)(*(longlong *)(param_1 + 0x1d0c8) + uVar21 * 0x18);
        if (uVar25 <= uVar29) {
          if (uVar29 <= uVar25) break;
          uVar20 = uVar11 + 1;
          uVar21 = (ulonglong)uVar20;
          uVar11 = uVar23;
        }
        uVar23 = uVar11;
      } while (uVar23 != uVar20);
      if ((((uint)uVar21 != uVar22) &&
          (puVar2 = (ulonglong *)(*(longlong *)(param_1 + 0x1d0c8) + uVar21 * 0x18),
          *puVar2 == uVar29)) && (puVar2 = puVar2 + 2, puVar2 != (ulonglong *)0x0)) {
        local_238 = *puVar2;
        uVar21 = local_238;
        goto LAB_1800802c4;
      }
    }
    local_f0 = param_1 + 0x1d000;
    local_1f8 = 1;
    lVar16 = *(longlong *)(param_1 + 0x1d0d8) + (ulonglong)*(uint *)(param_1 + 0x1d0e0) * 0x18c0;
    local_200 = 0x100;
    local_230 = lVar16;
    local_210 = thunk_FUN_1800ffaf8(0x100);
    local_19b = (byte)(uVar28 >> 7) & 1;
    local_19a = (byte)(uVar29 >> 8) & 1;
    local_199 = (byte)(uVar28 >> 10) & 1;
    uVar20 = 0x50;
    if (*(int *)(lVar16 + 0x6cc) < 0xb000) {
      uVar20 = 0x40;
    }
    local_19c = 0;
    local_138 = 0;
    uStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    uStack_120 = 0;
    uStack_108 = 0;
    local_110 = 0;
    local_197 = 0;
    local_195 = 0;
    uStack_188 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    local_194 = 0;
    local_190 = (ulonglong)uVar20;
    local_160 = (longlong)&local_138 + 7;
    uStack_168 = 0;
    local_170 = 0;
    local_158 = 0x10;
    local_140 = 0x41040000110400;
    local_100 = 0x100000000;
    uStack_148 = 0x11080000210800;
    local_150 = 0x31080000410800;
    lStack_208 = local_210;
    local_1a0 = uVar28;
    local_198 = local_199;
    bVar14 = func_0x0001801b7148(uVar29);
    uVar19 = 0xff;
    if ((bVar14 & 1) != 0) {
      uVar19 = 0;
    }
    bVar5 = bVar14 & 1;
    bVar1 = bVar5 + 1;
    bVar7 = bVar5;
    if ((bVar14 & 2) == 0) {
      bVar7 = 0xff;
      bVar1 = bVar5;
    }
    bVar5 = bVar1 + 1;
    bVar8 = bVar1;
    if ((bVar14 & 4) == 0) {
      bVar8 = 0xff;
      bVar5 = bVar1;
    }
    bVar1 = bVar5 + 1;
    bVar9 = bVar5;
    if ((bVar14 & 8) == 0) {
      bVar9 = 0xff;
      bVar1 = bVar5;
    }
    bVar5 = bVar1 + 1;
    bVar10 = bVar1;
    if ((bVar14 & 0x10) == 0) {
      bVar10 = 0xff;
      bVar5 = bVar1;
    }
    bVar12 = (bVar14 & 0x20) != 0;
    bVar1 = 0xff;
    if (bVar12) {
      bVar1 = bVar5;
    }
    if (bVar12) {
      bVar5 = bVar5 + 1;
    }
    if (-1 < (char)bVar14) {
      bVar5 = 0xff;
    }
    local_138 = CONCAT35(CONCAT12(local_138._7_1_,CONCAT11(bVar7,uVar19)),
                         CONCAT14(bVar5,CONCAT13(bVar1,CONCAT12(bVar10,CONCAT11(bVar9,bVar8)))));
    local_1c0 = 0;
    local_1e0 = 0x43425844;
    local_1d8 = 0;
    local_1b8 = 0;
    local_1d0 = 0x100000000;
    local_1c8 = 0x300000000;
    FUN_1800f1678(&local_210,&local_1e0,0x2c);
    lVar15 = lStack_208;
    lVar16 = local_210;
    bVar12 = false;
    local_1c8 = CONCAT71(local_1c8._1_7_,1);
    *(int *)(local_210 + 0x20) = (int)lStack_208 - (int)local_210;
    local_1d0 = 0x800;
    local_1e0 = thunk_FUN_1800ffaf8(0x800);
    local_1d8 = local_1e0;
    cVar13 = FUN_1800a12d8(&local_1e0,&local_1a0);
    local_1b0 = local_1e0;
    uVar21 = uVar29;
    if (cVar13 != '\0') {
      local_250 = CONCAT71(local_250._1_7_,1);
      local_1f0[0] = 0x4e475349;
      local_1f0[1] = 0x800000000;
      local_258 = 0x210;
      local_268 = thunk_FUN_1800ffaf8(0x210);
      lStack_260 = local_268;
      FUN_1800f1678(&local_268,local_1f0,0x10);
      uVar20 = 0;
      local_e0[1] = 0;
      local_e0[0] = 0;
      local_e0[3] = 0;
      local_e0[2] = 0;
      local_e0[5] = 0;
      local_e0[4] = 0;
      local_e0[7] = 0;
      local_e0[6] = 0;
      local_e0[9] = 0;
      local_e0[8] = 0;
      local_e0[0xb] = 0;
      local_e0[10] = 0;
      local_e0[0xd] = 0;
      local_e0[0xc] = 0;
      local_e0[0xf] = 0;
      local_e0[0xe] = 0;
      local_270[0] = uVar28;
      local_1f0[0] = lVar30;
      do {
        bVar14 = 0xf;
        if (uVar20 == 0) {
          pcVar17 = s_SV_POSITION_18022f198;
          uVar27 = 1;
        }
        else {
          uVar27 = 0;
          if (uVar20 == 1) {
            pcVar17 = s_TEXCOORD_18022d180;
            bVar14 = 3;
          }
          else {
            pcVar17 = (char *)0x0;
          }
        }
        local_228 = func_0x00018020b6b0(local_e0,pcVar17);
        local_213 = *(byte *)((longlong)&uStack_128 + (ulonglong)uVar20 + 7);
        uStack_224 = 0;
        uStack_21c = 3;
        local_212 = 0;
        local_220 = uVar27;
        local_218 = uVar20;
        local_214 = bVar14;
        FUN_1800f1678(&local_268,&local_228,0x18);
        lVar30 = local_1f0[0];
        uVar20 = uVar20 + 1;
      } while (uVar20 < 2);
      uVar21 = (ulonglong)local_270[0];
      FUN_1800f1990(&local_268,2,local_e0);
      lVar16 = local_268;
      FUN_1800f1678(&local_210,local_268,lStack_260 - local_268);
      thunk_FUN_1800ffb38(lVar16);
      *(int *)(local_210 + 0x24) = (int)lStack_208 - (int)local_210;
      local_1f0[0] = 0x4e47534f;
      local_1f0[1] = 0x800000000;
      iVar31 = 0;
      lVar16 = 0;
      do {
        lVar15 = lVar16 + 1;
        lVar16 = lVar16 + 1;
        if (*(char *)((longlong)&uStack_120 + lVar15) != '\0') {
          iVar31 = iVar31 + 1;
        }
      } while (lVar16 != 6);
      local_258 = 0x210;
      local_250 = CONCAT71(local_250._1_7_,1);
      local_268 = thunk_FUN_1800ffaf8(0x210);
      lStack_260 = local_268;
      FUN_1800f1678(&local_268,local_1f0,0x10);
      lVar16 = 0;
      do {
        if (*(char *)((longlong)&uStack_120 + lVar16 + 1) != '\0') {
          lVar15 = lVar16 * 8;
          local_212 = 0;
          uStack_224 = (uint)(byte)(&DAT_18022a225)[lVar15];
          uStack_21c = (&DAT_18022a220)[lVar16 * 2];
          local_220 = 0;
          local_218 = (uint)(byte)(&DAT_18022a226)[lVar15];
          local_214 = (&DAT_18022a224)[lVar15];
          local_213 = ~local_214 & 0xf;
          local_228 = iVar31 * 0x18 + 8;
          FUN_1800f1678(&local_268,&local_228,0x18);
        }
        lVar16 = lVar16 + 1;
      } while (lVar16 != 6);
      FUN_1800f1678(&local_268,s_SV_TARGET_180245590,10);
      FUN_1800f1678(&local_268,&DAT_18022f1a4,-((int)lStack_260 - (int)local_268) & 3);
      lVar16 = local_268;
      *(int *)(local_268 + 4) = ((int)lStack_260 - (int)local_268) + -8;
      *(int *)(local_268 + 8) = iVar31;
      FUN_1800f1678(&local_210,local_268,lStack_260 - local_268);
      thunk_FUN_1800ffb38(lVar16);
      *(int *)(local_210 + 0x28) = (int)lStack_208 - (int)local_210;
      FUN_1800f1678(&local_210,local_1b0,local_1d8 - local_1b0);
      FUN_1800f1788(&local_210);
      bVar12 = true;
      lVar16 = local_210;
      lVar15 = lStack_208;
    }
    thunk_FUN_1800ffb38(local_1b0);
    if (bVar12) {
      FUN_1800eff10(*(undefined8 *)(local_f0 + 0xd8),lVar16,lVar15 - lVar16);
      (**(code **)(**(longlong **)(local_230 + 0x6b0) + 0x78))
                (*(longlong **)(local_230 + 0x6b0),lVar16,lVar15 - lVar16,0,&local_238);
      uVar20 = *(uint *)(lVar30 + 0xd0);
      uVar28 = 0;
      uVar25 = 0;
      if (uVar20 != 0) {
        uVar22 = uVar20;
        do {
          uVar23 = uVar22 + uVar28 >> 1;
          uVar25 = (ulonglong)uVar23;
          uVar24 = *(ulonglong *)(*(longlong *)(param_1 + 0x1d0c8) + uVar25 * 0x18);
          if (uVar24 <= uVar29) {
            if (uVar29 <= uVar24) break;
            uVar28 = uVar23 + 1;
            uVar25 = (ulonglong)uVar28;
            uVar23 = uVar22;
          }
          uVar22 = uVar23;
        } while (uVar22 != uVar28);
      }
      if (((uint)uVar25 == uVar20) ||
         (puVar2 = (ulonglong *)(*(longlong *)(param_1 + 0x1d0c8) + uVar25 * 0x18),
         *puVar2 != uVar29)) {
        plVar32 = (longlong *)(param_1 + 0x1d0c8);
        uVar28 = *(uint *)(param_1 + 0x1d0d4);
        if (uVar28 == uVar20) {
          local_270[0] = 0x10;
          if (uVar28 != 0) {
            local_270[0] = uVar28 << 1;
          }
          lVar15 = thunk_FUN_1800ffaf8((ulonglong)local_270[0] * 0x18);
          if (lVar15 != 0) {
            local_230 = param_1 + 0x1d000;
            uVar24 = 0;
            if (*(int *)(lVar30 + 0xd0) != 0) {
              do {
                uVar28 = (int)uVar24 + 1;
                puVar3 = (undefined8 *)(*(longlong *)(param_1 + 0x1d0c8) + uVar24 * 0x18);
                puVar4 = (undefined8 *)(lVar15 + uVar24 * 0x18);
                uVar35 = *puVar3;
                puVar4[1] = puVar3[1];
                *puVar4 = uVar35;
                puVar4[2] = puVar3[2];
                uVar24 = (ulonglong)uVar28;
              } while (uVar28 < *(uint *)(param_1 + 0x1d0d0));
            }
            thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x1d0c0));
            *plVar32 = lVar15;
            *(longlong *)(local_230 + 0xc0) = lVar15;
            *(uint *)(param_1 + 0x1d0d4) = local_270[0];
          }
        }
        uVar24 = (ulonglong)*(uint *)(lVar30 + 0xd0);
        if (*(uint *)(param_1 + 0x1d0d4) != *(uint *)(lVar30 + 0xd0)) {
          while ((uint)uVar25 < (uint)uVar24) {
            uVar18 = (ulonglong)((uint)uVar24 - 1);
            puVar3 = (undefined8 *)(*plVar32 + uVar24 * 0x18);
            puVar4 = (undefined8 *)(*plVar32 + uVar18 * 0x18);
            uVar35 = *puVar4;
            puVar3[1] = puVar4[1];
            *puVar3 = uVar35;
            puVar3[2] = puVar4[2];
            uVar24 = uVar18;
          }
          *(int *)(lVar30 + 0xd0) = *(int *)(lVar30 + 0xd0) + 1;
          *(int *)(*plVar32 + uVar25 * 0x18 + 8) = (int)uVar21;
          *(ulonglong *)(*plVar32 + uVar25 * 0x18 + 0x10) = local_238;
          *(ulonglong *)(*plVar32 + uVar25 * 0x18) = uVar29;
        }
      }
      else {
        puVar2[2] = local_238;
      }
    }
    thunk_FUN_1800ffb38(lVar16);
    uVar29 = uVar21;
    uVar21 = local_238;
  }
  else {
    uVar21 = *(ulonglong *)(param_1 + uVar29 * 8 + 0x1cf70);
  }
LAB_1800802c4:
  local_268 = 0;
  lStack_260 = 0;
  local_258 = 0;
  local_250 = 0;
  if ((int)uVar29 < 0) {
    uVar25 = func_0x0001801b7148(uVar29);
    uVar29 = uVar25 & 0xffffffff;
    lVar30 = extraout_x11;
    lVar16 = extraout_x12;
    lVar15 = extraout_x13;
    lVar26 = extraout_x14;
    if ((uVar25 & 0x3c) != 0) {
      func_0x0001801969f0(param_1,&local_268,&lStack_260,&local_258,&local_250,local_248);
      uVar29 = extraout_x10;
      lVar30 = local_250;
      lVar16 = local_258;
      lVar15 = lStack_260;
      lVar26 = local_268;
    }
    uVar20 = (uint)uVar29;
    bVar12 = (uVar29 & 1) != 0;
    if (bVar12) {
      local_e0[0] = *(longlong *)(param_2 + 0x14);
    }
    uVar29 = (ulonglong)bVar12;
    if ((uVar20 >> 1 & 1) != 0) {
      local_e0[uVar29] = *(longlong *)(param_2 + 0x16);
      uVar29 = (ulonglong)(bVar12 + 1);
    }
    if ((uVar20 >> 2 & 1) != 0) {
      local_e0[uVar29] = lVar26;
      uVar29 = (ulonglong)((int)uVar29 + 1);
    }
    if ((uVar20 >> 3 & 1) != 0) {
      local_e0[uVar29] = lVar15;
      uVar29 = (ulonglong)((int)uVar29 + 1);
    }
    if ((uVar20 >> 4 & 1) != 0) {
      local_e0[uVar29] = lVar16;
      uVar29 = (ulonglong)((int)uVar29 + 1);
    }
    if ((uVar20 >> 5 & 1) != 0) {
      local_e0[uVar29] = lVar30;
      uVar29 = (ulonglong)((int)uVar29 + 1);
    }
    uVar28 = (uint)uVar29;
    if ((uVar20 >> 7 & 1) != 0) {
      local_e0[uVar29] = *(longlong *)(param_1 + 0x1d318);
      uVar28 = uVar28 + 1;
    }
    if (uVar28 == 0) goto LAB_180080450;
  }
  else {
    uVar29 = func_0x0001801969f0(param_1,local_e0,local_e0 + 1,local_e0 + 2,local_e0 + 3,local_248);
    if ((uVar29 & 1) == 0) {
      local_e0[2] = 0;
      local_e0[3] = 0;
      local_e0[0] = 0;
      local_e0[1] = 0;
    }
    if (local_244 == 0) {
      local_e0[4] = *(undefined8 *)(param_1 + 0x1d318);
    }
    else {
      local_e0[4] = 0;
    }
    local_e0[5] = *(longlong *)(param_2 + 0x14);
    local_e0[6] = *(longlong *)(param_2 + 0x16);
    uVar28 = 7;
  }
  local_1e0 = 0;
  local_1d8 = 0;
  local_1d0 = 0;
  local_1c8 = 0;
  FUN_1800de818(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68),4,&local_1e0,0);
  if (uVar28 < 0x10) {
    func_0x00018021cd00(local_e0 + uVar28,0,uVar28 * -8 + 0x80);
  }
  FUN_1800de560(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68),0,0x10,local_e0);
LAB_180080450:
  param_2[0x14] = 0.0;
  param_2[0x15] = 0.0;
  param_2[0x16] = 0.0;
  param_2[0x17] = 0.0;
  FUN_1800a26e8(param_1,local_244,0,0);
  FUN_1800dd588(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68),&DAT_18022afe0,0,
                0xffffffff,0);
  puVar6 = &DAT_18022b180;
  if (*(longlong *)(param_2 + 0xc) == 0) {
    puVar6 = &DAT_18022b0e8;
  }
  FUN_1800ddc18(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68),puVar6,0);
  FUN_1800ddee0(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68),&DAT_18022b158);
  lVar30 = *(longlong *)(param_1 + 0x1cf60) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x18c0;
  puVar6 = &DAT_18022afa0;
  if (local_240 == 0) {
    puVar6 = &DAT_18022b120;
  }
  lVar16 = FUN_1800df470(lVar30 + 0xcd8,puVar6);
  if (*(longlong *)(lVar30 + 0x790) != lVar16) {
    FUN_1800df830(lVar30 + 0xcd8);
    *(longlong *)(lVar30 + 0x790) = lVar16;
    (**(code **)(**(longlong **)(lVar30 + 0x6b8) + 0x50))
              (*(longlong **)(lVar30 + 0x6b8),0,1,lVar30 + 0x790);
  }
  FUN_18007f438(param_1,param_2,uVar21);
  return;
}

