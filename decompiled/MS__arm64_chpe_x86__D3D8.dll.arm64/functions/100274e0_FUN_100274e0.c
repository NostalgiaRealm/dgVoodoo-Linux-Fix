/*
 * FUN_100274e0 at 100274e0
 * undefined FUN_100274e0(void)
 * Address ranges: 100274e0-10027e6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100274e0(int param_1,int *param_2,int param_3,int param_4,uint param_5,int param_6,
                 uint param_7,int param_8,char param_9)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  char cVar7;
  char cVar8;
  undefined *puVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  bool bVar23;
  byte bVar24;
  bool bVar25;
  undefined1 uVar26;
  int **ppiVar27;
  bool bVar28;
  undefined8 uVar29;
  int **ppiVar30;
  int **ppiVar31;
  int **ppiVar32;
  int **ppiVar33;
  uint uVar34;
  int iVar35;
  int **ppiVar36;
  int iVar37;
  int **ppiVar38;
  float fVar39;
  float fVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int local_1c0;
  undefined4 *local_1bc;
  undefined4 *local_1b8;
  int local_1ac;
  undefined4 *local_1a8;
  int *local_18c;
  uint local_188;
  int *local_184;
  int *local_180;
  int *local_17c [3];
  int local_170;
  undefined *puStack_16c;
  int iStack_168;
  undefined *puStack_164;
  undefined *local_160;
  undefined *local_15c;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [7];
  undefined1 local_139;
  undefined8 local_138;
  undefined8 local_130;
  int iStack_128;
  undefined4 uStack_124;
  int local_120;
  int iStack_11c;
  
  cVar7 = *(char *)(param_4 + 0x3c);
  cVar8 = *(char *)(param_4 + 0x44);
  if ((cVar7 == -1 && cVar8 == -1) || ((param_5 >> 2 & 1) == 0)) {
    bVar23 = false;
  }
  else {
    bVar23 = true;
  }
  if ((*(int *)(param_1 + 0x4bc) - 1U < 3) && (*(int *)(param_1 + 0x2fc) != 0)) {
    bVar25 = true;
  }
  else {
    bVar25 = false;
  }
  uVar34 = 0;
  do {
    if ((*(int *)(param_1 + uVar34 * 0x74 + 0x548) != 1) &&
       ((*(uint *)(param_1 + (uVar34 + 0xc) * 0x74) & 0x30000) != 0)) {
      bVar24 = 1;
      goto LAB_100275d0;
    }
    uVar34 = uVar34 + 1;
  } while (uVar34 < 8);
  bVar24 = 0;
LAB_100275d0:
  local_188 = param_5;
  if ((bool)((cVar8 != -1 && bVar25) | bVar24)) {
LAB_10027620:
    puVar1 = (uint *)(param_1 + 0xaa0);
    bVar23 = true;
    if (*puVar1 < param_7) {
      FUN_1011e2b0(*(int *)(param_1 + 0xa98));
      puVar2 = (uint *)(param_1 + 0xa94);
      *puVar1 = 0;
      puVar2[0] = 0;
      puVar2[1] = 0;
      iVar35 = (param_7 << 1 | 1) * 0x10;
      if ((param_7 & 0x7fffffff) >> 0x1b != 0) {
        iVar35 = -1;
      }
      iVar35 = FUN_1011e290(iVar35);
      *(int *)(param_1 + 0xa98) = iVar35;
      if (iVar35 != 0) {
        *puVar1 = param_7;
        *puVar2 = iVar35 + 0xfU & 0xfffffff0;
      }
    }
  }
  else {
    if ((bVar23) && (*(uint *)(param_1 + 0x178) != 0)) {
      uVar34 = 0;
      do {
        if (*(int *)(*(int *)(param_1 + 0x174) + uVar34 * 4) != -1) goto LAB_10027620;
        uVar34 = uVar34 + 1;
      } while (uVar34 < *(uint *)(param_1 + 0x178));
    }
    bVar23 = false;
  }
  piVar3 = (int *)(param_4 + 0xc);
  iVar35 = *piVar3;
  local_150 = 0;
  local_130 = 0;
  local_120 = 0;
  if (*(char *)(param_4 + 0x14) != -1) {
    local_120 = iVar35 * param_6 + (uint)*(byte *)(param_4 + 0x17) * 4 + param_3;
  }
  _local_120 = CONCAT44(iVar35,local_120);
  uVar34 = param_2[1];
  local_158 = (ulonglong)uVar34;
  uVar26 = 2;
  puVar9 = &DAT_1014a6d8;
  if (param_2[9] != 0) {
    local_158 = CONCAT44(param_2[10],uVar34);
    puVar9 = (undefined *)(param_2[9] + param_8 * param_2[10]);
    uVar26 = (undefined1)param_2[0xb];
  }
  _local_170 = CONCAT44(puVar9,*param_2 + uVar34 * param_8);
  puStack_164 = &DAT_1014a6d8;
  auStack_140 = (undefined1  [7])((uint7)CONCAT11(uVar26,(char)param_2[2]) << 0x20);
  _auStack_140 = CONCAT17(2,auStack_140);
  if (param_2[0x2d] != 0) {
    local_150 = (ulonglong)(uint)param_2[0x2e];
    puStack_164 = (undefined *)(param_2[0x2d] + param_8 * param_2[0x2e]);
    _auStack_140 = CONCAT17((char)param_2[0x2f],auStack_140);
  }
  uVar29 = _auStack_140;
  iStack_168 = 0;
  puVar9 = &DAT_1014a6d8;
  uVar26 = 2;
  if (param_2[0x30] != 0) {
    local_150 = CONCAT44(param_2[0x31],(undefined4)local_150);
    puVar9 = (undefined *)(param_2[0x30] + param_8 * param_2[0x31]);
    uVar26 = (undefined1)param_2[0x32];
  }
  uStack_148 = 0;
  _local_160 = CONCAT44(&DAT_1014a6d4,puVar9);
  local_138._0_2_ = CONCAT11(5,uVar26);
  if (param_2[3] != 0) {
    uVar34 = param_2[4];
    iStack_168 = param_2[3] + param_8 * uVar34;
    uStack_148 = (ulonglong)uVar34 << 0x20;
    _auStack_140 = CONCAT44(stack0xfffffec4,(uint)*(byte *)((int)param_2 + 0x15));
    uVar16 = _auStack_140;
    local_139 = SUB81(uVar29,7);
    auStack_140 = (undefined1  [7])CONCAT16((char)param_2[5],(int6)uVar16);
    if ((param_2[6] != 0) && (*(int *)(param_1 + 0x528) != 0)) {
      uStack_148 = CONCAT44(uVar34,param_2[7]);
      _local_160 = CONCAT44(param_2[6] + param_8 * param_2[7],puVar9);
      local_138._0_2_ = CONCAT11((char)param_2[8],uVar26);
    }
  }
  if (bVar23) {
    uVar6 = *(undefined4 *)(param_1 + 0xa94);
  }
  else {
    uVar6 = 0;
  }
  puVar4 = (undefined4 *)(param_1 + 0xa94);
  _iStack_128 = CONCAT44(uVar6,param_1 + 0x1ec);
  local_138._0_4_ = CONCAT22(0x101,(undefined2)local_138);
  local_138 = (ulonglong)CONCAT14((char)(local_188 >> 3),(undefined4)local_138) & 0xffffff01ffffffff
  ;
  uVar29 = FUN_1002ea48(param_1,&local_170,0,param_7);
  local_1bc = (undefined4 *)0x0;
  if (cVar8 != -1) {
    local_1bc = (undefined4 *)(iVar35 * param_6 + (uint)*(byte *)(param_4 + 0x47) * 4 + param_3);
  }
  if ((DAT_1015d398 & 1) == 0) {
    DAT_1015d398 = DAT_1015d398 | 1;
    DAT_1015d39c = *(uint *)(param_1 + 0xac4) | 0xff000000;
  }
  local_18c = param_2 + 0x12;
  local_1ac = 0;
  local_1a8 = &DAT_1015d39c;
  if (*local_18c != 0) {
    local_1ac = param_2[0x13];
    local_1a8 = (undefined4 *)(*local_18c + local_1ac * param_8);
  }
  if (cVar8 != -1 && bVar25) {
    uVar29 = FUN_10027fb8(param_1,*puVar4,local_1a8,local_1ac,param_7,local_1bc,*piVar3);
  }
  if (cVar7 != -1 || cVar8 != -1) {
    ppiVar36 = (int **)0x0;
    iVar37 = 0;
    if (param_2[0xf] == 0) {
      ppiVar38 = (int **)0x0;
      local_1c0 = 0;
    }
    else {
      local_1c0 = param_2[0x10];
      ppiVar38 = (int **)(param_2[0xf] + local_1c0 * param_8);
    }
    if (*local_18c != 0) {
      iVar37 = param_2[0x13];
      ppiVar36 = (int **)(*local_18c + iVar37 * param_8);
    }
    fVar39 = *(float *)(param_1 + 0x11c) * 255.0;
    fVar40 = *(float *)(param_1 + 0x118) * 255.0;
    iVar41 = (int)fVar39;
    iVar42 = (int)fVar40;
    iVar43 = (int)(*(float *)(param_1 + 0x114) * 255.0);
    iVar44 = (int)(*(float *)(param_1 + 0x120) * 255.0);
    auVar17._4_4_ = iVar42;
    auVar17._0_4_ = iVar41;
    auVar17._8_4_ = iVar43;
    auVar17._12_4_ = iVar44;
    uVar16 = NEON_sqxtn(CONCAT44(fVar40,fVar39),auVar17,4);
    auVar18._4_4_ = iVar42;
    auVar18._0_4_ = iVar41;
    auVar18._8_4_ = iVar43;
    auVar18._12_4_ = iVar44;
    NEON_uqxtn(CONCAT44(iVar42,iVar41),auVar18,2);
    auVar11._8_4_ = (int)uVar16;
    auVar11._0_8_ = uVar16;
    auVar11._12_4_ = (int)((ulonglong)uVar16 >> 0x20);
    uVar16 = NEON_uqxtn(uVar16,auVar11,2);
    local_180 = (int *)uVar16;
    fVar39 = *(float *)(param_1 + 0x13c) * 255.0;
    fVar40 = *(float *)(param_1 + 0x138) * 255.0;
    iVar41 = (int)fVar39;
    iVar42 = (int)fVar40;
    iVar43 = (int)(*(float *)(param_1 + 0x134) * 255.0);
    iVar44 = (int)(*(float *)(param_1 + 0x140) * 255.0);
    auVar19._4_4_ = iVar42;
    auVar19._0_4_ = iVar41;
    auVar19._8_4_ = iVar43;
    auVar19._12_4_ = iVar44;
    uVar16 = NEON_sqxtn(CONCAT44(fVar40,fVar39),auVar19,4);
    auVar20._4_4_ = iVar42;
    auVar20._0_4_ = iVar41;
    auVar20._8_4_ = iVar43;
    auVar20._12_4_ = iVar44;
    NEON_uqxtn(CONCAT44(iVar42,iVar41),auVar20,2);
    auVar12._8_4_ = (int)uVar16;
    auVar12._0_8_ = uVar16;
    auVar12._12_4_ = (int)((ulonglong)uVar16 >> 0x20);
    uVar16 = NEON_uqxtn(uVar16,auVar12,2);
    local_17c[0] = (int *)uVar16;
    fVar39 = *(float *)(param_1 + 0x10c) * 255.0;
    fVar40 = *(float *)(param_1 + 0x108) * 255.0;
    iVar41 = (int)fVar39;
    iVar42 = (int)fVar40;
    iVar43 = (int)(*(float *)(param_1 + 0x104) * 255.0);
    iVar44 = (int)(*(float *)(param_1 + 0x110) * 255.0);
    auVar21._4_4_ = iVar42;
    auVar21._0_4_ = iVar41;
    auVar21._8_4_ = iVar43;
    auVar21._12_4_ = iVar44;
    uVar16 = NEON_sqxtn(CONCAT44(fVar40,fVar39),auVar21,4);
    auVar22._4_4_ = iVar42;
    auVar22._0_4_ = iVar41;
    auVar22._8_4_ = iVar43;
    auVar22._12_4_ = iVar44;
    NEON_uqxtn(CONCAT44(iVar42,iVar41),auVar22,2);
    auVar13._8_4_ = (int)uVar16;
    auVar13._0_8_ = uVar16;
    auVar13._12_4_ = (int)((ulonglong)uVar16 >> 0x20);
    uVar16 = NEON_uqxtn(uVar16,auVar13,2);
    local_18c = (int *)uVar16;
    fVar39 = *(float *)(param_1 + 300) * 255.0;
    fVar40 = *(float *)(param_1 + 0x128) * 255.0;
    iVar41 = (int)fVar39;
    iVar42 = (int)fVar40;
    iVar43 = (int)(*(float *)(param_1 + 0x124) * 255.0);
    iVar44 = (int)(*(float *)(param_1 + 0x130) * 255.0);
    auVar14._4_4_ = iVar42;
    auVar14._0_4_ = iVar41;
    auVar14._8_4_ = iVar43;
    auVar14._12_4_ = iVar44;
    uVar16 = NEON_sqxtn(CONCAT17((char)((uint)fVar40 >> 0x18),
                                 CONCAT16((char)((uint)fVar40 >> 0x10),
                                          CONCAT15((char)((uint)fVar40 >> 8),
                                                   CONCAT14(SUB41(fVar40,0),fVar39)))),auVar14,4);
    auVar15._4_4_ = iVar42;
    auVar15._0_4_ = iVar41;
    auVar15._8_4_ = iVar43;
    auVar15._12_4_ = iVar44;
    NEON_uqxtn(CONCAT44(iVar42,iVar41),auVar15,2);
    auVar10[8] = (char)uVar16;
    auVar10._0_8_ = uVar16;
    auVar10[9] = (char)((ulonglong)uVar16 >> 8);
    auVar10[10] = (char)((ulonglong)uVar16 >> 0x10);
    auVar10[0xb] = (char)((ulonglong)uVar16 >> 0x18);
    auVar10[0xc] = (char)((ulonglong)uVar16 >> 0x20);
    auVar10[0xd] = (char)((ulonglong)uVar16 >> 0x28);
    auVar10[0xe] = (char)((ulonglong)uVar16 >> 0x30);
    auVar10[0xf] = (char)((ulonglong)uVar16 >> 0x38);
    uVar16 = NEON_uqxtn(uVar16,auVar10,2);
    local_184 = (int *)uVar16;
    local_1b8 = (undefined4 *)0x0;
    if (*(char *)(param_4 + 0x3c) != -1) {
      local_1b8 = (undefined4 *)(iVar35 * param_6 + (uint)*(byte *)(param_4 + 0x3f) * 4 + param_3);
    }
    if ((local_188 >> 2 & 1) == 0) {
      bVar23 = true;
      bVar28 = true;
    }
    else {
      ppiVar32 = &local_18c;
      ppiVar33 = &local_184;
      ppiVar30 = &local_180;
      ppiVar31 = local_17c;
      if (*(int *)(param_1 + 0x4c0) != 0) {
        if (*(int *)(param_1 + 0x4d0) == 1) {
          ppiVar27 = ppiVar32;
          if (ppiVar38 != (int **)0x0) {
            ppiVar27 = ppiVar38;
          }
        }
        else {
          ppiVar27 = ppiVar36;
          if (*(int *)(param_1 + 0x4d0) != 2 || ppiVar36 == (int **)0x0) {
            ppiVar27 = ppiVar32;
          }
        }
        ppiVar32 = ppiVar27;
        if (*(int *)(param_1 + 0x4d4) == 1) {
          ppiVar27 = ppiVar33;
          if (ppiVar38 != (int **)0x0) {
            ppiVar27 = ppiVar38;
          }
        }
        else {
          ppiVar27 = ppiVar36;
          if (*(int *)(param_1 + 0x4d4) != 2 || ppiVar36 == (int **)0x0) {
            ppiVar27 = ppiVar33;
          }
        }
        ppiVar33 = ppiVar27;
        if (*(int *)(param_1 + 0x4d8) == 1) {
          ppiVar27 = ppiVar30;
          if (ppiVar38 != (int **)0x0) {
            ppiVar27 = ppiVar38;
          }
        }
        else {
          ppiVar27 = ppiVar36;
          if (*(int *)(param_1 + 0x4d8) != 2 || ppiVar36 == (int **)0x0) {
            ppiVar27 = ppiVar30;
          }
        }
        ppiVar30 = ppiVar27;
        if (*(int *)(param_1 + 0x4dc) == 1) {
          if (ppiVar38 != (int **)0x0) {
            ppiVar31 = ppiVar38;
          }
        }
        else {
          ppiVar31 = ppiVar36;
          if (*(int *)(param_1 + 0x4dc) != 2 || ppiVar36 == (int **)0x0) {
            ppiVar31 = local_17c;
          }
        }
      }
      if (bVar25) {
        local_1a8 = local_1bc;
      }
      uVar29 = FUN_10028f80(param_1,*puVar4,0,local_158._4_4_,ppiVar30,ppiVar31,ppiVar32,ppiVar33,
                            local_1a8);
      bVar23 = false;
      bVar28 = *(int *)(param_1 + 0x300) == 0;
    }
    if (param_9 == '\0') {
      if ((local_1b8 != (undefined4 *)0x0) && (bVar23)) {
        uVar34 = param_7;
        if (ppiVar38 == (int **)0x0) {
          local_1c0 = 0;
          ppiVar38 = (int **)(param_1 + 0xac0);
        }
        for (; uVar34 != 0; uVar34 = uVar34 - 1) {
          *local_1b8 = *ppiVar38;
          local_1b8 = (undefined4 *)(*piVar3 + (int)local_1b8);
          ppiVar38 = (int **)(local_1c0 + (int)ppiVar38);
        }
      }
      if (((local_1bc != (undefined4 *)0x0) && (!bVar25)) && (bVar28)) {
        uVar34 = param_7;
        if (ppiVar36 == (int **)0x0) {
          iVar37 = 0;
          ppiVar36 = (int **)(param_1 + 0xac4);
        }
        for (; uVar34 != 0; uVar34 = uVar34 - 1) {
          *local_1bc = *ppiVar36;
          local_1bc = (undefined4 *)(*piVar3 + (int)local_1bc);
          ppiVar36 = (int **)(iVar37 + (int)ppiVar36);
        }
      }
    }
  }
  iVar35 = *piVar3;
  param_3 = param_3 + iVar35 * param_6;
  uVar34 = 0;
  while (((*(uint *)(param_1 + (uVar34 + 0xc) * 0x74) & 0x30000) == 0 &&
         ((*(uint *)(param_1 + uVar34 * 0x74 + 0x5a4) & 0xff) == 0))) {
    uVar34 = uVar34 + 1;
    if (7 < uVar34) {
      if (param_9 == '\0') {
        uVar34 = 7;
        do {
          iVar37 = param_4 + uVar34 * 8;
          pcVar5 = (char *)(iVar37 + 0x14);
          if ((*pcVar5 != -1) && (piVar3 = param_2 + uVar34 * 3, *piVar3 != 0)) {
            if ((char)piVar3[2] == *(char *)(iVar37 + 0x18)) {
              uVar29 = FUN_100298a8(param_1);
            }
            else {
              uVar29 = FUN_10029aa8(uVar29,piVar3,pcVar5,param_3,iVar35,param_7,param_8);
            }
          }
          uVar34 = uVar34 + 1;
        } while (uVar34 < 0xf);
      }
      return;
    }
  }
  FUN_10029be8(param_1,param_2,param_4,*puVar4,param_3,iVar35,param_7,param_8,param_9);
  return;
}

