/*
 * FUN_180017078 at 180017078
 * undefined FUN_180017078(void)
 * Address ranges: 180017078-180017907
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180017078(longlong param_1,longlong *param_2,longlong param_3,longlong param_4,uint param_5
                  ,int param_6,uint param_7,int param_8,char param_9)

{
  longlong lVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  bool bVar13;
  uint5 uVar14;
  bool bVar15;
  bool bVar16;
  char *pcVar17;
  undefined8 uVar18;
  bool bVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined1 uVar24;
  uint uVar25;
  ulonglong uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  undefined4 *puVar34;
  undefined4 *puVar35;
  longlong lVar36;
  undefined4 *puVar37;
  undefined1 uVar38;
  float fVar39;
  undefined8 uVar40;
  undefined1 auVar41 [16];
  float fVar46;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  uint local_1fc;
  int local_1f8;
  undefined4 *local_1e8;
  undefined4 *local_1e0;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  char *local_1b8;
  longlong local_1b0;
  undefined *puStack_1a8;
  longlong local_1a0;
  undefined *local_198;
  undefined *local_190;
  undefined *puStack_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined1 auStack_168 [7];
  undefined1 uStack_161;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  longlong lStack_148;
  undefined8 local_140;
  longlong local_138;
  ulonglong local_130;
  
  cVar3 = *(char *)(param_4 + 0x3c);
  cVar4 = *(char *)(param_4 + 0x44);
  if ((cVar3 == -1 && cVar4 == -1) || ((param_5 >> 2 & 1) == 0)) {
    bVar13 = false;
  }
  else {
    bVar13 = true;
  }
  if ((*(int *)(param_1 + 0x6a8) - 1U < 3) && (*(int *)(param_1 + 0x4e8) != 0)) {
    bVar15 = true;
  }
  else {
    bVar15 = false;
  }
  bVar19 = cVar4 != -1 && bVar15;
  uVar26 = 0;
  do {
    lVar36 = param_1 + uVar26 * 0x84;
    if ((*(int *)(lVar36 + 0x7c4) != 1) && ((*(uint *)(lVar36 + 0x7ec) & 0x30000) != 0)) {
      bVar16 = true;
      goto LAB_180017148;
    }
    uVar25 = (int)uVar26 + 1;
    uVar26 = (ulonglong)uVar25;
  } while (uVar25 < 8);
  bVar16 = false;
LAB_180017148:
  if (bVar19 || bVar16) {
LAB_180017188:
    bVar13 = true;
    if (*(uint *)(param_1 + 0xde0) < param_7) {
      thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xdd0));
      *(undefined4 *)(param_1 + 0xde0) = 0;
      *(undefined8 *)(param_1 + 0xdc8) = 0;
      *(undefined8 *)(param_1 + 0xdd0) = 0;
      uVar26 = CONCAT44(0,param_7 << 1 | 1);
      auVar41._8_8_ = 0;
      auVar41._0_8_ = uVar26;
      lVar36 = uVar26 << 4;
      if (SUB168(auVar41 * ZEXT816(0x10),8) != 0) {
        lVar36 = -1;
      }
      lVar36 = thunk_FUN_1800ffaf8(lVar36);
      bVar13 = true;
      *(longlong *)(param_1 + 0xdd0) = lVar36;
      if (lVar36 != 0) {
        *(uint *)(param_1 + 0xde0) = param_7;
        *(ulonglong *)(param_1 + 0xdc8) = lVar36 + 0xfU & 0xfffffffffffffff0;
      }
    }
  }
  else {
    if ((bVar13) && (*(uint *)(param_1 + 0x360) != 0)) {
      uVar25 = 0;
      do {
        if (*(int *)(*(longlong *)(param_1 + 0x358) + (ulonglong)uVar25 * 4) != -1)
        goto LAB_180017188;
        uVar25 = uVar25 + 1;
      } while (uVar25 < *(uint *)(param_1 + 0x360));
    }
    bVar13 = false;
  }
  local_1b8 = (char *)(param_4 + 0x14);
  uVar25 = *(uint *)(param_4 + 0xc);
  local_1a0 = 0;
  local_178 = 0;
  uStack_158 = 0;
  local_150 = 0;
  local_138 = 0;
  local_130 = (ulonglong)uVar25;
  if (*local_1b8 != -1) {
    local_138 = param_3 + (ulonglong)*(byte *)(param_4 + 0x17) * 4 + (ulonglong)(uVar25 * param_6);
  }
  uVar33 = *(uint *)(param_2 + 1);
  local_180 = (ulonglong)uVar33;
  local_1b0 = *param_2 + (ulonglong)(uVar33 * param_8);
  uVar2 = 2;
  puStack_1a8 = &DAT_18022cf70;
  if (param_2[6] != 0) {
    local_180 = CONCAT44((int)param_2[7],uVar33);
    puStack_1a8 = (undefined *)(param_2[6] + (ulonglong)(uint)(param_8 * (int)param_2[7]));
    uVar2 = *(undefined1 *)((longlong)param_2 + 0x3c);
  }
  local_198 = &DAT_18022cf70;
  auStack_168 = (undefined1  [7])
                ((uint7)CONCAT11(uVar2,*(undefined1 *)((longlong)param_2 + 0xc)) << 0x20);
  _auStack_168 = CONCAT17(2,auStack_168);
  if (param_2[0x1e] != 0) {
    local_178 = (ulonglong)*(uint *)(param_2 + 0x1f);
    local_198 = (undefined *)(param_2[0x1e] + (ulonglong)(param_8 * *(uint *)(param_2 + 0x1f)));
    _auStack_168 = CONCAT17(*(undefined1 *)((longlong)param_2 + 0xfc),auStack_168);
  }
  uVar40 = _auStack_168;
  local_190 = &DAT_18022cf70;
  uVar2 = 2;
  if (param_2[0x20] != 0) {
    local_178 = CONCAT44((int)param_2[0x21],(undefined4)local_178);
    local_190 = (undefined *)(param_2[0x20] + (ulonglong)(uint)(param_8 * (int)param_2[0x21]));
    uVar2 = *(undefined1 *)((longlong)param_2 + 0x10c);
  }
  puStack_188 = &DAT_18022cf6c;
  local_170 = 0;
  local_160._0_2_ = CONCAT11(5,uVar2);
  if (param_2[2] != 0) {
    uVar33 = *(uint *)(param_2 + 3);
    local_1a0 = param_2[2] + (ulonglong)(param_8 * uVar33);
    local_170 = (ulonglong)uVar33 << 0x20;
    _auStack_168 = CONCAT44(stack0xfffffffffffffe9c,(uint)*(byte *)((longlong)param_2 + 0x1d));
    uVar18 = _auStack_168;
    uStack_161 = SUB81(uVar40,7);
    auStack_168 = (undefined1  [7])CONCAT16(*(undefined1 *)((longlong)param_2 + 0x1c),(int6)uVar18);
    if ((param_2[4] != 0) && (*(int *)(param_1 + 0x714) != 0)) {
      local_170 = CONCAT44(uVar33,(int)param_2[5]);
      puStack_188 = (undefined *)(param_2[4] + (ulonglong)(uint)(param_8 * (int)param_2[5]));
      local_160._0_2_ = CONCAT11(*(undefined1 *)((longlong)param_2 + 0x2c),uVar2);
    }
  }
  if (bVar13) {
    local_140 = *(undefined8 *)(param_1 + 0xdc8);
  }
  else {
    local_140 = 0;
  }
  lStack_148 = param_1 + 0x3d4;
  local_160._0_4_ = CONCAT22(0x101,(undefined2)local_160);
  uVar14 = CONCAT14((char)(param_5 >> 3),(undefined4)local_160);
  local_160 = (ulonglong)(CONCAT16(*(int *)(param_4 + 4) == 3,(uint6)uVar14) & 0xffff01ffffffff);
  puVar20 = (undefined4 *)FUN_18001e9c0(param_1,&local_1b0,0,param_7);
  local_1e8 = (undefined4 *)0x0;
  if (cVar4 != -1) {
    local_1e8 = (undefined4 *)
                (param_3 + (ulonglong)*(byte *)(param_4 + 0x47) * 4 + (ulonglong)(uVar25 * param_6))
    ;
  }
  if ((DAT_180251a98 & 1) == 0) {
    DAT_180251a98 = DAT_180251a98 | 1;
    DAT_180251a9c = *(uint *)(param_1 + 0xe1c) | 0xff000000;
  }
  local_1f8 = 0;
  local_1e0 = &DAT_180251a9c;
  if (param_2[0xc] != 0) {
    local_1f8 = (int)param_2[0xd];
    local_1e0 = (undefined4 *)(param_2[0xc] + (ulonglong)(uint)(local_1f8 * param_8));
  }
  if (bVar19) {
    puVar20 = (undefined4 *)
              FUN_180017a18(param_1,*(undefined8 *)(param_1 + 0xdc8),local_1e0,local_1f8,param_7,
                            local_1e8,*(undefined4 *)(param_4 + 0xc));
  }
  if (cVar3 != -1 || cVar4 != -1) {
    uVar2 = 4;
    local_1fc = 0;
    puVar34 = (undefined4 *)0x0;
    if (param_2[10] == 0) {
      puVar37 = (undefined4 *)0x0;
      uVar38 = 4;
      uVar33 = 0;
    }
    else {
      uVar33 = *(uint *)(param_2 + 0xb);
      uVar38 = *(undefined1 *)((longlong)param_2 + 0x5c);
      puVar37 = (undefined4 *)(param_2[10] + (ulonglong)(uVar33 * param_8));
    }
    if (param_2[0xc] != 0) {
      local_1fc = *(uint *)(param_2 + 0xd);
      puVar34 = (undefined4 *)(param_2[0xc] + (ulonglong)(local_1fc * param_8));
      uVar2 = *(undefined1 *)((longlong)param_2 + 0x6c);
    }
    puVar35 = (undefined4 *)0x0;
    auVar41 = NEON_rev64(*(undefined1 (*) [16])(param_1 + 0x2e4),4);
    auVar41 = NEON_ext(auVar41,auVar41,0xc,1);
    fVar39 = auVar41._0_4_ * 255.0;
    fVar46 = auVar41._4_4_ * 255.0;
    iVar47 = (int)fVar39;
    iVar48 = (int)fVar46;
    iVar49 = (int)(auVar41._8_4_ * 255.0);
    iVar50 = (int)(auVar41._12_4_ * 255.0);
    auVar5._4_4_ = iVar48;
    auVar5._0_4_ = iVar47;
    auVar5._8_4_ = iVar49;
    auVar5._12_4_ = iVar50;
    auVar42._0_8_ = NEON_sqxtn(CONCAT44(fVar46,fVar39),auVar5,4);
    auVar6._4_4_ = iVar48;
    auVar6._0_4_ = iVar47;
    auVar6._8_4_ = iVar49;
    auVar6._12_4_ = iVar50;
    NEON_uqxtn(CONCAT44(iVar48,iVar47),auVar6,2);
    auVar42._8_8_ = auVar42._0_8_;
    uVar40 = NEON_uqxtn(auVar42._0_8_,auVar42,2);
    local_1c0 = (undefined4)uVar40;
    auVar41 = NEON_rev64(*(undefined1 (*) [16])(param_1 + 0x304),4);
    auVar41 = NEON_ext(auVar41,auVar41,0xc,1);
    fVar39 = auVar41._0_4_ * 255.0;
    fVar46 = auVar41._4_4_ * 255.0;
    iVar47 = (int)fVar39;
    iVar48 = (int)fVar46;
    iVar49 = (int)(auVar41._8_4_ * 255.0);
    iVar50 = (int)(auVar41._12_4_ * 255.0);
    auVar7._4_4_ = iVar48;
    auVar7._0_4_ = iVar47;
    auVar7._8_4_ = iVar49;
    auVar7._12_4_ = iVar50;
    auVar43._0_8_ = NEON_sqxtn(CONCAT44(fVar46,fVar39),auVar7,4);
    auVar8._4_4_ = iVar48;
    auVar8._0_4_ = iVar47;
    auVar8._8_4_ = iVar49;
    auVar8._12_4_ = iVar50;
    NEON_uqxtn(CONCAT44(iVar48,iVar47),auVar8,2);
    auVar43._8_8_ = auVar43._0_8_;
    uVar40 = NEON_uqxtn(auVar43._0_8_,auVar43,2);
    local_1bc = (undefined4)uVar40;
    auVar41 = NEON_rev64(*(undefined1 (*) [16])(param_1 + 0x2d4),4);
    auVar41 = NEON_ext(auVar41,auVar41,0xc,1);
    fVar39 = auVar41._0_4_ * 255.0;
    fVar46 = auVar41._4_4_ * 255.0;
    iVar47 = (int)fVar39;
    iVar48 = (int)fVar46;
    iVar49 = (int)(auVar41._8_4_ * 255.0);
    iVar50 = (int)(auVar41._12_4_ * 255.0);
    auVar9._4_4_ = iVar48;
    auVar9._0_4_ = iVar47;
    auVar9._8_4_ = iVar49;
    auVar9._12_4_ = iVar50;
    auVar44._0_8_ = NEON_sqxtn(CONCAT44(fVar46,fVar39),auVar9,4);
    auVar10._4_4_ = iVar48;
    auVar10._0_4_ = iVar47;
    auVar10._8_4_ = iVar49;
    auVar10._12_4_ = iVar50;
    NEON_uqxtn(CONCAT44(iVar48,iVar47),auVar10,2);
    auVar44._8_8_ = auVar44._0_8_;
    uVar40 = NEON_uqxtn(auVar44._0_8_,auVar44,2);
    local_1c8 = (undefined4)uVar40;
    auVar41 = NEON_rev64(*(undefined1 (*) [16])(param_1 + 0x2f4),4);
    auVar41 = NEON_ext(auVar41,auVar41,0xc,1);
    fVar39 = auVar41._0_4_ * 255.0;
    fVar46 = auVar41._4_4_ * 255.0;
    iVar47 = (int)fVar39;
    iVar48 = (int)fVar46;
    iVar49 = (int)(auVar41._8_4_ * 255.0);
    iVar50 = (int)(auVar41._12_4_ * 255.0);
    auVar11._4_4_ = iVar48;
    auVar11._0_4_ = iVar47;
    auVar11._8_4_ = iVar49;
    auVar11._12_4_ = iVar50;
    auVar45._0_8_ = NEON_sqxtn(CONCAT44(fVar46,fVar39),auVar11,4);
    auVar12._4_4_ = iVar48;
    auVar12._0_4_ = iVar47;
    auVar12._8_4_ = iVar49;
    auVar12._12_4_ = iVar50;
    NEON_uqxtn(CONCAT44(iVar48,iVar47),auVar12,2);
    auVar45._8_8_ = auVar45._0_8_;
    uVar40 = NEON_uqxtn(auVar45._0_8_,auVar45,2);
    local_1c4 = (undefined4)uVar40;
    if (*(char *)(param_4 + 0x3c) != -1) {
      puVar35 = (undefined4 *)
                (param_3 + (ulonglong)*(byte *)(param_4 + 0x3f) * 4 + (ulonglong)(uVar25 * param_6))
      ;
    }
    if ((param_5 >> 2 & 1) == 0) {
      bVar13 = true;
      bVar19 = true;
    }
    else {
      puVar20 = &local_1c8;
      puVar23 = &local_1c4;
      puVar21 = &local_1c0;
      uVar32 = 0;
      uVar31 = 0;
      uVar30 = 0;
      uVar25 = 0;
      uVar29 = 4;
      uVar28 = 4;
      uVar27 = 4;
      uVar24 = 4;
      puVar22 = &local_1bc;
      if (*(int *)(param_1 + 0x6ac) != 0) {
        uVar32 = 0;
        uVar29 = 4;
        if (*(int *)(param_1 + 0x6bc) == 1) {
          if (puVar37 != (undefined4 *)0x0) {
            puVar20 = puVar37;
            uVar32 = uVar33;
            uVar29 = uVar38;
          }
        }
        else if (*(int *)(param_1 + 0x6bc) == 2 && puVar34 != (undefined4 *)0x0) {
          puVar20 = puVar34;
          uVar32 = local_1fc;
          uVar29 = uVar2;
        }
        uVar31 = 0;
        uVar28 = 4;
        if (*(int *)(param_1 + 0x6c0) == 1) {
          if (puVar37 != (undefined4 *)0x0) {
            puVar23 = puVar37;
            uVar31 = uVar33;
            uVar28 = uVar38;
          }
        }
        else if (*(int *)(param_1 + 0x6c0) == 2 && puVar34 != (undefined4 *)0x0) {
          puVar23 = puVar34;
          uVar31 = local_1fc;
          uVar28 = uVar2;
        }
        uVar30 = 0;
        uVar27 = 4;
        if (*(int *)(param_1 + 0x6c4) == 1) {
          if (puVar37 != (undefined4 *)0x0) {
            puVar21 = puVar37;
            uVar30 = uVar33;
            uVar27 = uVar38;
          }
        }
        else if (*(int *)(param_1 + 0x6c4) == 2 && puVar34 != (undefined4 *)0x0) {
          puVar21 = puVar34;
          uVar30 = local_1fc;
          uVar27 = uVar2;
        }
        if (*(int *)(param_1 + 0x6c8) == 1) {
          if (puVar37 != (undefined4 *)0x0) {
            puVar22 = puVar37;
            uVar25 = uVar33;
            uVar24 = uVar38;
          }
        }
        else if (*(int *)(param_1 + 0x6c8) == 2 && puVar34 != (undefined4 *)0x0) {
          puVar22 = puVar34;
          uVar25 = local_1fc;
          uVar24 = uVar2;
        }
      }
      if (bVar15) {
        local_1f8 = *(int *)(param_4 + 0xc);
        local_1e0 = local_1e8;
      }
      puVar20 = (undefined4 *)
                FUN_180018760(param_1,*(undefined8 *)(param_1 + 0xdc8),0,local_180._4_4_,puVar21,
                              puVar22,puVar20,puVar23,local_1e0,uVar30,uVar25,uVar32,uVar31,
                              local_1f8,uVar27,uVar24,uVar29,uVar28,puVar35,local_1e8,
                              *(undefined4 *)(param_4 + 0xc),*(undefined4 *)(param_4 + 0xc),param_7)
      ;
      bVar13 = false;
      bVar19 = *(int *)(param_1 + 0x4ec) == 0;
    }
    if (param_9 == '\0') {
      if ((puVar35 != (undefined4 *)0x0) && (bVar13)) {
        puVar20 = puVar37;
        if (puVar37 == (undefined4 *)0x0) {
          puVar20 = (undefined4 *)(param_1 + 0xe18);
        }
        if (param_7 != 0) {
          puVar23 = puVar20;
          uVar25 = param_7;
          if (puVar37 == (undefined4 *)0x0) {
            uVar38 = 4;
            uVar33 = 0;
          }
          do {
            puVar20 = (undefined4 *)FUN_180022a10(puVar23,uVar38);
            uVar25 = uVar25 - 1;
            *puVar35 = (int)puVar20;
            puVar35 = (undefined4 *)((longlong)puVar35 + (ulonglong)*(uint *)(param_4 + 0xc));
            puVar23 = (undefined4 *)((longlong)puVar23 + (ulonglong)uVar33);
          } while (uVar25 != 0);
        }
      }
      if (((local_1e8 != (undefined4 *)0x0) && (!bVar15)) && (bVar19)) {
        puVar37 = puVar34;
        if (puVar34 == (undefined4 *)0x0) {
          puVar37 = (undefined4 *)(param_1 + 0xe1c);
        }
        if (param_7 != 0) {
          uVar25 = param_7;
          if (puVar34 == (undefined4 *)0x0) {
            uVar2 = 4;
            local_1fc = 0;
          }
          do {
            puVar20 = (undefined4 *)FUN_180022a10(puVar37,uVar2);
            puVar37 = (undefined4 *)((longlong)puVar37 + (ulonglong)local_1fc);
            uVar25 = uVar25 - 1;
            *local_1e8 = (int)puVar20;
            local_1e8 = (undefined4 *)((longlong)local_1e8 + (ulonglong)*(uint *)(param_4 + 0xc));
          } while (uVar25 != 0);
        }
      }
    }
  }
  pcVar17 = local_1b8;
  iVar47 = *(int *)(param_4 + 0xc);
  uVar26 = 0;
  while ((lVar36 = param_1 + uVar26 * 0x84, (*(uint *)(lVar36 + 0x7ec) & 0x70000) == 0 &&
         ((*(uint *)(lVar36 + 0x820) & 0xff) == 0))) {
    uVar25 = (int)uVar26 + 1;
    uVar26 = (ulonglong)uVar25;
    if (7 < uVar25) {
      if (param_9 == '\0') {
        lVar36 = 7;
        do {
          lVar1 = param_4 + lVar36 * 8;
          if ((*(char *)(lVar1 + 0x14) != -1) && (param_2[lVar36 * 2] != 0)) {
            if (*(char *)((longlong)(param_2 + lVar36 * 2) + 0xc) == *(char *)(lVar1 + 0x18)) {
              puVar20 = (undefined4 *)FUN_1800190b0(param_1);
            }
            else {
              puVar20 = (undefined4 *)
                        FUN_180019228(puVar20,param_2 + lVar36 * 2,pcVar17 + lVar36 * 8,
                                      param_3 + (ulonglong)(uint)(iVar47 * param_6),iVar47,param_7,
                                      param_8);
            }
          }
          lVar36 = lVar36 + 1;
        } while (lVar36 != 0xf);
      }
      return;
    }
  }
  FUN_180019358(param_1,param_2,param_4,*(undefined8 *)(param_1 + 0xdc8),
                param_3 + (ulonglong)(uint)(iVar47 * param_6),iVar47,param_7,param_8,param_9);
  return;
}

