/*
 * FUN_1801a5b00 at 1801a5b00
 * undefined FUN_1801a5b00(void)
 * Address ranges: 1801a5b00-1801a63df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801a5b00(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  int *piVar13;
  longlong lVar14;
  longlong lVar15;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  float *pfVar16;
  longlong lVar17;
  float *pfVar18;
  longlong *plVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  longlong local_1b0;
  undefined8 local_1a8;
  float local_1a0;
  float fStack_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined8 local_190;
  code *local_188;
  longlong local_180 [2];
  undefined8 *local_170;
  undefined8 local_168;
  uint uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  float local_150;
  undefined4 uStack_14c;
  uint local_148;
  undefined4 uStack_144;
  uint local_140;
  undefined8 local_13c;
  undefined8 local_134;
  float local_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined8 local_104;
  undefined8 local_fc;
  undefined8 local_f4;
  undefined4 local_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  
  uVar4 = *(uint *)(*(longlong *)(param_1 + 0x10) + 0x20);
  local_188 = (code *)__hybrid_os_arm64x_dispatch_icall;
  local_170 = param_2;
  if (uVar4 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 2);
    uVar2 = *(uint *)((longlong)param_2 + 0x14);
    fVar24 = *(float *)(param_2 + 7);
    fVar23 = *(float *)((longlong)param_2 + 0x3c);
    fVar22 = *(float *)(param_2 + 6);
    fVar21 = *(float *)((longlong)param_2 + 0x34);
    uVar9 = *param_2;
    local_1b0 = param_2[1];
    uVar5 = *(uint *)(param_2 + 3);
    lVar14 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf60);
    lVar17 = lVar14 + (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x68) * 0x1b00;
    *(int *)(*(longlong *)(lVar17 + 0x1e48) + 0x684) =
         *(int *)(*(longlong *)(lVar17 + 0x1e48) + 0x684) + 1;
    *(undefined8 *)(lVar17 + 0x9d0) = *(undefined8 *)(*(longlong *)(lVar17 + 0x1e48) + 0xb78);
    FUN_180209568(*(undefined8 *)(lVar17 + 0x908),&local_1a8,2,
                  *(undefined8 *)(*(longlong *)(lVar17 + 0x1e40) + 0x18));
    lVar15 = CONCAT44(fStack_19c,local_1a0);
    if (lVar15 != 0) {
      fVar20 = (float)uVar4;
      *(longlong *)(*(longlong *)(lVar17 + 0x1e48) + 0xb88) = lVar14;
      (*local_188)();
      (*extraout_x11)(uVar9,&local_158);
      *(undefined4 *)(lVar17 + 0x980) = 1;
      *(undefined4 *)(lVar17 + 0x984) = uVar1;
      *(undefined4 *)(lVar17 + 0x9a8) = (undefined4)local_134;
      *(undefined4 *)(lVar17 + 0x9ac) = local_134._4_4_;
      uVar8 = FUN_1801a4558(lVar17 + 0x22b8,&DAT_180232e50);
      *(undefined8 *)(lVar17 + 0x950) = uVar8;
      uVar8 = FUN_180151eb0(lVar17 + 0x22a0,&DAT_180232de8);
      *(undefined8 *)(lVar17 + 0x968) = uVar8;
      uVar8 = FUN_180151bc0(lVar17 + 0x22e8,&DAT_180232e20);
      *(undefined8 *)(lVar17 + 0x960) = uVar8;
      if (*(int *)(*(longlong *)(lVar17 + 0x908) + 0x34) != 0) {
        *(undefined4 *)(*(longlong *)(lVar17 + 0x908) + 0x34) = 0;
      }
      FUN_180200648(*(undefined8 *)(lVar17 + 0x1e48),uVar9,0,0,4);
      FUN_180200380(*(undefined8 *)(lVar17 + 0x1e48),*(undefined8 *)(lVar17 + 0x918));
      FUN_180201038(*(undefined8 *)(lVar17 + 0x1e48),*(undefined8 *)(lVar17 + 0x918));
      FUN_1802011b8(*(undefined8 *)(lVar17 + 0x1e48),5);
      local_180[0] = local_1a8;
      local_180[1] = 0x1000000200;
      FUN_1802017a0(*(undefined8 *)(lVar17 + 0x1e48),0,1,local_180);
      *(undefined8 *)(lVar17 + 0x928) = *(undefined8 *)(lVar17 + 0x1b88);
      *(undefined8 *)(lVar17 + 0x920) = *(undefined8 *)(lVar17 + 0x1ba0);
      *(undefined8 *)(lVar17 + 0x970) = *(undefined8 *)(lVar17 + 0x1bb0);
      uVar9 = FUN_1801fda18(lVar17 + 0x2318,lVar17 + 0x918);
      FUN_180201150(*(undefined8 *)(lVar17 + 0x1e48),uVar9);
      FUN_180200380(*(undefined8 *)(lVar17 + 0x1e48),uVar9);
      FUN_180201a60(*(undefined8 *)(lVar17 + 0x1e48),1,&local_1b0,0,0);
      local_194 = 0x3f800000;
      local_1a8 = 0;
      local_198 = 0;
      local_1a0 = (float)local_148;
      local_168 = 0;
      fStack_19c = (float)local_140;
      uStack_15c = local_140;
      FUN_180201da0(*(undefined8 *)(lVar17 + 0x1e48),1,&local_1a8);
      uVar9 = FUN_180201cc0(*(undefined8 *)(lVar17 + 0x1e48),1,&local_168);
      FUN_1801fb0f0(fVar22 * 0.0 + fVar24,fVar21 * 0.0 + fVar23,(float)uVar2 * fVar22 + fVar24,
                    (float)uVar5 * fVar21 + fVar23,fVar20 * fVar22,fVar20 * fVar21,uVar9,lVar15,
                    CONCAT44(uStack_144,local_148),local_140);
      FUN_180202208(*(undefined8 *)(lVar17 + 0x1e48),10,1,0,0);
      lVar15 = *(longlong *)(lVar17 + 0x1e48);
      iVar7 = *(int *)(lVar15 + 0x684) + -1;
      *(int *)(lVar15 + 0x684) = iVar7;
      if ((iVar7 == 0) && (*(int *)(lVar15 + 0x680) <= *(int *)(lVar15 + 0x678))) {
        FUN_1801ffee8(lVar15 + 8,0);
      }
    }
  }
  if (*(char *)(*(longlong *)(param_1 + 0x10) + 0x24) != '\0') {
    lVar15 = *(longlong *)(param_1 + 8);
    piVar13 = (int *)local_170[5];
    uVar4 = piVar13[2] - *piVar13;
    uVar2 = piVar13[3] - piVar13[1];
    if ((uVar4 != *(uint *)(lVar15 + 0xf0)) || (uVar2 != *(uint *)(lVar15 + 0xf4))) {
      *(uint *)(lVar15 + 0xf0) = uVar4;
      *(uint *)(lVar15 + 0xf4) = uVar2;
      if (uVar4 < 0x321 && uVar2 < 0x259) {
        plVar19 = &DAT_180246980;
        puVar12 = &DAT_180246988;
        pfVar18 = (float *)&DAT_180246990;
        piVar13 = &DAT_180246994;
        pfVar16 = (float *)&DAT_180246998;
        uVar9 = 0x1f5;
        lVar14 = DAT_180246980;
      }
      else {
        plVar19 = &DAT_1802469a0;
        puVar12 = (undefined8 *)0x1802469a8;
        pfVar18 = (float *)0x1802469b0;
        piVar13 = (int *)0x1802469b4;
        pfVar16 = (float *)0x1802469b8;
        uVar9 = 500;
        lVar14 = DAT_1802469a0;
      }
      if (((lVar14 == 0) &&
          (local_1b0 = thunk_FUN_18021d684(DAT_1802516c8,uVar9,0,0,0,0x2000), local_1b0 != 0)) &&
         (iVar7 = thunk_FUN_18021d92c(local_1b0,0x20,&local_1a8), iVar7 != 0)) {
        lVar14 = thunk_FUN_18021d918(0);
        if (lVar14 != 0) {
          lVar17 = thunk_FUN_18021d918(0);
          if (lVar17 != 0) {
            uStack_144 = 0;
            local_140 = 0;
            local_13c = 0;
            local_134 = 0;
            local_150 = local_1a0;
            uStack_14c = 0x200001;
            local_148 = 0;
            local_158 = 0x28;
            uStack_154 = local_1a8._4_4_;
            lVar10 = thunk_FUN_18021d904(0,&local_158,0,&local_168,0,0);
            *plVar19 = lVar10;
            if (lVar10 != 0) {
              local_180[0] = thunk_FUN_18021d940(lVar14,lVar10);
              local_1b0 = thunk_FUN_18021d940(lVar17,local_1b0);
              thunk_FUN_18021d954(lVar14,0,0,local_1a8._4_4_,local_1a0,lVar17,0,0,0xcc0020);
              thunk_FUN_18021d940(lVar14,local_180[0]);
              thunk_FUN_18021d940(lVar17,local_1b0);
            }
            thunk_FUN_18021d9a4(lVar17);
          }
          thunk_FUN_18021d9a4(lVar14);
        }
        if (*plVar19 != 0) {
          iVar7 = thunk_FUN_18021d92c(*plVar19,0x20,&local_1a8);
          if (iVar7 == 0) {
            thunk_FUN_18021d968(*plVar19);
            *plVar19 = 0;
          }
          else {
            *puVar12 = local_190;
            *pfVar18 = fStack_19c;
            *piVar13 = local_1a8._4_4_;
            *pfVar16 = local_1a0;
          }
        }
      }
      if (*plVar19 != 0) {
        iVar7 = *piVar13;
        fVar21 = *pfVar16;
        if ((*(int *)(lVar15 + 0xe8) != iVar7) || (*(float *)(lVar15 + 0xec) != fVar21)) {
          (*local_188)();
          cVar6 = (*extraout_x11_00)(lVar15,iVar7,fVar21,*puVar12,*pfVar18);
          if (cVar6 == '\0') {
            *(undefined4 *)(lVar15 + 0xe8) = 0;
            *(undefined4 *)(lVar15 + 0xec) = 0;
          }
          else {
            *(int *)(lVar15 + 0xe8) = iVar7;
            *(float *)(lVar15 + 0xec) = fVar21;
          }
        }
      }
    }
    lVar15 = *(longlong *)(param_1 + 8);
    if (*(longlong *)(lVar15 + 0x1d1a0) != 0) {
      *(undefined4 *)(lVar15 + 0x1cf2c) = 0x3f800000;
      if (*(int *)(*(longlong *)(lVar15 + 8) + 0xd6) != 0) {
        thunk_FUN_18021ce3c(local_180);
        lVar14 = *(longlong *)(lVar15 + 0xe0);
        if (*(longlong *)(lVar15 + 0xe0) == 0) {
          *(longlong *)(lVar15 + 0xe0) = local_180[0];
          lVar14 = local_180[0];
        }
        lVar14 = (local_180[0] -
                 (ulonglong)*(uint *)(*(longlong *)(lVar15 + 8) + 0xd6) *
                 *(longlong *)(lVar15 + 0xd8)) - lVar14;
        if (0 < lVar14) {
          lVar17 = *(longlong *)(lVar15 + 0xd8) / 2;
          if (lVar14 < lVar17) {
            fVar21 = 1.0 - (float)((double)lVar14 / (double)lVar17);
          }
          else {
            fVar21 = 0.0;
          }
          *(float *)(lVar15 + 0x1cf2c) = fVar21;
        }
      }
      if (*(float *)(lVar15 + 0x1cf2c) != 0.0) {
        lVar15 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68);
        uVar11 = FUN_180209e88(*(undefined8 *)(lVar15 + 0x1990),1,
                               *(undefined8 *)(*(longlong *)(lVar15 + 0x1540) + 0x18),
                               *(undefined8 *)(*(longlong *)(lVar15 + 0x1548) + 0xb78),&local_1a8);
        if ((uVar11 & 1) != 0) {
          lVar15 = *(longlong *)(param_1 + 8);
          uVar9 = *(undefined8 *)
                   (*(longlong *)(lVar15 + 0x1cf60) + (ulonglong)*(uint *)(lVar15 + 0x68) * 0x20 +
                   0x6d0);
          FUN_1802056f0(*(undefined8 *)(*(longlong *)(lVar15 + 0x1cf68) + 0x1970),&local_168,
                        *(undefined4 *)(lVar15 + 0x1d1a8),0);
          puVar12 = (undefined8 *)(*local_188)();
          (*extraout_x11_01)(uVar9,1,CONCAT44(fStack_19c,local_1a0),*puVar12,0);
          FUN_180200380(*(undefined8 *)
                         (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),
                        *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cf78));
          FUN_180201038(*(undefined8 *)
                         (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),
                        *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cf78));
          puVar12 = local_170;
          FUN_180200648(*(undefined8 *)
                         (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),*local_170,0
                        ,0,4);
          FUN_180200648(*(undefined8 *)
                         (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),
                        *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1d1a0),0,0,0x80);
          *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x1cfe0) = 1;
          uVar9 = FUN_1801a4558(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x19b8,
                                &DAT_180241270);
          *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cfb0) = uVar9;
          uVar9 = FUN_180151eb0(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x19a0,
                                &DAT_180232de8);
          *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cfc8) = uVar9;
          uVar9 = FUN_180151bc0(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x19e8,
                                &DAT_180232e20);
          *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cfc0) = uVar9;
          *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cfd0) =
               *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1d170);
          *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x1cfe4) = *(undefined4 *)(puVar12 + 2);
          *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x1cfe8) = 0;
          FUN_180200f68(*(undefined8 *)
                         (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),1,&local_198
                       );
          FUN_180201450(*(undefined8 *)
                         (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),6,local_1a8)
          ;
          FUN_180201a60(*(undefined8 *)
                         (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),1,
                        puVar12 + 1,0,0);
          local_10c = 0x3f800000;
          uStack_108 = 0x3f800000;
          lVar15 = *(longlong *)(param_1 + 8);
          local_110 = 0;
          local_104 = 0;
          local_fc = 0;
          iVar7 = *(int *)(puVar12[5] + 8);
          iVar3 = *(int *)(puVar12[5] + 0xc);
          local_f4 = 0;
          local_ec = 0;
          local_c8 = 0;
          uStack_c0 = 0;
          local_98 = 0;
          local_90 = 0;
          local_d8 = 0;
          uStack_d0 = 0;
          local_b8 = 0;
          uStack_b0 = 0;
          local_120 = (float)((iVar7 - *(int *)(lVar15 + 0xe8)) + -10);
          fStack_11c = (float)((iVar3 - *(int *)(lVar15 + 0xec)) + -10);
          local_118 = (float)(iVar7 + -10);
          fStack_114 = (float)(iVar3 + -10);
          local_e8 = *puVar12;
          uStack_e0 = 0;
          local_a8 = 0;
          uStack_a0 = 0;
          FUN_18019f970(lVar15,&local_120,*(undefined8 *)(lVar15 + 0x1d118));
        }
      }
    }
  }
  return;
}

