/*
 * FUN_100aed90 at 100aed90
 * undefined FUN_100aed90(void)
 * Address ranges: 100aed90-100af65f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100aed90(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int *piVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  code *pcVar10;
  char cVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_15c [2];
  uint local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  code *local_13c;
  undefined1 auStack_138 [4];
  float local_134;
  int iStack_130;
  undefined4 local_12c;
  undefined4 local_124;
  float local_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  float local_100;
  float fStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  float local_f0;
  float fStack_ec;
  longlong local_e8;
  float local_e0;
  float fStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  float local_d0;
  float fStack_cc;
  undefined8 local_c8;
  float local_c0;
  float fStack_bc;
  undefined8 uStack_b8;
  float local_b0;
  float fStack_ac;
  undefined8 local_a8;
  float local_a0;
  float fStack_9c;
  undefined8 uStack_98;
  float fStack_90;
  float fStack_8c;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 uStack_7c;
  undefined4 local_74;
  undefined8 local_70;
  float fStack_68;
  float fStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  
  pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar6 = *(uint *)(*(int *)(param_1 + 8) + 0x1c);
  local_13c = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (uVar6 != 0) {
    fVar20 = (float)uVar6;
    local_150 = (float)param_2[7];
    local_140 = local_150 * fVar20;
    if (local_140 != 0.0) {
      local_148 = (float)param_2[8];
      fVar20 = local_148 * fVar20;
      if (fVar20 != 0.0) {
        local_14c = (float)param_2[9];
        local_70 = 0;
        local_144 = (float)param_2[10];
        local_60 = 0;
        local_154 = param_2[2];
        local_5c = 0x3f800000;
        uVar6 = param_2[3];
        uVar12 = param_2[1];
        iVar7 = *(int *)(*(int *)(param_1 + 4) + 0x34);
        iVar13 = *(int *)(*(int *)(param_1 + 4) + 0x1cf20);
        iVar14 = iVar13 + iVar7 * 0x1510;
        local_15c[0] = (float)(uint)param_2[4];
        fVar23 = (float)(uint)param_2[5];
        fStack_68 = local_15c[0];
        fStack_64 = fVar23;
        FUN_10129c28(iVar13,iVar7,&local_70);
        FUN_10129498(iVar13,iVar7,&DAT_1018a5f0,0);
        FUN_10128c18(iVar13,iVar7,0x1018a450,0,0xffffffff,0);
        FUN_10129770(iVar13,iVar7,&DAT_1018a5c8);
        FUN_1012a100(iVar13,iVar7,5,*(undefined4 *)(iVar14 + 0x988),*(undefined4 *)(iVar14 + 0x980),
                     *(undefined4 *)(iVar14 + 0x974),0);
        uStack_7c = 0;
        local_74 = 0;
        local_80 = uVar12;
        FUN_1012a2c0(iVar13,iVar7,4,&local_80,0);
        local_15c[1] = 2.24208e-44;
        FUN_10129f40(iVar13,iVar7);
        FUN_1012a060(iVar13,iVar7,0,0);
        iVar13 = *(int *)(iVar14 + 0x994);
        iVar7 = 0;
        if (iVar13 + 10U < 0x401) {
          iVar7 = iVar13;
        }
        *(int *)(iVar14 + 0x994) = iVar7 + 10;
        uVar12 = (*pcVar10)();
        iVar13 = (*extraout_w11)(uVar12,*(undefined4 *)(iVar14 + 0x990),0);
        if (-1 < iVar13) {
          fStack_118 = 0.0;
          fStack_114 = 0.0;
          local_108 = 0;
          uStack_104 = 0;
          uStack_f8 = 0;
          uStack_f4 = 0;
          local_e8 = 0;
          uStack_d8 = 0;
          uStack_d4 = 0;
          local_c8 = 0;
          uStack_b8 = 0;
          puVar5 = (undefined8 *)(local_58 + iVar7 * 0x10);
          local_a8 = 0;
          uStack_98 = 0;
          local_88 = 0;
          fVar22 = (float)local_154 * local_150 + local_14c;
          fVar21 = (float)uVar6 * local_148 + local_144;
          local_100 = (local_140 + local_140) / local_15c[0];
          fStack_dc = (fVar20 + fVar20) / fVar23;
          fVar20 = local_150 * 0.0 + local_14c;
          fStack_110 = ((fVar20 + fVar20) - local_15c[0]) / local_15c[0];
          local_f0 = ((fVar22 + fVar22) - local_15c[0]) / local_15c[0];
          fVar20 = local_148 * 0.0 + local_144;
          local_120 = local_100 + fStack_110;
          local_100 = local_f0 - local_100;
          local_10c = (fVar23 - (fVar20 + fVar20)) / fVar23;
          fStack_cc = (fVar23 - (fVar21 + fVar21)) / fVar23;
          fStack_11c = local_10c - fStack_dc;
          fStack_dc = fStack_dc + fStack_cc;
          puVar5[1] = 0;
          *puVar5 = CONCAT44(fStack_11c,local_120);
          puVar5[3] = 0;
          puVar5[2] = CONCAT44(local_10c,fStack_110);
          puVar5[5] = 0;
          puVar5[4] = CONCAT44(fStack_11c,local_100);
          puVar5[7] = 0;
          puVar5[6] = CONCAT44(local_10c,local_f0);
          puVar5[9] = 0;
          puVar5[8] = CONCAT44(fStack_dc,local_100);
          puVar5[0xb] = 0;
          puVar5[10] = CONCAT44(fStack_cc,local_f0);
          puVar5[0xd] = 0;
          puVar5[0xc] = CONCAT44(fStack_dc,local_120);
          puVar5[0xf] = 0;
          puVar5[0xe] = CONCAT44(fStack_cc,fStack_110);
          puVar5[0x11] = 0;
          puVar5[0x10] = CONCAT44(fStack_11c,local_120);
          puVar5[0x13] = 0;
          puVar5[0x12] = CONCAT44(local_10c,fStack_110);
          fStack_fc = fStack_11c;
          fStack_ec = local_10c;
          local_e0 = local_100;
          local_d0 = local_f0;
          local_c0 = local_120;
          fStack_bc = fStack_dc;
          local_b0 = fStack_110;
          fStack_ac = fStack_cc;
          local_a0 = local_120;
          fStack_9c = fStack_11c;
          fStack_90 = fStack_110;
          fStack_8c = local_10c;
          uVar12 = (*pcVar10)();
          (*extraout_w11_00)(uVar12,*(undefined4 *)(iVar14 + 0x990),0);
          uVar12 = (*pcVar10)();
          (*extraout_w11_01)(uVar12,10,iVar7);
        }
      }
    }
  }
  if (*(char *)(*(int *)(param_1 + 8) + 0x20) != '\0') {
    piVar8 = (int *)param_2[6];
    iVar7 = *(int *)(param_1 + 4);
    uVar6 = piVar8[2] - *piVar8;
    uVar9 = piVar8[3] - piVar8[1];
    if ((uVar6 != *(uint *)(iVar7 + 0xb0)) || (uVar9 != *(uint *)(iVar7 + 0xb4))) {
      *(uint *)(iVar7 + 0xb0) = uVar6;
      *(uint *)(iVar7 + 0xb4) = uVar9;
      if (uVar6 < 0x321 && uVar9 < 0x259) {
        piVar8 = &DAT_10195b10;
        puVar1 = &DAT_10195b14;
        puVar2 = &DAT_10195b18;
        pfVar3 = (float *)&DAT_10195b1c;
        piVar4 = &DAT_10195b20;
        uVar19 = 0x1f5;
        iVar13 = DAT_10195b10;
      }
      else {
        piVar8 = &DAT_10195b24;
        puVar1 = (undefined4 *)0x10195b28;
        puVar2 = (undefined4 *)0x10195b2c;
        pfVar3 = (float *)0x10195b30;
        piVar4 = (int *)0x10195b34;
        uVar19 = 500;
        iVar13 = DAT_10195b24;
      }
      if (((iVar13 == 0) &&
          (iVar13 = (*(code *)PTR_FUN_10191228)(DAT_1019ac50,uVar19,0,0,0,0x2000), iVar13 != 0)) &&
         (iVar14 = (*(code *)PTR_FUN_10191024)(iVar13,0x18,auStack_138), iVar14 != 0)) {
        iVar14 = (*(code *)PTR_FUN_10191004)(0);
        if (iVar14 != 0) {
          iVar15 = (*(code *)PTR_FUN_10191004)(0);
          if (iVar15 != 0) {
            local_10c = 0.0;
            local_108 = 0;
            uStack_104 = 0;
            local_100 = 0.0;
            fStack_fc = 0.0;
            uStack_f8 = 0;
            fStack_118 = (float)iStack_130;
            fStack_114 = 2.938737e-39;
            fStack_110 = 0.0;
            local_120 = 5.60519e-44;
            fStack_11c = local_134;
            iVar16 = (*(code *)PTR_FUN_1019100c)(0,&local_120,0,local_15c,0,0);
            *piVar8 = iVar16;
            if (iVar16 != 0) {
              uVar12 = (*(code *)PTR_FUN_10191034)(iVar14,iVar16);
              uVar17 = (*(code *)PTR_FUN_10191034)(iVar15,iVar13);
              (*(code *)__hybrid_CompilerIAT)(iVar14,0,0,local_134,iStack_130,iVar15,0,0,0xcc0020);
              (*(code *)PTR_FUN_10191034)(iVar14,uVar12);
              (*(code *)PTR_FUN_10191034)(iVar15,uVar17);
            }
            (*(code *)PTR_FUN_10191014)(iVar15);
          }
          (*(code *)PTR_FUN_10191014)(iVar14);
        }
        if (*piVar8 != 0) {
          iVar13 = (*(code *)PTR_FUN_10191024)(*piVar8,0x18,auStack_138);
          if (iVar13 == 0) {
            (*(code *)PTR_FUN_10191018)(*piVar8);
            *piVar8 = 0;
          }
          else {
            *puVar1 = local_124;
            *puVar2 = local_12c;
            *pfVar3 = local_134;
            *piVar4 = iStack_130;
          }
        }
      }
      if (*piVar8 != 0) {
        fVar20 = *pfVar3;
        pfVar3 = (float *)(iVar7 + 0xa8);
        iVar13 = *piVar4;
        if ((*pfVar3 != fVar20) || (*(int *)(iVar7 + 0xac) != iVar13)) {
          (*local_13c)();
          cVar11 = (*extraout_w11_02)(iVar7,fVar20,iVar13,*puVar1,*puVar2);
          if (cVar11 == '\0') {
            *(int *)(iVar7 + 0xac) = 0;
            *pfVar3 = 0.0;
          }
          else {
            *(int *)(iVar7 + 0xac) = iVar13;
            *pfVar3 = fVar20;
          }
        }
      }
    }
    if ((*(int *)(*(int *)(param_1 + 4) + 0x1d220) != 0) &&
       (uVar18 = FUN_100e0690(*(int *)(param_1 + 4)), (uVar18 & 1) != 0)) {
      FUN_10128c18(*(undefined4 *)(*(int *)(param_1 + 4) + 0x1cf20),
                   *(undefined4 *)(*(int *)(param_1 + 4) + 0x34),0x10193d60,0,0xffffffff,0);
      FUN_10129498(*(undefined4 *)(*(int *)(param_1 + 4) + 0x1cf20),
                   *(undefined4 *)(*(int *)(param_1 + 4) + 0x34),&DAT_1018a5f0,0);
      FUN_10129770(*(undefined4 *)(*(int *)(param_1 + 4) + 0x1cf20),
                   *(undefined4 *)(*(int *)(param_1 + 4) + 0x34),&DAT_1018a5c8);
      FUN_10129d28(*(undefined4 *)(*(int *)(param_1 + 4) + 0x1cf20),
                   *(undefined4 *)(*(int *)(param_1 + 4) + 0x34));
      fStack_110 = 0.0;
      uStack_104 = 0;
      local_100 = 0.0;
      fStack_fc = 0.0;
      uStack_f8 = 0;
      uStack_f4 = 0;
      iVar7 = *(int *)(param_1 + 4);
      iVar13 = *(int *)(param_2[6] + 8);
      iVar14 = *(int *)(param_2[6] + 0xc);
      local_120 = (float)((iVar13 - *(int *)(iVar7 + 0xa8)) + -10);
      fStack_11c = (float)((iVar14 - *(int *)(iVar7 + 0xac)) + -10);
      fStack_118 = (float)(iVar13 + -10);
      fStack_114 = (float)(iVar14 + -10);
      local_f0 = (float)*param_2;
      fStack_ec = (float)param_2[1];
      local_10c = 1.0;
      local_108 = 0x3f800000;
      fStack_dc = 0.0;
      uStack_d8 = 0;
      uStack_d4 = 0;
      local_e8 = (ulonglong)*(uint *)(iVar7 + 0x1d21c) << 0x20;
      local_e0 = *(float *)(iVar7 + 0x1d220);
      FUN_100af770(iVar7,&local_120,*(undefined4 *)(iVar7 + 0x1cfa0));
    }
  }
  return;
}

