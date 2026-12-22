/*
 * FUN_18001ef64 at 18001ef64
 * undefined __fastcall FUN_18001ef64(longlong param_1, longlong * param_2, longlong param_3, longlong param_4, uint param_5, int param_6, uint param_7, int param_8, char param_9)
 * Address ranges: 18001ef64-18001f92c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18001ef64(longlong param_1,longlong *param_2,longlong param_3,longlong param_4,uint param_5
                  ,int param_6,uint param_7,int param_8,char param_9)

{
  char *pcVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  undefined1 (*pauVar17) [16];
  byte bVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint *puVar22;
  undefined1 (*pauVar23) [16];
  longlong lVar24;
  undefined1 (*pauVar25) [16];
  longlong lVar26;
  bool bVar27;
  undefined1 auVar28 [16];
  byte bStack0000000000000050;
  byte local_218;
  byte local_217;
  byte local_215;
  uint local_214;
  undefined1 local_210 [4];
  undefined4 local_20c;
  uint local_208;
  uint local_204;
  uint local_200;
  uint local_1fc;
  uint local_1f8;
  uint *local_1f0;
  uint *local_1e8;
  undefined1 local_1e0 [4];
  undefined1 local_1dc [4];
  undefined1 local_1d8 [8];
  undefined1 (*local_1d0) [16];
  undefined1 (*local_1c8) [16];
  undefined1 (*local_1c0) [16];
  uint *local_1b8;
  longlong local_1a8;
  undefined *local_1a0;
  longlong local_198;
  undefined *local_190;
  undefined *local_188;
  undefined *local_180;
  int local_178;
  uint local_174;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  uint local_160;
  undefined1 local_15c;
  undefined1 local_15b;
  undefined1 local_15a;
  undefined1 local_159;
  undefined1 local_158;
  undefined1 local_157;
  undefined2 local_156;
  byte local_154;
  undefined1 local_152;
  longlong local_140;
  undefined8 local_138;
  longlong local_130;
  int local_128;
  
  local_208 = (uint)*(char *)(param_4 + 0x3c);
  uVar21 = 0;
  cVar3 = *(char *)(param_4 + 0x44);
  if (((local_208 == 0xffffffff) && (cVar3 == -1)) || (bVar12 = true, (param_5 & 4) == 0)) {
    bVar12 = false;
  }
  if ((2 < *(int *)(param_1 + 0x6a8) - 1U) || (bVar13 = true, *(int *)(param_1 + 0x4e8) == 0)) {
    bVar13 = false;
  }
  uVar20 = uVar21;
  if ((cVar3 == -1) || (bVar27 = true, !bVar13)) {
    bVar27 = false;
  }
  do {
    bVar11 = false;
    if ((*(int *)(param_1 + 0x7c4 + uVar20 * 0x84) != 1) &&
       ((*(uint *)(param_1 + 0x7ec + uVar20 * 0x84) & 0x30000) != 0)) {
      bVar10 = true;
      break;
    }
    uVar19 = (int)uVar20 + 1;
    uVar20 = (ulonglong)uVar19;
    bVar10 = bVar11;
  } while (uVar19 < 8);
  if (bVar27 || bVar10) {
LAB_18001f074:
    bVar11 = true;
    if (*(uint *)(param_1 + 0xde0) < param_7) {
      FUN_1800f9cf0(*(LPVOID *)(param_1 + 0xdd0));
      *(undefined8 *)(param_1 + 0xdd0) = 0;
      *(undefined8 *)(param_1 + 0xdc8) = 0;
      *(undefined4 *)(param_1 + 0xde0) = 0;
      lVar26 = thunk_FUN_1800f9ccc(SUB168(ZEXT816(0x10) * ZEXT416(param_7 * 2 | 1),0));
      *(longlong *)(param_1 + 0xdd0) = lVar26;
      if (lVar26 != 0) {
        *(uint *)(param_1 + 0xde0) = param_7;
        *(ulonglong *)(param_1 + 0xdc8) = lVar26 + 0xfU & 0xfffffffffffffff0;
      }
    }
  }
  else if ((bVar12) && (*(uint *)(param_1 + 0x360) != 0)) {
    do {
      if (*(int *)(*(longlong *)(param_1 + 0x358) + uVar21 * 4) != -1) goto LAB_18001f074;
      uVar19 = (int)uVar21 + 1;
      uVar21 = (ulonglong)uVar19;
    } while (uVar19 < *(uint *)(param_1 + 0x360));
  }
  iVar4 = *(int *)(param_4 + 0xc);
  FUN_1800fa68c((undefined1 *)&local_1a8,0,0x88);
  if (*(char *)(param_4 + 0x14) != -1) {
    local_130 = param_3 + (ulonglong)(uint)(iVar4 * param_6) +
                (ulonglong)*(byte *)(param_4 + 0x17) * 4;
  }
  local_178 = (int)param_2[1];
  local_15c = *(undefined1 *)((longlong)param_2 + 0xc);
  local_1a0 = &DAT_1800ff6d0;
  local_15b = 2;
  local_1a8 = (ulonglong)(uint)(local_178 * param_8) + *param_2;
  if (param_2[6] != 0) {
    local_174 = *(uint *)(param_2 + 7);
    local_15b = *(undefined1 *)((longlong)param_2 + 0x3c);
    local_1a0 = (undefined *)((ulonglong)(local_174 * param_8) + param_2[6]);
  }
  local_190 = &DAT_1800ff6d0;
  local_159 = 2;
  if (param_2[0x1e] != 0) {
    local_170 = (int)param_2[0x1f];
    local_159 = *(undefined1 *)((longlong)param_2 + 0xfc);
    local_190 = (undefined *)((ulonglong)(uint)(local_170 * param_8) + param_2[0x1e]);
  }
  local_188 = &DAT_1800ff6d0;
  local_158 = 2;
  if (param_2[0x20] != 0) {
    local_16c = (int)param_2[0x21];
    local_188 = (undefined *)((ulonglong)(uint)(local_16c * param_8) + param_2[0x20]);
    local_158 = *(undefined1 *)((longlong)param_2 + 0x10c);
  }
  local_168 = 0;
  local_180 = &DAT_1800ff6cc;
  local_157 = 5;
  if (param_2[2] != 0) {
    local_164 = (int)param_2[3];
    local_198 = (ulonglong)(uint)(local_164 * param_8) + param_2[2];
    local_160 = (uint)*(byte *)((longlong)param_2 + 0x1d);
    local_15a = *(undefined1 *)((longlong)param_2 + 0x1c);
    if ((param_2[4] != 0) && (*(int *)(param_1 + 0x714) != 0)) {
      local_168 = (int)param_2[5];
      local_180 = (undefined *)((ulonglong)(uint)(local_168 * param_8) + param_2[4]);
      local_157 = *(undefined1 *)((longlong)param_2 + 0x2c);
    }
  }
  if (bVar11) {
    local_138 = *(undefined8 *)(param_1 + 0xdc8);
  }
  else {
    local_138 = 0;
  }
  local_140 = param_1 + 0x3d4;
  local_156 = 0x101;
  local_154 = (byte)(param_5 >> 3) & 1;
  local_152 = *(int *)(param_4 + 4) == 3;
  local_128 = iVar4;
  FUN_180028768(param_1,&local_1a8,0,param_7);
  local_1f0 = (uint *)0x0;
  if (cVar3 != -1) {
    local_1f0 = (uint *)(param_3 + (ulonglong)(uint)(iVar4 * param_6) +
                        (ulonglong)*(byte *)(param_4 + 0x47) * 4);
  }
  if ((DAT_1801155b0 & 1) == 0) {
    DAT_1801155b0 = DAT_1801155b0 | 1;
    _DAT_1801155b4 = *(uint *)(param_1 + 0xe1c) | 0xff000000;
  }
  uVar21 = 0;
  local_1e8 = (uint *)&DAT_1801155b4;
  local_1fc = 0;
  if (param_2[0xc] != 0) {
    local_1fc = *(uint *)(param_2 + 0xd);
    uVar21 = (ulonglong)local_1fc;
    local_1e8 = (uint *)((ulonglong)(local_1fc * param_8) + param_2[0xc]);
  }
  if (bVar27) {
    FUN_18001fa58(param_1,*(longlong *)(param_1 + 0xdc8),local_1e8,uVar21,param_7,local_1f0,
                  *(uint *)(param_4 + 0xc));
  }
  if ((local_208 == 0xffffffff) && (cVar3 == -1)) goto LAB_18001f82d;
  pauVar23 = (undefined1 (*) [16])0x0;
  local_208 = 0;
  bStack0000000000000050 = 4;
  if (param_2[10] == 0) {
    pauVar25 = (undefined1 (*) [16])0x0;
    local_215 = 4;
    local_1f8 = 0;
  }
  else {
    local_1f8 = *(uint *)(param_2 + 0xb);
    local_215 = *(byte *)((longlong)param_2 + 0x5c);
    pauVar25 = (undefined1 (*) [16])((ulonglong)(local_1f8 * param_8) + param_2[10]);
  }
  if (param_2[0xc] != 0) {
    local_208 = *(uint *)(param_2 + 0xd);
    bStack0000000000000050 = *(byte *)((longlong)param_2 + 0x6c);
    pauVar23 = (undefined1 (*) [16])((ulonglong)(local_208 * param_8) + param_2[0xc]);
  }
  local_1b8 = (uint *)0x0;
  auVar28._4_4_ = (int)(*(float *)(param_1 + 0x2e8) * 255.0);
  auVar28._0_4_ = (int)(*(float *)(param_1 + 0x2ec) * 255.0);
  auVar28._8_4_ = (int)(*(float *)(param_1 + 0x2e4) * 255.0);
  auVar28._12_4_ = (int)(*(float *)(param_1 + 0x2f0) * 255.0);
  auVar28 = packssdw(auVar28,auVar28);
  sVar5 = auVar28._0_2_;
  sVar6 = auVar28._2_2_;
  local_1d8[1] = (0 < sVar6) * (sVar6 < 0x100) * auVar28[2] - (0xff < sVar6);
  local_1d8[0] = (0 < sVar5) * (sVar5 < 0x100) * auVar28[0] - (0xff < sVar5);
  sVar5 = auVar28._4_2_;
  local_1d8[2] = (0 < sVar5) * (sVar5 < 0x100) * auVar28[4] - (0xff < sVar5);
  sVar5 = auVar28._6_2_;
  local_1d8[3] = (0 < sVar5) * (sVar5 < 0x100) * auVar28[6] - (0xff < sVar5);
  auVar7._4_4_ = (int)(*(float *)(param_1 + 0x308) * 255.0);
  auVar7._0_4_ = (int)(*(float *)(param_1 + 0x30c) * 255.0);
  auVar7._8_4_ = (int)(*(float *)(param_1 + 0x304) * 255.0);
  auVar7._12_4_ = (int)(*(float *)(param_1 + 0x310) * 255.0);
  auVar28 = packssdw(auVar7,auVar7);
  sVar5 = auVar28._0_2_;
  sVar6 = auVar28._2_2_;
  local_210[1] = (0 < sVar6) * (sVar6 < 0x100) * auVar28[2] - (0xff < sVar6);
  local_210[0] = (0 < sVar5) * (sVar5 < 0x100) * auVar28[0] - (0xff < sVar5);
  sVar5 = auVar28._4_2_;
  local_210[2] = (0 < sVar5) * (sVar5 < 0x100) * auVar28[4] - (0xff < sVar5);
  sVar5 = auVar28._6_2_;
  local_210[3] = (0 < sVar5) * (sVar5 < 0x100) * auVar28[6] - (0xff < sVar5);
  auVar8._4_4_ = (int)(*(float *)(param_1 + 0x2d8) * 255.0);
  auVar8._0_4_ = (int)(*(float *)(param_1 + 0x2dc) * 255.0);
  auVar8._8_4_ = (int)(*(float *)(param_1 + 0x2d4) * 255.0);
  auVar8._12_4_ = (int)(*(float *)(param_1 + 0x2e0) * 255.0);
  auVar28 = packssdw(auVar8,auVar8);
  sVar5 = auVar28._0_2_;
  sVar6 = auVar28._2_2_;
  local_1e0[1] = (0 < sVar6) * (sVar6 < 0x100) * auVar28[2] - (0xff < sVar6);
  local_1e0[0] = (0 < sVar5) * (sVar5 < 0x100) * auVar28[0] - (0xff < sVar5);
  sVar5 = auVar28._4_2_;
  local_1e0[2] = (0 < sVar5) * (sVar5 < 0x100) * auVar28[4] - (0xff < sVar5);
  sVar5 = auVar28._6_2_;
  local_1e0[3] = (0 < sVar5) * (sVar5 < 0x100) * auVar28[6] - (0xff < sVar5);
  auVar9._4_4_ = (int)(*(float *)(param_1 + 0x2f8) * 255.0);
  auVar9._0_4_ = (int)(*(float *)(param_1 + 0x2fc) * 255.0);
  auVar9._8_4_ = (int)(*(float *)(param_1 + 0x2f4) * 255.0);
  auVar9._12_4_ = (int)(*(float *)(param_1 + 0x300) * 255.0);
  auVar28 = packssdw(auVar9,auVar9);
  sVar5 = auVar28._0_2_;
  sVar6 = auVar28._2_2_;
  local_1dc[1] = (0 < sVar6) * (sVar6 < 0x100) * auVar28[2] - (0xff < sVar6);
  local_1dc[0] = (0 < sVar5) * (sVar5 < 0x100) * auVar28[0] - (0xff < sVar5);
  sVar5 = auVar28._4_2_;
  local_1dc[2] = (0 < sVar5) * (sVar5 < 0x100) * auVar28[4] - (0xff < sVar5);
  sVar5 = auVar28._6_2_;
  local_1dc[3] = (0 < sVar5) * (sVar5 < 0x100) * auVar28[6] - (0xff < sVar5);
  if (*(char *)(param_4 + 0x3c) != -1) {
    local_1b8 = (uint *)((ulonglong)(uint)(iVar4 * param_6) + param_3 +
                        (ulonglong)*(byte *)(param_4 + 0x3f) * 4);
  }
  if ((param_5 & 4) == 0) {
    bVar12 = true;
    bVar27 = true;
  }
  else {
    local_1c8 = (undefined1 (*) [16])local_1e0;
    bVar18 = 4;
    local_1d0 = (undefined1 (*) [16])local_1dc;
    local_1c0 = (undefined1 (*) [16])local_1d8;
    local_200 = 0;
    local_204 = 0;
    local_214 = 0;
    local_20c = 0;
    param_5._0_1_ = 4;
    bVar14 = (byte)param_5;
    param_5._0_1_ = 4;
    local_217 = 4;
    local_218 = 4;
    if (*(int *)(param_1 + 0x6ac) == 0) {
LAB_18001f608:
      uVar19 = 0;
      pauVar17 = (undefined1 (*) [16])local_210;
      bVar14 = local_218;
    }
    else {
      if (*(int *)(param_1 + 0x6bc) == 1) {
        if (pauVar25 != (undefined1 (*) [16])0x0) {
          local_200 = local_1f8;
          local_1c8 = pauVar25;
          bVar18 = local_215;
        }
      }
      else if ((*(int *)(param_1 + 0x6bc) == 2) && (pauVar23 != (undefined1 (*) [16])0x0)) {
        local_200 = local_208;
        local_1c8 = pauVar23;
        bVar18 = bStack0000000000000050;
      }
      param_5._0_1_ = bVar14;
      if (*(int *)(param_1 + 0x6c0) == 1) {
        if (pauVar25 != (undefined1 (*) [16])0x0) {
          param_5._0_1_ = local_215;
          local_204 = local_1f8;
          local_1d0 = pauVar25;
        }
      }
      else if ((*(int *)(param_1 + 0x6c0) == 2) && (pauVar23 != (undefined1 (*) [16])0x0)) {
        local_204 = local_208;
        local_1d0 = pauVar23;
        param_5._0_1_ = bStack0000000000000050;
      }
      if (*(int *)(param_1 + 0x6c4) == 1) {
        if (pauVar25 != (undefined1 (*) [16])0x0) {
          local_217 = local_215;
          local_214 = local_1f8;
          local_1c0 = pauVar25;
        }
      }
      else if ((*(int *)(param_1 + 0x6c4) == 2) && (pauVar23 != (undefined1 (*) [16])0x0)) {
        local_217 = bStack0000000000000050;
        local_214 = local_208;
        local_1c0 = pauVar23;
      }
      pauVar17 = pauVar25;
      uVar19 = local_1f8;
      bVar14 = local_215;
      if (((*(int *)(param_1 + 0x6c8) != 1) &&
          (pauVar17 = pauVar23, uVar19 = local_208, bVar14 = bStack0000000000000050,
          *(int *)(param_1 + 0x6c8) != 2)) || (pauVar17 == (undefined1 (*) [16])0x0))
      goto LAB_18001f608;
    }
    local_218 = bVar14;
    puVar22 = local_1e8;
    uVar15 = local_1fc;
    if (bVar13) {
      puVar22 = local_1f0;
      uVar15 = *(uint *)(param_4 + 0xc);
    }
    FUN_180020bf0(param_1,*(longlong *)(param_1 + 0xdc8),0,(ulonglong)local_174,local_1c0,
                  (uint *)pauVar17,local_1c8,local_1d0,puVar22,local_214,uVar19,local_200,local_204,
                  uVar15,local_217,local_218,bVar18,(byte)param_5,local_1b8,local_1f0,
                  *(uint *)(param_4 + 0xc),*(uint *)(param_4 + 0xc),param_7);
    bVar12 = false;
    bVar27 = *(int *)(param_1 + 0x4ec) == 0;
  }
  if (param_9 == '\0') {
    if ((local_1b8 != (uint *)0x0) && (bVar12)) {
      pauVar17 = (undefined1 (*) [16])(param_1 + 0xe18);
      if (pauVar25 != (undefined1 (*) [16])0x0) {
        pauVar17 = pauVar25;
      }
      if (param_7 != 0) {
        bVar18 = 4;
        if (pauVar25 != (undefined1 (*) [16])0x0) {
          bVar18 = local_215;
        }
        uVar15 = ((uint)local_215 - (uint)local_215) - (uint)(pauVar25 != (undefined1 (*) [16])0x0)
                 & local_1f8;
        local_1e8 = (uint *)(ulonglong)uVar15;
        puVar22 = local_1b8;
        uVar19 = param_7;
        do {
          uVar16 = FUN_18002c660(pauVar17,(uint)bVar18);
          *puVar22 = uVar16;
          pauVar17 = (undefined1 (*) [16])(*pauVar17 + uVar15);
          puVar22 = (uint *)((longlong)puVar22 + (ulonglong)*(uint *)(param_4 + 0xc));
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
    }
    if (((local_1f0 != (uint *)0x0) && (!bVar13)) && (bVar27)) {
      pauVar25 = (undefined1 (*) [16])(param_1 + 0xe1c);
      if (pauVar23 != (undefined1 (*) [16])0x0) {
        pauVar25 = pauVar23;
      }
      if (param_7 != 0) {
        bVar18 = 4;
        if (pauVar23 != (undefined1 (*) [16])0x0) {
          bVar18 = bStack0000000000000050;
        }
        uVar15 = ((uint)bVar18 - (uint)bVar18) - (uint)(pauVar23 != (undefined1 (*) [16])0x0) &
                 local_208;
        puVar22 = local_1f0;
        uVar19 = param_7;
        do {
          uVar16 = FUN_18002c660(pauVar25,(uint)bVar18);
          *puVar22 = uVar16;
          pauVar25 = (undefined1 (*) [16])(*pauVar25 + uVar15);
          puVar22 = (uint *)((longlong)puVar22 + (ulonglong)*(uint *)(param_4 + 0xc));
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
    }
  }
LAB_18001f82d:
  uVar19 = *(uint *)(param_4 + 0xc);
  lVar26 = (ulonglong)(uVar19 * param_6) + param_3;
  uVar21 = 0;
  while( true ) {
    if (((*(uint *)(param_1 + 0x7ec + uVar21 * 0x84) & 0x70000) != 0) ||
       (*(char *)(param_1 + 0x820 + uVar21 * 0x84) != '\0')) break;
    uVar15 = (int)uVar21 + 1;
    uVar21 = (ulonglong)uVar15;
    if (7 < uVar15) {
      if (param_9 == '\0') {
        lVar24 = 7;
        do {
          pcVar1 = (char *)(param_4 + 0x14 + lVar24 * 8);
          if (*pcVar1 != -1) {
            plVar2 = param_2 + lVar24 * 2;
            if (*plVar2 != 0) {
              if (*(char *)((longlong)param_2 + lVar24 * 0x10 + 0xc) ==
                  *(char *)(param_4 + 0x18 + lVar24 * 8)) {
                FUN_1800216e0(param_1,plVar2,(longlong)pcVar1,lVar26,uVar19,param_7,param_8);
              }
              else {
                FUN_180021880(lVar24 * 2,plVar2,(longlong)pcVar1,lVar26,uVar19,param_7,param_8);
              }
            }
          }
          lVar24 = lVar24 + 1;
        } while (lVar24 != 0xf);
      }
      return;
    }
  }
  FUN_180021984(param_1,(longlong)param_2,param_4,*(longlong *)(param_1 + 0xdc8),lVar26,uVar19,
                param_7,param_8,param_9);
  return;
}

