/*
 * FUN_180192050 at 180192050
 * undefined FUN_180192050(void)
 * Address ranges: 180192050-180192c1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x000180192378) */
/* WARNING: Type propagation algorithm not settling */

void FUN_180192050(longlong param_1,float *param_2,int param_3,undefined4 param_4,uint param_5,
                  uint param_6,char param_7)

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
  undefined8 uVar15;
  longlong lVar16;
  char *pcVar17;
  ulonglong uVar18;
  longlong lVar19;
  undefined1 uVar20;
  uint uVar21;
  ulonglong uVar22;
  uint uVar23;
  ulonglong extraout_x9;
  uint uVar24;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong extraout_x11_01;
  code *extraout_x11_02;
  longlong extraout_x12;
  longlong lVar25;
  ulonglong uVar26;
  longlong extraout_x15;
  longlong lVar27;
  ulonglong uVar28;
  undefined4 uVar29;
  int iVar30;
  longlong *plVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 uVar35;
  float fVar36;
  float fVar37;
  uint local_270 [2];
  longlong local_268;
  longlong lStack_260;
  longlong local_258;
  longlong local_250;
  undefined4 local_248;
  int local_244;
  uint local_240;
  longlong local_238;
  ulonglong local_230;
  longlong local_228;
  longlong local_220;
  int local_218;
  uint uStack_214;
  undefined4 local_210;
  undefined4 uStack_20c;
  uint local_208;
  byte local_204;
  byte local_203;
  undefined2 local_202;
  longlong local_200;
  longlong local_1f8;
  longlong lStack_1f0;
  undefined8 local_1e8;
  undefined1 local_1e0;
  code *local_1d8;
  ulonglong local_1d0 [2];
  undefined8 local_1c0;
  longlong local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined4 local_198;
  uint local_190;
  undefined1 local_18c;
  byte local_18b;
  byte local_18a;
  byte local_189;
  byte local_188;
  undefined2 local_187;
  undefined1 local_185;
  undefined4 local_184;
  ulonglong local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  longlong local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  float *local_e0;
  longlong local_d8;
  longlong local_d0 [16];
  
  local_240 = param_6 & 0xff;
  uVar28 = (ulonglong)param_5;
  local_1d8 = (code *)__hybrid_os_arm64x_dispatch_icall;
  local_248 = param_4;
  local_244 = param_3;
  if (param_7 == '\0') {
    uVar35 = *(undefined8 *)(param_2 + 6);
    uVar15 = *(undefined8 *)(param_2 + 4);
    fVar37 = (((float)uVar35 - (float)uVar15) / (param_2[2] - *param_2)) * 0.495;
    fVar36 = (((float)((ulonglong)uVar35 >> 0x20) - (float)((ulonglong)uVar15 >> 0x20)) /
             (param_2[3] - param_2[1])) * 0.495;
    if ((int)param_5 < 0) {
      cVar13 = FUN_1801b70f0(uVar28);
    }
    else {
      cVar13 = param_5 - 4 < 2;
    }
    if (cVar13 != '\0') {
      uVar15 = (*local_1d8)();
      (*extraout_x11)(uVar15,&local_1c0);
      fVar34 = 1.0;
      uVar21 = (uint)local_1c0 >> (ulonglong)((uint)param_2[10] & 0x1f);
      uVar23 = local_1c0._4_4_ >> (ulonglong)((uint)param_2[10] & 0x1f);
      if (uVar21 == 0) {
        uVar21 = 1;
      }
      fVar32 = (float)uVar21;
      if (uVar23 == 0) {
        uVar23 = 1;
      }
      fVar33 = (float)uVar23;
      if (local_240 == 0) {
        fVar34 = 0.5;
      }
      fVar37 = fVar37 / fVar32;
      fVar36 = fVar36 / fVar33;
      uVar15 = CONCAT44(((float)((ulonglong)*(undefined8 *)(param_2 + 4) >> 0x20) + fVar34) / fVar33
                        ,((float)*(undefined8 *)(param_2 + 4) + fVar34) / fVar32);
      uVar35 = CONCAT44(((float)((ulonglong)*(undefined8 *)(param_2 + 6) >> 0x20) + fVar34) / fVar33
                        ,((float)*(undefined8 *)(param_2 + 6) + fVar34) / fVar32);
    }
    *(ulonglong *)(param_2 + 6) =
         CONCAT44((float)((ulonglong)uVar35 >> 0x20) - fVar36,(float)uVar35 - fVar37);
    *(ulonglong *)(param_2 + 4) =
         CONCAT44((float)((ulonglong)uVar15 >> 0x20) - fVar36,(float)uVar15 - fVar37);
  }
  if (((int)param_5 < 0) && ((param_5 & 0xf) == 2)) {
    FUN_1801baa68(local_270,param_1,local_248);
    uVar28 = (ulonglong)
             (~((local_270[0] >> 0x16) << 0x1e) & 0x40000000 |
              (local_270[0] >> 8 & 0xff | (local_270[0] >> 0x10 & 0xf) << 8) << 0x12 |
             param_5 & 0x8003ffff);
  }
  local_270[0] = (uint)uVar28;
  if ((int)local_270[0] < 0) {
    local_200 = param_1 + 0x1d000;
    local_230 = 0;
    uVar21 = 0;
    uVar23 = *(uint *)(param_1 + 0x1d0d0);
    if (uVar23 != 0) {
      uVar24 = uVar23;
      do {
        uVar11 = uVar24 + uVar21 >> 1;
        uVar22 = (ulonglong)uVar11;
        uVar26 = *(ulonglong *)(*(longlong *)(param_1 + 0x1d0c8) + uVar22 * 0x18);
        if (uVar26 <= uVar28) {
          if (uVar28 <= uVar26) break;
          uVar21 = uVar11 + 1;
          uVar22 = (ulonglong)uVar21;
          uVar11 = uVar24;
        }
        uVar24 = uVar11;
      } while (uVar24 != uVar21);
      if ((((uint)uVar22 != uVar23) &&
          (puVar2 = (ulonglong *)(*(longlong *)(param_1 + 0x1d0c8) + uVar22 * 0x18),
          *puVar2 == uVar28)) && (puVar2 = puVar2 + 2, puVar2 != (ulonglong *)0x0)) {
        local_230 = *puVar2;
        uVar28 = local_230;
        goto LAB_180192964;
      }
    }
    local_d8 = param_1 + 0x1d000;
    local_1e0 = 1;
    lVar19 = *(longlong *)(param_1 + 0x1d0d8) + (ulonglong)*(uint *)(param_1 + 0x1d0e0) * 0x18c0;
    local_1e8 = 0x100;
    local_220 = lVar19;
    local_1f8 = FUN_18021c090(0x100);
    local_18c = 0;
    local_187 = 0;
    local_190 = local_270[0];
    local_18b = (byte)(local_270[0] >> 7) & 1;
    local_18a = (byte)(local_270[0] >> 8) & 1;
    local_189 = (byte)(local_270[0] >> 10) & 1;
    local_185 = 0;
    uVar21 = 0x50;
    if (*(int *)(lVar19 + 0x6cc) < 0xb000) {
      uVar21 = 0x40;
    }
    local_128 = 0;
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    uStack_f8 = 0;
    local_100 = 0;
    local_f0 = 0x100000000;
    uStack_178 = 0;
    uStack_168 = 0;
    uStack_170 = 0;
    local_184 = 0;
    local_180 = (ulonglong)uVar21;
    local_150 = (longlong)&local_128 + 7;
    uStack_158 = 0;
    local_160 = 0;
    local_148 = 0x10;
    local_130 = 0x41040000110400;
    uStack_138 = 0x11080000210800;
    local_140 = 0x31080000410800;
    lStack_1f0 = local_1f8;
    local_188 = local_189;
    bVar14 = FUN_1801b7148(local_270[0]);
    uVar20 = 0xff;
    if ((bVar14 & 1) != 0) {
      uVar20 = 0;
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
    local_128 = CONCAT35(CONCAT12(local_128._7_1_,CONCAT11(bVar7,uVar20)),
                         CONCAT14(bVar5,CONCAT13(bVar1,CONCAT12(bVar10,CONCAT11(bVar9,bVar8)))));
    local_1a0 = 0;
    local_1c0 = 0x43425844;
    local_1b8 = 0;
    local_198 = 0;
    local_1b0 = 0x100000000;
    local_1a8 = 0x300000000;
    FUN_18020d770(&local_1f8,&local_1c0,0x2c);
    lVar16 = lStack_1f0;
    lVar19 = local_1f8;
    bVar12 = false;
    local_1a8 = CONCAT71(local_1a8._1_7_,1);
    *(int *)(local_1f8 + 0x20) = (int)lStack_1f0 - (int)local_1f8;
    local_1b0 = 0x800;
    local_1c0 = FUN_18021c090(0x800);
    local_1b8 = local_1c0;
    cVar13 = FUN_1801b6d58(&local_1c0,&local_190);
    local_228 = local_1c0;
    if (cVar13 != '\0') {
      local_250 = CONCAT71(local_250._1_7_,1);
      local_1d0[0] = 0x4e475349;
      local_1d0[1] = 0x800000000;
      local_258 = 0x210;
      local_268 = FUN_18021c090(0x210);
      lStack_260 = local_268;
      FUN_18020d770(&local_268,local_1d0,0x10);
      uVar21 = 0;
      local_d0[1] = 0;
      local_d0[0] = 0;
      local_d0[3] = 0;
      local_d0[2] = 0;
      local_d0[5] = 0;
      local_d0[4] = 0;
      local_d0[7] = 0;
      local_d0[6] = 0;
      local_d0[9] = 0;
      local_d0[8] = 0;
      local_d0[0xb] = 0;
      local_d0[10] = 0;
      local_d0[0xd] = 0;
      local_d0[0xc] = 0;
      local_d0[0xf] = 0;
      local_d0[0xe] = 0;
      local_238 = param_1;
      local_1d0[0] = uVar28;
      local_e0 = param_2;
      do {
        bVar14 = 0xf;
        if (uVar21 == 0) {
          pcVar17 = s_SV_POSITION_1802266f8;
          uVar29 = 1;
        }
        else {
          uVar29 = 0;
          if (uVar21 == 1) {
            pcVar17 = s_TEXCOORD_1802239f0;
            bVar14 = 3;
          }
          else {
            pcVar17 = (char *)0x0;
          }
        }
        local_218 = FUN_18020b6b0(local_d0,pcVar17);
        local_203 = *(byte *)((longlong)&uStack_118 + (ulonglong)uVar21 + 7);
        uStack_214 = 0;
        uStack_20c = 3;
        local_202 = 0;
        local_210 = uVar29;
        local_208 = uVar21;
        local_204 = bVar14;
        FUN_18020d770(&local_268,&local_218,0x18);
        param_2 = local_e0;
        uVar28 = local_1d0[0];
        param_1 = local_238;
        uVar21 = uVar21 + 1;
      } while (uVar21 < 2);
      FUN_18020b988(&local_268,2,local_d0);
      lVar19 = local_268;
      FUN_18020d770(&local_1f8,local_268,lStack_260 - local_268);
      FUN_18021c0c0(lVar19);
      *(int *)(local_1f8 + 0x24) = (int)lStack_1f0 - (int)local_1f8;
      local_1d0[0] = 0x4e47534f;
      local_1d0[1] = 0x800000000;
      iVar30 = 0;
      lVar19 = 0;
      do {
        lVar16 = lVar19 + 1;
        lVar19 = lVar19 + 1;
        if (*(char *)((longlong)&uStack_110 + lVar16) != '\0') {
          iVar30 = iVar30 + 1;
        }
      } while (lVar19 != 6);
      local_258 = 0x210;
      local_250 = CONCAT71(local_250._1_7_,1);
      local_268 = FUN_18021c090(0x210);
      lStack_260 = local_268;
      FUN_18020d770(&local_268,local_1d0,0x10);
      local_238 = CONCAT44(local_238._4_4_,iVar30);
      lVar19 = 0;
      do {
        if (*(char *)((longlong)&uStack_110 + lVar19 + 1) != '\0') {
          lVar16 = lVar19 * 8;
          local_202 = 0;
          uStack_214 = (uint)(byte)(&DAT_180226725)[lVar16];
          uStack_20c = (&DAT_180226720)[lVar19 * 2];
          local_210 = 0;
          local_208 = (uint)(byte)(&DAT_180226726)[lVar16];
          local_204 = (&DAT_180226724)[lVar16];
          local_203 = ~local_204 & 0xf;
          local_218 = iVar30 * 0x18 + 8;
          FUN_18020d770(&local_268,&local_218,0x18);
        }
        lVar19 = lVar19 + 1;
      } while (lVar19 != 6);
      uVar29 = (undefined4)local_238;
      FUN_18020d770(&local_268,s_SV_TARGET_1802413b8,10);
      FUN_18020d770(&local_268,&DAT_180226758,-((int)lStack_260 - (int)local_268) & 3);
      lVar19 = local_268;
      *(int *)(local_268 + 4) = ((int)lStack_260 - (int)local_268) + -8;
      *(undefined4 *)(local_268 + 8) = uVar29;
      FUN_18020d770(&local_1f8,local_268,lStack_260 - local_268);
      FUN_18021c0c0(lVar19);
      *(int *)(local_1f8 + 0x28) = (int)lStack_1f0 - (int)local_1f8;
      FUN_18020d770(&local_1f8,local_228,local_1b8 - local_228);
      FUN_18020b710(&local_1f8);
      bVar12 = true;
      lVar19 = local_1f8;
      lVar16 = lStack_1f0;
    }
    FUN_18021c0c0(local_228);
    if (bVar12) {
      FUN_18020b618(*(undefined8 *)(local_d8 + 0xd8),lVar19,lVar16 - lVar19);
      uVar15 = (*local_1d8)();
      (*extraout_x11_00)(uVar15,lVar19,lVar16 - lVar19,0,&local_230);
      uVar21 = 0;
      uVar22 = 0;
      uVar23 = *(uint *)(local_200 + 0xd0);
      if (uVar23 != 0) {
        uVar24 = uVar23;
        do {
          uVar11 = uVar24 + uVar21 >> 1;
          uVar22 = (ulonglong)uVar11;
          uVar26 = *(ulonglong *)(*(longlong *)(param_1 + 0x1d0c8) + uVar22 * 0x18);
          if (uVar26 <= uVar28) {
            if (uVar28 <= uVar26) break;
            uVar21 = uVar11 + 1;
            uVar22 = (ulonglong)uVar21;
            uVar11 = uVar24;
          }
          uVar24 = uVar11;
        } while (uVar24 != uVar21);
      }
      if (((uint)uVar22 == uVar23) ||
         (puVar2 = (ulonglong *)(*(longlong *)(param_1 + 0x1d0c8) + uVar22 * 0x18),
         *puVar2 != uVar28)) {
        plVar31 = (longlong *)(param_1 + 0x1d0c8);
        local_228 = param_1 + 0x1d000;
        uVar21 = *(uint *)(param_1 + 0x1d0d4);
        if (uVar21 == uVar23) {
          uVar23 = 0x10;
          if (uVar21 != 0) {
            uVar23 = uVar21 << 1;
          }
          local_238 = CONCAT44(local_238._4_4_,uVar23);
          lVar16 = FUN_18021c090((ulonglong)uVar23 * 0x18);
          if (lVar16 != 0) {
            local_220 = param_1 + 0x1d000;
            uVar26 = 0;
            if (*(int *)(local_200 + 0xd0) != 0) {
              do {
                uVar21 = (int)uVar26 + 1;
                puVar3 = (undefined8 *)(*(longlong *)(param_1 + 0x1d0c8) + uVar26 * 0x18);
                puVar4 = (undefined8 *)(lVar16 + uVar26 * 0x18);
                uVar15 = *puVar3;
                puVar4[1] = puVar3[1];
                *puVar4 = uVar15;
                puVar4[2] = puVar3[2];
                uVar26 = (ulonglong)uVar21;
              } while (uVar21 < *(uint *)(param_1 + 0x1d0d0));
            }
            FUN_18021c0c0(*(undefined8 *)(param_1 + 0x1d0c0));
            *plVar31 = lVar16;
            *(longlong *)(local_220 + 0xc0) = lVar16;
            *(undefined4 *)(local_228 + 0xd4) = (undefined4)local_238;
          }
        }
        uVar26 = (ulonglong)*(uint *)(local_200 + 0xd0);
        if (*(uint *)(local_228 + 0xd4) != *(uint *)(local_200 + 0xd0)) {
          while ((uint)uVar22 < (uint)uVar26) {
            uVar18 = (ulonglong)((uint)uVar26 - 1);
            puVar3 = (undefined8 *)(*plVar31 + uVar26 * 0x18);
            puVar4 = (undefined8 *)(*plVar31 + uVar18 * 0x18);
            uVar15 = *puVar4;
            puVar3[1] = puVar4[1];
            *puVar3 = uVar15;
            puVar3[2] = puVar4[2];
            uVar26 = uVar18;
          }
          *(int *)(local_200 + 0xd0) = *(int *)(local_200 + 0xd0) + 1;
          *(uint *)(*plVar31 + uVar22 * 0x18 + 8) = local_270[0];
          *(ulonglong *)(*plVar31 + uVar22 * 0x18 + 0x10) = local_230;
          *(ulonglong *)(*plVar31 + uVar22 * 0x18) = uVar28;
        }
      }
      else {
        puVar2[2] = local_230;
      }
    }
    FUN_18021c0c0(lVar19);
    uVar28 = local_230;
  }
  else {
    uVar28 = *(ulonglong *)(param_1 + uVar28 * 8 + 0x1cf70);
  }
LAB_180192964:
  lVar19 = 0;
  local_268 = 0;
  lStack_260 = 0;
  local_258 = 0;
  local_250 = 0;
  if ((int)local_270[0] < 0) {
    uVar26 = FUN_1801b7148();
    uVar22 = uVar26 & 0xffffffff;
    lVar16 = extraout_x11_01;
    lVar25 = extraout_x12;
    lVar27 = extraout_x15;
    if ((uVar26 & 0x3c) != 0) {
      FUN_1801969f0(param_1,&local_268,&lStack_260,&local_258,&local_250,local_248);
      lVar19 = local_268;
      uVar22 = extraout_x9;
      lVar16 = local_250;
      lVar25 = local_258;
      lVar27 = lStack_260;
    }
    uVar23 = (uint)uVar22;
    bVar12 = (uVar22 & 1) != 0;
    if (bVar12) {
      local_d0[0] = *(longlong *)(param_2 + 0x14);
    }
    uVar22 = (ulonglong)bVar12;
    if ((uVar23 >> 1 & 1) != 0) {
      local_d0[uVar22] = *(longlong *)(param_2 + 0x16);
      uVar22 = (ulonglong)(bVar12 + 1);
    }
    if ((uVar23 >> 2 & 1) != 0) {
      local_d0[uVar22] = lVar19;
      uVar22 = (ulonglong)((int)uVar22 + 1);
    }
    if ((uVar23 >> 3 & 1) != 0) {
      local_d0[uVar22] = lVar27;
      uVar22 = (ulonglong)((int)uVar22 + 1);
    }
    if ((uVar23 >> 4 & 1) != 0) {
      local_d0[uVar22] = lVar25;
      uVar22 = (ulonglong)((int)uVar22 + 1);
    }
    if ((uVar23 >> 5 & 1) != 0) {
      local_d0[uVar22] = lVar16;
      uVar22 = (ulonglong)((int)uVar22 + 1);
    }
    uVar21 = (uint)uVar22;
    if ((uVar23 >> 7 & 1) != 0) {
      local_d0[uVar22] = *(longlong *)(param_1 + 0x1d318);
      uVar21 = uVar21 + 1;
    }
    if (uVar21 == 0) goto LAB_180192af0;
  }
  else {
    uVar22 = FUN_1801969f0(param_1,local_d0,local_d0 + 1,local_d0 + 2,local_d0 + 3,local_248);
    if ((uVar22 & 1) == 0) {
      local_d0[2] = 0;
      local_d0[3] = 0;
      local_d0[0] = 0;
      local_d0[1] = 0;
    }
    if (local_244 == 0) {
      local_d0[4] = *(undefined8 *)(param_1 + 0x1d318);
    }
    else {
      local_d0[4] = 0;
    }
    local_d0[5] = *(longlong *)(param_2 + 0x14);
    local_d0[6] = *(longlong *)(param_2 + 0x16);
    uVar21 = 7;
  }
  local_1c0 = 0;
  local_1b8 = 0;
  local_1b0 = 0;
  local_1a8 = 0;
  FUN_1801f88e0(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68),4,&local_1c0,0);
  if (uVar21 < 0x10) {
    FUN_18021cd00(local_d0 + uVar21,0,uVar21 * -8 + 0x80);
  }
  FUN_1801f8578(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68),0,0x10,local_d0);
