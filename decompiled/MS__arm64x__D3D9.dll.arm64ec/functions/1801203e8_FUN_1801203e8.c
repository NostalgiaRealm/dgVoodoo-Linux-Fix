/*
 * FUN_1801203e8 at 1801203e8
 * undefined FUN_1801203e8(void)
 * Address ranges: 1801203e8-180120cd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801203e8(longlong param_1,longlong *param_2,longlong param_3,longlong param_4,uint param_5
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
  bool bVar11;
  uint5 uVar12;
  bool bVar13;
  bool bVar14;
  char *pcVar15;
  undefined8 uVar16;
  bool bVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  uint uVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined1 uVar25;
  uint uVar26;
  ulonglong uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  uint uVar31;
  uint uVar32;
  longlong lVar33;
  undefined4 *puVar34;
  undefined1 uVar35;
  undefined4 *puVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  float fVar41;
  undefined8 uVar42;
  float fVar47;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  int local_20c;
  uint local_204;
  undefined4 *local_1e8;
  undefined4 *local_1e0;
  undefined4 *local_1d8;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  char *local_1b0;
  longlong local_1a0;
  undefined *puStack_198;
  longlong local_190;
  undefined *local_188;
  undefined *local_180;
  undefined *puStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined1 auStack_158 [7];
  undefined1 uStack_151;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  longlong lStack_138;
  undefined8 local_130;
  longlong local_128;
  ulonglong local_120;
  
  cVar3 = *(char *)(param_4 + 0x3c);
  cVar4 = *(char *)(param_4 + 0x44);
  if ((cVar3 == -1 && cVar4 == -1) || ((param_5 >> 2 & 1) == 0)) {
    bVar11 = false;
  }
  else {
    bVar11 = true;
  }
  if ((*(int *)(param_1 + 0x6a8) - 1U < 3) && (*(int *)(param_1 + 0x4e8) != 0)) {
    bVar13 = true;
  }
  else {
    bVar13 = false;
  }
  bVar17 = cVar4 != -1 && bVar13;
  uVar27 = 0;
  do {
    lVar33 = param_1 + uVar27 * 0x84;
    if ((*(int *)(lVar33 + 0x7c4) != 1) && ((*(uint *)(lVar33 + 0x7ec) & 0x30000) != 0)) {
      bVar14 = true;
      goto LAB_1801204b4;
    }
    uVar26 = (int)uVar27 + 1;
    uVar27 = (ulonglong)uVar26;
  } while (uVar26 < 8);
  bVar14 = false;
LAB_1801204b4:
  if (bVar17 || bVar14) {
LAB_1801204f4:
    bVar11 = true;
    if (*(uint *)(param_1 + 0xde0) < param_7) {
      FUN_18021c0c0(*(undefined8 *)(param_1 + 0xdd0));
      *(undefined4 *)(param_1 + 0xde0) = 0;
      *(undefined8 *)(param_1 + 0xdc8) = 0;
      *(undefined8 *)(param_1 + 0xdd0) = 0;
      uVar27 = CONCAT44(0,param_7 << 1 | 1);
      auVar48._8_8_ = 0;
      auVar48._0_8_ = uVar27;
      lVar33 = uVar27 << 4;
      if (SUB168(auVar48 * ZEXT816(0x10),8) != 0) {
        lVar33 = -1;
      }
      lVar33 = FUN_18021c090(lVar33);
      bVar11 = true;
      *(longlong *)(param_1 + 0xdd0) = lVar33;
      if (lVar33 != 0) {
        *(uint *)(param_1 + 0xde0) = param_7;
        *(ulonglong *)(param_1 + 0xdc8) = lVar33 + 0xfU & 0xfffffffffffffff0;
      }
    }
  }
  else {
    if ((bVar11) && (*(uint *)(param_1 + 0x360) != 0)) {
      uVar26 = 0;
      do {
        if (*(int *)(*(longlong *)(param_1 + 0x358) + (ulonglong)uVar26 * 4) != -1)
        goto LAB_1801204f4;
        uVar26 = uVar26 + 1;
      } while (uVar26 < *(uint *)(param_1 + 0x360));
    }
    bVar11 = false;
  }
  local_1b0 = (char *)(param_4 + 0x14);
  uVar26 = *(uint *)(param_4 + 0xc);
  local_190 = 0;
  local_168 = 0;
  uStack_148 = 0;
  local_140 = 0;
  local_128 = 0;
  local_120 = (ulonglong)uVar26;
  if (*local_1b0 != -1) {
    local_128 = param_3 + (ulonglong)*(byte *)(param_4 + 0x17) * 4 + (ulonglong)(uVar26 * param_6);
  }
  uVar32 = *(uint *)(param_2 + 1);
  local_170 = (ulonglong)uVar32;
  local_1a0 = *param_2 + (ulonglong)(uVar32 * param_8);
  uVar2 = 2;
  puStack_198 = &DAT_180223480;
  if (param_2[6] != 0) {
    local_170 = CONCAT44((int)param_2[7],uVar32);
    puStack_198 = (undefined *)(param_2[6] + (ulonglong)(uint)(param_8 * (int)param_2[7]));
    uVar2 = *(undefined1 *)((longlong)param_2 + 0x3c);
  }
  local_188 = &DAT_180223480;
  auStack_158 = (undefined1  [7])
                ((uint7)CONCAT11(uVar2,*(undefined1 *)((longlong)param_2 + 0xc)) << 0x20);
  _auStack_158 = CONCAT17(2,auStack_158);
  if (param_2[0x1e] != 0) {
    local_168 = (ulonglong)*(uint *)(param_2 + 0x1f);
    local_188 = (undefined *)(param_2[0x1e] + (ulonglong)(param_8 * *(uint *)(param_2 + 0x1f)));
    _auStack_158 = CONCAT17(*(undefined1 *)((longlong)param_2 + 0xfc),auStack_158);
  }
  uVar42 = _auStack_158;
  local_180 = &DAT_180223480;
  uVar2 = 2;
  if (param_2[0x20] != 0) {
    local_168 = CONCAT44((int)param_2[0x21],(undefined4)local_168);
    local_180 = (undefined *)(param_2[0x20] + (ulonglong)(uint)(param_8 * (int)param_2[0x21]));
    uVar2 = *(undefined1 *)((longlong)param_2 + 0x10c);
  }
  puStack_178 = &DAT_18022347c;
  local_160 = 0;
  local_150._0_2_ = CONCAT11(5,uVar2);
  if (param_2[2] != 0) {
    uVar32 = *(uint *)(param_2 + 3);
    local_190 = param_2[2] + (ulonglong)(param_8 * uVar32);
    local_160 = (ulonglong)uVar32 << 0x20;
    _auStack_158 = CONCAT44(stack0xfffffffffffffeac,(uint)*(byte *)((longlong)param_2 + 0x1d));
    uVar16 = _auStack_158;
    uStack_151 = SUB81(uVar42,7);
    auStack_158 = (undefined1  [7])CONCAT16(*(undefined1 *)((longlong)param_2 + 0x1c),(int6)uVar16);
    if ((param_2[4] != 0) && (*(int *)(param_1 + 0x714) != 0)) {
      local_160 = CONCAT44(uVar32,(int)param_2[5]);
      puStack_178 = (undefined *)(param_2[4] + (ulonglong)(uint)(param_8 * (int)param_2[5]));
      local_150._0_2_ = CONCAT11(*(undefined1 *)((longlong)param_2 + 0x2c),uVar2);
    }
  }
  if (bVar11) {
    local_130 = *(undefined8 *)(param_1 + 0xdc8);
  }
  else {
    local_130 = 0;
  }
  lStack_138 = param_1 + 0x3d4;
  local_150._0_4_ = CONCAT22(0x101,(undefined2)local_150);
  uVar12 = CONCAT14((char)(param_5 >> 3),(undefined4)local_150);
  local_150 = (ulonglong)(CONCAT16(*(int *)(param_4 + 4) == 3,(uint6)uVar12) & 0xffff01ffffffff);
  puVar20 = (undefined4 *)FUN_180127f40(param_1,&local_1a0,0,param_7);
  local_1e8 = (undefined4 *)0x0;
  if (cVar4 != -1) {
    local_1e8 = (undefined4 *)
                (param_3 + (ulonglong)*(byte *)(param_4 + 0x47) * 4 + (ulonglong)(uVar26 * param_6))
    ;
  }
  if ((DAT_180251a8c & 1) == 0) {
    DAT_180251a8c = DAT_180251a8c | 1;
    DAT_180251a90 = *(uint *)(param_1 + 0xe1c) | 0xff000000;
  }
  local_20c = 0;
  local_1d8 = &DAT_180251a90;
  if (param_2[0xc] != 0) {
    local_20c = (int)param_2[0xd];
    local_1d8 = (undefined4 *)(param_2[0xc] + (ulonglong)(uint)(local_20c * param_8));
  }
  if (bVar17) {
    puVar20 = (undefined4 *)
              FUN_180120de8(param_1,*(undefined8 *)(param_1 + 0xdc8),local_1d8,local_20c,param_7,
                            local_1e8,*(undefined4 *)(param_4 + 0xc));
  }
  if (cVar3 != -1 || cVar4 != -1) {
    local_1e0 = (undefined4 *)0x0;
    uVar2 = 4;
    local_204 = 0;
    if (param_2[10] == 0) {
      puVar36 = (undefined4 *)0x0;
      uVar35 = 4;
      uVar32 = 0;
    }
    else {
      uVar32 = *(uint *)(param_2 + 0xb);
      uVar35 = *(undefined1 *)((longlong)param_2 + 0x5c);
      puVar36 = (undefined4 *)(param_2[10] + (ulonglong)(uVar32 * param_8));
    }
    if (param_2[0xc] != 0) {
      local_204 = *(uint *)(param_2 + 0xd);
      local_1e0 = (undefined4 *)(param_2[0xc] + (ulonglong)(local_204 * param_8));
      uVar2 = *(undefined1 *)((longlong)param_2 + 0x6c);
    }
    puVar34 = (undefined4 *)0x0;
    auVar48 = NEON_rev64(*(undefined1 (*) [16])(param_1 + 0x2e4),4);
    auVar48 = NEON_ext(auVar48,auVar48,0xc,1);
    fVar41 = auVar48._0_4_ * 255.0;
    fVar47 = auVar48._4_4_ * 255.0;
    iVar37 = (int)fVar41;
    iVar38 = (int)fVar47;
    iVar39 = (int)(auVar48._8_4_ * 255.0);
    iVar40 = (int)(auVar48._12_4_ * 255.0);
    auVar5._4_4_ = iVar38;
    auVar5._0_4_ = iVar37;
    auVar5._8_4_ = iVar39;
    auVar5._12_4_ = iVar40;
    auVar43._0_8_ = NEON_sqxtn(CONCAT44(fVar47,fVar41),auVar5,4);
    auVar6._4_4_ = iVar38;
    auVar6._0_4_ = iVar37;
    auVar6._8_4_ = iVar39;
    auVar6._12_4_ = iVar40;
    NEON_uqxtn(CONCAT44(iVar38,iVar37),auVar6,2);
    auVar43._8_8_ = auVar43._0_8_;
    uVar42 = NEON_uqxtn(auVar43._0_8_,auVar43,2);
    local_1b8 = (undefined4)uVar42;
    auVar48 = NEON_rev64(*(undefined1 (*) [16])(param_1 + 0x304),4);
    auVar48 = NEON_ext(auVar48,auVar48,0xc,1);
    fVar41 = auVar48._0_4_ * 255.0;
    fVar47 = auVar48._4_4_ * 255.0;
    iVar37 = (int)fVar41;
    iVar38 = (int)fVar47;
    iVar39 = (int)(auVar48._8_4_ * 255.0);
    iVar40 = (int)(auVar48._12_4_ * 255.0);
    auVar7._4_4_ = iVar38;
    auVar7._0_4_ = iVar37;
    auVar7._8_4_ = iVar39;
    auVar7._12_4_ = iVar40;
    auVar44._0_8_ = NEON_sqxtn(CONCAT44(fVar47,fVar41),auVar7,4);
    auVar8._4_4_ = iVar38;
    auVar8._0_4_ = iVar37;
    auVar8._8_4_ = iVar39;
    auVar8._12_4_ = iVar40;
    NEON_uqxtn(CONCAT44(iVar38,iVar37),auVar8,2);
    auVar44._8_8_ = auVar44._0_8_;
    uVar42 = NEON_uqxtn(auVar44._0_8_,auVar44,2);
    local_1b4 = (undefined4)uVar42;
    auVar48 = NEON_rev64(*(undefined1 (*) [16])(param_1 + 0x2d4),4);
    auVar48 = NEON_ext(auVar48,auVar48,0xc,1);
    fVar41 = auVar48._0_4_ * 255.0;
    fVar47 = auVar48._4_4_ * 255.0;
    iVar37 = (int)fVar41;
    iVar38 = (int)fVar47;
    iVar39 = (int)(auVar48._8_4_ * 255.0);
    iVar40 = (int)(auVar48._12_4_ * 255.0);
    auVar9._4_4_ = iVar38;
    auVar9._0_4_ = iVar37;
    auVar9._8_4_ = iVar39;
    auVar9._12_4_ = iVar40;
    auVar45._0_8_ = NEON_sqxtn(CONCAT44(fVar47,fVar41),auVar9,4);
    auVar10._4_4_ = iVar38;
    auVar10._0_4_ = iVar37;
    auVar10._8_4_ = iVar39;
    auVar10._12_4_ = iVar40;
    NEON_uqxtn(CONCAT44(iVar38,iVar37),auVar10,2);
    auVar45._8_8_ = auVar45._0_8_;
    uVar42 = NEON_uqxtn(auVar45._0_8_,auVar45,2);
    local_1c0 = (undefined4)uVar42;
    auVar48 = NEON_rev64(*(undefined1 (*) [16])(param_1 + 0x2f4),4);
    auVar48 = NEON_ext(auVar48,auVar48,0xc,1);
    fVar41 = auVar48._0_4_ * 255.0;
    fVar47 = auVar48._4_4_ * 255.0;
    auVar46._0_8_ = CONCAT44((int)fVar47,(int)fVar41);
    auVar46._8_4_ = (int)(auVar48._8_4_ * 255.0);
    auVar46._12_4_ = (int)(auVar48._12_4_ * 255.0);
    auVar49._0_8_ = NEON_sqxtn(CONCAT44(fVar47,fVar41),auVar46,4);
    NEON_uqxtn(auVar46._0_8_,auVar46,2);
    auVar49._8_8_ = auVar49._0_8_;
    uVar42 = NEON_uqxtn(auVar49._0_8_,auVar49,2);
    local_1bc = (undefined4)uVar42;
    if (*(char *)(param_4 + 0x3c) != -1) {
      puVar34 = (undefined4 *)
                (param_3 + (ulonglong)*(byte *)(param_4 + 0x3f) * 4 + (ulonglong)(uVar26 * param_6))
      ;
    }
    if ((param_5 >> 2 & 1) == 0) {
      bVar11 = true;
      bVar17 = true;
    }
    else {
      puVar20 = &local_1c0;
      puVar24 = &local_1bc;
      puVar22 = &local_1b8;
      uVar18 = 0;
      uVar21 = 0;
      uVar31 = 0;
      uVar26 = 0;
      uVar30 = 4;
      uVar29 = 4;
      uVar28 = 4;
      uVar25 = 4;
      puVar23 = &local_1b4;
      if (*(int *)(param_1 + 0x6ac) != 0) {
        uVar18 = 0;
        uVar30 = 4;
        if (*(int *)(param_1 + 0x6bc) == 1) {
          if (puVar36 != (undefined4 *)0x0) {
            puVar20 = puVar36;
            uVar18 = uVar32;
            uVar30 = uVar35;
          }
        }
        else if (*(int *)(param_1 + 0x6bc) == 2 && local_1e0 != (undefined4 *)0x0) {
          puVar20 = local_1e0;
          uVar18 = local_204;
          uVar30 = uVar2;
        }
        uVar21 = 0;
        uVar29 = 4;
        if (*(int *)(param_1 + 0x6c0) == 1) {
          if (puVar36 != (undefined4 *)0x0) {
            puVar24 = puVar36;
            uVar21 = uVar32;
            uVar29 = uVar35;
          }
        }
        else if (*(int *)(param_1 + 0x6c0) == 2 && local_1e0 != (undefined4 *)0x0) {
          puVar24 = local_1e0;
          uVar21 = local_204;
          uVar29 = uVar2;
        }
        uVar31 = 0;
        uVar28 = 4;
        if (*(int *)(param_1 + 0x6c4) == 1) {
          if (puVar36 != (undefined4 *)0x0) {
            puVar22 = puVar36;
            uVar31 = uVar32;
            uVar28 = uVar35;
          }
        }
        else if (*(int *)(param_1 + 0x6c4) == 2 && local_1e0 != (undefined4 *)0x0) {
          puVar22 = local_1e0;
          uVar31 = local_204;
          uVar28 = uVar2;
        }
        if (*(int *)(param_1 + 0x6c8) == 1) {
          if (puVar36 != (undefined4 *)0x0) {
            puVar23 = puVar36;
            uVar26 = uVar32;
            uVar25 = uVar35;
          }
        }
        else if (*(int *)(param_1 + 0x6c8) == 2 && local_1e0 != (undefined4 *)0x0) {
          puVar23 = local_1e0;
          uVar26 = local_204;
          uVar25 = uVar2;
        }
      }
      if (bVar13) {
        local_20c = *(int *)(param_4 + 0xc);
        local_1d8 = local_1e8;
      }
      puVar20 = (undefined4 *)
                FUN_180121b50(param_1,*(undefined8 *)(param_1 + 0xdc8),0,local_170._4_4_,puVar22,
                              puVar23,puVar20,puVar24,local_1d8,uVar31,uVar26,uVar18,uVar21,
                              local_20c,uVar28,uVar25,uVar30,uVar29,puVar34,local_1e8,
                              *(undefined4 *)(param_4 + 0xc),*(undefined4 *)(param_4 + 0xc),param_7)
      ;
      bVar11 = false;
      bVar17 = *(int *)(param_1 + 0x4ec) == 0;
    }
    if (param_9 == '\0') {
      if ((puVar34 != (undefined4 *)0x0) && (bVar11)) {
        puVar20 = puVar36;
        if (puVar36 == (undefined4 *)0x0) {
          puVar20 = (undefined4 *)(param_1 + 0xe18);
        }
        if (param_7 != 0) {
          uVar26 = param_7;
          if (puVar36 == (undefined4 *)0x0) {
            uVar35 = 4;
            uVar32 = 0;
          }
          do {
            uVar19 = FUN_18012c080(puVar20,uVar35);
            puVar20 = (undefined4 *)((longlong)puVar20 + (ulonglong)uVar32);
            uVar26 = uVar26 - 1;
            *puVar34 = uVar19;
            puVar34 = (undefined4 *)((longlong)puVar34 + (ulonglong)*(uint *)(param_4 + 0xc));
          } while (uVar26 != 0);
        }
      }
      puVar20 = local_1e8;
      if (((local_1e8 != (undefined4 *)0x0) && (!bVar13)) && (bVar17)) {
        puVar36 = local_1e0;
        if (local_1e0 == (undefined4 *)0x0) {
          puVar36 = (undefined4 *)(param_1 + 0xe1c);
        }
        if (param_7 != 0) {
          uVar26 = param_7;
          if (local_1e0 == (undefined4 *)0x0) {
            uVar2 = 4;
            local_204 = 0;
          }
          do {
            puVar20 = (undefined4 *)FUN_18012c080(puVar36,uVar2);
            puVar36 = (undefined4 *)((longlong)puVar36 + (ulonglong)local_204);
            uVar26 = uVar26 - 1;
            *local_1e8 = (int)puVar20;
            local_1e8 = (undefined4 *)((longlong)local_1e8 + (ulonglong)*(uint *)(param_4 + 0xc));
          } while (uVar26 != 0);
        }
      }
    }
  }
  pcVar15 = local_1b0;
  iVar37 = *(int *)(param_4 + 0xc);
  uVar27 = 0;
  while ((lVar33 = param_1 + uVar27 * 0x84, (*(uint *)(lVar33 + 0x7ec) & 0x70000) == 0 &&
         ((*(uint *)(lVar33 + 0x820) & 0xff) == 0))) {
    uVar26 = (int)uVar27 + 1;
    uVar27 = (ulonglong)uVar26;
    if (7 < uVar26) {
      if (param_9 == '\0') {
        lVar33 = 7;
        do {
          lVar1 = param_4 + lVar33 * 8;
          if ((*(char *)(lVar1 + 0x14) != -1) && (param_2[lVar33 * 2] != 0)) {
            if (*(char *)((longlong)(param_2 + lVar33 * 2) + 0xc) == *(char *)(lVar1 + 0x18)) {
              puVar20 = (undefined4 *)FUN_1801224c8(param_1);
            }
            else {
              puVar20 = (undefined4 *)
                        FUN_180122640(puVar20,param_2 + lVar33 * 2,pcVar15 + lVar33 * 8,
                                      param_3 + (ulonglong)(uint)(iVar37 * param_6),iVar37,param_7,
                                      param_8);
            }
          }
          lVar33 = lVar33 + 1;
        } while (lVar33 != 0xf);
      }
      return;
    }
  }
  FUN_180122770(param_1,param_2,param_4,*(undefined8 *)(param_1 + 0xdc8),
                param_3 + (ulonglong)(uint)(iVar37 * param_6),iVar37,param_7,param_8,param_9);
  return;
}

