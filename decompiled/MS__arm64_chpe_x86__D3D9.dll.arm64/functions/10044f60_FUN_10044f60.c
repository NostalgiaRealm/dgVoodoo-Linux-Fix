/*
 * FUN_10044f60 at 10044f60
 * undefined FUN_10044f60(void)
 * Address ranges: 10044f60-10049fef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_10044f60(uint param_1)

{
  undefined8 *puVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  byte bVar6;
  undefined1 uVar7;
  byte bVar8;
  byte bVar9;
  byte *pbVar10;
  code *pcVar11;
  uint uVar12;
  uint *puVar13;
  bool bVar14;
  char cVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  uint uVar22;
  uint uVar23;
  ulonglong uVar24;
  ulonglong extraout_x1;
  ulonglong *puVar25;
  undefined4 *puVar26;
  uint *puVar27;
  int *piVar28;
  int iVar29;
  longlong lVar30;
  uint *puVar31;
  int iVar32;
  int extraout_w10;
  int iVar33;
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
  int iVar34;
  code *extraout_w11_23;
  code *extraout_w11_24;
  code *extraout_w11_25;
  code *extraout_w11_26;
  code *extraout_w11_27;
  code *extraout_w11_28;
  code *extraout_w11_29;
  code *extraout_w11_30;
  code *extraout_w11_31;
  code *extraout_w11_32;
  code *extraout_w11_33;
  code *extraout_w11_34;
  code *extraout_w11_35;
  code *extraout_w11_36;
  code *extraout_w11_37;
  code *extraout_w11_38;
  code *extraout_w11_39;
  code *extraout_w11_40;
  code *extraout_w11_41;
  code *extraout_w11_42;
  code *extraout_w11_43;
  code *extraout_w11_44;
  code *extraout_w11_45;
  code *extraout_w11_46;
  code *extraout_w11_47;
  code *extraout_w11_48;
  code *extraout_w11_49;
  code *extraout_w11_50;
  code *extraout_w11_51;
  code *extraout_w11_52;
  code *extraout_w11_53;
  code *extraout_w11_54;
  ulonglong uVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  uint uVar38;
  uint *puVar39;
  uint *puVar40;
  float fVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  float fVar44;
  undefined8 uVar45;
  undefined1 auVar46 [16];
  uint local_1a8;
  undefined4 *local_1a4;
  int local_1a0;
  uint *local_19c;
  uint *local_198;
  int local_194;
  int local_190;
  ulonglong local_188;
  int local_180;
  undefined8 local_178;
  uint local_170;
  uint local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  ulonglong local_158;
  ulonglong local_150;
  ulonglong local_148;
  ulonglong local_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  ulonglong local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  ulonglong local_f0 [8];
  undefined8 local_b0;
  uint local_a8;
  uint local_a4;
  undefined4 local_a0 [4];
  undefined4 local_90 [4];
  undefined4 local_80 [4];
  undefined4 local_70 [4];
  undefined4 local_60 [4];
  undefined8 *local_50 [4];
  
  pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_1a0 = param_1 + 0xf000;
  local_180 = param_1 + 0x8000;
  local_194 = param_1 + 0x7000;
  local_190 = param_1 + 0x4000;
  uVar23 = (*(uint *)(param_1 + 0xf50) & 0xaaaaaaaa) >> 1 |
           (*(uint *)(param_1 + 0xf50) & 0x55555555) << 1;
  uVar23 = (uVar23 & 0xcccccccc) >> 2 | (uVar23 & 0x33333333) << 2;
  uVar23 = (uVar23 & 0xf0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f) << 4;
  uVar23 = (uVar23 & 0xff00ff00) >> 8 | (uVar23 & 0xff00ff) << 8;
  local_1a4 = (undefined4 *)LZCOUNT(uVar23 >> 0x10 | uVar23 << 0x10);
  puVar40 = (uint *)(param_1 + 0x7642);
  if (*(char *)puVar40 == '\0') {
    if (*(char *)(param_1 + 0xf6a2) != '\0') {
      iVar18 = *(int *)(param_1 + 0xf72c);
      if (iVar18 == 0) {
        uVar17 = 0;
        uVar20 = 0;
      }
      else {
        uVar17 = *(undefined4 *)(iVar18 + 0x40);
        uVar20 = *(undefined4 *)(iVar18 + 4);
      }
      iVar18 = 0;
      if (*(int *)(param_1 + 0xf740) != 0) {
        iVar18 = *(int *)(param_1 + 0xf740) + 0x18;
      }
      FUN_1008a328(param_1,iVar18,uVar20,uVar17);
      *(undefined1 *)(local_1a0 + 0x6a2) = 0;
    }
    local_1a8 = *(uint *)(param_1 + 0xf698);
    uVar23 = (local_1a8 & 0xaaaaaaaa) >> 1 | (local_1a8 & 0x55555555) << 1;
    uVar23 = (uVar23 & 0xcccccccc) >> 2 | (uVar23 & 0x33333333) << 2;
    uVar23 = (uVar23 & 0xf0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f) << 4;
    uVar23 = (uVar23 & 0xff00ff00) >> 8 | (uVar23 & 0xff00ff) << 8;
    lVar30 = LZCOUNT(uVar23 >> 0x10 | uVar23 << 0x10);
    uVar23 = (uint)lVar30;
    if ((1 - (uVar23 >> 5) & 0xff) != 0) {
      pbVar10 = (byte *)((int)&local_1a8 + ((int)uVar23 >> 3));
      *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
      local_188 = CONCAT44(local_188._4_4_,param_1 + 0xf6b8);
      local_19c = puVar40;
      do {
        uVar23 = (uint)lVar30;
        iVar18 = param_1 + uVar23 * 4;
        iVar29 = *(int *)local_188;
        iVar32 = *(int *)(iVar18 + 0xf978);
        uVar17 = *(undefined4 *)(iVar29 + 0x13c);
        uVar20 = *(undefined4 *)(iVar29 + 0x140);
        uVar21 = *(undefined4 *)(iVar29 + 0x144);
        local_198 = *(uint **)(param_1 + 0xe78);
        bVar14 = (*(byte *)((int)&local_198 + ((int)uVar23 >> 3)) >> (ulonglong)(uVar23 & 7) & 1) !=
                 0;
        if (iVar32 == 0) {
          if (*(int *)(iVar18 + 0xf98c) != 0) {
            uVar21 = FUN_100c2280(*(int *)(iVar18 + 0xf98c),bVar14);
          }
        }
        else {
          if ((((iVar32 == *(int *)(param_1 + 0xf830)) || (iVar32 == *(int *)(param_1 + 0xf834))) ||
              (iVar32 == *(int *)(param_1 + 0xf838))) ||
             ((iVar32 == *(int *)(param_1 + 0xf83c) || (iVar32 == *(int *)(param_1 + 0xf840))))) {
            uVar16 = (*pcVar11)();
            cVar15 = (*extraout_w11)(uVar16);
            if (cVar15 == '\0') goto LAB_100451fc;
          }
          iVar29 = *(int *)(*(int *)(iVar18 + 0xf978) + 0x34);
          if (iVar29 == 2 || iVar29 == 5) {
            uVar20 = (*pcVar11)();
            uVar20 = (*extraout_w11_01)(uVar20,bVar14);
          }
          else {
            uVar17 = (*pcVar11)();
            uVar17 = (*extraout_w11_00)(uVar17,bVar14);
          }
        }
LAB_100451fc:
        *(undefined4 *)(iVar18 + 0xf93c) = uVar17;
        *(undefined4 *)(iVar18 + 0xf950) = uVar20;
        *(undefined4 *)(iVar18 + 0xf964) = uVar21;
        uVar23 = (local_1a8 & 0xaaaaaaaa) >> 1 | (local_1a8 & 0x55555555) << 1;
        uVar23 = (uVar23 & 0xcccccccc) >> 2 | (uVar23 & 0x33333333) << 2;
        uVar23 = (uVar23 & 0xf0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f) << 4;
        uVar23 = (uVar23 & 0xff00ff00) >> 8 | (uVar23 & 0xff00ff) << 8;
        lVar30 = LZCOUNT(uVar23 >> 0x10 | uVar23 << 0x10);
        uVar23 = (uint)lVar30;
        puVar40 = local_19c;
        if ((1 - (uVar23 >> 5) & 0xff) == 0) break;
        pbVar10 = (byte *)((int)&local_1a8 + ((int)uVar23 >> 3));
        *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
      } while( true );
    }
    *(undefined4 *)(param_1 + 0xf698) = 0;
    local_1a8 = *(uint *)(param_1 + 0xf660);
    uVar23 = (local_1a8 & 0xaaaaaaaa) >> 1 | (local_1a8 & 0x55555555) << 1;
    uVar23 = (uVar23 & 0xcccccccc) >> 2 | (uVar23 & 0x33333333) << 2;
    uVar23 = (uVar23 & 0xf0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f) << 4;
    uVar23 = (uVar23 & 0xff00ff00) >> 8 | (uVar23 & 0xff00ff) << 8;
    lVar30 = LZCOUNT(uVar23 >> 0x10 | uVar23 << 0x10);
    uVar23 = (uint)lVar30;
    if ((1 - (uVar23 >> 5) & 0xff) != 0) {
      pbVar10 = (byte *)((int)&local_1a8 + ((int)uVar23 >> 3));
      *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
      local_198 = (uint *)(param_1 + 0xf6b8);
      local_19c = puVar40;
      do {
        uVar19 = (uint)lVar30;
        iVar18 = param_1 + uVar19 * 4;
        uVar23 = *local_198;
        uVar17 = *(undefined4 *)(uVar23 + 0x13c);
        uVar20 = *(undefined4 *)(uVar23 + 0x140);
        uVar21 = *(undefined4 *)(uVar23 + 0x144);
        local_188 = CONCAT44(local_188._4_4_,*(undefined4 *)(param_1 + 0xe74));
        bVar14 = (*(byte *)((int)&local_188 + ((int)uVar19 >> 3)) >> (ulonglong)(uVar19 & 7) & 1) !=
                 0;
        iVar29 = *(int *)(iVar18 + 0xf86c);
        if (iVar29 == 0) {
          if (*(int *)(iVar18 + 0xf8ac) != 0) {
            uVar21 = FUN_100c2280(*(int *)(iVar18 + 0xf8ac),bVar14);
          }
        }
        else {
          if (((iVar29 == *(int *)(param_1 + 0xf830)) || (iVar29 == *(int *)(param_1 + 0xf834))) ||
             ((iVar29 == *(int *)(param_1 + 0xf838) ||
              ((iVar29 == *(int *)(param_1 + 0xf83c) || (iVar29 == *(int *)(param_1 + 0xf840)))))))
          {
            uVar16 = (*pcVar11)();
            cVar15 = (*extraout_w11_02)(uVar16);
            if (cVar15 == '\0') goto LAB_10045440;
          }
          iVar29 = *(int *)(*(int *)(param_1 + uVar19 * 4 + 0xf86c) + 0x34);
          if (iVar29 == 2 || iVar29 == 5) {
            uVar20 = (*pcVar11)();
            uVar20 = (*extraout_w11_04)(uVar20,bVar14);
          }
          else {
            uVar17 = (*pcVar11)();
            uVar17 = (*extraout_w11_03)(uVar17,bVar14);
          }
        }
LAB_10045440:
        if (uVar19 < 8) {
          *(undefined4 *)(iVar18 + 0xf74c) = 0;
        }
        *(undefined4 *)(iVar18 + 0xf76c) = uVar17;
        *(undefined4 *)(iVar18 + 0xf7ac) = uVar20;
        *(undefined4 *)(iVar18 + 0xf7ec) = uVar21;
        uVar23 = (local_1a8 & 0xaaaaaaaa) >> 1 | (local_1a8 & 0x55555555) << 1;
        uVar23 = (uVar23 & 0xcccccccc) >> 2 | (uVar23 & 0x33333333) << 2;
        uVar23 = (uVar23 & 0xf0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f) << 4;
        uVar23 = (uVar23 & 0xff00ff00) >> 8 | (uVar23 & 0xff00ff) << 8;
        lVar30 = LZCOUNT(uVar23 >> 0x10 | uVar23 << 0x10);
        uVar23 = (uint)lVar30;
        puVar40 = local_19c;
        if ((1 - (uVar23 >> 5) & 0xff) == 0) break;
        pbVar10 = (byte *)((int)&local_1a8 + ((int)uVar23 >> 3));
        *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
      } while( true );
    }
    *(undefined4 *)(param_1 + 0xf660) = 0;
  }
  iVar18 = *(int *)(param_1 + 0xf6b0);
  (*(code *)PTR_FUN_10191078)(iVar18 + 0x4a0);
  puVar26 = local_1a4;
  puVar39 = (uint *)(iVar18 + 0x49c);
  local_1a8 = *puVar39;
  *puVar39 = param_1;
  if ((*(char *)(param_1 + 0xf668) != '\0') || (local_19c = (uint *)0x1, local_1a8 != param_1)) {
    if ((char)*puVar40 == '\0') {
      iVar18 = *(int *)(param_1 + 0xf72c);
      if (iVar18 == 0) {
        if ((*(int *)(local_190 + 0x3630) == 0) || (*(int *)(param_1 + 0xfa30) != 0)) {
          bVar14 = false;
        }
        else {
          bVar14 = true;
        }
        uVar23 = (1 << (ulonglong)((uint)local_1a4 & 0x1f)) - 1;
        uVar35 = *(ulonglong *)(param_1 + 0xfc0) >> 0x3d;
        if ((*(uint *)(local_190 + 0x3570) & uVar23) == 0) {
          uVar35 = 0;
        }
        uVar37 = (*(ulonglong *)(param_1 + 0xfc0) ^ uVar35 << 0x3d) & 0xdfffffffffffffff ^
                 uVar35 << 0x3d;
        uVar35 = uVar37 >> 0x3e;
        if ((*(uint *)(local_190 + 0x3574) & uVar23) == 0) {
          uVar35 = 0;
        }
        uVar37 = (uVar37 ^ uVar35 << 0x3e) & 0xbfffffffffffffff ^ uVar35 << 0x3e;
        uVar35 = uVar37 >> 0x34;
        if (*(char *)(local_194 + 0x63e) == '\0') {
          uVar35 = 7;
        }
        uVar37 = (uVar37 ^ uVar35 << 0x34) & 0xff8fffffffffffff ^ uVar35 << 0x34;
        uVar35 = uVar37 >> 0x38;
        if (!bVar14) {
          uVar35 = 0;
        }
        uVar37 = (uVar37 ^ uVar35 << 0x38) & 0xfeffffffffffffff ^ uVar35 << 0x38;
        uVar35 = uVar37 >> 0x3c;
        if (*(char *)(local_194 + 0x64f) == '\0') {
          uVar35 = 0;
        }
        local_120 = (uVar37 ^ uVar35 << 0x3c) & 0xefffffffffffffff ^ uVar35 << 0x3c;
        if ((uVar37 >> 0x39 & 1) == 0) {
          local_120 = local_120 & 0xf3ffffffffffffff;
        }
        if ((*(int *)(param_1 + 0xf9cc) == *(int *)(*(int *)(param_1 + 0xf6b8) + 0xe8)) ||
           (*(int *)(param_1 + 0xf9cc) == *(int *)(*(int *)(param_1 + 0xf6b8) + 0x108)))
        goto LAB_10046050;
        local_19c = (uint *)(param_1 + 0xef8);
        uVar23 = *(uint *)(&DAT_101864c8 + (int)local_1a4 * 4);
        iVar18 = (int)local_1a4 * 0x20;
        local_158 = CONCAT44(*(uint *)(&DAT_101864f4 + iVar18) & *(uint *)(param_1 + 0xefc),
                             *(uint *)(&DAT_101864f0 + (int)local_1a4 * 0x20) & *local_19c);
        local_150 = CONCAT44(*(uint *)(&DAT_101864fc + iVar18) & *(uint *)(param_1 + 0xf04),
                             *(uint *)(&DAT_101864f8 + iVar18) & *(uint *)(param_1 + 0xf00));
        local_f0[0] = local_158;
        local_f0[1] = local_150;
        local_148 = CONCAT44(*(uint *)(&DAT_10186504 + iVar18) & *(uint *)(param_1 + 0xf0c),
                             *(uint *)(&DAT_10186500 + iVar18) & *(uint *)(param_1 + 0xf08));
        local_140 = CONCAT44(*(uint *)(&DAT_1018650c + iVar18) & *(uint *)(param_1 + 0xf14),
                             *(uint *)(&DAT_10186508 + iVar18) & *(uint *)(param_1 + 0xf10));
        local_f0[2] = local_148;
        local_f0[3] = local_140;
        uVar35 = CONCAT44(*(uint *)(param_1 + 0xf1c) & uVar23,*(uint *)(param_1 + 0xf18) & uVar23);
        uVar37 = CONCAT44(*(uint *)(param_1 + 0xf24) & uVar23,*(uint *)(param_1 + 0xf20) & uVar23);
        local_f0[4] = uVar35;
        local_f0[5] = uVar37;
        puVar40 = (uint *)(param_1 + 0xf6ec);
        uVar19 = *puVar40;
        uVar36 = CONCAT44(*(uint *)(param_1 + 0xf2c) & uVar23,*(uint *)(param_1 + 0xf28) & uVar23);
        local_f0[6] = uVar36;
        if (uVar19 == 0) {
LAB_10045a64:
          uVar7 = *(undefined1 *)(param_1 + 0x83);
          local_1a4 = (undefined4 *)FUN_10156160(0x78);
          if (local_1a4 == (undefined4 *)0x0) goto LAB_10046050;
          puVar25 = (ulonglong *)(local_1a4 + 2);
          iVar18 = *(int *)(param_1 + 0xf6dc);
          iVar29 = *(int *)(param_1 + 0xf6e0);
          *puVar25 = 0;
          *local_1a4 = &PTR_D3DPERF_GetStatus_native_10183b7c;
          *(undefined8 *)(local_1a4 + 4) = 0;
          *(undefined8 *)(local_1a4 + 6) = 0;
          local_1a4[8] = iVar18;
          local_1a4[9] = iVar29;
          local_1a4[0xb] = 0;
          *(undefined1 *)(local_1a4 + 0xd) = 0;
          local_1a4[0xc] = *(undefined4 *)(iVar18 + iVar29 * 0x28 + 0x38);
          uVar45 = *(undefined8 *)local_19c;
          uVar43 = *(undefined8 *)(local_19c + 6);
          uVar42 = *(undefined8 *)(local_19c + 4);
          *(undefined8 *)(local_1a4 + 0x10) = *(undefined8 *)(local_19c + 2);
          *(undefined8 *)(local_1a4 + 0xe) = uVar45;
          *(undefined8 *)(local_1a4 + 0x14) = uVar43;
          *(undefined8 *)(local_1a4 + 0x12) = uVar42;
          uVar42 = *(undefined8 *)(local_19c + 8);
          *(undefined8 *)(local_1a4 + 0x18) = *(undefined8 *)(local_19c + 10);
          *(undefined8 *)(local_1a4 + 0x16) = uVar42;
          *(undefined8 *)(local_1a4 + 0x1a) = *(undefined8 *)(local_19c + 0xc);
          *(undefined1 *)(local_1a4 + 0x1c) = uVar7;
          *local_1a4 = &PTR_FUN_10183b84;
          uVar19 = FUN_1008a978(local_1a4 + 0xe,0xffff000000000000);
          uVar23 = (uVar19 & 0xaaaa) >> 1 | (uVar19 & 0x5555) << 1;
          uVar23 = (uVar23 & 0xcccccccc) >> 2 | (uVar23 & 0x33333333) << 2;
          uVar23 = (uVar23 & 0xf0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f) << 4;
          lVar30 = LZCOUNT((uVar23 >> 8 | (uVar23 & 0xff00ff) << 8) << 0x10);
          uVar23 = (uint)lVar30;
          uVar24 = extraout_x1;
          if ((1 - (uVar23 >> 5) & 0xff) != 0) {
            pbVar10 = (byte *)((int)&local_19c + ((int)uVar23 >> 3));
            *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
            while( true ) {
              uVar24 = 7L << ((ulonglong)(uint)((int)lVar30 * 3) & 0x3f) | uVar24;
              uVar23 = (uVar19 & 0xaaaa) >> 1 | (uVar19 & 0x5555) << 1;
              uVar23 = (uVar23 & 0xcccccccc) >> 2 | (uVar23 & 0x33333333) << 2;
              uVar23 = (uVar23 & 0xf0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f) << 4;
              lVar30 = LZCOUNT((uVar23 >> 8 | (uVar23 & 0xff00ff) << 8) << 0x10);
              uVar23 = (uint)lVar30;
              local_198 = puVar40;
              local_188 = uVar36;
              if ((1 - (uVar23 >> 5) & 0xff) == 0) break;
              pbVar10 = (byte *)((int)&local_19c + ((int)uVar23 >> 3));
              *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
            }
          }
          *puVar25 = uVar24;
          puVar40 = (uint *)*puVar40;
          puVar39 = (uint *)0x0;
          local_19c = (uint *)(uVar19 & 0xffff);
          if (puVar40 != (uint *)0x0) {
            local_188 = CONCAT44(local_188._4_4_,puVar26);
            local_198 = (uint *)0x1;
            puVar31 = (uint *)0x0;
            puVar27 = puVar40;
            do {
              puVar39 = (uint *)((uint)((int)puVar27 + (int)puVar31) >> 1);
              puVar25 = (ulonglong *)(*(int *)(param_1 + 0xf6e8) + (int)puVar39 * 0x40);
              iVar18 = 0;
              local_19c = puVar40;
              if ((((*puVar25 == local_158) && (iVar18 = 1, puVar25[1] == local_150)) &&
                  ((iVar18 = 2, puVar25[2] == local_148 &&
                   ((((iVar18 = 3, puVar25[3] == local_140 && (iVar18 = 4, puVar25[4] == uVar35)) &&
                     (iVar18 = 5, puVar25[5] == uVar37)) && (iVar18 = 6, puVar25[6] == uVar36))))))
                 || (puVar13 = puVar39, puVar25[iVar18] <= local_f0[iVar18])) {
                iVar18 = 0;
                if (((((*puVar25 == local_158) && (iVar18 = 1, puVar25[1] == local_150)) &&
                     ((iVar18 = 2, puVar25[2] == local_148 &&
                      ((iVar18 = 3, puVar25[3] == local_140 && (iVar18 = 4, puVar25[4] == uVar35))))
                     )) && ((iVar18 = 5, puVar25[5] == uVar37 && (iVar18 = 6, puVar25[6] == uVar36))
                           )) || (local_f0[iVar18] <= puVar25[iVar18])) break;
                puVar31 = (uint *)((int)puVar39 + 1);
                puVar39 = puVar31;
                puVar13 = puVar27;
              }
              puVar27 = puVar13;
            } while (puVar27 != puVar31);
          }
          if (puVar39 == puVar40) {
LAB_10045e1c:
            puVar31 = *(uint **)(param_1 + 0xf6f0);
            if (puVar31 == puVar40) {
              iVar18 = 0x10;
              if (puVar31 != (uint *)0x0) {
                iVar18 = (int)puVar31 << 1;
              }
              iVar29 = 0x400;
              if (puVar31 != (uint *)0x0) {
                iVar29 = (int)puVar31 << 7;
              }
              iVar29 = FUN_10156250(iVar29);
              if (iVar29 != 0) {
                uVar23 = 0;
                if (*(int *)(param_1 + 0xf6ec) != 0) {
                  do {
                    puVar1 = (undefined8 *)(*(int *)(param_1 + 0xf6e8) + uVar23 * 0x40);
                    puVar3 = (undefined8 *)(iVar29 + uVar23 * 0x40);
                    uVar23 = uVar23 + 1;
                    uVar45 = *puVar1;
                    uVar43 = puVar1[3];
                    uVar42 = puVar1[2];
                    puVar3[1] = puVar1[1];
                    *puVar3 = uVar45;
                    puVar3[3] = uVar43;
                    puVar3[2] = uVar42;
                    uVar45 = puVar1[4];
                    uVar43 = puVar1[7];
                    uVar42 = puVar1[6];
                    puVar3[5] = puVar1[5];
                    puVar3[4] = uVar45;
                    puVar3[7] = uVar43;
                    puVar3[6] = uVar42;
                  } while (uVar23 < *(uint *)(param_1 + 0xf6ec));
                }
                FUN_10156270(*(undefined4 *)(param_1 + 0xf6e4));
                *(int *)(param_1 + 0xf6e4) = iVar29;
                *(int *)(param_1 + 0xf6f0) = iVar18;
                *(int *)(param_1 + 0xf6e8) = iVar29;
              }
            }
            puVar40 = *(uint **)(param_1 + 0xf6ec);
            puVar5 = local_1a4;
            if (*(uint **)(param_1 + 0xf6f0) == puVar40) goto LAB_10046030;
            if (puVar39 < puVar40) {
              if (3 < (uint)((int)puVar40 - (int)puVar39)) {
                piVar28 = (int *)(param_1 + 0xf6e8);
                do {
                  puVar1 = (undefined8 *)(*piVar28 + (int)puVar40 * 0x40);
                  puVar1[1] = puVar1[-7];
                  *puVar1 = puVar1[-8];
                  puVar1[3] = puVar1[-5];
                  puVar1[2] = puVar1[-6];
                  puVar1[5] = puVar1[-3];
                  puVar1[4] = puVar1[-4];
                  puVar1[7] = puVar1[-1];
                  puVar1[6] = puVar1[-2];
                  puVar1 = (undefined8 *)(*piVar28 + ((int)puVar40 + -2) * 0x40);
                  iVar18 = *piVar28 + (int)puVar40 * 0x40;
                  uVar45 = *puVar1;
                  uVar43 = puVar1[3];
                  uVar42 = puVar1[2];
                  *(undefined8 *)(iVar18 + -0x38) = puVar1[1];
                  *(undefined8 *)(iVar18 + -0x40) = uVar45;
                  *(undefined8 *)(iVar18 + -0x28) = uVar43;
                  *(undefined8 *)(iVar18 + -0x30) = uVar42;
                  uVar45 = puVar1[4];
                  uVar43 = puVar1[7];
                  uVar42 = puVar1[6];
                  *(undefined8 *)(iVar18 + -0x18) = puVar1[5];
                  *(undefined8 *)(iVar18 + -0x20) = uVar45;
                  *(undefined8 *)(iVar18 + -8) = uVar43;
                  *(undefined8 *)(iVar18 + -0x10) = uVar42;
                  iVar18 = (int)puVar40 + -3;
                  puVar1 = (undefined8 *)(*piVar28 + iVar18 * 0x40);
                  puVar3 = (undefined8 *)(*piVar28 + ((int)puVar40 + -2) * 0x40);
                  uVar45 = *puVar1;
                  uVar43 = puVar1[3];
                  uVar42 = puVar1[2];
                  puVar3[1] = puVar1[1];
                  *puVar3 = uVar45;
                  puVar3[3] = uVar43;
                  puVar3[2] = uVar42;
                  uVar45 = puVar1[4];
                  uVar43 = puVar1[7];
                  uVar42 = puVar1[6];
                  puVar31 = puVar40 + -1;
                  puVar40 = puVar40 + -1;
                  puVar3[5] = puVar1[5];
                  puVar3[4] = uVar45;
                  puVar3[7] = uVar43;
                  puVar3[6] = uVar42;
                  puVar1 = (undefined8 *)(*piVar28 + (int)puVar31 * 0x40);
                  puVar3 = (undefined8 *)(*piVar28 + iVar18 * 0x40);
                  uVar45 = *puVar1;
                  uVar43 = puVar1[3];
                  uVar42 = puVar1[2];
                  puVar3[1] = puVar1[1];
                  *puVar3 = uVar45;
                  puVar3[3] = uVar43;
                  puVar3[2] = uVar42;
                  uVar45 = puVar1[4];
                  uVar43 = puVar1[7];
                  uVar42 = puVar1[6];
                  puVar3[5] = puVar1[5];
                  puVar3[4] = uVar45;
                  puVar3[7] = uVar43;
                  puVar3[6] = uVar42;
                } while ((uint *)((int)puVar39 + 3U) < puVar40);
                if (puVar40 <= puVar39) goto LAB_10045fd8;
              }
              do {
                puVar1 = (undefined8 *)(*(int *)(param_1 + 0xf6e8) + (int)puVar40 * 0x40);
                puVar40 = (uint *)((int)puVar40 + -1);
                puVar1[1] = puVar1[-7];
                *puVar1 = puVar1[-8];
                puVar1[3] = puVar1[-5];
                puVar1[2] = puVar1[-6];
                puVar1[5] = puVar1[-3];
                puVar1[4] = puVar1[-4];
                puVar1[7] = puVar1[-1];
                puVar1[6] = puVar1[-2];
              } while (puVar39 < puVar40);
            }
LAB_10045fd8:
            *(int *)(param_1 + 0xf6ec) = *(int *)(param_1 + 0xf6ec) + 1;
            puVar25 = (ulonglong *)(*(int *)(param_1 + 0xf6e8) + (int)puVar39 * 0x40);
            puVar25[1] = local_f0[1];
            *puVar25 = local_f0[0];
            puVar25[3] = local_f0[3];
            puVar25[2] = local_f0[2];
            puVar25[5] = local_f0[5];
            puVar25[4] = local_f0[4];
            puVar25[6] = local_f0[6];
            iVar18 = *(int *)(param_1 + 0xf6e8) + (int)puVar39 * 0x40;
          }
          else {
            puVar25 = (ulonglong *)(*(int *)(param_1 + 0xf6e8) + (int)puVar39 * 0x40);
            if ((((*puVar25 != local_158) || (puVar25[1] != local_150)) || (puVar25[2] != local_148)
                ) || (((puVar25[3] != local_140 || (puVar25[4] != uVar35)) ||
                      ((puVar25[5] != uVar37 || (puVar25[6] != uVar36)))))) goto LAB_10045e1c;
            iVar18 = *(int *)(param_1 + 0xf6e8) + (int)puVar39 * 0x40;
          }
          *(undefined4 **)(iVar18 + 0x38) = local_1a4;
          puVar5 = local_1a4;
        }
        else {
          local_188 = CONCAT44(local_188._4_4_,uVar19);
          local_198 = puVar40;
          uVar23 = 0;
          uVar22 = uVar19;
          do {
            uVar38 = uVar22 + uVar23 >> 1;
            puVar25 = (ulonglong *)(*(int *)(param_1 + 0xf6e8) + uVar38 * 0x40);
            iVar18 = 0;
            if (((((*puVar25 == local_158) && (iVar18 = 1, puVar25[1] == local_150)) &&
                 (iVar18 = 2, puVar25[2] == local_148)) &&
                (((iVar18 = 3, puVar25[3] == local_140 && (iVar18 = 4, puVar25[4] == uVar35)) &&
                 ((iVar18 = 5, puVar25[5] == uVar37 && (iVar18 = 6, puVar25[6] == uVar36)))))) ||
               (uVar12 = uVar38, puVar25[iVar18] <= local_f0[iVar18])) {
              iVar18 = 0;
              if ((((*puVar25 == local_158) && (iVar18 = 1, puVar25[1] == local_150)) &&
                  (((iVar18 = 2, puVar25[2] == local_148 &&
                    (((iVar18 = 3, puVar25[3] == local_140 && (iVar18 = 4, puVar25[4] == uVar35)) &&
                     (iVar18 = 5, puVar25[5] == uVar37)))) && (iVar18 = 6, puVar25[6] == uVar36))))
                 || (local_f0[iVar18] <= puVar25[iVar18])) break;
              uVar23 = uVar38 + 1;
              uVar38 = uVar23;
              uVar12 = uVar22;
            }
            uVar22 = uVar12;
          } while (uVar22 != uVar23);
          if (((uVar38 == uVar19) ||
              (uVar24 = FUN_10054738(*(int *)(param_1 + 0xf6e8) + uVar38 * 0x40,local_f0),
              (uVar24 & 1) == 0)) || ((undefined4 *)(extraout_w10 + 0x38) == (undefined4 *)0x0))
          goto LAB_10045a64;
          puVar5 = *(undefined4 **)(extraout_w10 + 0x38);
        }
LAB_10046030:
        iVar18 = FUN_100543b8(puVar5,local_120,0);
        if (iVar18 == 0) goto LAB_10046050;
        goto LAB_10046144;
      }
      if ((*(int *)(local_190 + 0x3630) == 0) || (*(int *)(param_1 + 0xfa30) != 0)) {
        bVar14 = false;
      }
      else {
        bVar14 = true;
      }
      uVar23 = *(uint *)(*(int *)(iVar18 + 4) + 0x1214);
      uVar35 = *(ulonglong *)(param_1 + 0xfc0) >> 0x3d;
      if ((*(uint *)(local_190 + 0x3570) & uVar23) == 0) {
        uVar35 = 0;
      }
      uVar37 = (*(ulonglong *)(param_1 + 0xfc0) ^ uVar35 << 0x3d) & 0xdfffffffffffffff ^
               uVar35 << 0x3d;
      uVar35 = uVar37 >> 0x3e;
      if ((*(uint *)(local_190 + 0x3574) & uVar23) == 0) {
        uVar35 = 0;
      }
      uVar37 = (uVar37 ^ uVar35 << 0x3e) & 0xbfffffffffffffff ^ uVar35 << 0x3e;
      uVar35 = uVar37 >> 0x34;
      if (*(char *)(local_194 + 0x63e) == '\0') {
        uVar35 = 7;
      }
      uVar37 = (uVar37 ^ uVar35 << 0x34) & 0xff8fffffffffffff ^ uVar35 << 0x34;
      uVar35 = uVar37 >> 0x38;
      if (!bVar14) {
        uVar35 = 0;
      }
      uVar37 = (uVar37 ^ uVar35 << 0x38) & 0xfeffffffffffffff ^ uVar35 << 0x38;
      uVar35 = uVar37 >> 0x39;
      if (*(char *)(*(int *)(iVar18 + 4) + 0x126d) == '\x03') {
        uVar35 = 0;
      }
      uVar36 = (uVar37 ^ uVar35 << 0x39) & 0xfdffffffffffffff ^ uVar35 << 0x39;
      uVar37 = uVar36 >> 0x3c;
      if (*(char *)(local_194 + 0x64f) == '\0') {
        uVar37 = 0;
      }
      uVar37 = (uVar36 ^ uVar37 << 0x3c) & 0xefffffffffffffff ^ uVar37 << 0x3c;
      if ((uVar35 & 1) == 0) {
        uVar37 = uVar37 & 0xf3ffffffffffffff;
      }
      iVar18 = FUN_100543b8(iVar18 + 8,uVar37,*(undefined8 *)(param_1 + 0xe80));
      local_19c = (uint *)(uint)(iVar18 != 0);
    }
    else {
LAB_10046050:
      if (*(char *)(param_1 + 0x7642) == '\0') {
        puVar5 = (undefined4 *)&DAT_00000004;
        if (puVar26 < &DAT_00000005) {
          puVar5 = puVar26;
        }
        iVar18 = *(int *)(param_1 + 0xf6b8);
        if ((*(int *)(param_1 + 0xf9cc) == *(int *)(iVar18 + 0xe8)) ||
           (bVar14 = false, *(int *)(param_1 + 0xf9cc) == *(int *)(iVar18 + 0x108))) {
          bVar14 = true;
        }
        iVar29 = 10;
        if (!bVar14) {
          iVar29 = 0;
        }
        iVar32 = 5;
        if (*(char *)(local_194 + 0x640) == '\0') {
          iVar32 = iVar29;
        }
        piVar28 = (int *)(iVar18 + (iVar32 + *(int *)(&DAT_10186498 + (int)puVar5 * 4)) * 4 + 0x8c);
      }
      else if (((*(int *)(param_1 + 0xf834) == 0) && (*(int *)(param_1 + 0xf838) == 0)) &&
              (*(int *)(param_1 + 0xf83c) == 0)) {
        piVar28 = (int *)(*(int *)(param_1 + 0xf6b8) + 200);
      }
      else {
        piVar28 = (int *)(*(int *)(param_1 + 0xf6b8) + 0xd0);
      }
      iVar18 = *piVar28;
LAB_10046144:
      local_19c = (uint *)0x1;
    }
    *(undefined1 *)(param_1 + 0xf668) = 0;
    if (*(int *)(param_1 + 0xf9d0) != iVar18) {
      *(int *)(param_1 + 0xf9d0) = iVar18;
      *(undefined1 *)(param_1 + 0x10230) = 1;
    }
  }
  if ((*(uint *)(param_1 + 0xf674) & 1) != 0) {
    FUN_1003ba20(param_1 + 0x7650,(undefined8 *)(param_1 + 0xb650),1);
    *(undefined8 *)(param_1 + 0x6a40) = *(undefined8 *)(param_1 + 0xb650);
    *(undefined8 *)(param_1 + 0x6a48) = *(undefined8 *)(local_180 + 0x3658);
    *(undefined8 *)(param_1 + 0x6a50) = *(undefined8 *)(local_180 + 0x3660);
    *(undefined8 *)(param_1 + 0x6a58) = *(undefined8 *)(local_180 + 0x3668);
    *(undefined8 *)(param_1 + 0x6a60) = *(undefined8 *)(local_180 + 0x3670);
    *(undefined8 *)(param_1 + 0x6a68) = *(undefined8 *)(local_180 + 0x3678);
    *(undefined8 *)(param_1 + 0x6a70) = *(undefined8 *)(local_180 + 0x3680);
    *(undefined8 *)(param_1 + 0x6a78) = *(undefined8 *)(local_180 + 0x3688);
    *(uint *)(param_1 + 0xf674) = *(uint *)(param_1 + 0xf674) & 0xfffffffe;
  }
  if (*(char *)(local_1a0 + 0x671) != '\0') {
    uVar17 = *(undefined4 *)(param_1 + 0xf6c4);
    uVar20 = (*pcVar11)();
    iVar18 = (*extraout_w11_05)(uVar20,uVar17,0,4,0,local_a0);
    if (-1 < iVar18) {
      FUN_10156540(local_a0[0],param_1 + 0x6910,0xc20);
      uVar20 = (*pcVar11)();
      (*extraout_w11_06)(uVar20,uVar17,0);
    }
    *(undefined1 *)(local_1a0 + 0x671) = 0;
  }
  if (((*(uint *)(local_190 + 0x2920) & 0xf800) != 0) && (*(char *)(param_1 + 0xf672) != '\0')) {
    uVar23 = 0;
    do {
      puVar40 = (uint *)(param_1 + (uVar23 + 0x3d9d) * 4);
      while (uVar19 = *puVar40, uVar19 = (uVar19 & 0xaaaaaaaa) >> 1 | (uVar19 & 0x55555555) << 1,
            uVar19 = (uVar19 & 0xcccccccc) >> 2 | (uVar19 & 0x33333333) << 2,
            uVar19 = (uVar19 & 0xf0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f) << 4,
            uVar19 = (uVar19 & 0xff00ff00) >> 8 | (uVar19 & 0xff00ff) << 8,
            uVar19 = (uint)LZCOUNT(uVar19 >> 0x10 | uVar19 << 0x10), (1 - (uVar19 >> 5) & 0xff) != 0
            ) {
        pbVar10 = (byte *)(((int)uVar19 >> 3) + (int)puVar40);
        iVar18 = uVar19 + uVar23 * 0x20;
        *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar19 & 7)) ^ 0xff);
        if (0xff < iVar18) break;
        iVar18 = param_1 + iVar18 * 0x40;
        FUN_1003ba20(iVar18 + 0x7650,iVar18 + 0xb650,1);
      }
      uVar23 = uVar23 + 1;
    } while (uVar23 < 8);
    puVar26 = (undefined4 *)(param_1 + 0xf6cc);
    uVar17 = (*pcVar11)();
    (*extraout_w11_07)(uVar17,*puVar26,0,0);
    *(undefined1 *)(param_1 + 0xf672) = 0;
  }
  if (*(char *)(local_1a0 + 0x6a3) != '\0') {
    uVar17 = *(undefined4 *)(param_1 + 0xf744);
    uVar20 = (*pcVar11)();
    iVar18 = (*extraout_w11_08)(uVar20,uVar17,0,4,0,local_90);
    if (-1 < iVar18) {
      FUN_10156540(local_90[0],param_1 + 0x6440,0x4d0);
      uVar20 = (*pcVar11)();
      (*extraout_w11_09)(uVar20,uVar17,0);
    }
    *(undefined1 *)(local_1a0 + 0x6a3) = 0;
  }
  if (*(char *)(local_1a0 + 0x696) != '\0') {
    uVar17 = *(undefined4 *)(param_1 + 0xf738);
    uVar20 = (*pcVar11)();
    iVar18 = (*extraout_w11_10)(uVar20,uVar17,0,4,0,local_80);
    if (-1 < iVar18) {
      FUN_10156540(local_80[0],param_1 + 0x5480,0xec0);
      uVar20 = (*pcVar11)();
      (*extraout_w11_11)(uVar20,uVar17,0);
    }
    *(undefined1 *)(local_1a0 + 0x696) = 0;
  }
  if (*(char *)(local_1a0 + 0x694) != '\0') {
    uVar17 = *(undefined4 *)(param_1 + 0xf730);
    uVar20 = (*pcVar11)();
    iVar18 = (*extraout_w11_12)(uVar20,uVar17,0,4,0,local_70);
    if (-1 < iVar18) {
      FUN_10156540(local_70[0],param_1 + 0x5190,0x2f0);
      uVar20 = (*pcVar11)();
      (*extraout_w11_13)(uVar20,uVar17,0);
    }
    *(undefined1 *)(local_1a0 + 0x694) = 0;
  }
  if (*(char *)(local_1a0 + 0x695) != '\0') {
    uVar17 = *(undefined4 *)(param_1 + 0x7c);
    uVar20 = *(undefined4 *)(param_1 + 0xf734);
    uVar21 = (*pcVar11)();
    iVar18 = (*extraout_w11_14)(uVar21,uVar20,0,4,0,local_60);
    if (-1 < iVar18) {
      FUN_10156540(local_60[0],param_1 + 0x1050,uVar17);
      uVar17 = (*pcVar11)();
      (*extraout_w11_15)(uVar17,uVar20,0);
    }
    *(undefined1 *)(local_1a0 + 0x695) = 0;
  }
  if (local_1a8 != param_1) {
    local_138 = *(undefined4 *)(param_1 + 0xf730);
    uStack_134 = *(undefined4 *)(param_1 + 0xf734);
    local_108 = *(undefined4 *)(param_1 + 0xf744);
    uStack_104 = *(undefined4 *)(param_1 + 0xf738);
    local_100 = *(undefined4 *)(param_1 + 0xf73c);
    uVar17 = (*pcVar11)();
    (*extraout_w11_16)(uVar17,3,2,&local_138);
    uVar17 = (*pcVar11)();
    (*extraout_w11_17)(uVar17,3,3,&local_108);
    uVar17 = (*pcVar11)();
    (*extraout_w11_18)(uVar17,3,2,&local_138);
  }
  if (*(char *)(local_1a0 + 0x697) != '\0') {
    uVar17 = *(undefined4 *)(param_1 + 0xf73c);
    uVar20 = (*pcVar11)();
    iVar18 = (*extraout_w11_19)(uVar20,uVar17,0,4,0,local_50);
    if (-1 < iVar18) {
      uVar45 = *(undefined8 *)(param_1 + 0x6340);
      uVar43 = *(undefined8 *)(param_1 + 0x6358);
      uVar42 = *(undefined8 *)(param_1 + 0x6350);
      local_50[0][1] = *(undefined8 *)(param_1 + 0x6348);
      *local_50[0] = uVar45;
      local_50[0][3] = uVar43;
      local_50[0][2] = uVar42;
      uVar45 = *(undefined8 *)(param_1 + 0x6360);
      uVar43 = *(undefined8 *)(param_1 + 0x6378);
      uVar42 = *(undefined8 *)(param_1 + 0x6370);
      local_50[0][5] = *(undefined8 *)(param_1 + 0x6368);
      local_50[0][4] = uVar45;
      local_50[0][7] = uVar43;
      local_50[0][6] = uVar42;
      uVar45 = *(undefined8 *)(param_1 + 0x6380);
      uVar43 = *(undefined8 *)(param_1 + 0x6398);
      uVar42 = *(undefined8 *)(param_1 + 0x6390);
      local_50[0][9] = *(undefined8 *)(param_1 + 0x6388);
      local_50[0][8] = uVar45;
      local_50[0][0xb] = uVar43;
      local_50[0][10] = uVar42;
      uVar45 = *(undefined8 *)(param_1 + 0x63a0);
      uVar43 = *(undefined8 *)(param_1 + 0x63b8);
      uVar42 = *(undefined8 *)(param_1 + 0x63b0);
      local_50[0][0xd] = *(undefined8 *)(param_1 + 0x63a8);
      local_50[0][0xc] = uVar45;
      local_50[0][0xf] = uVar43;
      local_50[0][0xe] = uVar42;
      uVar45 = *(undefined8 *)(param_1 + 0x63c0);
      uVar43 = *(undefined8 *)(param_1 + 0x63d8);
      uVar42 = *(undefined8 *)(param_1 + 0x63d0);
      local_50[0][0x11] = *(undefined8 *)(param_1 + 0x63c8);
      local_50[0][0x10] = uVar45;
      local_50[0][0x13] = uVar43;
      local_50[0][0x12] = uVar42;
      uVar45 = *(undefined8 *)(param_1 + 0x63e0);
      uVar43 = *(undefined8 *)(param_1 + 0x63f8);
      uVar42 = *(undefined8 *)(param_1 + 0x63f0);
      local_50[0][0x15] = *(undefined8 *)(param_1 + 0x63e8);
      local_50[0][0x14] = uVar45;
      local_50[0][0x17] = uVar43;
      local_50[0][0x16] = uVar42;
      uVar45 = *(undefined8 *)(param_1 + 0x6400);
      uVar43 = *(undefined8 *)(param_1 + 0x6418);
      uVar42 = *(undefined8 *)(param_1 + 0x6410);
      local_50[0][0x19] = *(undefined8 *)(param_1 + 0x6408);
      local_50[0][0x18] = uVar45;
      local_50[0][0x1b] = uVar43;
      local_50[0][0x1a] = uVar42;
      uVar45 = *(undefined8 *)(param_1 + 0x6420);
      uVar43 = *(undefined8 *)(param_1 + 0x6438);
      uVar42 = *(undefined8 *)(param_1 + 0x6430);
      local_50[0][0x1d] = *(undefined8 *)(param_1 + 0x6428);
      local_50[0][0x1c] = uVar45;
      local_50[0][0x1f] = uVar43;
      local_50[0][0x1e] = uVar42;
      uVar20 = (*pcVar11)();
      (*extraout_w11_20)(uVar20,uVar17,0);
    }
    *(undefined1 *)(local_1a0 + 0x697) = 0;
  }
  if (*(char *)(param_1 + 0xf6a1) != '\0' || local_1a8 != param_1) {
    iVar18 = *(int *)(param_1 + 0xf830);
    if ((iVar18 == 0) && (iVar18 = *(int *)(param_1 + 0xf840), iVar18 == 0)) {
      local_1a4 = (undefined4 *)&DAT_3f800000;
      fVar44 = 1.0;
    }
    else {
      uVar23 = *(uint *)(iVar18 + 0x14);
      (*pcVar11)();
      uVar22 = (*extraout_w11_21)(iVar18,0);
      uVar19 = *(uint *)(iVar18 + 0x18);
      local_1a4 = (undefined4 *)((float)uVar22 / (float)uVar23);
      (*pcVar11)();
      uVar23 = (*extraout_w11_22)(iVar18,0);
      fVar44 = (float)uVar23 / (float)uVar19;
    }
    piVar28 = (int *)(param_1 + 0xe50);
    uVar35 = ZEXT48(piVar28);
    iVar34 = (int)((float)*(int *)(param_1 + 0xe40) * (float)local_1a4);
    iVar33 = (int)((float)*(int *)(param_1 + 0xe44) * fVar44);
    *piVar28 = iVar34;
    *(int *)(param_1 + 0xe54) = iVar33;
    iVar32 = (int)((float)*(int *)(param_1 + 0xe48) * (float)local_1a4);
    *(int *)(param_1 + 0xe58) = iVar32;
    iVar29 = (int)((float)*(int *)(param_1 + 0xe4c) * fVar44);
    *(int *)(param_1 + 0xe5c) = iVar29;
    iVar18 = *(int *)(param_1 + 0xf6b0) + *(int *)(param_1 + 0x10) * 0x1510;
    if ((((iVar34 != *(int *)(iVar18 + 0x810)) || (iVar33 != *(int *)(iVar18 + 0x814))) ||
        (iVar32 != *(int *)(iVar18 + 0x818))) || (iVar29 != *(int *)(iVar18 + 0x81c))) {
      uVar17 = (*pcVar11)();
      (*extraout_w11_23)(uVar17,1,uVar35 & 0xffffffff);
      uVar42 = *(undefined8 *)piVar28;
      *(undefined8 *)(iVar18 + 0x818) = *(undefined8 *)(param_1 + 0xe58);
      *(undefined8 *)(iVar18 + 0x810) = uVar42;
    }
    *(undefined1 *)(param_1 + 0xf6a1) = 0;
    if (local_1a8 != param_1) {
      local_130 = *(undefined4 *)(param_1 + 0xf6c4);
      uStack_12c = *(undefined4 *)(param_1 + 0xf6c8);
      local_128 = *(undefined4 *)(param_1 + 0xf6cc);
      uVar17 = (*pcVar11)();
      (*extraout_w11_24)(uVar17,0,3,&local_130);
      uVar17 = (*pcVar11)();
      (*extraout_w11_25)(uVar17,0,2,&local_130);
      uVar17 = (*pcVar11)();
      (*extraout_w11_26)(uVar17,0,3,&local_130);
    }
  }
  if (*(char *)(param_1 + 0xf66a) != '\0' || local_1a8 != param_1) {
    local_118 = 0;
    local_110 = 0;
    iVar18 = *(int *)(param_1 + 0xf6b0) + *(int *)(param_1 + 0x10) * 0x1510;
    cVar15 = *(int *)(iVar18 + 0x7fc) != 0;
    if ((bool)cVar15) {
      *(int *)(iVar18 + 0x7fc) = 0;
    }
    if (*(int *)(iVar18 + 0x800) != 0) {
      *(int *)(iVar18 + 0x800) = 0;
      cVar15 = cVar15 + '\x01';
    }
    if (*(int *)(iVar18 + 0x804) != 0) {
      *(int *)(iVar18 + 0x804) = 0;
      cVar15 = cVar15 + '\x01';
    }
    if (*(int *)(iVar18 + 0x808) != 0) {
      *(int *)(iVar18 + 0x808) = 0;
      cVar15 = cVar15 + '\x01';
    }
    if ((cVar15 != '\0') || (*(int *)(iVar18 + 0x80c) != 0)) {
      uVar17 = (*pcVar11)();
      (*extraout_w11_27)(uVar17,4,&local_118,0);
      *(undefined4 *)(iVar18 + 0x80c) = 0;
    }
  }
  if (*(char *)(param_1 + 0xf669) != '\0' || local_1a8 != param_1) {
    iVar18 = *(int *)(param_1 + 0xf6b0) + *(int *)(param_1 + 0x10) * 0x1510;
    if (*(char *)(param_1 + 0x7642) == '\0') {
      piVar28 = (int *)(iVar18 + 0x6c4);
      uVar35 = ZEXT48(piVar28);
      if (*piVar28 != *(int *)(param_1 + 0xf74c)) {
        *piVar28 = *(int *)(param_1 + 0xf74c);
        uVar17 = (*pcVar11)();
        (*extraout_w11_28)(uVar17,0x30,1,uVar35 & 0xffffffff);
      }
      iVar18 = *(int *)(param_1 + 0xf6b0) + *(int *)(param_1 + 0x10) * 0x1510;
      bVar14 = *(int *)(iVar18 + 0x604) != *(int *)(param_1 + 0xf76c);
      if (bVar14) {
        *(int *)(iVar18 + 0x604) = *(int *)(param_1 + 0xf76c);
      }
      uVar35 = (ulonglong)bVar14;
      if (*(int *)(iVar18 + 0x608) == *(int *)(param_1 + 0xf770)) {
LAB_10046db4:
        uVar37 = 3;
        iVar29 = 0;
      }
      else {
        *(int *)(iVar18 + 0x608) = *(int *)(param_1 + 0xf770);
        if (bVar14) {
          uVar35 = 2;
          goto LAB_10046db4;
        }
        iVar29 = 1;
        uVar35 = 1;
        uVar37 = 2;
      }
      uVar36 = uVar35;
      if ((*(int *)(iVar18 + 0x60c) != *(int *)(param_1 + 0xf774)) &&
         (*(int *)(iVar18 + 0x60c) = *(int *)(param_1 + 0xf774), uVar36 = uVar37, (int)uVar35 == 0))
      {
        iVar29 = 2;
        uVar36 = 1;
      }
      if (*(int *)(iVar18 + 0x610) != *(int *)(param_1 + 0xf778)) {
        *(int *)(iVar18 + 0x610) = *(int *)(param_1 + 0xf778);
        if ((int)uVar36 == 0) {
          iVar29 = 3;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(4 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x614) != *(int *)(param_1 + 0xf77c)) {
        *(int *)(iVar18 + 0x614) = *(int *)(param_1 + 0xf77c);
        if ((int)uVar36 == 0) {
          iVar29 = 4;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(5 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x618) != *(int *)(param_1 + 0xf780)) {
        *(int *)(iVar18 + 0x618) = *(int *)(param_1 + 0xf780);
        if ((int)uVar36 == 0) {
          iVar29 = 5;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(6 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x61c) != *(int *)(param_1 + 0xf784)) {
        *(int *)(iVar18 + 0x61c) = *(int *)(param_1 + 0xf784);
        if ((int)uVar36 == 0) {
          iVar29 = 6;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(7 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x620) != *(int *)(param_1 + 0xf788)) {
        *(int *)(iVar18 + 0x620) = *(int *)(param_1 + 0xf788);
        if ((int)uVar36 == 0) {
          iVar29 = 7;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(8 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x624) != *(int *)(param_1 + 0xf78c)) {
        *(int *)(iVar18 + 0x624) = *(int *)(param_1 + 0xf78c);
        if ((int)uVar36 == 0) {
          iVar29 = 8;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(9 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x628) != *(int *)(param_1 + 0xf790)) {
        *(int *)(iVar18 + 0x628) = *(int *)(param_1 + 0xf790);
        if ((int)uVar36 == 0) {
          iVar29 = 9;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(10 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x62c) != *(int *)(param_1 + 0xf794)) {
        *(int *)(iVar18 + 0x62c) = *(int *)(param_1 + 0xf794);
        if ((int)uVar36 == 0) {
          iVar29 = 10;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0xb - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x630) != *(int *)(param_1 + 0xf798)) {
        *(int *)(iVar18 + 0x630) = *(int *)(param_1 + 0xf798);
        if ((int)uVar36 == 0) {
          iVar29 = 0xb;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0xc - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x634) != *(int *)(param_1 + 0xf79c)) {
        *(int *)(iVar18 + 0x634) = *(int *)(param_1 + 0xf79c);
        if ((int)uVar36 == 0) {
          iVar29 = 0xc;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0xd - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x638) != *(int *)(param_1 + 0xf7a0)) {
        *(int *)(iVar18 + 0x638) = *(int *)(param_1 + 0xf7a0);
        if ((int)uVar36 == 0) {
          iVar29 = 0xd;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0xe - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x63c) != *(int *)(param_1 + 0xf7a4)) {
        *(int *)(iVar18 + 0x63c) = *(int *)(param_1 + 0xf7a4);
        if ((int)uVar36 == 0) {
          iVar29 = 0xe;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0xf - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x640) == *(int *)(param_1 + 0xf7a8)) {
LAB_10047090:
        if ((int)uVar36 != 0) goto LAB_10047094;
      }
      else {
        *(int *)(iVar18 + 0x640) = *(int *)(param_1 + 0xf7a8);
        if ((int)uVar36 != 0) {
          uVar36 = (ulonglong)(0x10 - iVar29);
          goto LAB_10047090;
        }
        iVar29 = 0xf;
        uVar36 = 1;
LAB_10047094:
        auVar46 = (*pcVar11)(*(undefined4 *)(iVar18 + 0x514),iVar29,uVar36,
                             iVar18 + iVar29 * 4 + 0x604);
        (*extraout_w11_29)(auVar46._0_8_ & 0xffffffff,auVar46._8_8_ & 0xffffffff,uVar36 & 0xffffffff
                          );
      }
      iVar18 = *(int *)(param_1 + 0xf6b0) + *(int *)(param_1 + 0x10) * 0x1510;
      bVar14 = *(int *)(iVar18 + 0x644) != *(int *)(param_1 + 0xf7ac);
      if (bVar14) {
        *(int *)(iVar18 + 0x644) = *(int *)(param_1 + 0xf7ac);
      }
      uVar35 = (ulonglong)bVar14;
      if (*(int *)(iVar18 + 0x648) == *(int *)(param_1 + 0xf7b0)) {
LAB_10047148:
        uVar37 = 3;
        iVar29 = 0x10;
      }
      else {
        *(int *)(iVar18 + 0x648) = *(int *)(param_1 + 0xf7b0);
        if (bVar14) {
          uVar35 = 2;
          goto LAB_10047148;
        }
        iVar29 = 0x11;
        uVar35 = 1;
        uVar37 = 2;
      }
      uVar36 = uVar35;
      if ((*(int *)(iVar18 + 0x64c) != *(int *)(param_1 + 0xf7b4)) &&
         (*(int *)(iVar18 + 0x64c) = *(int *)(param_1 + 0xf7b4), uVar36 = uVar37, (int)uVar35 == 0))
      {
        iVar29 = 0x12;
        uVar36 = 1;
      }
      if (*(int *)(iVar18 + 0x650) != *(int *)(param_1 + 0xf7b8)) {
        *(int *)(iVar18 + 0x650) = *(int *)(param_1 + 0xf7b8);
        if ((int)uVar36 == 0) {
          iVar29 = 0x13;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x14 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x654) != *(int *)(param_1 + 0xf7bc)) {
        *(int *)(iVar18 + 0x654) = *(int *)(param_1 + 0xf7bc);
        if ((int)uVar36 == 0) {
          iVar29 = 0x14;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x15 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x658) != *(int *)(param_1 + 0xf7c0)) {
        *(int *)(iVar18 + 0x658) = *(int *)(param_1 + 0xf7c0);
        if ((int)uVar36 == 0) {
          iVar29 = 0x15;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x16 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x65c) != *(int *)(param_1 + 0xf7c4)) {
        *(int *)(iVar18 + 0x65c) = *(int *)(param_1 + 0xf7c4);
        if ((int)uVar36 == 0) {
          iVar29 = 0x16;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x17 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x660) != *(int *)(param_1 + 0xf7c8)) {
        *(int *)(iVar18 + 0x660) = *(int *)(param_1 + 0xf7c8);
        if ((int)uVar36 == 0) {
          iVar29 = 0x17;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x18 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x664) != *(int *)(param_1 + 0xf7cc)) {
        *(int *)(iVar18 + 0x664) = *(int *)(param_1 + 0xf7cc);
        if ((int)uVar36 == 0) {
          iVar29 = 0x18;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x19 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x668) != *(int *)(param_1 + 0xf7d0)) {
        *(int *)(iVar18 + 0x668) = *(int *)(param_1 + 0xf7d0);
        if ((int)uVar36 == 0) {
          iVar29 = 0x19;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x1a - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x66c) != *(int *)(param_1 + 0xf7d4)) {
        *(int *)(iVar18 + 0x66c) = *(int *)(param_1 + 0xf7d4);
        if ((int)uVar36 == 0) {
          iVar29 = 0x1a;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x1b - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x670) != *(int *)(param_1 + 0xf7d8)) {
        *(int *)(iVar18 + 0x670) = *(int *)(param_1 + 0xf7d8);
        if ((int)uVar36 == 0) {
          iVar29 = 0x1b;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x1c - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x674) != *(int *)(param_1 + 0xf7dc)) {
        *(int *)(iVar18 + 0x674) = *(int *)(param_1 + 0xf7dc);
        if ((int)uVar36 == 0) {
          iVar29 = 0x1c;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x1d - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x678) != *(int *)(param_1 + 0xf7e0)) {
        *(int *)(iVar18 + 0x678) = *(int *)(param_1 + 0xf7e0);
        if ((int)uVar36 == 0) {
          iVar29 = 0x1d;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x1e - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x67c) != *(int *)(param_1 + 0xf7e4)) {
        *(int *)(iVar18 + 0x67c) = *(int *)(param_1 + 0xf7e4);
        if ((int)uVar36 == 0) {
          iVar29 = 0x1e;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x1f - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x680) == *(int *)(param_1 + 0xf7e8)) {
LAB_10047424:
        if ((int)uVar36 != 0) goto LAB_10047428;
      }
      else {
        *(int *)(iVar18 + 0x680) = *(int *)(param_1 + 0xf7e8);
        if ((int)uVar36 != 0) {
          uVar36 = (ulonglong)(0x20 - iVar29);
          goto LAB_10047424;
        }
        iVar29 = 0x1f;
        uVar36 = 1;
LAB_10047428:
        auVar46 = (*pcVar11)(*(undefined4 *)(iVar18 + 0x514),iVar29,uVar36,
                             iVar18 + iVar29 * 4 + 0x604);
        (*extraout_w11_30)(auVar46._0_8_ & 0xffffffff,auVar46._8_8_ & 0xffffffff,uVar36 & 0xffffffff
                          );
      }
      iVar18 = *(int *)(param_1 + 0xf6b0) + *(int *)(param_1 + 0x10) * 0x1510;
      bVar14 = *(int *)(iVar18 + 0x684) != *(int *)(param_1 + 0xf7ec);
      if (bVar14) {
        *(int *)(iVar18 + 0x684) = *(int *)(param_1 + 0xf7ec);
      }
      uVar35 = (ulonglong)bVar14;
      if (*(int *)(iVar18 + 0x688) == *(int *)(param_1 + 0xf7f0)) {
LAB_100474dc:
        uVar37 = 3;
        iVar29 = 0x20;
      }
      else {
        *(int *)(iVar18 + 0x688) = *(int *)(param_1 + 0xf7f0);
        if (bVar14) {
          uVar35 = 2;
          goto LAB_100474dc;
        }
        iVar29 = 0x21;
        uVar35 = 1;
        uVar37 = 2;
      }
      uVar36 = uVar35;
      if ((*(int *)(iVar18 + 0x68c) != *(int *)(param_1 + 0xf7f4)) &&
         (*(int *)(iVar18 + 0x68c) = *(int *)(param_1 + 0xf7f4), uVar36 = uVar37, (int)uVar35 == 0))
      {
        iVar29 = 0x22;
        uVar36 = 1;
      }
      if (*(int *)(iVar18 + 0x690) != *(int *)(param_1 + 0xf7f8)) {
        *(int *)(iVar18 + 0x690) = *(int *)(param_1 + 0xf7f8);
        if ((int)uVar36 == 0) {
          iVar29 = 0x23;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x24 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x694) != *(int *)(param_1 + 0xf7fc)) {
        *(int *)(iVar18 + 0x694) = *(int *)(param_1 + 0xf7fc);
        if ((int)uVar36 == 0) {
          iVar29 = 0x24;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x25 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x698) != *(int *)(param_1 + 0xf800)) {
        *(int *)(iVar18 + 0x698) = *(int *)(param_1 + 0xf800);
        if ((int)uVar36 == 0) {
          iVar29 = 0x25;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x26 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x69c) != *(int *)(param_1 + 0xf804)) {
        *(int *)(iVar18 + 0x69c) = *(int *)(param_1 + 0xf804);
        if ((int)uVar36 == 0) {
          iVar29 = 0x26;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x27 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x6a0) != *(int *)(param_1 + 0xf808)) {
        *(int *)(iVar18 + 0x6a0) = *(int *)(param_1 + 0xf808);
        if ((int)uVar36 == 0) {
          iVar29 = 0x27;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x28 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x6a4) != *(int *)(param_1 + 0xf80c)) {
        *(int *)(iVar18 + 0x6a4) = *(int *)(param_1 + 0xf80c);
        if ((int)uVar36 == 0) {
          iVar29 = 0x28;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x29 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x6a8) != *(int *)(param_1 + 0xf810)) {
        *(int *)(iVar18 + 0x6a8) = *(int *)(param_1 + 0xf810);
        if ((int)uVar36 == 0) {
          iVar29 = 0x29;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x2a - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x6ac) != *(int *)(param_1 + 0xf814)) {
        *(int *)(iVar18 + 0x6ac) = *(int *)(param_1 + 0xf814);
        if ((int)uVar36 == 0) {
          iVar29 = 0x2a;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x2b - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x6b0) != *(int *)(param_1 + 0xf818)) {
        *(int *)(iVar18 + 0x6b0) = *(int *)(param_1 + 0xf818);
        if ((int)uVar36 == 0) {
          iVar29 = 0x2b;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x2c - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x6b4) != *(int *)(param_1 + 0xf81c)) {
        *(int *)(iVar18 + 0x6b4) = *(int *)(param_1 + 0xf81c);
        if ((int)uVar36 == 0) {
          iVar29 = 0x2c;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x2d - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x6b8) != *(int *)(param_1 + 0xf820)) {
        *(int *)(iVar18 + 0x6b8) = *(int *)(param_1 + 0xf820);
        if ((int)uVar36 == 0) {
          iVar29 = 0x2d;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x2e - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x6bc) != *(int *)(param_1 + 0xf824)) {
        *(int *)(iVar18 + 0x6bc) = *(int *)(param_1 + 0xf824);
        if ((int)uVar36 == 0) {
          iVar29 = 0x2e;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x2f - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x6c0) != *(int *)(param_1 + 0xf828)) {
        *(int *)(iVar18 + 0x6c0) = *(int *)(param_1 + 0xf828);
        if ((int)uVar36 == 0) {
          iVar29 = 0x2f;
          uVar36 = 1;
          goto LAB_10047d10;
        }
        iVar32 = 0x30;
LAB_10047d08:
        uVar36 = (ulonglong)(uint)(iVar32 - iVar29);
      }
LAB_10047d0c:
      if ((int)uVar36 != 0) goto LAB_10047d10;
    }
    else {
      bVar14 = *(int *)(iVar18 + 0x644) != 0;
      if (bVar14) {
        *(int *)(iVar18 + 0x644) = 0;
      }
      uVar35 = (ulonglong)bVar14;
      if (*(int *)(iVar18 + 0x648) == 0) {
LAB_100477f8:
        uVar37 = 3;
        iVar29 = 0x10;
      }
      else {
        *(int *)(iVar18 + 0x648) = 0;
        if (bVar14) {
          uVar35 = 2;
          goto LAB_100477f8;
        }
        iVar29 = 0x11;
        uVar35 = 1;
        uVar37 = 2;
      }
      uVar36 = uVar35;
      if ((*(int *)(iVar18 + 0x64c) != 0) &&
         (*(int *)(iVar18 + 0x64c) = 0, uVar36 = uVar37, (int)uVar35 == 0)) {
        iVar29 = 0x12;
        uVar36 = 1;
      }
      if (*(int *)(iVar18 + 0x650) != 0) {
        *(int *)(iVar18 + 0x650) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 0x13;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x14 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x654) != 0) {
        *(int *)(iVar18 + 0x654) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 0x14;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x15 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x658) != 0) {
        *(int *)(iVar18 + 0x658) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 0x15;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x16 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x65c) != 0) {
        *(int *)(iVar18 + 0x65c) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 0x16;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x17 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x660) != 0) {
        *(int *)(iVar18 + 0x660) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 0x17;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x18 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x664) != 0) {
        *(int *)(iVar18 + 0x664) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 0x18;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x19 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x668) != 0) {
        *(int *)(iVar18 + 0x668) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 0x19;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x1a - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x66c) != 0) {
        *(int *)(iVar18 + 0x66c) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 0x1a;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x1b - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x670) != 0) {
        *(int *)(iVar18 + 0x670) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 0x1b;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x1c - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x674) != 0) {
        *(int *)(iVar18 + 0x674) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 0x1c;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x1d - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x678) != 0) {
        *(int *)(iVar18 + 0x678) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 0x1d;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x1e - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x67c) != 0) {
        *(int *)(iVar18 + 0x67c) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 0x1e;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0x1f - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x680) == 0) {
LAB_10047a2c:
        if ((int)uVar36 != 0) goto LAB_10047a30;
      }
      else {
        *(int *)(iVar18 + 0x680) = 0;
        if ((int)uVar36 != 0) {
          uVar36 = (ulonglong)(0x20 - iVar29);
          goto LAB_10047a2c;
        }
        iVar29 = 0x1f;
        uVar36 = 1;
LAB_10047a30:
        auVar46 = (*pcVar11)(*(undefined4 *)(iVar18 + 0x514),iVar29,uVar36,
                             iVar18 + iVar29 * 4 + 0x604);
        (*extraout_w11_31)(auVar46._0_8_ & 0xffffffff,auVar46._8_8_ & 0xffffffff,uVar36 & 0xffffffff
                          );
      }
      iVar18 = *(int *)(param_1 + 0xf6b0) + *(int *)(param_1 + 0x10) * 0x1510;
      bVar14 = *(int *)(iVar18 + 0x604) != *(int *)(param_1 + 0xf82c);
      if (bVar14) {
        *(int *)(iVar18 + 0x604) = *(int *)(param_1 + 0xf82c);
      }
      uVar35 = (ulonglong)bVar14;
      if (*(int *)(iVar18 + 0x608) == 0) {
LAB_10047ad8:
        uVar37 = 3;
        iVar29 = 0;
      }
      else {
        *(int *)(iVar18 + 0x608) = 0;
        if (bVar14) {
          uVar35 = 2;
          goto LAB_10047ad8;
        }
        iVar29 = 1;
        uVar35 = 1;
        uVar37 = 2;
      }
      uVar36 = uVar35;
      if ((*(int *)(iVar18 + 0x60c) != 0) &&
         (*(int *)(iVar18 + 0x60c) = 0, uVar36 = uVar37, (int)uVar35 == 0)) {
        iVar29 = 2;
        uVar36 = 1;
      }
      if (*(int *)(iVar18 + 0x610) != 0) {
        *(int *)(iVar18 + 0x610) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 3;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(4 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x614) != 0) {
        *(int *)(iVar18 + 0x614) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 4;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(5 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x618) != 0) {
        *(int *)(iVar18 + 0x618) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 5;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(6 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x61c) != 0) {
        *(int *)(iVar18 + 0x61c) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 6;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(7 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x620) != 0) {
        *(int *)(iVar18 + 0x620) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 7;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(8 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x624) != 0) {
        *(int *)(iVar18 + 0x624) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 8;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(9 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x628) != 0) {
        *(int *)(iVar18 + 0x628) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 9;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(10 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x62c) != 0) {
        *(int *)(iVar18 + 0x62c) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 10;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0xb - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x630) != 0) {
        *(int *)(iVar18 + 0x630) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 0xb;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0xc - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x634) != 0) {
        *(int *)(iVar18 + 0x634) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 0xc;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0xd - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x638) != 0) {
        *(int *)(iVar18 + 0x638) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 0xd;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0xe - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x63c) != 0) {
        *(int *)(iVar18 + 0x63c) = 0;
        if ((int)uVar36 == 0) {
          iVar29 = 0xe;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0xf - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x640) == 0) goto LAB_10047d0c;
      *(int *)(iVar18 + 0x640) = 0;
      if ((int)uVar36 != 0) {
        iVar32 = 0x10;
        goto LAB_10047d08;
      }
      iVar29 = 0xf;
      uVar36 = 1;
LAB_10047d10:
      auVar46 = (*pcVar11)(*(undefined4 *)(iVar18 + 0x514),iVar29,uVar36,iVar18 + iVar29 * 4 + 0x604
                          );
      (*extraout_w11_32)(auVar46._0_8_ & 0xffffffff,auVar46._8_8_ & 0xffffffff,uVar36 & 0xffffffff);
    }
    *(undefined1 *)(param_1 + 0xf669) = 0;
  }
  if ((*(char *)(param_1 + 0xf6a0) != '\0' || local_1a8 != param_1) &&
     (*(char *)(param_1 + 0x7642) == '\0')) {
    uVar23 = *(int *)(param_1 + 0x10) * 0x1510;
    iVar29 = *(int *)(param_1 + 0xf6b0);
    iVar18 = uVar23 + iVar29;
    bVar14 = *(int *)(iVar18 + 0x5d4) != *(int *)(param_1 + 0xf93c);
    if (bVar14) {
      *(int *)(iVar18 + 0x5d4) = *(int *)(param_1 + 0xf93c);
    }
    uVar35 = (ulonglong)bVar14;
    if (*(int *)(iVar18 + 0x5d8) == *(int *)(param_1 + 0xf940)) {
LAB_10047dfc:
      uVar37 = 3;
      iVar32 = 0;
    }
    else {
      *(int *)(iVar18 + 0x5d8) = *(int *)(param_1 + 0xf940);
      if (bVar14) {
        uVar35 = 2;
        goto LAB_10047dfc;
      }
      iVar32 = 1;
      uVar35 = 1;
      uVar37 = 2;
    }
    uVar36 = uVar35;
    if ((*(int *)(iVar18 + 0x5dc) != *(int *)(param_1 + 0xf944)) &&
       (*(int *)(iVar18 + 0x5dc) = *(int *)(param_1 + 0xf944), uVar36 = uVar37, (int)uVar35 == 0)) {
      iVar32 = 2;
      uVar36 = 1;
    }
    if (*(int *)(iVar18 + 0x5e0) == *(int *)(param_1 + 0xf948)) {
LAB_10047e68:
      if ((int)uVar36 != 0) goto LAB_10047e6c;
    }
    else {
      *(int *)(iVar18 + 0x5e0) = *(int *)(param_1 + 0xf948);
      if ((int)uVar36 != 0) {
        uVar36 = (ulonglong)(4 - iVar32);
        goto LAB_10047e68;
      }
      iVar32 = 3;
      uVar36 = 1;
LAB_10047e6c:
      auVar46 = (*pcVar11)(*(undefined4 *)(iVar18 + 0x514),iVar32,uVar36,
                           (uVar23 | iVar32 << 2) + iVar29 + 0x5d4);
      (*extraout_w11_33)(auVar46._0_8_ & 0xffffffff,auVar46._8_8_ & 0xffffffff,uVar36 & 0xffffffff);
    }
    iVar18 = *(int *)(param_1 + 0xf6b0) + *(int *)(param_1 + 0x10) * 0x1510;
    bVar14 = *(int *)(iVar18 + 0x5e8) != *(int *)(param_1 + 0xf950);
    if (bVar14) {
      *(int *)(iVar18 + 0x5e8) = *(int *)(param_1 + 0xf950);
    }
    uVar35 = (ulonglong)bVar14;
    if (*(int *)(iVar18 + 0x5ec) == *(int *)(param_1 + 0xf954)) {
LAB_10047f24:
      uVar37 = 3;
      iVar29 = 5;
    }
    else {
      *(int *)(iVar18 + 0x5ec) = *(int *)(param_1 + 0xf954);
      if (bVar14) {
        uVar35 = 2;
        goto LAB_10047f24;
      }
      iVar29 = 6;
      uVar35 = 1;
      uVar37 = 2;
    }
    uVar36 = uVar35;
    if ((*(int *)(iVar18 + 0x5f0) != *(int *)(param_1 + 0xf958)) &&
       (*(int *)(iVar18 + 0x5f0) = *(int *)(param_1 + 0xf958), uVar36 = uVar37, (int)uVar35 == 0)) {
      iVar29 = 7;
      uVar36 = 1;
    }
    if (*(int *)(iVar18 + 0x5f4) == *(int *)(param_1 + 0xf95c)) {
LAB_10047f90:
      if ((int)uVar36 != 0) goto LAB_10047f94;
    }
    else {
      *(int *)(iVar18 + 0x5f4) = *(int *)(param_1 + 0xf95c);
      if ((int)uVar36 != 0) {
        uVar36 = (ulonglong)(9 - iVar29);
        goto LAB_10047f90;
      }
      iVar29 = 8;
      uVar36 = 1;
LAB_10047f94:
      auVar46 = (*pcVar11)(*(undefined4 *)(iVar18 + 0x514),iVar29,uVar36,iVar18 + iVar29 * 4 + 0x5d4
                          );
      (*extraout_w11_34)(auVar46._0_8_ & 0xffffffff,auVar46._8_8_ & 0xffffffff,uVar36 & 0xffffffff);
    }
    iVar18 = *(int *)(param_1 + 0xf6b0) + *(int *)(param_1 + 0x10) * 0x1510;
    bVar14 = *(int *)(iVar18 + 0x5fc) != *(int *)(param_1 + 0xf964);
    if (bVar14) {
      *(int *)(iVar18 + 0x5fc) = *(int *)(param_1 + 0xf964);
    }
    uVar35 = (ulonglong)bVar14;
    if (*(int *)(iVar18 + 0x600) == *(int *)(param_1 + 0xf968)) {
LAB_10048048:
      uVar37 = 3;
      iVar29 = 10;
    }
    else {
      *(int *)(iVar18 + 0x600) = *(int *)(param_1 + 0xf968);
      if (bVar14) {
        uVar35 = 2;
        goto LAB_10048048;
      }
      iVar29 = 0xb;
      uVar35 = 1;
      uVar37 = 2;
    }
    uVar36 = uVar35;
    if ((*(int *)(iVar18 + 0x604) != *(int *)(param_1 + 0xf96c)) &&
       (*(int *)(iVar18 + 0x604) = *(int *)(param_1 + 0xf96c), uVar36 = uVar37, (int)uVar35 == 0)) {
      iVar29 = 0xc;
      uVar36 = 1;
    }
    if (*(int *)(iVar18 + 0x608) == *(int *)(param_1 + 0xf970)) {
LAB_100480b4:
      if ((int)uVar36 != 0) goto LAB_100480b8;
    }
    else {
      *(int *)(iVar18 + 0x608) = *(int *)(param_1 + 0xf970);
      if ((int)uVar36 != 0) {
        uVar36 = (ulonglong)(0xe - iVar29);
        goto LAB_100480b4;
      }
      iVar29 = 0xd;
      uVar36 = 1;
LAB_100480b8:
      auVar46 = (*pcVar11)(*(undefined4 *)(iVar18 + 0x514),iVar29,uVar36,iVar18 + iVar29 * 4 + 0x5d4
                          );
      (*extraout_w11_35)(auVar46._0_8_ & 0xffffffff,auVar46._8_8_ & 0xffffffff,uVar36 & 0xffffffff);
    }
    *(undefined1 *)(param_1 + 0xf6a0) = 0;
  }
  if (*(char *)(param_1 + 0xf66a) != '\0' || local_1a8 != param_1) {
    bVar14 = *(char *)(local_194 + 0x63d) == '\0';
    iVar18 = 0xf9a0;
    if (bVar14) {
      iVar18 = 0xf8ec;
    }
    local_168 = *(int *)(iVar18 + param_1);
    iVar18 = 0xf9a4;
    if (bVar14) {
      iVar18 = 0xf8f0;
    }
    local_164 = *(int *)(iVar18 + param_1);
    iVar18 = 0xf9a8;
    if (bVar14) {
      iVar18 = 0xf8f4;
    }
    local_160 = *(int *)(iVar18 + param_1);
    iVar18 = 0xf9ac;
    if (bVar14) {
      iVar18 = 0xf8f8;
    }
    local_15c = *(int *)(iVar18 + param_1);
    iVar18 = *(int *)(param_1 + 0xf9c4);
    iVar29 = *(int *)(param_1 + 0xf6b0) + *(int *)(param_1 + 0x10) * 0x1510;
    cVar15 = *(int *)(iVar29 + 0x7fc) != local_168;
    if ((bool)cVar15) {
      *(int *)(iVar29 + 0x7fc) = local_168;
    }
    if (*(int *)(iVar29 + 0x800) != local_164) {
      *(int *)(iVar29 + 0x800) = local_164;
      cVar15 = cVar15 + '\x01';
    }
    if (*(int *)(iVar29 + 0x804) != local_160) {
      *(int *)(iVar29 + 0x804) = local_160;
      cVar15 = cVar15 + '\x01';
    }
    if (*(int *)(iVar29 + 0x808) != local_15c) {
      *(int *)(iVar29 + 0x808) = local_15c;
      cVar15 = cVar15 + '\x01';
    }
    if ((cVar15 != '\0') || (iVar18 != *(int *)(iVar29 + 0x80c))) {
      uVar17 = (*pcVar11)();
      (*extraout_w11_36)(uVar17,4,&local_168,iVar18);
      *(int *)(iVar29 + 0x80c) = iVar18;
    }
    *(undefined1 *)(param_1 + 0xf66a) = 0;
  }
  if (*(char *)(local_1a0 + 0x66b) != '\0' || local_1a8 != param_1) {
    puVar1 = (undefined8 *)(param_1 + 0x100cc);
    pbVar10 = (byte *)(param_1 + 0x100dd);
    pbVar2 = (byte *)(param_1 + 0x100dc);
    if (*(char *)(param_1 + 0x7642) == '\0') {
      if (*(char *)(local_194 + 0x64b) == '\0') {
        iVar18 = 0x790;
      }
      else {
        iVar18 = 0xb60;
      }
      puVar3 = (undefined8 *)(param_1 + iVar18);
      uVar45 = *puVar3;
      uVar43 = puVar3[3];
      uVar42 = puVar3[2];
      *(undefined8 *)(param_1 + 0x100d4) = puVar3[1];
      *puVar1 = uVar45;
      *(undefined8 *)(param_1 + 0x100e4) = uVar43;
      *(undefined8 *)(param_1 + 0x100dc) = uVar42;
      uVar42 = puVar3[4];
      *(undefined8 *)(param_1 + 0x100f4) = puVar3[5];
      *(undefined8 *)(param_1 + 0x100ec) = uVar42;
      *(undefined4 *)(param_1 + 0x100fc) = *(undefined4 *)(puVar3 + 6);
      bVar6 = *(byte *)(local_194 + 0x582);
      *pbVar2 = *pbVar2 & bVar6;
      *pbVar10 = *pbVar10 & bVar6;
      uVar7 = *(undefined1 *)(local_194 + 0x580);
    }
    else {
      *(undefined8 *)(param_1 + 0x100d4) = *(undefined8 *)(param_1 + 0xb9c);
      *puVar1 = *(undefined8 *)(param_1 + 0xb94);
      *(undefined8 *)(param_1 + 0x100e4) = *(undefined8 *)(param_1 + 0xbac);
      *(undefined8 *)(param_1 + 0x100dc) = *(undefined8 *)(param_1 + 0xba4);
      *(undefined8 *)(param_1 + 0x100f4) = *(undefined8 *)(param_1 + 0xbbc);
      *(undefined8 *)(param_1 + 0x100ec) = *(undefined8 *)(param_1 + 0xbb4);
      *(undefined4 *)(param_1 + 0x100fc) = *(undefined4 *)(param_1 + 0xbc4);
      bVar6 = *(byte *)(local_194 + 0x582);
      *pbVar2 = *pbVar2 & bVar6;
      *pbVar10 = *pbVar10 & bVar6;
      uVar7 = *(undefined1 *)(local_194 + 0x581);
    }
    FUN_10129498(*(undefined4 *)(param_1 + 0xf6b0),*(undefined4 *)(param_1 + 0x10),puVar1,uVar7);
    *(undefined1 *)(local_1a0 + 0x66b) = 0;
  }
  if (*(char *)(param_1 + 0xf66c) != '\0' || local_1a8 != param_1) {
    if (*(uint *)(param_1 + 0xe3c) < 2) {
      uVar17 = 0xffffffff;
    }
    else {
      uVar17 = *(undefined4 *)(param_1 + 0xe38);
    }
    *(uint *)(param_1 + 0x10100) = (uint)(*(int *)(param_1 + 0xe7c) == 1);
    if (*(int *)(param_1 + 0xf830) != 0) {
      if (*(char *)(param_1 + 0x764a) == '\0') {
        if (*(char *)(param_1 + 0x7642) == '\0') {
          uVar20 = (*pcVar11)();
          cVar15 = (*extraout_w11_38)(uVar20);
          iVar18 = 0xbc8;
          iVar29 = 0xc48;
          goto LAB_10048474;
        }
        iVar18 = 0xdc8;
      }
      else if (*(char *)(param_1 + 0x7642) == '\0') {
        uVar20 = (*pcVar11)();
        cVar15 = (*extraout_w11_37)(uVar20);
        iVar18 = 0xcc8;
        iVar29 = 0xd48;
LAB_10048474:
        if (cVar15 == '\0') {
          iVar18 = iVar29;
        }
      }
      else {
        iVar18 = 0xdc8;
      }
      puVar26 = (undefined4 *)(iVar18 + param_1);
      *(undefined4 *)(param_1 + 0x10108) = *puVar26;
      *(undefined4 *)(param_1 + 0x1010c) = puVar26[1];
      *(undefined4 *)(param_1 + 0x10110) = puVar26[2];
      *(undefined4 *)(param_1 + 0x10114) = puVar26[3];
      *(undefined4 *)(param_1 + 0x10118) = puVar26[4];
      *(undefined4 *)(param_1 + 0x1011c) = puVar26[5];
      *(undefined4 *)(param_1 + 0x10120) = puVar26[6];
      *(undefined1 *)(param_1 + 0x10124) = *(undefined1 *)(puVar26 + 7);
    }
    if (*(int *)(param_1 + 0xf834) != 0) {
      if (*(char *)(param_1 + 0x764a) == '\0') {
        if (*(char *)(param_1 + 0x7642) == '\0') {
          uVar20 = (*pcVar11)();
          cVar15 = (*extraout_w11_40)(uVar20);
          iVar18 = 0xbe8;
          iVar29 = 0xc68;
          goto LAB_100485b8;
        }
        iVar18 = 0xdc8;
      }
      else if (*(char *)(param_1 + 0x7642) == '\0') {
        uVar20 = (*pcVar11)();
        cVar15 = (*extraout_w11_39)(uVar20);
        iVar18 = 0xce8;
        iVar29 = 0xd68;
LAB_100485b8:
        if (cVar15 == '\0') {
          iVar18 = iVar29;
        }
      }
      else {
        iVar18 = 0xdc8;
      }
      puVar26 = (undefined4 *)(iVar18 + param_1);
      *(undefined4 *)(param_1 + 0x10128) = *puVar26;
      *(undefined4 *)(param_1 + 0x1012c) = puVar26[1];
      *(undefined4 *)(param_1 + 0x10130) = puVar26[2];
      *(undefined4 *)(param_1 + 0x10134) = puVar26[3];
      *(undefined4 *)(param_1 + 0x10138) = puVar26[4];
      *(undefined4 *)(param_1 + 0x1013c) = puVar26[5];
      *(undefined4 *)(param_1 + 0x10140) = puVar26[6];
      *(undefined1 *)(param_1 + 0x10144) = *(undefined1 *)(puVar26 + 7);
    }
    if (*(int *)(param_1 + 0xf838) != 0) {
      if (*(char *)(param_1 + 0x764a) == '\0') {
        if (*(char *)(param_1 + 0x7642) == '\0') {
          uVar20 = (*pcVar11)();
          cVar15 = (*extraout_w11_42)(uVar20);
          iVar18 = 0xc08;
          iVar29 = 0xc88;
          goto LAB_100486fc;
        }
        iVar18 = 0xdc8;
      }
      else if (*(char *)(param_1 + 0x7642) == '\0') {
        uVar20 = (*pcVar11)();
        cVar15 = (*extraout_w11_41)(uVar20);
        iVar18 = 0xd08;
        iVar29 = 0xd88;
LAB_100486fc:
        if (cVar15 == '\0') {
          iVar18 = iVar29;
        }
      }
      else {
        iVar18 = 0xdc8;
      }
      puVar26 = (undefined4 *)(iVar18 + param_1);
      *(undefined4 *)(param_1 + 0x10148) = *puVar26;
      *(undefined4 *)(param_1 + 0x1014c) = puVar26[1];
      *(undefined4 *)(param_1 + 0x10150) = puVar26[2];
      *(undefined4 *)(param_1 + 0x10154) = puVar26[3];
      *(undefined4 *)(param_1 + 0x10158) = puVar26[4];
      *(undefined4 *)(param_1 + 0x1015c) = puVar26[5];
      *(undefined4 *)(param_1 + 0x10160) = puVar26[6];
      *(undefined1 *)(param_1 + 0x10164) = *(undefined1 *)(puVar26 + 7);
    }
    if (*(int *)(param_1 + 0xf83c) != 0) {
      if (*(char *)(param_1 + 0x764a) == '\0') {
        if (*(char *)(param_1 + 0x7642) == '\0') {
          uVar20 = (*pcVar11)();
          cVar15 = (*extraout_w11_44)(uVar20);
          iVar18 = 0xc28;
          iVar29 = 0xca8;
          goto LAB_10048840;
        }
        iVar18 = 0xdc8;
      }
      else if (*(char *)(param_1 + 0x7642) == '\0') {
        uVar20 = (*pcVar11)();
        cVar15 = (*extraout_w11_43)(uVar20);
        iVar18 = 0xd28;
        iVar29 = 0xda8;
LAB_10048840:
        if (cVar15 == '\0') {
          iVar18 = iVar29;
        }
      }
      else {
        iVar18 = 0xdc8;
      }
      puVar26 = (undefined4 *)(iVar18 + param_1);
      *(undefined4 *)(param_1 + 0x10168) = *puVar26;
      *(undefined4 *)(param_1 + 0x1016c) = puVar26[1];
      *(undefined4 *)(param_1 + 0x10170) = puVar26[2];
      *(undefined4 *)(param_1 + 0x10174) = puVar26[3];
      *(undefined4 *)(param_1 + 0x10178) = puVar26[4];
      *(undefined4 *)(param_1 + 0x1017c) = puVar26[5];
      *(undefined4 *)(param_1 + 0x10180) = puVar26[6];
      *(undefined1 *)(param_1 + 0x10184) = *(undefined1 *)(puVar26 + 7);
    }
    FUN_10128c18(*(undefined4 *)(param_1 + 0xf6b0),*(undefined4 *)(param_1 + 0x10),
                 (uint *)(param_1 + 0x10100),param_1 + 0xe60,uVar17,1);
    *(undefined1 *)(param_1 + 0xf66c) = 0;
  }
  if (*(char *)(local_1a0 + 0x66d) != '\0' || local_1a8 != param_1) {
    piVar28 = (int *)(param_1 + 0xe1c);
    piVar4 = (int *)(param_1 + 0xdf4);
    *piVar28 = 0;
    *piVar4 = 0;
    if (*(int *)(param_1 + 0xf840) != 0) {
      if (*(uint *)(&DAT_10187d30 + *(int *)(*(int *)(param_1 + 0xf840) + 0x1c) * 4) == 0x20) {
        *piVar28 = 0;
        *piVar4 = 0;
      }
      else {
        iVar18 = (int)(*(float *)(param_1 + 0xe70) *
                      (float)((1 << (ulonglong)
                                    (*(uint *)(&DAT_10187d30 +
                                              *(int *)(*(int *)(param_1 + 0xf840) + 0x1c) * 4) &
                                    0x1f)) + -1));
        *piVar28 = iVar18;
        *piVar4 = iVar18;
      }
    }
    if (*(char *)(param_1 + 0x7642) == '\0') {
      iVar18 = 0xe10;
      if (*(char *)(local_194 + 0x648) == '\0') {
        iVar18 = 0xde8;
      }
      puVar26 = (undefined4 *)(iVar18 + param_1);
    }
    else {
      puVar26 = &DAT_10193378;
    }
    *(undefined4 *)(param_1 + 0x10208) = *puVar26;
    *(undefined4 *)(param_1 + 0x1020c) = puVar26[1];
    *(undefined4 *)(param_1 + 0x10210) = puVar26[2];
    *(undefined4 *)(param_1 + 0x10214) = puVar26[3];
    *(undefined4 *)(param_1 + 0x10218) = puVar26[4];
    *(undefined4 *)(param_1 + 0x1021c) = puVar26[5];
    *(undefined4 *)(param_1 + 0x10220) = puVar26[6];
    *(undefined4 *)(param_1 + 0x10224) = puVar26[7];
    *(undefined4 *)(param_1 + 0x10228) = puVar26[8];
    *(undefined4 *)(param_1 + 0x1022c) = puVar26[9];
    FUN_10129770(*(undefined4 *)(param_1 + 0xf6b0),*(undefined4 *)(param_1 + 0x10),
                 (undefined4 *)(param_1 + 0x10208));
    *(undefined1 *)(local_1a0 + 0x66d) = 0;
  }
  if (*(char *)(param_1 + 0xf66e) != '\0' || local_1a8 != param_1) {
    iVar18 = *(int *)(local_190 + 0x361c);
    if ((*(char *)(param_1 + 0x7642) == '\0') &&
       ((iVar18 != 0 || ((*(uint *)(local_190 + 0x3634) & 1) != 0)))) {
      iVar29 = 0xec0;
    }
    else {
      iVar29 = 0xed8;
    }
    puVar1 = (undefined8 *)(iVar29 + param_1);
    uVar42 = *puVar1;
    *(undefined8 *)(param_1 + 0xfa3c) = puVar1[1];
    *(undefined8 *)(param_1 + 0xfa34) = uVar42;
    *(undefined8 *)(param_1 + 0xfa44) = puVar1[2];
    if (0xafff < *(int *)(param_1 + 0xf748)) {
      *(float *)(param_1 + 0xfa34) = *(float *)(param_1 + 0xef0) + *(float *)(param_1 + 0xfa34);
      *(float *)(param_1 + 0xfa38) = *(float *)(param_1 + 0xfa38) + *(float *)(param_1 + 0xef4);
    }
    if (iVar18 == 0) {
      *(undefined4 *)(param_1 + 0xfa48) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xfa44) = 0;
    }
    FUN_10129c28(*(undefined4 *)(param_1 + 0xf6b0),*(undefined4 *)(param_1 + 0x10),
                 (undefined8 *)(param_1 + 0xfa34));
    *(undefined1 *)(param_1 + 0xf66e) = 0;
  }
  if (*(char *)(param_1 + 0x10230) != '\0' || local_1a8 != param_1) {
    FUN_1012a100(*(undefined4 *)(param_1 + 0xf6b0),*(int *)(param_1 + 0x10),
                 *(undefined4 *)(param_1 + 0xfa2c),*(undefined4 *)(param_1 + 0xf9c8),
                 *(undefined4 *)(param_1 + 0xf9cc),*(undefined4 *)(param_1 + 0xf9d0),
                 *(undefined4 *)(param_1 + 0xf9d4));
    *(char *)(param_1 + 0x10230) = '\0';
  }
  pbVar10 = (byte *)(param_1 + 0xf664);
  puVar26 = *(undefined4 **)(param_1 + 0xf664);
  if (puVar26 != (undefined4 *)0x0 || local_1a8 != param_1) {
    if (*(char *)(param_1 + 0x7642) == '\0') {
      uVar23 = ((uint)puVar26 & 0xaaaaaaaa) >> 1 | ((uint)puVar26 & 0x55555555) << 1;
      uVar23 = (uVar23 & 0xcccccccc) >> 2 | (uVar23 & 0x33333333) << 2;
      uVar23 = (uVar23 & 0xf0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f) << 4;
      uVar23 = (uVar23 & 0xff00ff00) >> 8 | (uVar23 & 0xff00ff) << 8;
      lVar30 = LZCOUNT(uVar23 >> 0x10 | uVar23 << 0x10);
      uVar23 = (uint)lVar30;
      local_1a4 = puVar26;
      if ((1 - (uVar23 >> 5) & 0xff) != 0) {
        pbVar2 = (byte *)((int)&local_1a4 + ((int)uVar23 >> 3));
        *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
        do {
          uVar23 = (uint)lVar30;
          iVar18 = param_1 + uVar23 * 8;
          if (*(uint *)(iVar18 + 0x714) < (uint)*(byte *)(iVar18 + 0x713)) {
            fVar44 = (float)*(byte *)(iVar18 + 0x713);
          }
          else {
            fVar44 = (float)*(uint *)(iVar18 + 0x714);
          }
          iVar29 = param_1 + uVar23 * 0x34;
          fVar41 = 3.4028235e+38;
          *(float *)(iVar29 + 0xbc) = fVar44;
          bVar6 = *(byte *)(iVar18 + 0x711);
          bVar8 = *(byte *)(iVar18 + 0x712);
          uVar19 = (uint)*(byte *)(iVar18 + 0x710);
          if (uVar19 == 2) {
            uVar19 = 0;
            fVar41 = fVar44;
          }
          uVar22 = (uint)bVar8;
          *(float *)(iVar29 + 0xc0) = fVar41;
          if (bVar6 == 2 || uVar22 == 2) {
            *(float *)(iVar29 + 0x400) = fVar41;
            *(undefined4 *)(iVar29 + 0x90) = 0x55;
            if (bVar6 != 2 && uVar22 != 2) goto LAB_10048d64;
            uVar17 = 0xd5;
          }
          else {
            uVar17 = *(undefined4 *)
                      (&DAT_10186e80 + (uVar19 | ((uint)bVar6 | uVar22 << 1) << 1) * 4);
            *(float *)(iVar29 + 0x400) = fVar41;
            *(undefined4 *)(iVar29 + 0x90) = uVar17;
LAB_10048d64:
            uVar17 = *(undefined4 *)
                      (&DAT_10186e60 + (uVar19 | ((uint)bVar6 | (uint)bVar8 << 1) << 1) * 4);
          }
          iVar18 = param_1 + uVar23 * 4;
          *(undefined4 *)(param_1 + uVar23 * 0x34 + 0x3d0) = uVar17;
          iVar32 = param_1 + uVar23 * 0x34;
          iVar29 = 0x3d0;
          if (1 < (*(int *)(iVar18 + 30000) + 0xfbU & 0xff)) {
            iVar29 = 0x90;
          }
          puVar1 = (undefined8 *)(param_1 + uVar23 * 0x34 + iVar29);
          uVar45 = *puVar1;
          uVar43 = puVar1[3];
          uVar42 = puVar1[2];
          *(undefined8 *)(iVar32 + 0xfa54) = puVar1[1];
          *(undefined8 *)(iVar32 + 0xfa4c) = uVar45;
          *(undefined8 *)(iVar32 + 0xfa64) = uVar43;
          *(undefined8 *)(iVar32 + 0xfa5c) = uVar42;
          uVar42 = puVar1[4];
          *(undefined8 *)(iVar32 + 0xfa74) = puVar1[5];
          *(undefined8 *)(iVar32 + 0xfa6c) = uVar42;
          *(undefined4 *)(iVar32 + 0xfa7c) = *(undefined4 *)(puVar1 + 6);
          iVar29 = FUN_1012b0d0(*(int *)(param_1 + 0xf6b4) + 0x39c,(undefined8 *)(iVar32 + 0xfa4c));
          piVar28 = (int *)(iVar18 + 0xf8fc);
          iVar18 = *piVar28;
          if (iVar29 != iVar18) {
            FUN_1012b508(*(int *)(param_1 + 0xf6b4) + 0x39c,iVar18);
            *piVar28 = iVar29;
          }
          pbVar10[(int)uVar23 >> 3] =
               pbVar10[(int)uVar23 >> 3] & ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
          uVar23 = ((uint)local_1a4 & 0xaaaaaaaa) >> 1 | ((uint)local_1a4 & 0x55555555) << 1;
          uVar23 = (uVar23 & 0xcccccccc) >> 2 | (uVar23 & 0x33333333) << 2;
          uVar23 = (uVar23 & 0xf0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f) << 4;
          uVar23 = (uVar23 & 0xff00ff00) >> 8 | (uVar23 & 0xff00ff) << 8;
          lVar30 = LZCOUNT(uVar23 >> 0x10 | uVar23 << 0x10);
          uVar23 = (uint)lVar30;
          if ((1 - (uVar23 >> 5) & 0xff) == 0) break;
          pbVar2 = (byte *)((int)&local_1a4 + ((int)uVar23 >> 3));
          *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
        } while( true );
      }
      iVar18 = *(int *)(param_1 + 0xf6b0) + *(int *)(param_1 + 0x10) * 0x1510;
      bVar14 = *(int *)(iVar18 + 0x594) != *(int *)(param_1 + 0xf8fc);
      if (bVar14) {
        *(int *)(iVar18 + 0x594) = *(int *)(param_1 + 0xf8fc);
      }
      uVar35 = (ulonglong)bVar14;
      if (*(int *)(iVar18 + 0x598) == *(int *)(param_1 + 0xf900)) {
LAB_10048f04:
        uVar37 = 3;
        iVar29 = 0;
      }
      else {
        *(int *)(iVar18 + 0x598) = *(int *)(param_1 + 0xf900);
        if (bVar14) {
          uVar35 = 2;
          goto LAB_10048f04;
        }
        iVar29 = 1;
        uVar35 = 1;
        uVar37 = 2;
      }
      uVar36 = uVar35;
      if ((*(int *)(iVar18 + 0x59c) != *(int *)(param_1 + 0xf904)) &&
         (*(int *)(iVar18 + 0x59c) = *(int *)(param_1 + 0xf904), uVar36 = uVar37, (int)uVar35 == 0))
      {
        iVar29 = 2;
        uVar36 = 1;
      }
      if (*(int *)(iVar18 + 0x5a0) != *(int *)(param_1 + 0xf908)) {
        *(int *)(iVar18 + 0x5a0) = *(int *)(param_1 + 0xf908);
        if ((int)uVar36 == 0) {
          iVar29 = 3;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(4 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x5a4) != *(int *)(param_1 + 0xf90c)) {
        *(int *)(iVar18 + 0x5a4) = *(int *)(param_1 + 0xf90c);
        if ((int)uVar36 == 0) {
          iVar29 = 4;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(5 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x5a8) != *(int *)(param_1 + 0xf910)) {
        *(int *)(iVar18 + 0x5a8) = *(int *)(param_1 + 0xf910);
        if ((int)uVar36 == 0) {
          iVar29 = 5;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(6 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x5ac) != *(int *)(param_1 + 0xf914)) {
        *(int *)(iVar18 + 0x5ac) = *(int *)(param_1 + 0xf914);
        if ((int)uVar36 == 0) {
          iVar29 = 6;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(7 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x5b0) != *(int *)(param_1 + 0xf918)) {
        *(int *)(iVar18 + 0x5b0) = *(int *)(param_1 + 0xf918);
        if ((int)uVar36 == 0) {
          iVar29 = 7;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(8 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x5b4) != *(int *)(param_1 + 0xf91c)) {
        *(int *)(iVar18 + 0x5b4) = *(int *)(param_1 + 0xf91c);
        if ((int)uVar36 == 0) {
          iVar29 = 8;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(9 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x5b8) != *(int *)(param_1 + 0xf920)) {
        *(int *)(iVar18 + 0x5b8) = *(int *)(param_1 + 0xf920);
        if ((int)uVar36 == 0) {
          iVar29 = 9;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(10 - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x5bc) != *(int *)(param_1 + 0xf924)) {
        *(int *)(iVar18 + 0x5bc) = *(int *)(param_1 + 0xf924);
        if ((int)uVar36 == 0) {
          iVar29 = 10;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0xb - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x5c0) != *(int *)(param_1 + 0xf928)) {
        *(int *)(iVar18 + 0x5c0) = *(int *)(param_1 + 0xf928);
        if ((int)uVar36 == 0) {
          iVar29 = 0xb;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0xc - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x5c4) != *(int *)(param_1 + 0xf92c)) {
        *(int *)(iVar18 + 0x5c4) = *(int *)(param_1 + 0xf92c);
        if ((int)uVar36 == 0) {
          iVar29 = 0xc;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0xd - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x5c8) != *(int *)(param_1 + 0xf930)) {
        *(int *)(iVar18 + 0x5c8) = *(int *)(param_1 + 0xf930);
        if ((int)uVar36 == 0) {
          iVar29 = 0xd;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0xe - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x5cc) != *(int *)(param_1 + 0xf934)) {
        *(int *)(iVar18 + 0x5cc) = *(int *)(param_1 + 0xf934);
        if ((int)uVar36 == 0) {
          iVar29 = 0xe;
          uVar36 = 1;
        }
        else {
          uVar36 = (ulonglong)(0xf - iVar29);
        }
      }
      if (*(int *)(iVar18 + 0x5d0) == *(int *)(param_1 + 0xf938)) {
LAB_100491e0:
        if ((int)uVar36 == 0) goto LAB_100492ac;
      }
      else {
        *(int *)(iVar18 + 0x5d0) = *(int *)(param_1 + 0xf938);
        if ((int)uVar36 != 0) {
          uVar36 = (ulonglong)(0x10 - iVar29);
          goto LAB_100491e0;
        }
        iVar29 = 0xf;
        uVar36 = 1;
      }
      auVar46 = (*pcVar11)(*(undefined4 *)(iVar18 + 0x514),iVar29,uVar36,iVar18 + iVar29 * 4 + 0x594
                          );
      (*extraout_w11_45)(auVar46._0_8_ & 0xffffffff,auVar46._8_8_ & 0xffffffff,uVar36 & 0xffffffff);
    }
    else if (*(int *)(param_1 + 0xf82c) != 0) {
      piVar28 = (int *)(*(int *)(param_1 + 0xf6b0) + *(int *)(param_1 + 0x10) * 0x1510 + 0x594);
      uVar35 = ZEXT48(piVar28);
      if (*piVar28 != *(int *)(param_1 + 0xf6d8)) {
        *piVar28 = *(int *)(param_1 + 0xf6d8);
        uVar17 = (*pcVar11)();
        (*extraout_w11_46)(uVar17,0,1,uVar35 & 0xffffffff);
      }
      *pbVar10 = *pbVar10 & 0xfe;
    }
  }
LAB_100492ac:
  uVar23 = *(uint *)(param_1 + 0xf69c);
  if (uVar23 == 0 && local_1a8 == param_1) goto LAB_10049590;
  local_1a4 = (undefined4 *)(uVar23 & 0xf);
  uVar23 = (uVar23 & 10) >> 1 | (uVar23 & 5) << 1;
  lVar30 = LZCOUNT((uVar23 >> 2 | (uVar23 & 0x33333333) << 2) << 0x1c);
  uVar23 = (uint)lVar30;
  if ((1 - (uVar23 >> 5) & 0xff) != 0) {
    pbVar10 = (byte *)((int)&local_1a4 + ((int)uVar23 >> 3));
    *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
    while( true ) {
      iVar29 = (int)lVar30;
      iVar18 = param_1 + iVar29 * 8;
      if (*(uint *)(iVar18 + 0x7fc) < (uint)*(byte *)(iVar18 + 0x7fb)) {
        fVar44 = (float)*(byte *)(iVar18 + 0x7fb);
      }
      else {
        fVar44 = (float)*(uint *)(iVar18 + 0x7fc);
      }
      iVar32 = param_1 + iVar29 * 0x34;
      *(float *)(iVar32 + 0x84c) = fVar44;
      bVar6 = *(byte *)(iVar18 + 0x7fa);
      bVar8 = *(byte *)(iVar18 + 0x7f8);
      bVar9 = *(byte *)(iVar18 + 0x7f9);
      *(undefined4 *)(iVar32 + 0x850) = 0x7f7fffff;
      if (bVar9 == 2 || bVar6 == 2) {
        uVar17 = 0;
      }
      else {
        uVar17 = *(undefined4 *)
                  (&DAT_10186e80 + ((uint)bVar8 | ((uint)bVar9 | (uint)bVar6 << 1) << 1) * 4);
      }
      puVar1 = (undefined8 *)(param_1 + (iVar29 + 0x28) * 0x34);
      *(undefined4 *)puVar1 = uVar17;
      uVar45 = *puVar1;
      uVar43 = puVar1[3];
      uVar42 = puVar1[2];
      *(undefined8 *)(iVar32 + 0xfd94) = puVar1[1];
      *(undefined8 *)(iVar32 + 0xfd8c) = uVar45;
      *(undefined8 *)(iVar32 + 0xfda4) = uVar43;
      *(undefined8 *)(iVar32 + 0xfd9c) = uVar42;
      uVar42 = puVar1[4];
      uVar17 = *(undefined4 *)(puVar1 + 6);
      *(undefined8 *)(iVar32 + 0xfdb4) = puVar1[5];
      *(undefined8 *)(iVar32 + 0xfdac) = uVar42;
      *(undefined4 *)(iVar32 + 0xfdbc) = uVar17;
      iVar32 = FUN_1012b0d0(*(int *)(param_1 + 0xf6b4) + 0x39c,(undefined8 *)(iVar32 + 0xfd8c));
      piVar28 = (int *)(param_1 + iVar29 * 4 + 0xf9b0);
      iVar18 = *piVar28;
      if (iVar32 != iVar18) {
        FUN_1012b508(*(int *)(param_1 + 0xf6b4) + 0x39c,iVar18);
        *piVar28 = iVar32;
      }
      uVar23 = ((uint)local_1a4 & 0xaaaaaaaa) >> 1 | ((uint)local_1a4 & 0x55555555) << 1;
      uVar23 = (uVar23 & 0xcccccccc) >> 2 | (uVar23 & 0x33333333) << 2;
      uVar23 = (uVar23 & 0xf0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f) << 4;
      uVar23 = (uVar23 & 0xff00ff00) >> 8 | (uVar23 & 0xff00ff) << 8;
      lVar30 = LZCOUNT(uVar23 >> 0x10 | uVar23 << 0x10);
      uVar23 = (uint)lVar30;
      if ((1 - (uVar23 >> 5) & 0xff) == 0) break;
      pbVar10 = (byte *)((int)&local_1a4 + ((int)uVar23 >> 3));
      *pbVar10 = *pbVar10 & ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
    }
  }
  uVar23 = *(int *)(param_1 + 0x10) * 0x1510;
  iVar29 = *(int *)(param_1 + 0xf6b0);
  iVar18 = uVar23 + iVar29;
  bVar14 = *(int *)(iVar18 + 0x554) != *(int *)(param_1 + 0xf9b0);
  if (bVar14) {
    *(int *)(iVar18 + 0x554) = *(int *)(param_1 + 0xf9b0);
  }
  uVar35 = (ulonglong)bVar14;
  if (*(int *)(iVar18 + 0x558) == *(int *)(param_1 + 0xf9b4)) {
LAB_100494d8:
    uVar37 = 3;
    iVar32 = 0;
  }
  else {
    *(int *)(iVar18 + 0x558) = *(int *)(param_1 + 0xf9b4);
    if (bVar14) {
      uVar35 = 2;
      goto LAB_100494d8;
    }
    iVar32 = 1;
    uVar35 = 1;
    uVar37 = 2;
  }
  uVar36 = uVar35;
  if ((*(int *)(iVar18 + 0x55c) != *(int *)(param_1 + 0xf9b8)) &&
     (*(int *)(iVar18 + 0x55c) = *(int *)(param_1 + 0xf9b8), uVar36 = uVar37, (int)uVar35 == 0)) {
    iVar32 = 2;
    uVar36 = 1;
  }
  if (*(int *)(iVar18 + 0x560) == *(int *)(param_1 + 0xf9bc)) {
LAB_10049544:
    if ((int)uVar36 != 0) goto LAB_10049548;
  }
  else {
    *(int *)(iVar18 + 0x560) = *(int *)(param_1 + 0xf9bc);
    if ((int)uVar36 != 0) {
      uVar36 = (ulonglong)(4 - iVar32);
      goto LAB_10049544;
    }
    iVar32 = 3;
    uVar36 = 1;
LAB_10049548:
    auVar46 = (*pcVar11)(*(undefined4 *)(iVar18 + 0x514),iVar32,uVar36,
                         (uVar23 | iVar32 << 2) + iVar29 + 0x554);
    (*extraout_w11_47)(auVar46._0_8_ & 0xffffffff,auVar46._8_8_ & 0xffffffff,uVar36 & 0xffffffff);
  }
  *(undefined4 *)(param_1 + 0xf69c) = 0;
LAB_10049590:
  if (*(char *)(param_1 + 0xf66f) != '\0' || local_1a8 != param_1) {
    local_198 = (uint *)(param_1 + 0xf9d8);
    uVar23 = 0;
    uVar35 = 0;
    iVar29 = *(int *)(param_1 + 0xf6b0) + *(int *)(param_1 + 0x10) * 0x1510;
    local_1a4 = (undefined4 *)(param_1 + 0xf9dc);
    local_180 = iVar29 + 0x704;
    local_190 = iVar29 + 0x70c;
    local_188 = CONCAT44(local_188._4_4_,iVar29 + 0x708);
    iVar18 = 0;
    uVar19 = 0;
    do {
      puVar40 = (uint *)(local_180 + uVar19 * 4);
      if (((*puVar40 != local_198[uVar19]) ||
          (*(int *)(iVar29 + 0x744 + uVar19 * 4) != *(int *)(param_1 + 0xfc8 + uVar19 * 4))) ||
         (*(int *)(iVar29 + 0x784 + uVar19 * 4) != *(int *)(param_1 + 0x100c + uVar19 * 4))) {
        *puVar40 = local_198[uVar19];
        *(undefined4 *)(iVar29 + 0x744 + uVar19 * 4) = *(undefined4 *)(param_1 + 0xfc8 + uVar19 * 4)
        ;
        *(undefined4 *)(iVar29 + 0x784 + uVar19 * 4) =
             *(undefined4 *)(param_1 + 0x100c + uVar19 * 4);
        if ((int)uVar35 == 0) {
          uVar35 = 1;
          uVar23 = uVar19;
        }
        else {
          uVar35 = (ulonglong)((uVar19 - uVar23) + 1);
        }
      }
      piVar28 = (int *)(iVar18 + iVar29 + 0x708);
      if (((*piVar28 != *(int *)(iVar18 + (int)local_1a4)) ||
          (*(int *)(iVar18 + iVar29 + 0x748) != *(int *)(iVar18 + param_1 + 0xfcc))) ||
         (*(int *)(iVar18 + iVar29 + 0x788) != *(int *)(iVar18 + param_1 + 0x1010))) {
        *piVar28 = *(int *)(iVar18 + (int)local_1a4);
        *(undefined4 *)(iVar18 + iVar29 + 0x748) = *(undefined4 *)(iVar18 + param_1 + 0xfcc);
        *(undefined4 *)(iVar18 + iVar29 + 0x788) = *(undefined4 *)(iVar18 + param_1 + 0x1010);
        if ((int)uVar35 == 0) {
          uVar23 = uVar19 + 1;
          uVar35 = 1;
        }
        else {
          uVar35 = (ulonglong)((uVar19 - uVar23) + 2);
        }
      }
      iVar32 = *(int *)(iVar18 + param_1 + 0xf9e0);
      if (((*(int *)(iVar18 + local_190) != iVar32) ||
          (*(int *)(iVar18 + iVar29 + 0x74c) != *(int *)(iVar18 + param_1 + 0xfd0))) ||
         (*(int *)(iVar18 + iVar29 + 0x78c) != *(int *)(iVar18 + param_1 + 0x1014))) {
        *(int *)(iVar18 + local_190) = iVar32;
        *(undefined4 *)(iVar18 + iVar29 + 0x74c) = *(undefined4 *)(iVar18 + param_1 + 0xfd0);
        *(undefined4 *)(iVar18 + iVar29 + 0x78c) = *(undefined4 *)(iVar18 + param_1 + 0x1014);
        if ((int)uVar35 == 0) {
          uVar23 = uVar19 + 2;
          uVar35 = 1;
        }
        else {
          uVar35 = (ulonglong)((uVar19 - uVar23) + 3);
        }
      }
      piVar28 = (int *)(iVar18 + iVar29 + 0x710);
      iVar32 = *(int *)(iVar18 + param_1 + 0xf9e4);
      if (((*piVar28 != iVar32) ||
          (*(int *)(iVar18 + iVar29 + 0x750) != *(int *)(iVar18 + param_1 + 0xfd4))) ||
         (*(int *)(iVar18 + iVar29 + 0x790) != *(int *)(iVar18 + param_1 + 0x1018))) {
        *piVar28 = iVar32;
        *(undefined4 *)(iVar18 + iVar29 + 0x750) = *(undefined4 *)(iVar18 + param_1 + 0xfd4);
        *(undefined4 *)(iVar18 + iVar29 + 0x790) = *(undefined4 *)(iVar18 + param_1 + 0x1018);
        if ((int)uVar35 == 0) {
          uVar23 = uVar19 + 3;
          uVar35 = 1;
        }
        else {
          uVar35 = (ulonglong)((uVar19 - uVar23) + 4);
        }
      }
      piVar28 = (int *)(iVar18 + iVar29 + 0x714);
      iVar32 = *(int *)(iVar18 + param_1 + 0xf9e8);
      if (((*piVar28 != iVar32) ||
          (*(int *)(iVar18 + iVar29 + 0x754) != *(int *)(iVar18 + param_1 + 0xfd8))) ||
         (*(int *)(iVar18 + iVar29 + 0x794) != *(int *)(iVar18 + param_1 + 0x101c))) {
        *piVar28 = iVar32;
        *(undefined4 *)(iVar18 + iVar29 + 0x754) = *(undefined4 *)(iVar18 + param_1 + 0xfd8);
        *(undefined4 *)(iVar18 + iVar29 + 0x794) = *(undefined4 *)(iVar18 + param_1 + 0x101c);
        if ((int)uVar35 == 0) {
          uVar23 = uVar19 + 4;
          uVar35 = 1;
        }
        else {
          uVar35 = (ulonglong)((uVar19 - uVar23) + 5);
        }
      }
      piVar28 = (int *)(iVar18 + iVar29 + 0x718);
      iVar32 = *(int *)(iVar18 + param_1 + 0xf9ec);
      if (((*piVar28 != iVar32) ||
          (*(int *)(iVar18 + iVar29 + 0x758) != *(int *)(iVar18 + param_1 + 0xfdc))) ||
         (*(int *)(iVar18 + iVar29 + 0x798) != *(int *)(iVar18 + param_1 + 0x1020))) {
        *piVar28 = iVar32;
        *(undefined4 *)(iVar18 + iVar29 + 0x758) = *(undefined4 *)(iVar18 + param_1 + 0xfdc);
        *(undefined4 *)(iVar18 + iVar29 + 0x798) = *(undefined4 *)(iVar18 + param_1 + 0x1020);
        if ((int)uVar35 == 0) {
          uVar23 = uVar19 + 5;
          uVar35 = 1;
        }
        else {
          uVar35 = (ulonglong)((uVar19 - uVar23) + 6);
        }
      }
      piVar28 = (int *)(iVar18 + iVar29 + 0x71c);
      iVar32 = *(int *)(iVar18 + param_1 + 0xf9f0);
      if (((*piVar28 != iVar32) ||
          (*(int *)(iVar18 + iVar29 + 0x75c) != *(int *)(iVar18 + param_1 + 0xfe0))) ||
         (*(int *)(iVar18 + iVar29 + 0x79c) != *(int *)(iVar18 + param_1 + 0x1024))) {
        *piVar28 = iVar32;
        *(undefined4 *)(iVar18 + iVar29 + 0x75c) = *(undefined4 *)(iVar18 + param_1 + 0xfe0);
        *(undefined4 *)(iVar18 + iVar29 + 0x79c) = *(undefined4 *)(iVar18 + param_1 + 0x1024);
        if ((int)uVar35 == 0) {
          uVar23 = uVar19 + 6;
          uVar35 = 1;
        }
        else {
          uVar35 = (ulonglong)((uVar19 - uVar23) + 7);
        }
      }
      piVar28 = (int *)(iVar18 + iVar29 + 0x720);
      iVar32 = *(int *)(iVar18 + param_1 + 0xf9f4);
      if (((*piVar28 != iVar32) ||
          (*(int *)(iVar18 + iVar29 + 0x760) != *(int *)(iVar18 + param_1 + 0xfe4))) ||
         (*(int *)(iVar18 + iVar29 + 0x7a0) != *(int *)(iVar18 + param_1 + 0x1028))) {
        *piVar28 = iVar32;
        *(undefined4 *)(iVar18 + iVar29 + 0x760) = *(undefined4 *)(iVar18 + param_1 + 0xfe4);
        *(undefined4 *)(iVar18 + iVar29 + 0x7a0) = *(undefined4 *)(iVar18 + param_1 + 0x1028);
        if ((int)uVar35 == 0) {
          uVar23 = uVar19 + 7;
          uVar35 = 1;
        }
        else {
          uVar35 = (ulonglong)((uVar19 - uVar23) + 8);
        }
      }
      uVar19 = uVar19 + 8;
      iVar18 = iVar18 + 0x20;
    } while (uVar19 < 0x10);
    if ((int)uVar35 != 0) {
      auVar46 = (*pcVar11)();
      (*extraout_w11_48)(auVar46._0_8_ & 0xffffffff,auVar46._8_8_ & 0xffffffff,uVar35 & 0xffffffff);
    }
    *(undefined1 *)(param_1 + 0xf66f) = 0;
  }
  if (*(char *)(param_1 + 0xf670) != '\0' || local_1a8 != param_1) {
    iVar18 = *(int *)(param_1 + 0xfa18);
    if (iVar18 == *(int *)(param_1 + 0xf6d0)) {
      uVar35 = 0x2a;
    }
    else {
      uVar35 = (ulonglong)*(uint *)(param_1 + 0xfa24);
    }
    iVar29 = *(int *)(param_1 + 0xf6b0) + *(int *)(param_1 + 0x10) * 0x1510;
    if (((iVar18 != *(int *)(iVar29 + 0x7c4)) || ((int)uVar35 != *(int *)(iVar29 + 0x7c8))) ||
       (*(int *)(iVar29 + 0x7cc) != 0)) {
      *(int *)(iVar29 + 0x7c4) = iVar18;
      *(int *)(iVar29 + 0x7c8) = (int)uVar35;
      *(undefined4 *)(iVar29 + 0x7cc) = 0;
      auVar46 = (*pcVar11)();
      (*extraout_w11_49)(auVar46._0_8_ & 0xffffffff,auVar46._8_8_ & 0xffffffff,uVar35 & 0xffffffff,0
                        );
    }
    *(undefined1 *)(param_1 + 0xf670) = 0;
  }
  iVar18 = *(int *)(param_1 + 0xf830);
  if (iVar18 != 0) {
    local_178 = 0;
    uVar23 = *(uint *)(param_1 + 0xf844);
    local_170 = *(uint *)(iVar18 + 0x14) >> (ulonglong)(uVar23 & 0x1f);
    if (local_170 == 0) {
      local_170 = 1;
    }
    local_16c = *(uint *)(iVar18 + 0x18) >> (ulonglong)(uVar23 & 0x1f);
    if (local_16c == 0) {
      local_16c = 1;
    }
    auVar46 = (*pcVar11)(iVar18,uVar23 + *(int *)(iVar18 + 0x2c) * *(int *)(param_1 + 0xf854));
    (*extraout_w11_50)(auVar46._0_8_ & 0xffffffff,auVar46._8_8_,&local_178);
  }
  iVar18 = *(int *)(param_1 + 0xf834);
  if (iVar18 != 0) {
    local_178 = 0;
    uVar23 = *(uint *)(param_1 + 0xf848);
    local_170 = *(uint *)(iVar18 + 0x14) >> (ulonglong)(uVar23 & 0x1f);
    if (local_170 == 0) {
      local_170 = 1;
    }
    local_16c = *(uint *)(iVar18 + 0x18) >> (ulonglong)(uVar23 & 0x1f);
    if (local_16c == 0) {
      local_16c = 1;
    }
    auVar46 = (*pcVar11)(iVar18,uVar23 + *(int *)(iVar18 + 0x2c) * *(int *)(param_1 + 0xf858));
    (*extraout_w11_51)(auVar46._0_8_ & 0xffffffff,auVar46._8_8_,&local_178);
  }
  iVar18 = *(int *)(param_1 + 0xf838);
  if (iVar18 != 0) {
    local_178 = 0;
    uVar23 = *(uint *)(param_1 + 0xf84c);
    local_170 = *(uint *)(iVar18 + 0x14) >> (ulonglong)(uVar23 & 0x1f);
    if (local_170 == 0) {
      local_170 = 1;
    }
    local_16c = *(uint *)(iVar18 + 0x18) >> (ulonglong)(uVar23 & 0x1f);
    if (local_16c == 0) {
      local_16c = 1;
    }
    auVar46 = (*pcVar11)(iVar18,uVar23 + *(int *)(iVar18 + 0x2c) * *(int *)(param_1 + 0xf85c));
    (*extraout_w11_52)(auVar46._0_8_ & 0xffffffff,auVar46._8_8_,&local_178);
  }
  iVar18 = *(int *)(param_1 + 0xf83c);
  if (iVar18 != 0) {
    local_178 = 0;
    uVar23 = *(uint *)(param_1 + 0xf850);
    local_170 = *(uint *)(iVar18 + 0x14) >> (ulonglong)(uVar23 & 0x1f);
    if (local_170 == 0) {
      local_170 = 1;
    }
    local_16c = *(uint *)(iVar18 + 0x18) >> (ulonglong)(uVar23 & 0x1f);
    if (local_16c == 0) {
      local_16c = 1;
    }
    auVar46 = (*pcVar11)(iVar18,uVar23 + *(int *)(iVar18 + 0x2c) * *(int *)(param_1 + 0xf860));
    (*extraout_w11_53)(auVar46._0_8_ & 0xffffffff,auVar46._8_8_,&local_178);
  }
  iVar18 = 0xb94;
  if (*(char *)(param_1 + 0x7642) == '\0') {
    iVar18 = 0x790;
  }
  iVar29 = *(int *)(param_1 + 0xf840);
  if ((iVar29 != 0) && (*(int *)(iVar18 + param_1) != 0)) {
    iVar18 = 0xb98;
    if (*(char *)(param_1 + 0x7642) == '\0') {
      iVar18 = 0x794;
    }
    if (*(int *)(iVar18 + param_1) != 0) {
      local_b0 = 0;
      uVar23 = *(uint *)(param_1 + 0xf864);
      local_a8 = *(uint *)(iVar29 + 0x14) >> (ulonglong)(uVar23 & 0x1f);
      if (local_a8 == 0) {
        local_a8 = 1;
      }
      local_a4 = *(uint *)(iVar29 + 0x18) >> (ulonglong)(uVar23 & 0x1f);
      if (local_a4 == 0) {
        local_a4 = 1;
      }
      auVar46 = (*pcVar11)(iVar29,uVar23 + *(int *)(iVar29 + 0x2c) * *(int *)(param_1 + 0xf868));
      (*extraout_w11_54)(auVar46._0_8_ & 0xffffffff,auVar46._8_8_,&local_b0);
    }
  }
  return local_19c;
}

