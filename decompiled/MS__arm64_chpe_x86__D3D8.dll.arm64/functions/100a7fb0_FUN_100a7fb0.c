/*
 * FUN_100a7fb0 at 100a7fb0
 * undefined FUN_100a7fb0(void)
 * Address ranges: 100a7fb0-100a8cc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a7fb0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  undefined8 *puVar9;
  char cVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  longlong lVar20;
  longlong lVar21;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float local_1f8;
  undefined4 uStack_1f4;
  undefined4 local_1f0;
  int *local_1ec;
  undefined1 local_1e8 [4];
  int iStack_1e4;
  undefined8 local_1e0;
  undefined4 local_1d4;
  undefined4 local_1d0 [2];
  undefined8 local_1c8;
  uint uStack_1bc;
  undefined8 local_1b8;
  float local_1b0;
  float fStack_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  float local_1a0;
  float fStack_19c;
  undefined8 uStack_198;
  float local_190;
  float fStack_18c;
  undefined8 local_188;
  float local_180;
  float fStack_17c;
  undefined8 uStack_178;
  float local_170;
  float fStack_16c;
  undefined8 local_168;
  float local_160;
  float fStack_15c;
  undefined8 uStack_158;
  float local_150;
  float fStack_14c;
  undefined8 local_148;
  float local_140;
  float fStack_13c;
  undefined8 uStack_138;
  float fStack_130;
  float fStack_12c;
  undefined8 local_128;
  float local_120;
  float fStack_11c;
  undefined8 uStack_118;
  float fStack_110;
  float fStack_10c;
  undefined8 local_108;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  uint local_f0;
  undefined4 uStack_ec;
  uint local_e8;
  undefined8 uStack_e4;
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined8 uStack_c4;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  undefined8 uStack_a4;
  undefined8 uStack_9c;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 local_88;
  undefined8 uStack_84;
  undefined8 uStack_7c;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined8 local_60;
  undefined4 local_58;
  undefined1 auStack_54 [20];
  
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar5 = *(uint *)(*(int *)(param_1 + 8) + 0x1c);
  if (uVar5 != 0) {
    uVar12 = *param_2;
    fVar27 = (float)param_2[10];
    fVar28 = (float)param_2[8];
    fVar24 = (float)param_2[0xb];
    fVar26 = (float)param_2[9];
    uVar6 = param_2[3];
    local_1f8 = (float)param_2[4];
    local_1f0 = param_2[2];
    local_1d0[0] = param_2[1];
    iVar7 = *(int *)(*(int *)(param_1 + 4) + 0x1cf20);
    iVar13 = iVar7 + *(int *)(*(int *)(param_1 + 4) + 0x34) * 0x1700;
    piVar4 = (int *)(iVar13 + 0x1a04);
    local_1ec = (int *)(iVar13 + 0x6c8);
    *(int *)(*piVar4 + 0x634) = *(int *)(*piVar4 + 0x634) + 1;
    *(undefined8 *)(iVar13 + 0x750) = *(undefined8 *)(*piVar4 + 0x938);
    FUN_10103df0(*local_1ec + 0x38,local_1e8,2,*(undefined4 *)(*(int *)(iVar13 + 0x1a00) + 0xc));
    puVar9 = (undefined8 *)local_1e0;
    if ((undefined8 *)local_1e0 != (undefined8 *)0x0) {
      fVar22 = (float)uVar6 * fVar28 + fVar27;
      *(int *)(*piVar4 + 0x948) = iVar7;
      fVar23 = (float)(uint)local_1f8 * fVar26 + fVar24;
      fVar25 = (float)uVar5;
      local_1f8 = fVar28 * fVar25;
      fVar25 = fVar25 * fVar26;
      (*pcVar8)();
      (*extraout_w11)(uVar12,&fStack_100);
      *(undefined4 *)(iVar13 + 0x708) = 1;
      puVar17 = (undefined4 *)(iVar13 + 0x6d0);
      *(undefined4 *)(iVar13 + 0x70c) = local_1f0;
      *(undefined4 *)(iVar13 + 0x730) = (undefined4)uStack_dc;
      *(undefined4 *)(iVar13 + 0x734) = uStack_dc._4_4_;
      uVar11 = FUN_100a6520(iVar13 + 0x1d00,&DAT_1014dfd0);
      *(undefined4 *)(iVar13 + 0x6ec) = uVar11;
      uVar11 = FUN_10056f20(iVar13 + 0x1cf0,&DAT_1014df68);
      *(undefined4 *)(iVar13 + 0x6f8) = uVar11;
      uVar11 = FUN_10056b60(iVar13 + 0x1d20,&DAT_1014dfa0);
      *(undefined4 *)(iVar13 + 0x6f4) = uVar11;
      if (*(int *)(*local_1ec + 0x2c) != 0) {
        *(int *)(*local_1ec + 0x2c) = 0;
      }
      FUN_100fb648(*piVar4,uVar12,0,0,4);
      FUN_100fb2f8(*piVar4,*puVar17);
      FUN_100fc690(*piVar4,*puVar17);
      FUN_100fc880(*piVar4,5);
      local_1e0 = 0x1000000200;
      FUN_100fcfb0(*piVar4,0,1,local_1e8);
      *(undefined4 *)(iVar13 + 0x6d8) = *(undefined4 *)(iVar13 + 0x1854);
      *(undefined4 *)(iVar13 + 0x6d4) = *(undefined4 *)(iVar13 + 0x1860);
      *(undefined4 *)(iVar13 + 0x6fc) = *(undefined4 *)(iVar13 + 0x1868);
      uVar12 = FUN_10102098(iVar13 + 0x1d40,puVar17);
      FUN_100fc7f0(*piVar4,uVar12);
      FUN_100fb2f8(*piVar4,uVar12);
      FUN_100fd310(*piVar4,1,local_1d0,0,0);
      local_1b8 = 0;
      local_1a8 = 0;
      local_1c8 = 0;
      local_1b0 = (float)local_f0;
      fStack_1ac = (float)local_e8;
      uStack_1bc = local_e8;
      local_1a4 = 0x3f800000;
      FUN_100fd730(*piVar4,1,&local_1b8);
      FUN_100fd620(*piVar4,1,&local_1c8);
      local_170 = (float)local_f0;
      fStack_14c = (float)local_e8;
      local_180 = (local_1f8 + local_1f8) / local_170;
      uStack_198 = 0;
      local_188 = 0;
      uStack_178 = 0;
      local_168 = 0;
      uStack_158 = 0;
      local_148 = 0;
      uStack_138 = 0;
      local_128 = 0;
      uStack_118 = 0;
      fStack_15c = (fVar25 + fVar25) / fStack_14c;
      local_108 = 0;
      fVar27 = fVar28 * 0.0 + fVar27;
      local_190 = ((fVar27 + fVar27) - local_170) / local_170;
      local_170 = ((fVar22 + fVar22) - local_170) / local_170;
      local_1a0 = local_180 + local_190;
      fVar24 = fVar26 * 0.0 + fVar24;
      local_180 = local_170 - local_180;
      fStack_18c = (fStack_14c - (fVar24 + fVar24)) / fStack_14c;
      fStack_14c = (fStack_14c - (fVar23 + fVar23)) / fStack_14c;
      fStack_19c = fStack_18c - fStack_15c;
      fStack_15c = fStack_15c + fStack_14c;
      puVar9[1] = 0;
      *puVar9 = CONCAT44(fStack_19c,local_1a0);
      puVar9[3] = 0;
      puVar9[2] = CONCAT44(fStack_18c,local_190);
      puVar9[5] = 0;
      puVar9[4] = CONCAT44(fStack_19c,local_180);
      puVar9[7] = 0;
      puVar9[6] = CONCAT44(fStack_18c,local_170);
      puVar9[9] = 0;
      puVar9[8] = CONCAT44(fStack_15c,local_180);
      puVar9[0xb] = 0;
      puVar9[10] = CONCAT44(fStack_14c,local_170);
      puVar9[0xd] = 0;
      puVar9[0xc] = CONCAT44(fStack_15c,local_1a0);
      puVar9[0xf] = 0;
      puVar9[0xe] = CONCAT44(fStack_14c,local_190);
      puVar9[0x11] = 0;
      puVar9[0x10] = CONCAT44(fStack_19c,local_1a0);
      puVar9[0x13] = 0;
      puVar9[0x12] = CONCAT44(fStack_18c,local_190);
      fStack_17c = fStack_19c;
      fStack_16c = fStack_18c;
      local_160 = local_180;
      local_150 = local_170;
      local_140 = local_1a0;
      fStack_13c = fStack_15c;
      fStack_130 = local_190;
      fStack_12c = fStack_14c;
      local_120 = local_1a0;
      fStack_11c = fStack_19c;
      fStack_110 = local_190;
      fStack_10c = fStack_18c;
      FUN_100fdc40(*piVar4,10,1,0,0);
      FUN_100fb260(*piVar4 + 4,0);
    }
  }
  if (*(char *)(*(int *)(param_1 + 8) + 0x20) != '\0') {
    piVar4 = (int *)param_2[7];
    iVar7 = *(int *)(param_1 + 4);
    uVar5 = piVar4[2] - *piVar4;
    uVar6 = piVar4[3] - piVar4[1];
    if ((uVar5 != *(uint *)(iVar7 + 0xb0)) || (uVar6 != *(uint *)(iVar7 + 0xb4))) {
      *(uint *)(iVar7 + 0xb0) = uVar5;
      *(uint *)(iVar7 + 0xb4) = uVar6;
      if (uVar5 < 0x321 && uVar6 < 0x259) {
        piVar4 = &DAT_10158350;
        puVar17 = &DAT_10158354;
        puVar1 = &DAT_10158358;
        piVar2 = &DAT_1015835c;
        piVar3 = &DAT_10158360;
        uVar19 = 0x1f5;
        iVar13 = DAT_10158350;
      }
      else {
        piVar4 = &DAT_10158364;
        puVar17 = (undefined4 *)0x10158368;
        puVar1 = (undefined4 *)0x1015836c;
        piVar2 = (int *)0x10158370;
        piVar3 = (int *)0x10158374;
        uVar19 = 500;
        iVar13 = DAT_10158364;
      }
      if (((iVar13 == 0) &&
          (iVar13 = (*(code *)PTR_FUN_10154228)(DAT_1015d110,uVar19,0,0,0,0x2000), iVar13 != 0)) &&
         (iVar14 = (*(code *)PTR_FUN_10154024)(iVar13,0x18,local_1e8), iVar14 != 0)) {
        iVar14 = (*(code *)PTR_FUN_10154004)(0);
        if (iVar14 != 0) {
          iVar15 = (*(code *)PTR_FUN_10154004)(0);
          if (iVar15 != 0) {
            uStack_7c = 0;
            uStack_74 = 0;
            uStack_6c = 0;
            local_88 = (undefined8 *)local_1e0;
            uStack_84 = 0x200001;
            uStack_90 = 0x28;
            iStack_8c = iStack_1e4;
            iVar16 = (*(code *)PTR_FUN_1015400c)(0,&uStack_90,0,&local_1ec,0,0);
            *piVar4 = iVar16;
            if (iVar16 != 0) {
              uVar12 = (*(code *)PTR_FUN_10154034)(iVar14,iVar16);
              uVar11 = (*(code *)PTR_FUN_10154034)(iVar15,iVar13);
              (*(code *)__hybrid_CompilerIAT)
                        (iVar14,0,0,iStack_1e4,local_1e0 & 0xffffffff,iVar15,0,0,0xcc0020);
              (*(code *)PTR_FUN_10154034)(iVar14,uVar12);
              (*(code *)PTR_FUN_10154034)(iVar15,uVar11);
            }
            (*(code *)PTR_FUN_10154014)(iVar15);
          }
          (*(code *)PTR_FUN_10154014)(iVar14);
        }
        if (*piVar4 != 0) {
          iVar13 = (*(code *)PTR_FUN_10154024)(*piVar4,0x18,local_1e8);
          if (iVar13 == 0) {
            (*(code *)PTR_FUN_10154018)(*piVar4);
            *piVar4 = 0;
          }
          else {
            *puVar17 = local_1d4;
            *puVar1 = local_1e0._4_4_;
            *piVar2 = iStack_1e4;
            *piVar3 = (int)(undefined8 *)local_1e0;
          }
        }
      }
      if (*piVar4 != 0) {
        iVar13 = *piVar2;
        piVar4 = (int *)(iVar7 + 0xa8);
        iVar14 = *piVar3;
        if ((*piVar4 != iVar13) || (*(int *)(iVar7 + 0xac) != iVar14)) {
          (*pcVar8)();
          cVar10 = (*extraout_w11_00)(iVar7,iVar13,iVar14,*puVar17,*puVar1);
          if (cVar10 == '\0') {
            *(int *)(iVar7 + 0xac) = 0;
            *piVar4 = 0;
          }
          else {
            *piVar4 = iVar13;
            *(int *)(iVar7 + 0xac) = iVar14;
          }
        }
      }
    }
    iVar7 = *(int *)(param_1 + 4);
    if (*(int *)(iVar7 + 0x1d064) != 0) {
      *(float *)(iVar7 + 0x1ceec) = 1.0;
      if (*(int *)(*(int *)(iVar7 + 4) + 0xd6) != 0) {
        (*(code *)PTR_FUN_101540e8)(&local_1f8);
        lVar21 = CONCAT44(uStack_1f4,local_1f8);
        lVar20 = *(longlong *)(iVar7 + 0xa0);
        if (lVar20 == 0) {
          *(longlong *)(iVar7 + 0xa0) = lVar21;
          lVar20 = lVar21;
        }
        lVar20 = (lVar21 - (ulonglong)*(uint *)(*(int *)(iVar7 + 4) + 0xd6) *
                           *(longlong *)(iVar7 + 0x98)) - lVar20;
        if (0 < lVar20) {
          lVar21 = *(longlong *)(iVar7 + 0x98) / 2;
          if (lVar20 < lVar21) {
            fVar27 = 1.0 - (float)((double)lVar20 / (double)lVar21);
          }
          else {
            fVar27 = 0.0;
          }
          *(float *)(iVar7 + 0x1ceec) = fVar27;
        }
      }
      if (*(float *)(iVar7 + 0x1ceec) != 0.0) {
        iVar7 = *(int *)(*(int *)(param_1 + 4) + 0x1cf24);
        uVar18 = FUN_10108f90(*(undefined4 *)(iVar7 + 0x1628),1,
                              *(undefined4 *)(*(int *)(iVar7 + 0x1340) + 0xc),
                              *(undefined8 *)(*(int *)(iVar7 + 0x1344) + 0x938),&local_60);
        if ((uVar18 & 1) != 0) {
          iVar7 = *(int *)(param_1 + 4);
          uVar12 = *(undefined4 *)
                    (*(int *)(iVar7 + 0x1cf20) + *(int *)(iVar7 + 0x34) * 0x18 + 0x520);
          uVar11 = FUN_100f9c00(*(undefined4 *)(*(int *)(iVar7 + 0x1cf24) + 0x1618),&local_1f0,
                                *(undefined4 *)(iVar7 + 0x1d068),0);
          puVar17 = (undefined4 *)(*pcVar8)(uVar11);
          (*extraout_w11_01)(uVar12,1,local_58,*puVar17,0);
          FUN_100fb2f8(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x1cf24) + 0x1344),
                       *(undefined4 *)(*(int *)(param_1 + 4) + 0x1cf2c));
          FUN_100fc690(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x1cf24) + 0x1344),
                       *(undefined4 *)(*(int *)(param_1 + 4) + 0x1cf2c));
          FUN_100fb648(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x1cf24) + 0x1344),*param_2,
                       0,0,4);
          FUN_100fb648(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x1cf24) + 0x1344),
                       *(undefined4 *)(*(int *)(param_1 + 4) + 0x1d064),0,0,0x80);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x1cf64) = 1;
          uVar12 = FUN_100a6520(*(int *)(*(int *)(param_1 + 4) + 0x1cf24) + 0x1640,0x10156cf0);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x1cf48) = uVar12;
          uVar12 = FUN_10056f20(*(int *)(*(int *)(param_1 + 4) + 0x1cf24) + 0x1630,&DAT_1014df68);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x1cf54) = uVar12;
          uVar12 = FUN_10056b60(*(int *)(*(int *)(param_1 + 4) + 0x1cf24) + 0x1660,&DAT_1014dfa0);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x1cf50) = uVar12;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x1cf58) =
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x1d048);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x1cf68) = param_2[2];
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x1cf6c) = 0;
          FUN_100fc5a0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x1cf24) + 0x1344),1,
                       auStack_54);
          FUN_100fcbb0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x1cf24) + 0x1344),6,
                       local_60);
          FUN_100fd310(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x1cf24) + 0x1344),1,
                       param_2 + 1,0,0);
          local_f0 = 0;
          uStack_e4 = 0;
          iVar7 = *(int *)(param_1 + 4);
          uStack_dc = 0;
          uStack_d4 = 0;
          uStack_c4 = 0;
          uStack_b4 = 0;
          iVar13 = *(int *)(param_2[7] + 8);
          uStack_9c = 0;
          iVar14 = *(int *)(param_2[7] + 0xc);
          uStack_bc = 0;
          uStack_ac = 0;
          uStack_a4 = 0;
          fStack_100 = (float)((iVar13 - *(int *)(iVar7 + 0xa8)) + -10);
          fStack_fc = (float)((iVar14 - *(int *)(iVar7 + 0xac)) + -10);
          fStack_f8 = (float)(iVar13 + -10);
          fStack_f4 = (float)(iVar14 + -10);
          uStack_c8 = *param_2;
          uStack_cc = 0;
          uStack_ec = 0x3f800000;
          local_e8 = 0x3f800000;
          FUN_100a09e8(iVar7,&fStack_100,*(undefined4 *)(iVar7 + 0x1d01c));
        }
      }
    }
  }
  return;
}

