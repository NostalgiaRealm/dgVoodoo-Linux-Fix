/*
 * FUN_1000b1c0 at 1000b1c0
 * undefined FUN_1000b1c0(void)
 * Address ranges: 1000b1c0-1000ba27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000b1c0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int *piVar5;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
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
  float fVar24;
  float local_15c [2];
  uint local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  code *local_140;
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
  uVar7 = *(uint *)(*(int *)(param_1 + 8) + 0x1c);
  local_140 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (uVar7 != 0) {
    fVar20 = (float)uVar7;
    local_150 = (float)param_2[7];
    local_15c[0] = local_150 * fVar20;
    if (local_15c[0] != 0.0) {
      local_148 = (float)param_2[8];
      fVar20 = local_148 * fVar20;
      if (fVar20 != 0.0) {
        local_14c = (float)param_2[9];
        local_70 = 0;
        local_144 = (float)param_2[10];
        local_60 = 0;
        local_154 = param_2[2];
        local_5c = 0x3f800000;
        uVar7 = param_2[3];
        uVar12 = param_2[1];
        iVar8 = *(int *)(*(int *)(param_1 + 4) + 0x34);
        iVar13 = *(int *)(*(int *)(param_1 + 4) + 0xcf20);
        iVar14 = iVar13 + iVar8 * 0x1510;
        fVar24 = (float)(uint)param_2[4];
        fVar23 = (float)(uint)param_2[5];
        fStack_68 = fVar24;
        fStack_64 = fVar23;
        FUN_10075b58(iVar13,iVar8,&local_70);
        FUN_100753e0(iVar13,iVar8,&DAT_100c3440);
        FUN_10075088(iVar13,iVar8,&DAT_100c32a0);
        FUN_100756b0(iVar13,iVar8);
        FUN_100761d0(iVar13,iVar8);
        uStack_7c = 0;
        local_74 = 0;
        local_80 = uVar12;
        FUN_10076380(iVar13,iVar8,4,&local_80,0);
        puVar1 = (undefined4 *)(iVar14 + 0x990);
        local_15c[1] = 2.24208e-44;
        FUN_10076088(iVar13,iVar8);
        FUN_10076148(iVar13,iVar8);
        piVar2 = (int *)(iVar14 + 0x994);
        iVar13 = *piVar2;
        iVar8 = 0;
        if (iVar13 + 10U < 0x401) {
          iVar8 = iVar13;
        }
        *piVar2 = iVar8 + 10;
        uVar12 = (*pcVar10)();
        iVar13 = (*extraout_w11)(uVar12,*puVar1,0);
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
          puVar6 = (undefined8 *)(local_58 + iVar8 * 0x10);
          local_a8 = 0;
          uStack_98 = 0;
          local_88 = 0;
          fVar22 = (float)local_154 * local_150 + local_14c;
          fVar21 = (float)uVar7 * local_148 + local_144;
          local_100 = (local_15c[0] + local_15c[0]) / fVar24;
          fStack_dc = (fVar20 + fVar20) / fVar23;
          fVar20 = local_150 * 0.0 + local_14c;
          fStack_110 = ((fVar20 + fVar20) - fVar24) / fVar24;
          local_f0 = ((fVar22 + fVar22) - fVar24) / fVar24;
          fVar20 = local_148 * 0.0 + local_144;
          local_120 = local_100 + fStack_110;
          local_100 = local_f0 - local_100;
          local_10c = (fVar23 - (fVar20 + fVar20)) / fVar23;
          fStack_cc = (fVar23 - (fVar21 + fVar21)) / fVar23;
          fStack_11c = local_10c - fStack_dc;
          fStack_dc = fStack_dc + fStack_cc;
          puVar6[1] = 0;
          *puVar6 = CONCAT44(fStack_11c,local_120);
          puVar6[3] = 0;
          puVar6[2] = CONCAT44(local_10c,fStack_110);
          puVar6[5] = 0;
          puVar6[4] = CONCAT44(fStack_11c,local_100);
          puVar6[7] = 0;
          puVar6[6] = CONCAT44(local_10c,local_f0);
          puVar6[9] = 0;
          puVar6[8] = CONCAT44(fStack_dc,local_100);
          puVar6[0xb] = 0;
          puVar6[10] = CONCAT44(fStack_cc,local_f0);
          puVar6[0xd] = 0;
          puVar6[0xc] = CONCAT44(fStack_dc,local_120);
          puVar6[0xf] = 0;
          puVar6[0xe] = CONCAT44(fStack_cc,fStack_110);
          puVar6[0x11] = 0;
          puVar6[0x10] = CONCAT44(fStack_11c,local_120);
          puVar6[0x13] = 0;
          puVar6[0x12] = CONCAT44(local_10c,fStack_110);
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
          (*extraout_w11_00)(uVar12,*puVar1,0);
          uVar12 = (*pcVar10)();
          (*extraout_w11_01)(uVar12,10,iVar8);
        }
      }
    }
  }
  if (*(char *)(*(int *)(param_1 + 8) + 0x20) != '\0') {
    piVar2 = (int *)param_2[6];
    iVar8 = *(int *)(param_1 + 4);
    uVar7 = piVar2[2] - *piVar2;
    uVar9 = piVar2[3] - piVar2[1];
    if ((uVar7 != *(uint *)(iVar8 + 0xb0)) || (uVar9 != *(uint *)(iVar8 + 0xb4))) {
      *(uint *)(iVar8 + 0xb0) = uVar7;
      *(uint *)(iVar8 + 0xb4) = uVar9;
      if (uVar7 < 0x321 && uVar9 < 0x259) {
        piVar2 = &DAT_100cd0f0;
        puVar1 = &DAT_100cd0f4;
        puVar3 = &DAT_100cd0f8;
        pfVar4 = (float *)&DAT_100cd0fc;
        piVar5 = &DAT_100cd100;
        uVar19 = 0x12d;
        iVar13 = DAT_100cd0f0;
      }
      else {
        piVar2 = &DAT_100cd104;
        puVar1 = (undefined4 *)0x100cd108;
        puVar3 = (undefined4 *)0x100cd10c;
        pfVar4 = (float *)0x100cd110;
        piVar5 = (int *)0x100cd114;
        uVar19 = 300;
        iVar13 = DAT_100cd104;
      }
      if (((iVar13 == 0) &&
          (iVar13 = (*(code *)PTR_FUN_100c9270)(DAT_100d1a70,uVar19,0,0,0,0x2000), iVar13 != 0)) &&
         (iVar14 = (*(code *)PTR_FUN_100c9034)(iVar13,0x18,auStack_138), iVar14 != 0)) {
        iVar14 = (*(code *)PTR_FUN_100c9008)(0);
        if (iVar14 != 0) {
          iVar15 = (*(code *)PTR_FUN_100c9008)(0);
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
            iVar16 = (*(code *)PTR_FUN_100c9010)(0,&local_120,0,local_15c,0,0);
            *piVar2 = iVar16;
            if (iVar16 != 0) {
              uVar12 = (*(code *)PTR_FUN_100c9058)(iVar14,iVar16);
              uVar17 = (*(code *)PTR_FUN_100c9058)(iVar15,iVar13);
              (*(code *)__hybrid_CompilerIAT)(iVar14,0,0,local_134,iStack_130,iVar15,0,0,0xcc0020);
              (*(code *)PTR_FUN_100c9058)(iVar14,uVar12);
              (*(code *)PTR_FUN_100c9058)(iVar15,uVar17);
            }
            (*(code *)PTR_FUN_100c901c)(iVar15);
          }
          (*(code *)PTR_FUN_100c901c)(iVar14);
        }
        if (*piVar2 != 0) {
          iVar13 = (*(code *)PTR_FUN_100c9034)(*piVar2,0x18,auStack_138);
          if (iVar13 == 0) {
            (*(code *)PTR_FUN_100c9020)(*piVar2);
            *piVar2 = 0;
          }
          else {
            *puVar1 = local_124;
            *puVar3 = local_12c;
            *pfVar4 = local_134;
            *piVar5 = iStack_130;
          }
        }
      }
      if (*piVar2 != 0) {
        fVar20 = *pfVar4;
        pfVar4 = (float *)(iVar8 + 0xa8);
        iVar13 = *piVar5;
        if ((*pfVar4 != fVar20) || (*(int *)(iVar8 + 0xac) != iVar13)) {
          (*local_140)();
          cVar11 = (*extraout_w11_02)(iVar8,fVar20,iVar13,*puVar1,*puVar3);
          if (cVar11 == '\0') {
            *(int *)(iVar8 + 0xac) = 0;
            *pfVar4 = 0.0;
          }
          else {
            *(int *)(iVar8 + 0xac) = iVar13;
            *pfVar4 = fVar20;
          }
        }
      }
    }
    if ((*(int *)(*(int *)(param_1 + 4) + 0xd220) != 0) &&
       (uVar18 = FUN_100358c0(*(int *)(param_1 + 4)), (uVar18 & 1) != 0)) {
      FUN_10075088(*(undefined4 *)(*(int *)(param_1 + 4) + 0xcf20),
                   *(undefined4 *)(*(int *)(param_1 + 4) + 0x34),0x100ca2d0);
      FUN_100753e0(*(undefined4 *)(*(int *)(param_1 + 4) + 0xcf20),
                   *(undefined4 *)(*(int *)(param_1 + 4) + 0x34),&DAT_100c3440);
      FUN_100756b0(*(undefined4 *)(*(int *)(param_1 + 4) + 0xcf20),
                   *(undefined4 *)(*(int *)(param_1 + 4) + 0x34));
      FUN_10075c58(*(undefined4 *)(*(int *)(param_1 + 4) + 0xcf20),
                   *(undefined4 *)(*(int *)(param_1 + 4) + 0x34));
      fStack_110 = 0.0;
      uStack_104 = 0;
      local_100 = 0.0;
      fStack_fc = 0.0;
      uStack_f8 = 0;
      uStack_f4 = 0;
      fStack_dc = 0.0;
      uStack_d8 = 0;
      uStack_d4 = 0;
      iVar8 = *(int *)(param_1 + 4);
      iVar13 = *(int *)(param_2[6] + 8);
      iVar14 = *(int *)(param_2[6] + 0xc);
      local_120 = (float)((iVar13 - *(int *)(iVar8 + 0xa8)) + -10);
      fStack_11c = (float)((iVar14 - *(int *)(iVar8 + 0xac)) + -10);
      fStack_118 = (float)(iVar13 + -10);
      fStack_114 = (float)(iVar14 + -10);
      local_f0 = (float)*param_2;
      fStack_ec = (float)param_2[1];
      local_e8 = (ulonglong)*(uint *)(iVar8 + 0xd21c) << 0x20;
      local_e0 = *(float *)(iVar8 + 0xd220);
      local_10c = 1.0;
      local_108 = 0x3f800000;
      FUN_1000ba80(iVar8,&local_120,*(undefined4 *)(iVar8 + 0xcfa0));
    }
  }
  return;
}