LAB_180192af0:
  param_2[0x14] = 0.0;
  param_2[0x15] = 0.0;
  param_2[0x16] = 0.0;
  param_2[0x17] = 0.0;
  FUN_1801b83b0(param_1,local_244,0,0);
  FUN_1801f7470(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68),&DAT_180231d40,0,
                0xffffffff,0);
  puVar6 = &DAT_180231ee0;
  if (*(longlong *)(param_2 + 0xc) == 0) {
    puVar6 = &DAT_180231e48;
  }
  FUN_1801f7b90(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68),puVar6,0);
  FUN_1801f7e80(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68),&DAT_180231eb8);
  lVar19 = *(longlong *)(param_1 + 0x1cf60) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x18c0;
  puVar6 = &DAT_180231d08;
  if (local_240 == 0) {
    puVar6 = &DAT_180231e80;
  }
  lVar16 = FUN_1801f92a8(lVar19 + 0xcd8,puVar6);
  if (*(longlong *)(lVar19 + 0x790) != lVar16) {
    FUN_1801f9678(lVar19 + 0xcd8);
    *(longlong *)(lVar19 + 0x790) = lVar16;
    uVar15 = (*local_1d8)();
    (*extraout_x11_02)(uVar15,0,1,lVar19 + 0x790);
  }
  FUN_1801919f0(param_1,param_2,uVar28);
  return;
}

