/*
 * FUN_10007bb0 at 10007bb0
 * undefined FUN_10007bb0(void)
 * Address ranges: 10007bb0-1000843f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10007bb0(int param_1,int *param_2,int param_3,int param_4,uint param_5,int param_6,
                 int param_7,int param_8,char param_9,undefined4 param_10,byte param_11)

{
  uint *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int *piVar4;
  char cVar5;
  char cVar6;
  undefined *puVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  bool bVar21;
  byte bVar22;
  bool bVar23;
  bool bVar24;
  ulonglong uVar25;
  uint uVar26;
  undefined4 *puVar27;
  int iVar28;
  undefined4 *puVar29;
  uint uVar30;
  undefined4 *puVar31;
  int iVar32;
  float fVar33;
  float fVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  undefined4 *local_1c8;
  undefined4 *local_1c4;
  undefined4 *local_1bc;
  int local_1b8;
  undefined4 *local_1b4;
  undefined4 *local_1b0;
  undefined4 *local_194;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  int *local_174;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  int local_150;
  undefined *puStack_14c;
  int iStack_148;
  int iStack_144;
  undefined8 local_140;
  uint uStack_138;
  undefined1 local_134;
  undefined1 local_133;
  undefined1 local_132;
  undefined1 uStack_131;
  undefined1 local_130;
  byte bStack_12f;
  undefined6 uStack_12e;
  longlong lStack_128;
  undefined8 local_120;
  longlong lStack_118;
  
  cVar5 = *(char *)(param_4 + 0x3c);
  cVar6 = *(char *)(param_4 + 0x44);
  if ((cVar5 == -1 && cVar6 == -1) || ((param_5 >> 2 & 1) == 0)) {
    bVar21 = false;
  }
  else {
    bVar21 = true;
  }
  if ((*(int *)(param_1 + 0x4c0) - 1U < 3) && (*(int *)(param_1 + 0x300) != 0)) {
    bVar23 = true;
  }
  else {
    bVar23 = false;
  }
  uVar26 = 0;
  while ((iVar28 = param_1 + uVar26 * 100, *(int *)(iVar28 + 0x4f8) == 1 ||
         ((*(uint *)(iVar28 + 0x520) & 0x30000) == 0))) {
    uVar26 = uVar26 + 1;
    if (7 < uVar26) {
      bVar22 = 0;
LAB_10007c98:
      if (((bool)((cVar6 != -1 && bVar23) | bVar22)) ||
         ((bVar21 && (uVar25 = FUN_100097f0(param_1), (uVar25 & 1) != 0)))) {
        bVar21 = true;
        FUN_10007530(param_1,param_7);
      }
      else {
        bVar21 = false;
      }
      uStack_12e = 0;
      local_120._4_4_ = 0;
      puVar1 = (uint *)(param_4 + 0xc);
      uStack_138 = 0;
      local_132 = 0;
      local_140 = 0;
      uVar26 = *puVar1;
      lStack_118 = (ulonglong)uVar26 << 0x20;
      if (*(char *)(param_4 + 0x14) != -1) {
        local_120._4_4_ = uVar26 * param_6 + (uint)*(byte *)(param_4 + 0x17) * 4 + param_3;
      }
      iStack_148 = 0;
      local_134 = (undefined1)param_2[2];
      puVar7 = &DAT_100a5240;
      local_133 = 2;
      if (param_2[9] != 0) {
        local_140 = (ulonglong)(uint)param_2[10];
        puVar7 = (undefined *)(param_2[9] + param_8 * param_2[10]);
        local_133 = (undefined1)param_2[0xb];
      }
      _local_150 = CONCAT44(puVar7,*param_2 + param_2[1] * param_8);
      local_174 = param_2 + 3;
      if (*local_174 != 0) {
        iStack_148 = *local_174 + param_8 * param_2[4];
        uStack_138 = (uint)*(byte *)((int)param_2 + 0x15);
        local_140 = CONCAT44(param_2[4],(undefined4)local_140);
        local_132 = (undefined1)param_2[5];
      }
      _iStack_148 = CONCAT44(param_2[1],iStack_148);
      if (bVar21) {
        local_120 = CONCAT44(local_120._4_4_,*(undefined4 *)(param_1 + 0x9a4));
      }
      else {
        local_120 = (ulonglong)local_120._4_4_ << 0x20;
      }
      puVar2 = (undefined4 *)(param_1 + 0x9a4);
      lStack_128 = (ulonglong)(param_1 + 0x1f0) << 0x20;
      uStack_131 = 1;
      local_130 = 1;
      bStack_12f = (byte)(param_5 >> 3) & 1;
      FUN_1000f490(param_1,&local_150,0,param_7);
      puVar29 = (undefined4 *)0x0;
      if (cVar6 != -1) {
        puVar29 = (undefined4 *)(uVar26 * param_6 + (uint)*(byte *)(param_4 + 0x47) * 4 + param_3);
      }
      if ((DAT_100b4bd8 & 1) == 0) {
        DAT_100b4bd8 = DAT_100b4bd8 | 1;
        DAT_100b4bdc = *(uint *)(param_1 + 0x9d4) | 0xff000000;
      }
      local_1b4 = &DAT_100b4bdc;
      local_1b8 = 0;
      iVar28 = param_2[0x12];
      if (iVar28 != 0) {
        local_1b8 = param_2[0x13];
        local_1b4 = (undefined4 *)(iVar28 + local_1b8 * param_8);
      }
      if (cVar6 != -1 && bVar23) {
        FUN_10008520(param_1,*puVar2,local_1b4,local_1b8,param_7,puVar29,*puVar1);
      }
      if (cVar5 != -1 || cVar6 != -1) {
        puVar27 = (undefined4 *)0x0;
        iVar28 = 0;
        if (param_2[0xf] == 0) {
          puVar31 = (undefined4 *)0x0;
          iVar32 = 0;
        }
        else {
          iVar32 = param_2[0x10];
          puVar31 = (undefined4 *)(param_2[0xf] + iVar32 * param_8);
        }
        iVar35 = param_2[0x12];
        if (iVar35 != 0) {
          iVar28 = param_2[0x13];
          puVar27 = (undefined4 *)(iVar35 + iVar28 * param_8);
        }
        fVar33 = *(float *)(param_1 + 0x11c) * 255.0;
        fVar34 = *(float *)(param_1 + 0x118) * 255.0;
        iVar35 = (int)fVar33;
        iVar36 = (int)fVar34;
        iVar37 = (int)(*(float *)(param_1 + 0x114) * 255.0);
        iVar38 = (int)(*(float *)(param_1 + 0x120) * 255.0);
        auVar15._4_4_ = iVar36;
        auVar15._0_4_ = iVar35;
        auVar15._8_4_ = iVar37;
        auVar15._12_4_ = iVar38;
        uVar14 = NEON_sqxtn(CONCAT44(fVar34,fVar33),auVar15,4);
        auVar16._4_4_ = iVar36;
        auVar16._0_4_ = iVar35;
        auVar16._8_4_ = iVar37;
        auVar16._12_4_ = iVar38;
        NEON_uqxtn(CONCAT44(iVar36,iVar35),auVar16,2);
        auVar9._8_4_ = (int)uVar14;
        auVar9._0_8_ = uVar14;
        auVar9._12_4_ = (int)((ulonglong)uVar14 >> 0x20);
        uVar14 = NEON_uqxtn(uVar14,auVar9,2);
        local_17c = (undefined4)uVar14;
        fVar33 = *(float *)(param_1 + 0x13c) * 255.0;
        fVar34 = *(float *)(param_1 + 0x138) * 255.0;
        iVar35 = (int)fVar33;
        iVar36 = (int)fVar34;
        iVar37 = (int)(*(float *)(param_1 + 0x134) * 255.0);
        iVar38 = (int)(*(float *)(param_1 + 0x140) * 255.0);
        auVar17._4_4_ = iVar36;
        auVar17._0_4_ = iVar35;
        auVar17._8_4_ = iVar37;
        auVar17._12_4_ = iVar38;
        uVar14 = NEON_sqxtn(CONCAT44(fVar34,fVar33),auVar17,4);
        auVar18._4_4_ = iVar36;
        auVar18._0_4_ = iVar35;
        auVar18._8_4_ = iVar37;
        auVar18._12_4_ = iVar38;
        NEON_uqxtn(CONCAT44(iVar36,iVar35),auVar18,2);
        auVar10._8_4_ = (int)uVar14;
        auVar10._0_8_ = uVar14;
        auVar10._12_4_ = (int)((ulonglong)uVar14 >> 0x20);
        uVar14 = NEON_uqxtn(uVar14,auVar10,2);
        local_178 = (undefined4)uVar14;
        fVar33 = *(float *)(param_1 + 0x10c) * 255.0;
        fVar34 = *(float *)(param_1 + 0x108) * 255.0;
        iVar35 = (int)fVar33;
        iVar36 = (int)fVar34;
        iVar37 = (int)(*(float *)(param_1 + 0x104) * 255.0);
        iVar38 = (int)(*(float *)(param_1 + 0x110) * 255.0);
        auVar19._4_4_ = iVar36;
        auVar19._0_4_ = iVar35;
        auVar19._8_4_ = iVar37;
        auVar19._12_4_ = iVar38;
        uVar14 = NEON_sqxtn(CONCAT44(fVar34,fVar33),auVar19,4);
        auVar20._4_4_ = iVar36;
        auVar20._0_4_ = iVar35;
        auVar20._8_4_ = iVar37;
        auVar20._12_4_ = iVar38;
        NEON_uqxtn(CONCAT44(iVar36,iVar35),auVar20,2);
        auVar11._8_4_ = (int)uVar14;
        auVar11._0_8_ = uVar14;
        auVar11._12_4_ = (int)((ulonglong)uVar14 >> 0x20);
        uVar14 = NEON_uqxtn(uVar14,auVar11,2);
        local_184 = (undefined4)uVar14;
        fVar33 = *(float *)(param_1 + 300) * 255.0;
        fVar34 = *(float *)(param_1 + 0x128) * 255.0;
        iVar35 = (int)fVar33;
        iVar36 = (int)fVar34;
        iVar37 = (int)(*(float *)(param_1 + 0x124) * 255.0);
        iVar38 = (int)(*(float *)(param_1 + 0x130) * 255.0);
        auVar12._4_4_ = iVar36;
        auVar12._0_4_ = iVar35;
        auVar12._8_4_ = iVar37;
        auVar12._12_4_ = iVar38;
        uVar14 = NEON_sqxtn(CONCAT17((char)((uint)fVar34 >> 0x18),
                                     CONCAT16((char)((uint)fVar34 >> 0x10),
                                              CONCAT15((char)((uint)fVar34 >> 8),
                                                       CONCAT14(SUB41(fVar34,0),fVar33)))),auVar12,4
                           );
        auVar13._4_4_ = iVar36;
        auVar13._0_4_ = iVar35;
        auVar13._8_4_ = iVar37;
        auVar13._12_4_ = iVar38;
        NEON_uqxtn(CONCAT44(iVar36,iVar35),auVar13,2);
        auVar8[8] = (char)uVar14;
        auVar8._0_8_ = uVar14;
        auVar8[9] = (char)((ulonglong)uVar14 >> 8);
        auVar8[10] = (char)((ulonglong)uVar14 >> 0x10);
        auVar8[0xb] = (char)((ulonglong)uVar14 >> 0x18);
        auVar8[0xc] = (char)((ulonglong)uVar14 >> 0x20);
        auVar8[0xd] = (char)((ulonglong)uVar14 >> 0x28);
        auVar8[0xe] = (char)((ulonglong)uVar14 >> 0x30);
        auVar8[0xf] = (char)((ulonglong)uVar14 >> 0x38);
        uVar14 = NEON_uqxtn(uVar14,auVar8,2);
        local_180 = (undefined4)uVar14;
        local_1b0 = (undefined4 *)0x0;
        if (*(char *)(param_4 + 0x3c) != -1) {
          local_1b0 = (undefined4 *)
                      (uVar26 * param_6 + (uint)*(byte *)(param_4 + 0x3f) * 4 + param_3);
        }
        if ((param_5 >> 2 & 1) == 0) {
          bVar21 = true;
          bVar24 = true;
        }
        else {
          local_1bc = &local_184;
          local_194 = &local_180;
          local_1c4 = &local_17c;
          local_1c8 = &local_178;
          if (*(int *)(param_1 + 0x4c4) != 0) {
            if (*(int *)(param_1 + 0x4d4) == 1) {
              if (puVar31 != (undefined4 *)0x0) {
                local_1bc = puVar31;
              }
            }
            else if (*(int *)(param_1 + 0x4d4) == 2 && puVar27 != (undefined4 *)0x0) {
              local_1bc = puVar27;
            }
            if (*(int *)(param_1 + 0x4d8) == 1) {
              if (puVar31 != (undefined4 *)0x0) {
                local_194 = puVar31;
              }
            }
            else if (*(int *)(param_1 + 0x4d8) == 2 && puVar27 != (undefined4 *)0x0) {
              local_194 = puVar27;
            }
            if (*(int *)(param_1 + 0x4dc) == 1) {
              if (puVar31 != (undefined4 *)0x0) {
                local_1c4 = puVar31;
              }
            }
            else if (*(int *)(param_1 + 0x4dc) == 2 && puVar27 != (undefined4 *)0x0) {
              local_1c4 = puVar27;
            }
            if (*(int *)(param_1 + 0x4e0) == 1) {
              if (puVar31 != (undefined4 *)0x0) {
                local_1c8 = puVar31;
              }
            }
            else if (*(int *)(param_1 + 0x4e0) == 2 && puVar27 != (undefined4 *)0x0) {
              local_1c8 = puVar27;
            }
          }
          if (bVar23) {
            local_1b4 = puVar29;
          }
          uStack_160 = CONCAT44(*(float *)(param_1 + 0x108),*(float *)(param_1 + 0x10c));
          local_170 = CONCAT44(*(float *)(param_1 + 0x128),*(float *)(param_1 + 300));
          uStack_158 = CONCAT44(*(float *)(param_1 + 0x110),*(float *)(param_1 + 0x104));
          uStack_168 = CONCAT44(*(float *)(param_1 + 0x130),*(float *)(param_1 + 0x124));
          if (((*local_174 == 0) && (*(int *)(param_1 + 0x4cc) == 0)) &&
             (uVar25 = FUN_10007020(param_1,param_11 ^ 1), (uVar25 & 1) != 0)) {
            bVar21 = true;
          }
          else {
            bVar21 = false;
          }
          puVar7 = puStack_14c;
          if (!bVar21) {
            puVar7 = (undefined *)0x0;
          }
          FUN_10009838(uStack_160,local_170,param_1,*puVar2,puVar7,local_140 & 0xffffffff,local_1c4,
                       local_1c8,local_1bc,local_194,local_1b4);
          bVar21 = false;
          bVar24 = *(int *)(param_1 + 0x304) == 0;
        }
        if (param_9 == '\0') {
          if ((local_1b0 != (undefined4 *)0x0) && (bVar21)) {
            iVar35 = param_7;
            if (puVar31 == (undefined4 *)0x0) {
              iVar32 = 0;
              puVar31 = (undefined4 *)(param_1 + 0x9d0);
            }
            for (; iVar35 != 0; iVar35 = iVar35 + -1) {
              *local_1b0 = *puVar31;
              local_1b0 = (undefined4 *)(*puVar1 + (int)local_1b0);
              puVar31 = (undefined4 *)(iVar32 + (int)puVar31);
            }
          }
          if (((puVar29 != (undefined4 *)0x0) && (!bVar23)) && (bVar24)) {
            iVar32 = param_7;
            if (puVar27 == (undefined4 *)0x0) {
              iVar28 = 0;
              puVar27 = (undefined4 *)(param_1 + 0x9d4);
            }
            for (; iVar32 != 0; iVar32 = iVar32 + -1) {
              *puVar29 = *puVar27;
              puVar29 = (undefined4 *)(*puVar1 + (int)puVar29);
              puVar27 = (undefined4 *)(iVar28 + (int)puVar27);
            }
          }
        }
      }
      uVar26 = *puVar1;
      param_3 = param_3 + uVar26 * param_6;
      uVar25 = FUN_100074e0(param_1);
      if ((uVar25 & 1) == 0) {
        if (param_9 == '\0') {
          uVar30 = 7;
          do {
            iVar28 = param_4 + uVar30 * 8;
            pcVar3 = (char *)(iVar28 + 0x14);
            if ((*pcVar3 != -1) && (piVar4 = param_2 + uVar30 * 3, *piVar4 != 0)) {
              if ((char)piVar4[2] == *(char *)(iVar28 + 0x18)) {
                uVar25 = FUN_1000a570(param_1);
              }
              else {
                uVar25 = FUN_1000a770(uVar25,piVar4,pcVar3,param_3,uVar26,param_7,param_8);
              }
            }
            uVar30 = uVar30 + 1;
          } while (uVar30 < 0xf);
        }
      }
      else {
        FUN_1000a8b0(param_1,param_2,param_4,*puVar2,param_3,uVar26,param_7,param_8,param_9);
      }
      return;
    }
  }
  bVar22 = 1;
  goto LAB_10007c98;
}

