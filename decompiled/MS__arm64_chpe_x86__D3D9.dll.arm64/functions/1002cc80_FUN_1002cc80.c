/*
 * FUN_1002cc80 at 1002cc80
 * undefined FUN_1002cc80(void)
 * Address ranges: 1002cc80-1002d6e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002cc80(int param_1,int *param_2,int param_3,int param_4,uint param_5,int param_6,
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
  uint5 uVar25;
  bool bVar26;
  undefined8 uVar27;
  bool bVar28;
  int iVar29;
  int **ppiVar30;
  int **ppiVar31;
  int **ppiVar32;
  int **ppiVar33;
  undefined1 uVar34;
  uint uVar35;
  int iVar36;
  int *piVar37;
  undefined1 uVar38;
  int **ppiVar39;
  float fVar40;
  float fVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int **local_1c0;
  int local_1bc;
  int *local_1b8;
  int local_1b0;
  int *local_1ac;
  int local_19c;
  int *local_184;
  int *local_180;
  int *local_17c;
  int *local_178 [2];
  undefined8 local_170;
  int iStack_168;
  undefined *puStack_164;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [7];
  undefined1 local_139;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  
  cVar7 = *(char *)(param_4 + 0x3c);
  cVar8 = *(char *)(param_4 + 0x44);
  if ((cVar7 == -1 && cVar8 == -1) || ((param_5 >> 2 & 1) == 0)) {
    bVar23 = false;
  }
  else {
    bVar23 = true;
  }
  if ((*(int *)(param_1 + 0x660) - 1U < 3) && (*(int *)(param_1 + 0x4a0) != 0)) {
    bVar26 = true;
  }
  else {
    bVar26 = false;
  }
  uVar35 = 0;
  do {
    iVar36 = param_1 + uVar35 * 0x84;
    if ((*(int *)(iVar36 + 0x77c) != 1) && ((*(uint *)(iVar36 + 0x7a4) & 0x30000) != 0)) {
      bVar24 = 1;
      goto LAB_1002cd6c;
    }
    uVar35 = uVar35 + 1;
  } while (uVar35 < 8);
  bVar24 = 0;
LAB_1002cd6c:
  if ((bool)((cVar8 != -1 && bVar26) | bVar24)) {
LAB_1002cdbc:
    puVar1 = (uint *)(param_1 + 0xd64);
    bVar23 = true;
    if (*puVar1 < param_7) {
      FUN_10156270(*(int *)(param_1 + 0xd5c));
      puVar2 = (uint *)(param_1 + 0xd58);
      *puVar1 = 0;
      puVar2[0] = 0;
      puVar2[1] = 0;
      iVar36 = (param_7 << 1 | 1) * 0x10;
      if ((param_7 & 0x7fffffff) >> 0x1b != 0) {
        iVar36 = -1;
      }
      iVar36 = FUN_10156250(iVar36);
      *(int *)(param_1 + 0xd5c) = iVar36;
      if (iVar36 != 0) {
        *puVar1 = param_7;
        *puVar2 = iVar36 + 0xfU & 0xfffffff0;
      }
    }
  }
  else {
    if ((bVar23) && (*(uint *)(param_1 + 0x31c) != 0)) {
      uVar35 = 0;
      do {
        if (*(int *)(*(int *)(param_1 + 0x318) + uVar35 * 4) != -1) goto LAB_1002cdbc;
        uVar35 = uVar35 + 1;
      } while (uVar35 < *(uint *)(param_1 + 0x31c));
    }
    bVar23 = false;
  }
  piVar3 = (int *)(param_4 + 0xc);
  iVar36 = *piVar3;
  local_150 = 0;
  local_130 = 0;
  local_120._0_4_ = 0;
  if (*(char *)(param_4 + 0x14) != -1) {
    local_120._0_4_ = iVar36 * param_6 + (uint)*(byte *)(param_4 + 0x17) * 4 + param_3;
  }
  local_120 = CONCAT44(iVar36,(int)local_120);
  uVar35 = param_2[1];
  local_158 = (ulonglong)uVar35;
  uVar34 = 2;
  puVar9 = &DAT_10186058;
  if (param_2[9] != 0) {
    local_158 = CONCAT44(param_2[10],uVar35);
    puVar9 = (undefined *)(param_2[9] + param_8 * param_2[10]);
    uVar34 = (undefined1)param_2[0xb];
  }
  local_170 = CONCAT44(puVar9,*param_2 + uVar35 * param_8);
  puStack_164 = &DAT_10186058;
  auStack_140 = (undefined1  [7])((uint7)CONCAT11(uVar34,(char)param_2[2]) << 0x20);
  _auStack_140 = CONCAT17(2,auStack_140);
  if (param_2[0x2d] != 0) {
    local_150 = (ulonglong)(uint)param_2[0x2e];
    puStack_164 = (undefined *)(param_2[0x2d] + param_8 * param_2[0x2e]);
    _auStack_140 = CONCAT17((char)param_2[0x2f],auStack_140);
  }
  uVar16 = _auStack_140;
  iStack_168 = 0;
  puVar9 = &DAT_10186058;
  uVar34 = 2;
  if (param_2[0x30] != 0) {
    local_150 = CONCAT44(param_2[0x31],(undefined4)local_150);
    puVar9 = (undefined *)(param_2[0x30] + param_8 * param_2[0x31]);
    uVar34 = (undefined1)param_2[0x32];
  }
  uStack_148 = 0;
  local_160 = CONCAT44(&DAT_10186054,puVar9);
  local_138._0_2_ = CONCAT11(5,uVar34);
  if (param_2[3] != 0) {
    uVar35 = param_2[4];
    iStack_168 = param_2[3] + param_8 * uVar35;
    uStack_148 = (ulonglong)uVar35 << 0x20;
    _auStack_140 = CONCAT44(stack0xfffffec4,(uint)*(byte *)((int)param_2 + 0x15));
    uVar27 = _auStack_140;
    local_139 = SUB81(uVar16,7);
    auStack_140 = (undefined1  [7])CONCAT16((char)param_2[5],(int6)uVar27);
    if ((param_2[6] != 0) && (*(int *)(param_1 + 0x6cc) != 0)) {
      uStack_148 = CONCAT44(uVar35,param_2[7]);
      local_160 = CONCAT44(param_2[6] + param_8 * param_2[7],puVar9);
      local_138._0_2_ = CONCAT11((char)param_2[8],uVar34);
    }
  }
  if (bVar23) {
    uVar6 = *(undefined4 *)(param_1 + 0xd58);
  }
  else {
    uVar6 = 0;
  }
  puVar4 = (undefined4 *)(param_1 + 0xd58);
  uStack_128 = CONCAT44(uVar6,param_1 + 0x390);
  local_138._0_4_ = CONCAT22(0x101,(undefined2)local_138);
  uVar25 = CONCAT14((char)(param_5 >> 3),(undefined4)local_138);
  local_138 = (ulonglong)(CONCAT16(*(int *)(param_4 + 4) == 3,(uint6)uVar25) & 0xffff01ffffffff);
  iVar29 = FUN_10035a50(param_1,&local_170,0,param_7);
  local_1ac = (int *)0x0;
  if (cVar8 != -1) {
    local_1ac = (int *)(iVar36 * param_6 + (uint)*(byte *)(param_4 + 0x47) * 4 + param_3);
  }
  if ((DAT_1019ad68 & 1) == 0) {
    DAT_1019ad68 = DAT_1019ad68 | 1;
    DAT_1019ad6c = *(uint *)(param_1 + 0xd88) | 0xff000000;
  }
  local_19c = 0;
  local_184 = param_2 + 0x12;
  local_1b8 = (int *)&DAT_1019ad6c;
  if (*local_184 != 0) {
    local_19c = param_2[0x13];
    local_1b8 = (int *)(*local_184 + local_19c * param_8);
  }
  if (cVar8 != -1 && bVar26) {
    iVar29 = FUN_1002d830(param_1,*puVar4,local_1b8,local_19c,param_7,local_1ac,*piVar3);
  }
  if (cVar7 != -1 || cVar8 != -1) {
    local_1c0 = (int **)0x0;
    local_1bc = 0;
    uVar34 = 4;
    if (param_2[0xf] == 0) {
      ppiVar39 = (int **)0x0;
      local_1b0 = 0;
      uVar38 = 4;
    }
    else {
      local_1b0 = param_2[0x10];
      uVar38 = (undefined1)param_2[0x11];
      ppiVar39 = (int **)(param_2[0xf] + local_1b0 * param_8);
    }
    if (*local_184 != 0) {
      local_1bc = param_2[0x13];
      local_1c0 = (int **)(*local_184 + local_1bc * param_8);
      uVar34 = (undefined1)param_2[0x14];
    }
    fVar40 = *(float *)(param_1 + 0x2c0) * 255.0;
    fVar41 = *(float *)(param_1 + 700) * 255.0;
    iVar42 = (int)fVar40;
    iVar43 = (int)fVar41;
    iVar44 = (int)(*(float *)(param_1 + 0x2b8) * 255.0);
    iVar45 = (int)(*(float *)(param_1 + 0x2c4) * 255.0);
    auVar17._4_4_ = iVar43;
    auVar17._0_4_ = iVar42;
    auVar17._8_4_ = iVar44;
    auVar17._12_4_ = iVar45;
    uVar16 = NEON_sqxtn(CONCAT44(fVar41,fVar40),auVar17,4);
    auVar18._4_4_ = iVar43;
    auVar18._0_4_ = iVar42;
    auVar18._8_4_ = iVar44;
    auVar18._12_4_ = iVar45;
    NEON_uqxtn(CONCAT44(iVar43,iVar42),auVar18,2);
    auVar11._8_4_ = (int)uVar16;
    auVar11._0_8_ = uVar16;
    auVar11._12_4_ = (int)((ulonglong)uVar16 >> 0x20);
    uVar16 = NEON_uqxtn(uVar16,auVar11,2);
    local_17c = (int *)uVar16;
    fVar40 = *(float *)(param_1 + 0x2e0) * 255.0;
    fVar41 = *(float *)(param_1 + 0x2dc) * 255.0;
    iVar42 = (int)fVar40;
    iVar43 = (int)fVar41;
    iVar44 = (int)(*(float *)(param_1 + 0x2d8) * 255.0);
    iVar45 = (int)(*(float *)(param_1 + 0x2e4) * 255.0);
    auVar19._4_4_ = iVar43;
    auVar19._0_4_ = iVar42;
    auVar19._8_4_ = iVar44;
    auVar19._12_4_ = iVar45;
    uVar16 = NEON_sqxtn(CONCAT44(fVar41,fVar40),auVar19,4);
    auVar20._4_4_ = iVar43;
    auVar20._0_4_ = iVar42;
    auVar20._8_4_ = iVar44;
    auVar20._12_4_ = iVar45;
    NEON_uqxtn(CONCAT44(iVar43,iVar42),auVar20,2);
    auVar12._8_4_ = (int)uVar16;
    auVar12._0_8_ = uVar16;
    auVar12._12_4_ = (int)((ulonglong)uVar16 >> 0x20);
    uVar16 = NEON_uqxtn(uVar16,auVar12,2);
    local_178[0] = (int *)uVar16;
    fVar40 = *(float *)(param_1 + 0x2b0) * 255.0;
    fVar41 = *(float *)(param_1 + 0x2ac) * 255.0;
    iVar42 = (int)fVar40;
    iVar43 = (int)fVar41;
    iVar44 = (int)(*(float *)(param_1 + 0x2a8) * 255.0);
    iVar45 = (int)(*(float *)(param_1 + 0x2b4) * 255.0);
    auVar21._4_4_ = iVar43;
    auVar21._0_4_ = iVar42;
    auVar21._8_4_ = iVar44;
    auVar21._12_4_ = iVar45;
    uVar16 = NEON_sqxtn(CONCAT44(fVar41,fVar40),auVar21,4);
    auVar22._4_4_ = iVar43;
    auVar22._0_4_ = iVar42;
    auVar22._8_4_ = iVar44;
    auVar22._12_4_ = iVar45;
    NEON_uqxtn(CONCAT44(iVar43,iVar42),auVar22,2);
    auVar13._8_4_ = (int)uVar16;
    auVar13._0_8_ = uVar16;
    auVar13._12_4_ = (int)((ulonglong)uVar16 >> 0x20);
    uVar16 = NEON_uqxtn(uVar16,auVar13,2);
    local_184 = (int *)uVar16;
    fVar40 = *(float *)(param_1 + 0x2d0) * 255.0;
    fVar41 = *(float *)(param_1 + 0x2cc) * 255.0;
    iVar42 = (int)fVar40;
    iVar43 = (int)fVar41;
    iVar44 = (int)(*(float *)(param_1 + 0x2c8) * 255.0);
    iVar45 = (int)(*(float *)(param_1 + 0x2d4) * 255.0);
    auVar14._4_4_ = iVar43;
    auVar14._0_4_ = iVar42;
    auVar14._8_4_ = iVar44;
    auVar14._12_4_ = iVar45;
    uVar16 = NEON_sqxtn(CONCAT17((char)((uint)fVar41 >> 0x18),
                                 CONCAT16((char)((uint)fVar41 >> 0x10),
                                          CONCAT15((char)((uint)fVar41 >> 8),
                                                   CONCAT14(SUB41(fVar41,0),fVar40)))),auVar14,4);
    auVar15._4_4_ = iVar43;
    auVar15._0_4_ = iVar42;
    auVar15._8_4_ = iVar44;
    auVar15._12_4_ = iVar45;
    NEON_uqxtn(CONCAT44(iVar43,iVar42),auVar15,2);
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
    local_180 = (int *)uVar16;
    piVar37 = (int *)0x0;
    if (*(char *)(param_4 + 0x3c) != -1) {
      piVar37 = (int *)(iVar36 * param_6 + (uint)*(byte *)(param_4 + 0x3f) * 4 + param_3);
    }
    if ((param_5 >> 2 & 1) == 0) {
      bVar23 = true;
      bVar28 = true;
    }
    else {
      ppiVar32 = &local_184;
      ppiVar33 = &local_180;
      ppiVar30 = &local_17c;
      ppiVar31 = local_178;
      if (*(int *)(param_1 + 0x664) != 0) {
        if (*(int *)(param_1 + 0x674) == 1) {
          if (ppiVar39 != (int **)0x0) {
            ppiVar32 = ppiVar39;
          }
        }
        else if (*(int *)(param_1 + 0x674) == 2 && local_1c0 != (int **)0x0) {
          ppiVar32 = local_1c0;
        }
        if (*(int *)(param_1 + 0x678) == 1) {
          if (ppiVar39 != (int **)0x0) {
            ppiVar33 = ppiVar39;
          }
        }
        else if (*(int *)(param_1 + 0x678) == 2 && local_1c0 != (int **)0x0) {
          ppiVar33 = local_1c0;
        }
        if (*(int *)(param_1 + 0x67c) == 1) {
          if (ppiVar39 != (int **)0x0) {
            ppiVar30 = ppiVar39;
          }
        }
        else if (*(int *)(param_1 + 0x67c) == 2 && local_1c0 != (int **)0x0) {
          ppiVar30 = local_1c0;
        }
        if (*(int *)(param_1 + 0x680) == 1) {
          if (ppiVar39 != (int **)0x0) {
            ppiVar31 = ppiVar39;
          }
        }
        else if (*(int *)(param_1 + 0x680) == 2 && local_1c0 != (int **)0x0) {
          ppiVar31 = local_1c0;
        }
      }
      if (bVar26) {
        local_1b8 = local_1ac;
      }
      iVar29 = FUN_1002e7f8(param_1,*puVar4,0,local_158._4_4_,ppiVar30,ppiVar31,ppiVar32,ppiVar33,
                            local_1b8);
      bVar23 = false;
      bVar28 = *(int *)(param_1 + 0x4a4) == 0;
    }
    if (param_9 == '\0') {
      if ((piVar37 != (int *)0x0) && (bVar23)) {
        iVar29 = local_1b0;
        uVar35 = param_7;
        if (ppiVar39 == (int **)0x0) {
          iVar29 = 0;
          uVar38 = 4;
          ppiVar39 = (int **)(param_1 + 0xd84);
          local_1b0 = iVar29;
        }
        for (; uVar35 != 0; uVar35 = uVar35 - 1) {
          iVar29 = FUN_1003ac48(ppiVar39,uVar38);
          *piVar37 = iVar29;
          piVar37 = (int *)(*piVar3 + (int)piVar37);
          ppiVar39 = (int **)(local_1b0 + (int)ppiVar39);
        }
      }
      if (((local_1ac != (int *)0x0) && (!bVar26)) && (bVar28)) {
        uVar35 = param_7;
        if (local_1c0 == (int **)0x0) {
          local_1bc = 0;
          uVar34 = 4;
          local_1c0 = (int **)(param_1 + 0xd88);
        }
        for (; uVar35 != 0; uVar35 = uVar35 - 1) {
          iVar29 = FUN_1003ac48(local_1c0,uVar34);
          *local_1ac = iVar29;
          local_1ac = (int *)(*piVar3 + (int)local_1ac);
          local_1c0 = (int **)(local_1bc + (int)local_1c0);
        }
      }
    }
  }
  iVar36 = *piVar3;
  param_3 = param_3 + iVar36 * param_6;
  uVar35 = 0;
  while ((iVar42 = param_1 + uVar35 * 0x84, (*(uint *)(iVar42 + 0x7a4) & 0x70000) == 0 &&
         ((*(uint *)(iVar42 + 0x7d8) & 0xff) == 0))) {
    uVar35 = uVar35 + 1;
    if (7 < uVar35) {
      if (param_9 == '\0') {
        uVar35 = 7;
        do {
          iVar42 = param_4 + uVar35 * 8;
          pcVar5 = (char *)(iVar42 + 0x14);
          if ((*pcVar5 != -1) && (piVar3 = param_2 + uVar35 * 3, *piVar3 != 0)) {
            if ((char)piVar3[2] == *(char *)(iVar42 + 0x18)) {
              iVar29 = FUN_1002f2c8(param_1);
            }
            else {
              iVar29 = FUN_1002f4c8(iVar29,piVar3,pcVar5,param_3,iVar36,param_7,param_8);
            }
          }
          uVar35 = uVar35 + 1;
        } while (uVar35 < 0xf);
      }
      return;
    }
  }
  FUN_1002f620(param_1,param_2,param_4,*puVar4,param_3,iVar36,param_7,param_8,param_9);
  return;
}

