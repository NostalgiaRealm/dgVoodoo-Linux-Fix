/*
 * FUN_1001b010 at 1001b010
 * undefined __thiscall FUN_1001b010(void * this, int * param_1, int param_2, int param_3, uint param_4, int param_5, uint param_6, int param_7, char param_8)
 * Address ranges: 1001b010-1001b95b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_1001b010(void *this,int *param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6,
            int param_7,char param_8)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  short sVar4;
  short sVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  bool bVar9;
  bool bVar10;
  bool bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  uint uVar16;
  SIZE_T SVar17;
  int iVar18;
  uint uVar19;
  undefined1 (*pauVar20) [16];
  bool bVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  byte local_1ad;
  byte local_1ac;
  undefined1 (*pauStack_1a8) [16];
  uint *puStack_1a4;
  undefined1 (*pauStack_1a0) [16];
  uint *puStack_198;
  undefined1 (*pauStack_190) [16];
  undefined1 (*pauStack_18c) [16];
  int iStack_188;
  undefined1 (*pauStack_184) [16];
  int iStack_180;
  uint *puStack_17c;
  int iStack_178;
  int iStack_168;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  undefined1 (*pauStack_158) [16];
  int iStack_154;
  void *local_150;
  undefined1 auStack_14c [4];
  undefined1 auStack_148 [4];
  undefined1 auStack_144 [4];
  int local_140;
  undefined *local_13c;
  int local_138;
  undefined *local_134;
  undefined *local_130;
  undefined *local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  uint local_110;
  undefined1 local_10c;
  undefined1 local_10b;
  undefined1 local_10a;
  undefined1 local_109;
  undefined1 local_108;
  undefined1 local_107;
  undefined1 local_106;
  undefined1 local_105;
  byte local_104;
  undefined1 local_102;
  int local_f8;
  undefined4 local_f4;
  int local_f0;
  int local_ec;
  
  cVar1 = *(char *)(param_3 + 0x3c);
  cVar2 = *(char *)(param_3 + 0x44);
  if (((cVar1 == -1) && (cVar2 == -1)) || (bVar9 = true, (param_4 & 4) == 0)) {
    bVar9 = false;
  }
  iVar18 = *(int *)((int)this + 0x660);
  if ((((iVar18 == 1) || (iVar18 == 2)) || (iVar18 == 3)) && (*(int *)((int)this + 0x4a0) != 0)) {
    bVar21 = true;
    bVar10 = true;
  }
  else {
    bVar21 = false;
    bVar10 = false;
  }
  if ((cVar2 == -1) || (bVar11 = true, !bVar21)) {
    bVar11 = false;
  }
  bVar21 = false;
  uVar16 = 0;
  do {
    if ((*(int *)((int)this + uVar16 * 0x84 + 0x77c) != 1) &&
       ((*(uint *)((int)this + uVar16 * 0x84 + 0x7a4) & 0x30000) != 0)) {
      bVar21 = true;
      break;
    }
    uVar16 = uVar16 + 1;
  } while (uVar16 < 8);
  local_150 = this;
  if (bVar11 || bVar21) {
LAB_1001b0f6:
    bVar9 = true;
    if (*(uint *)((int)this + 0xd64) < param_6) {
      FUN_1001ab9a((int)this);
      lVar3 = (ulonglong)(param_6 * 2 | 1) * 0x10;
      SVar17 = (SIZE_T)lVar3;
      if ((int)((ulonglong)lVar3 >> 0x20) != 0) {
        SVar17 = 0xffffffff;
      }
      iVar18 = FUN_100d0ac9(SVar17);
      *(int *)((int)this + 0xd5c) = iVar18;
      bVar9 = true;
      if (iVar18 != 0) {
        bVar9 = true;
        *(uint *)((int)this + 0xd58) = iVar18 + 0xfU & 0xfffffff0;
        *(uint *)((int)this + 0xd64) = param_6;
      }
    }
  }
  else {
    if (bVar9) {
      for (uVar16 = 0; uVar16 < *(uint *)((int)this + 0x31c); uVar16 = uVar16 + 1) {
        if (*(int *)(*(int *)((int)this + 0x318) + uVar16 * 4) != -1) goto LAB_1001b0f6;
      }
    }
    bVar9 = false;
  }
  iVar18 = *(int *)(param_3 + 0xc);
  FUN_100d150c(&local_140,0,0x58);
  if (*(char *)(param_3 + 0x14) != -1) {
    local_f0 = param_2 + (uint)*(byte *)(param_3 + 0x17) * 4 + iVar18 * param_5;
  }
  local_128 = param_1[1];
  local_13c = &DAT_100d62f4;
  local_10b = 2;
  local_140 = local_128 * param_7 + *param_1;
  local_10c = (undefined1)param_1[2];
  if (param_1[9] != 0) {
    local_124 = param_1[10];
    local_13c = (undefined *)(local_124 * param_7 + param_1[9]);
    local_10b = (undefined1)param_1[0xb];
  }
  local_134 = &DAT_100d62f4;
  local_109 = 2;
  if (param_1[0x2d] != 0) {
    local_120 = param_1[0x2e];
    local_134 = (undefined *)(local_120 * param_7 + param_1[0x2d]);
    local_109 = (undefined1)param_1[0x2f];
  }
  local_130 = &DAT_100d62f4;
  local_108 = 2;
  if (param_1[0x30] != 0) {
    local_11c = param_1[0x31];
    local_130 = (undefined *)(local_11c * param_7 + param_1[0x30]);
    local_108 = (undefined1)param_1[0x32];
  }
  local_12c = &DAT_100d62f0;
  local_118 = 0;
  local_107 = 5;
  if (param_1[3] != 0) {
    local_114 = param_1[4];
    local_138 = local_114 * param_7 + param_1[3];
    local_110 = (uint)*(byte *)((int)param_1 + 0x15);
    local_10a = (undefined1)param_1[5];
    if ((param_1[6] != 0) && (*(int *)((int)this + 0x6cc) != 0)) {
      local_118 = param_1[7];
      local_12c = (undefined *)(local_118 * param_7 + param_1[6]);
      local_107 = (undefined1)param_1[8];
    }
  }
  if (bVar9) {
    local_f4 = *(undefined4 *)((int)this + 0xd58);
  }
  else {
    local_f4 = 0;
  }
  local_f8 = (int)this + 0x390;
  local_104 = (byte)(param_4 >> 3) & 1;
  local_106 = 1;
  local_102 = *(int *)(param_3 + 4) == 3;
  local_105 = 1;
  local_ec = iVar18;
  FUN_10024446(this,&local_140,0,param_6);
  puStack_198 = (uint *)0x0;
  if (cVar2 != -1) {
    puStack_198 = (uint *)(param_2 + (uint)*(byte *)(param_3 + 0x47) * 4 + iVar18 * param_5);
  }
  if ((DAT_100e5abc & 1) == 0) {
    DAT_100e5abc = DAT_100e5abc | 1;
    _DAT_100e5ac0 = *(uint *)((int)this + 0xd88) | 0xff000000;
  }
  iStack_178 = 0;
  puStack_1a4 = (uint *)&DAT_100e5ac0;
  if (param_1[0x12] != 0) {
    iStack_178 = param_1[0x13];
    puStack_1a4 = (uint *)(iStack_178 * param_7 + param_1[0x12]);
  }
  if (bVar11) {
    FUN_1001ba8f(this,*(int *)((int)this + 0xd58),puStack_1a4,iStack_178,param_6,puStack_198,
                 *(int *)(param_3 + 0xc));
  }
  bVar9 = true;
  if ((cVar1 != -1) || (cVar2 != -1)) {
    pauStack_184 = (undefined1 (*) [16])0x0;
    pauStack_1a0 = (undefined1 (*) [16])0x0;
    iStack_188 = 0;
    iStack_180 = 0;
    local_1ad = 4;
    local_1ac = local_1ad;
    if (param_1[0xf] != 0) {
      iStack_188 = param_1[0x10];
      pauStack_1a0 = (undefined1 (*) [16])(iStack_188 * param_7 + param_1[0xf]);
      local_1ac = *(byte *)(param_1 + 0x11);
    }
    if (param_1[0x12] != 0) {
      iStack_180 = param_1[0x13];
      local_1ad = *(byte *)(param_1 + 0x14);
      pauStack_184 = (undefined1 (*) [16])(iStack_180 * param_7 + param_1[0x12]);
    }
    puStack_17c = (uint *)0x0;
    iVar27 = (int)(*(float *)((int)this + 0x2c0) * 255.0);
    iVar28 = (int)(*(float *)((int)this + 700) * 255.0);
    iVar29 = (int)(*(float *)((int)this + 0x2b8) * 255.0);
    iVar30 = (int)(*(float *)((int)this + 0x2c4) * 255.0);
    auVar22._4_4_ = iVar28;
    auVar22._0_4_ = iVar27;
    auVar22._8_4_ = iVar29;
    auVar22._12_4_ = iVar30;
    auVar23._4_4_ = iVar28;
    auVar23._0_4_ = iVar27;
    auVar23._8_4_ = iVar29;
    auVar23._12_4_ = iVar30;
    auVar23 = packssdw(auVar22,auVar23);
    sVar4 = auVar23._0_2_;
    sVar5 = auVar23._2_2_;
    auStack_144[1] = (0 < sVar5) * (sVar5 < 0x100) * auVar23[2] - (0xff < sVar5);
    auStack_144[0] = (0 < sVar4) * (sVar4 < 0x100) * auVar23[0] - (0xff < sVar4);
    sVar4 = auVar23._4_2_;
    auStack_144[2] = (0 < sVar4) * (sVar4 < 0x100) * auVar23[4] - (0xff < sVar4);
    sVar4 = auVar23._6_2_;
    auStack_144[3] = (0 < sVar4) * (sVar4 < 0x100) * auVar23[6] - (0xff < sVar4);
    iVar27 = (int)(*(float *)((int)this + 0x2e0) * 255.0);
    iVar28 = (int)(*(float *)((int)this + 0x2dc) * 255.0);
    iVar29 = (int)(*(float *)((int)this + 0x2d8) * 255.0);
    iVar30 = (int)(*(float *)((int)this + 0x2e4) * 255.0);
    auVar24._4_4_ = iVar28;
    auVar24._0_4_ = iVar27;
    auVar24._8_4_ = iVar29;
    auVar24._12_4_ = iVar30;
    auVar6._4_4_ = iVar28;
    auVar6._0_4_ = iVar27;
    auVar6._8_4_ = iVar29;
    auVar6._12_4_ = iVar30;
    auVar23 = packssdw(auVar24,auVar6);
    sVar4 = auVar23._0_2_;
    sVar5 = auVar23._2_2_;
    iStack_154._1_1_ = (0 < sVar5) * (sVar5 < 0x100) * auVar23[2] - (0xff < sVar5);
    iStack_154._0_1_ = (0 < sVar4) * (sVar4 < 0x100) * auVar23[0] - (0xff < sVar4);
    sVar4 = auVar23._4_2_;
    iStack_154._2_1_ = (0 < sVar4) * (sVar4 < 0x100) * auVar23[4] - (0xff < sVar4);
    sVar4 = auVar23._6_2_;
    iStack_154._3_1_ = (0 < sVar4) * (sVar4 < 0x100) * auVar23[6] - (0xff < sVar4);
    iVar27 = (int)(*(float *)((int)this + 0x2b0) * 255.0);
    iVar28 = (int)(*(float *)((int)this + 0x2ac) * 255.0);
    iVar29 = (int)(*(float *)((int)this + 0x2a8) * 255.0);
    iVar30 = (int)(*(float *)((int)this + 0x2b4) * 255.0);
    auVar25._4_4_ = iVar28;
    auVar25._0_4_ = iVar27;
    auVar25._8_4_ = iVar29;
    auVar25._12_4_ = iVar30;
    auVar7._4_4_ = iVar28;
    auVar7._0_4_ = iVar27;
    auVar7._8_4_ = iVar29;
    auVar7._12_4_ = iVar30;
    auVar23 = packssdw(auVar25,auVar7);
    sVar4 = auVar23._0_2_;
    sVar5 = auVar23._2_2_;
    auStack_14c[1] = (0 < sVar5) * (sVar5 < 0x100) * auVar23[2] - (0xff < sVar5);
    auStack_14c[0] = (0 < sVar4) * (sVar4 < 0x100) * auVar23[0] - (0xff < sVar4);
    sVar4 = auVar23._4_2_;
    auStack_14c[2] = (0 < sVar4) * (sVar4 < 0x100) * auVar23[4] - (0xff < sVar4);
    sVar4 = auVar23._6_2_;
    auStack_14c[3] = (0 < sVar4) * (sVar4 < 0x100) * auVar23[6] - (0xff < sVar4);
    iVar27 = (int)(*(float *)((int)this + 0x2d0) * 255.0);
    iVar28 = (int)(*(float *)((int)this + 0x2cc) * 255.0);
    iVar29 = (int)(*(float *)((int)this + 0x2c8) * 255.0);
    iVar30 = (int)(*(float *)((int)this + 0x2d4) * 255.0);
    auVar26._4_4_ = iVar28;
    auVar26._0_4_ = iVar27;
    auVar26._8_4_ = iVar29;
    auVar26._12_4_ = iVar30;
    auVar8._4_4_ = iVar28;
    auVar8._0_4_ = iVar27;
    auVar8._8_4_ = iVar29;
    auVar8._12_4_ = iVar30;
    auVar23 = packssdw(auVar26,auVar8);
    sVar4 = auVar23._0_2_;
    sVar5 = auVar23._2_2_;
    auStack_148[1] = (0 < sVar5) * (sVar5 < 0x100) * auVar23[2] - (0xff < sVar5);
    auStack_148[0] = (0 < sVar4) * (sVar4 < 0x100) * auVar23[0] - (0xff < sVar4);
    sVar4 = auVar23._4_2_;
    auStack_148[2] = (0 < sVar4) * (sVar4 < 0x100) * auVar23[4] - (0xff < sVar4);
    sVar4 = auVar23._6_2_;
    auStack_148[3] = (0 < sVar4) * (sVar4 < 0x100) * auVar23[6] - (0xff < sVar4);
    if (*(char *)(param_3 + 0x3c) != -1) {
      puStack_17c = (uint *)(param_2 + (uint)*(byte *)(param_3 + 0x3f) * 4 + iVar18 * param_5);
    }
    bVar21 = true;
    if ((param_4 & 4) != 0) {
      pauStack_190 = (undefined1 (*) [16])auStack_14c;
      bVar12 = 4;
      pauStack_158 = (undefined1 (*) [16])auStack_148;
      pauStack_1a8 = (undefined1 (*) [16])auStack_144;
      pauStack_18c = (undefined1 (*) [16])&iStack_154;
      iStack_164 = 0;
      iStack_168 = 0;
      iStack_15c = 0;
      iStack_160 = 0;
      bVar13 = 4;
      bVar14 = 4;
      bVar15 = 4;
      if (*(int *)((int)this + 0x664) != 0) {
        if (*(int *)((int)this + 0x674) == 1) {
          if (pauStack_1a0 != (undefined1 (*) [16])0x0) {
            iStack_164 = iStack_188;
            pauStack_190 = pauStack_1a0;
            bVar12 = local_1ac;
          }
        }
        else if ((*(int *)((int)this + 0x674) == 2) && (pauStack_184 != (undefined1 (*) [16])0x0)) {
          iStack_164 = iStack_180;
          pauStack_190 = pauStack_184;
          bVar12 = local_1ad;
        }
        if (*(int *)((int)this + 0x678) == 1) {
          if (pauStack_1a0 != (undefined1 (*) [16])0x0) {
            pauStack_158 = pauStack_1a0;
            iStack_168 = iStack_188;
            bVar13 = local_1ac;
          }
        }
        else if ((*(int *)((int)this + 0x678) == 2) && (pauStack_184 != (undefined1 (*) [16])0x0)) {
          iStack_168 = iStack_180;
          pauStack_158 = pauStack_184;
          bVar13 = local_1ad;
        }
        if (*(int *)((int)this + 0x67c) == 1) {
          if (pauStack_1a0 != (undefined1 (*) [16])0x0) {
            pauStack_1a8 = pauStack_1a0;
            iStack_15c = iStack_188;
            bVar14 = local_1ac;
          }
        }
        else if ((*(int *)((int)this + 0x67c) == 2) && (pauStack_184 != (undefined1 (*) [16])0x0)) {
          iStack_15c = iStack_180;
          pauStack_1a8 = pauStack_184;
          bVar14 = local_1ad;
        }
        if (*(int *)((int)this + 0x680) == 1) {
          if (pauStack_1a0 != (undefined1 (*) [16])0x0) {
            pauStack_18c = pauStack_1a0;
            iStack_160 = iStack_188;
            bVar15 = local_1ac;
          }
        }
        else if ((*(int *)((int)this + 0x680) == 2) && (pauStack_184 != (undefined1 (*) [16])0x0)) {
          iStack_160 = iStack_180;
          pauStack_18c = pauStack_184;
          bVar15 = local_1ad;
        }
      }
      if (bVar10) {
        iStack_178 = *(int *)(param_3 + 0xc);
        puStack_1a4 = puStack_198;
      }
      FUN_1001cc2b(this,*(int *)((int)this + 0xd58),0,local_124,(uint *)pauStack_1a8,
                   (uint *)pauStack_18c,pauStack_190,(uint *)pauStack_158,puStack_1a4,iStack_15c,
                   iStack_160,iStack_164,iStack_168,iStack_178,bVar14,bVar15,bVar12,bVar13,
                   puStack_17c,puStack_198,*(int *)(param_3 + 0xc),*(int *)(param_3 + 0xc),param_6);
      bVar9 = false;
      bVar21 = *(int *)((int)this + 0x4a4) == 0;
    }
    if (param_8 == '\0') {
      if ((puStack_17c != (uint *)0x0) && (bVar9)) {
        pauVar20 = (undefined1 (*) [16])((int)this + 0xd84);
        if (pauStack_1a0 != (undefined1 (*) [16])0x0) {
          pauVar20 = pauStack_1a0;
        }
        iVar18 = 0;
        if (pauStack_1a0 != (undefined1 (*) [16])0x0) {
          iVar18 = iStack_188;
        }
        uVar16 = 4;
        if (pauStack_1a0 != (undefined1 (*) [16])0x0) {
          uVar16 = (uint)local_1ac;
        }
        if (param_6 != 0) {
          puStack_1a4 = (uint *)param_6;
          do {
            uVar19 = FUN_10027fe5(pauVar20,uVar16);
            pauVar20 = (undefined1 (*) [16])(*pauVar20 + iVar18);
            *puStack_17c = uVar19;
            puStack_17c = (uint *)((int)puStack_17c + *(int *)(param_3 + 0xc));
            puStack_1a4 = (uint *)((int)puStack_1a4 - 1);
            this = local_150;
          } while (puStack_1a4 != (uint *)0x0);
        }
      }
      if (((puStack_198 != (uint *)0x0) && (!bVar10)) && (bVar21)) {
        pauVar20 = (undefined1 (*) [16])((int)this + 0xd88);
        if (pauStack_184 != (undefined1 (*) [16])0x0) {
          pauVar20 = pauStack_184;
        }
        iVar18 = 0;
        if (pauStack_184 != (undefined1 (*) [16])0x0) {
          iVar18 = iStack_180;
        }
        uVar16 = 4;
        if (pauStack_184 != (undefined1 (*) [16])0x0) {
          uVar16 = (uint)local_1ad;
        }
        if (param_6 != 0) {
          puStack_1a4 = (uint *)param_6;
          do {
            uVar19 = FUN_10027fe5(pauVar20,uVar16);
            pauVar20 = (undefined1 (*) [16])(*pauVar20 + iVar18);
            *puStack_198 = uVar19;
            puStack_198 = (uint *)((int)puStack_198 + *(int *)(param_3 + 0xc));
            puStack_1a4 = (uint *)((int)puStack_1a4 - 1);
            this = local_150;
          } while (puStack_1a4 != (uint *)0x0);
        }
      }
    }
  }
  iVar18 = *(int *)(param_3 + 0xc);
  iVar27 = iVar18 * param_5 + param_2;
  uVar16 = 0;
  while ((iStack_154 = uVar16 * 0x84, (*(uint *)((int)this + iStack_154 + 0x7a4) & 0x70000) == 0 &&
         (*(char *)((int)this + iStack_154 + 0x7d8) == '\0'))) {
    uVar16 = uVar16 + 1;
    if (7 < uVar16) {
      if (param_8 == '\0') {
        FUN_1001d83c((int)param_1,param_3,iVar27,iVar18,param_6,param_7);
      }
      return;
    }
  }
  FUN_1001d896(this,(int)param_1,param_3,*(int *)((int)this + 0xd58),iVar27,iVar18,param_6,param_7,
               param_8);
  return;
}

