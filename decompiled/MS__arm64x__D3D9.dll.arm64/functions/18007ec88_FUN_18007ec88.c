/*
 * FUN_18007ec88 at 18007ec88
 * undefined FUN_18007ec88(void)
 * Address ranges: 18007ec88-18007f3a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18007ec88(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined4 uVar12;
  int *piVar13;
  longlong lVar14;
  float *pfVar15;
  longlong lVar16;
  float *pfVar17;
  undefined8 *puVar18;
  longlong *plVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 local_198;
  float local_190;
  float local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined8 local_180;
  float local_170;
  float fStack_16c;
  undefined8 uStack_168;
  float local_160;
  float local_15c;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  float local_100;
  float fStack_fc;
  undefined8 local_f8;
  float local_f0;
  float fStack_ec;
  undefined8 uStack_e8;
  float local_e0;
  float fStack_dc;
  undefined8 local_d8;
  undefined8 local_d0;
  float local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined8 uStack_ac;
  longlong local_a0 [2];
  
  uVar4 = *(uint *)(*(longlong *)(param_1 + 0x10) + 0x20);
  if (uVar4 != 0) {
    fVar28 = (float)uVar4;
    fVar27 = *(float *)(param_2 + 5);
    fVar26 = fVar27 * fVar28;
    if (fVar26 != 0.0) {
      fVar25 = *(float *)((longlong)param_2 + 0x2c);
      fVar28 = fVar25 * fVar28;
      if (fVar28 != 0.0) {
        uVar1 = *(uint *)(param_2 + 2);
        uVar2 = *(uint *)((longlong)param_2 + 0x14);
        fVar24 = *(float *)(param_2 + 6);
        fVar23 = *(float *)((longlong)param_2 + 0x34);
        local_198 = 0;
        uVar20 = param_2[1];
        local_188 = 0;
        local_184 = 0x3f800000;
        uVar4 = *(uint *)(*(longlong *)(param_1 + 8) + 0x68);
        lVar14 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf60);
        lVar16 = (ulonglong)uVar4 * 0x18c0;
        lVar8 = lVar14 + 0x6b8;
        fVar22 = (float)*(uint *)(param_2 + 3);
        lVar9 = lVar16 + lVar14;
        fVar21 = (float)*(uint *)((longlong)param_2 + 0x1c);
        local_190 = fVar22;
        local_18c = fVar21;
        FUN_1800de3c8(lVar14,uVar4,&local_198);
        FUN_1800ddc18(lVar14,uVar4,&DAT_18022b180,0);
        FUN_1800dd588(lVar14,uVar4,&DAT_18022afe0,0,0xffffffff,0);
        FUN_1800ddee0(lVar14,uVar4,&DAT_18022b158);
        FUN_1800de6f8(lVar14,uVar4,5,*(undefined8 *)(lVar9 + 0xe88),*(undefined8 *)(lVar9 + 0xe78),
                      *(undefined8 *)(lVar9 + 0xe60),0);
        local_c8 = 0.0;
        uStack_c4 = 0;
        local_c0 = 0;
        uStack_bc = 0;
        uStack_b8 = 0;
        uStack_b4 = 0;
        local_d0 = uVar20;
        FUN_1800de818(lVar14,uVar4,4,&local_d0,0);
        FUN_1800de5e0(lVar14,uVar4);
        FUN_1800de6a0(lVar14,uVar4,0,0);
        plVar7 = *(longlong **)(lVar8 + lVar16);
        uVar4 = 0;
        if (*(uint *)(lVar9 + 0xea0) + 10 < 0x401) {
          uVar4 = *(uint *)(lVar9 + 0xea0);
        }
        *(uint *)(lVar9 + 0xea0) = uVar4 + 10;
        uVar12 = 4;
        if (uVar4 != 0) {
          uVar12 = 5;
        }
        iVar6 = (**(code **)(*plVar7 + 0x70))
                          (plVar7,*(undefined8 *)(lVar9 + 0xe98),0,uVar12,0,local_a0);
        if (-1 < iVar6) {
          uStack_168 = 0;
          local_158 = 0;
          uStack_148 = 0;
          local_138 = 0;
          uStack_128 = 0;
          local_118 = 0;
          uStack_108 = 0;
          fVar30 = fVar27 * 0.0 + fVar24;
          local_f8 = 0;
          uStack_e8 = 0;
          local_d8 = 0;
          fVar29 = fVar25 * 0.0 + fVar23;
          puVar18 = (undefined8 *)(local_a0[0] + (ulonglong)uVar4 * 0x10);
          fVar24 = (float)uVar1 * fVar27 + fVar24;
          fVar23 = (float)uVar2 * fVar25 + fVar23;
          fVar26 = (fVar26 + fVar26) / fVar22;
          fVar28 = (fVar28 + fVar28) / fVar21;
          local_160 = ((fVar30 + fVar30) - fVar22) / fVar22;
          fVar22 = ((fVar24 + fVar24) - fVar22) / fVar22;
          local_170 = fVar26 + local_160;
          local_15c = (fVar21 - (fVar29 + fVar29)) / fVar21;
          fVar26 = fVar22 - fVar26;
          fStack_fc = (fVar21 - (fVar23 + fVar23)) / fVar21;
          fStack_16c = local_15c - fVar28;
          local_140 = CONCAT44(local_15c,fVar22);
          local_150 = CONCAT44(fStack_16c,fVar26);
          fVar28 = fVar28 + fStack_fc;
          local_120 = CONCAT44(fStack_fc,fVar22);
          local_130 = CONCAT44(fVar28,fVar26);
          local_110 = CONCAT44(fVar28,local_170);
          puVar18[1] = 0;
          *puVar18 = CONCAT44(fStack_16c,local_170);
          puVar18[3] = 0;
          puVar18[2] = CONCAT44(local_15c,local_160);
          puVar18[5] = 0;
          puVar18[4] = local_150;
          puVar18[7] = 0;
          puVar18[6] = local_140;
          puVar18[9] = 0;
          puVar18[8] = local_130;
          puVar18[0xb] = 0;
          puVar18[10] = local_120;
          puVar18[0xd] = 0;
          puVar18[0xc] = local_110;
          puVar18[0xf] = 0;
          puVar18[0xe] = CONCAT44(fStack_fc,local_160);
          puVar18[0x11] = 0;
          puVar18[0x10] = CONCAT44(fStack_16c,local_170);
          puVar18[0x13] = 0;
          puVar18[0x12] = CONCAT44(local_15c,local_160);
          local_100 = local_160;
          local_f0 = local_170;
          fStack_ec = fStack_16c;
          local_e0 = local_160;
          fStack_dc = local_15c;
          (**(code **)(**(longlong **)(lVar8 + lVar16) + 0x78))
                    (*(longlong **)(lVar8 + lVar16),*(undefined8 *)(lVar9 + 0xe98),0);
          (**(code **)(**(longlong **)(lVar8 + lVar16) + 0x68))
                    (*(longlong **)(lVar8 + lVar16),10,uVar4);
        }
      }
    }
  }
  if (*(char *)(*(longlong *)(param_1 + 0x10) + 0x24) != '\0') {
    piVar13 = (int *)param_2[4];
    plVar7 = *(longlong **)(param_1 + 8);
    uVar4 = piVar13[2] - *piVar13;
    uVar1 = piVar13[3] - piVar13[1];
    if ((uVar4 != *(uint *)(plVar7 + 0x1e)) || (uVar1 != *(uint *)((longlong)plVar7 + 0xf4))) {
      *(uint *)(plVar7 + 0x1e) = uVar4;
      *(uint *)((longlong)plVar7 + 0xf4) = uVar1;
      if (uVar4 < 0x321 && uVar1 < 0x259) {
        plVar19 = &DAT_180246e70;
        puVar18 = &DAT_180246e78;
        pfVar17 = (float *)&DAT_180246e80;
        piVar13 = &DAT_180246e84;
        pfVar15 = (float *)&DAT_180246e88;
        uVar20 = 0x1f5;
        lVar8 = DAT_180246e70;
      }
      else {
        plVar19 = &DAT_180246e90;
        puVar18 = (undefined8 *)0x180246e98;
        pfVar17 = (float *)0x180246ea0;
        piVar13 = (int *)0x180246ea4;
        pfVar15 = (float *)0x180246ea8;
        uVar20 = 500;
        lVar8 = DAT_180246e90;
      }
      if (((lVar8 == 0) &&
          (lVar8 = (*__imp_USER32_dll_LoadImageW)(DAT_1802472b0,uVar20,0,0,0,0x2000), lVar8 != 0))
         && (iVar6 = (*__imp_GDI32_dll_GetObjectW)(lVar8,0x20,&local_198), iVar6 != 0)) {
        lVar9 = (*__imp_GDI32_dll_CreateCompatibleDC)(0);
        if (lVar9 != 0) {
          lVar14 = (*__imp_GDI32_dll_CreateCompatibleDC)(0);
          if (lVar14 != 0) {
            uStack_bc = 0;
            uStack_b8 = 0;
            uStack_b4 = 0;
            uStack_b0 = 0;
            uStack_ac = 0;
            local_c8 = local_190;
            uStack_c4 = 0x200001;
            local_c0 = 0;
            local_d0 = CONCAT44(local_198._4_4_,0x28);
            lVar16 = (*__imp_GDI32_dll_CreateDIBSection)(0,&local_d0,0,local_a0,0,0);
            *plVar19 = lVar16;
            if (lVar16 != 0) {
              uVar20 = (*__imp_GDI32_dll_SelectObject)(lVar9,lVar16);
              uVar10 = (*__imp_GDI32_dll_SelectObject)(lVar14,lVar8);
              (*__imp_GDI32_dll_BitBlt)(lVar9,0,0,local_198._4_4_,local_190,lVar14,0,0,0xcc0020);
              (*__imp_GDI32_dll_SelectObject)(lVar9,uVar20);
              (*__imp_GDI32_dll_SelectObject)(lVar14,uVar10);
            }
            (*__imp_GDI32_dll_DeleteDC)(lVar14);
          }
          (*__imp_GDI32_dll_DeleteDC)(lVar9);
        }
        if (*plVar19 != 0) {
          iVar6 = (*__imp_GDI32_dll_GetObjectW)(*plVar19,0x20,&local_198);
          if (iVar6 == 0) {
            (*__imp_GDI32_dll_DeleteObject)(*plVar19);
            *plVar19 = 0;
          }
          else {
            *puVar18 = local_180;
            *pfVar17 = local_18c;
            *piVar13 = local_198._4_4_;
            *pfVar15 = local_190;
          }
        }
      }
      if (*plVar19 != 0) {
        iVar6 = *piVar13;
        fVar28 = *pfVar15;
        if (((int)plVar7[0x1d] != iVar6) || (*(float *)((longlong)plVar7 + 0xec) != fVar28)) {
          cVar5 = (**(code **)(*plVar7 + 0x160))(plVar7,iVar6,fVar28,*puVar18,*pfVar17);
          if (cVar5 == '\0') {
            *(undefined4 *)(plVar7 + 0x1d) = 0;
            *(undefined4 *)((longlong)plVar7 + 0xec) = 0;
          }
          else {
            *(int *)(plVar7 + 0x1d) = iVar6;
            *(float *)((longlong)plVar7 + 0xec) = fVar28;
          }
        }
      }
    }
    if ((*(longlong *)(*(longlong *)(param_1 + 8) + 0x1d548) != 0) &&
       (uVar11 = FUN_1800a23a8(), (uVar11 & 1) != 0)) {
      FUN_1800dd588(*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cf60),
                    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x68),&DAT_180244600,0,0xffffffff,0
                   );
      FUN_1800ddc18(*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cf60),
                    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x68),&DAT_18022b180,0);
      FUN_1800ddee0(*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cf60),
                    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x68),&DAT_18022b158);
      FUN_1800de478(*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cf60),
                    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x68));
      lVar8 = *(longlong *)(param_1 + 8);
      local_160 = 0.0;
      local_110 = 0;
      uStack_108 = 0;
      iVar6 = *(int *)(param_2[4] + 8);
      iVar3 = *(int *)(param_2[4] + 0xc);
      local_170 = (float)((iVar6 - *(int *)(lVar8 + 0xe8)) + -10);
      fStack_16c = (float)((iVar3 - *(int *)(lVar8 + 0xec)) + -10);
      local_140 = *param_2;
      local_138 = param_2[1];
      uStack_128 = *(undefined8 *)(lVar8 + 0x1d540);
      local_130 = 0;
      uStack_168 = CONCAT44((float)(iVar3 + -10),(float)(iVar6 + -10));
      local_120 = *(undefined8 *)(lVar8 + 0x1d548);
      local_15c = 1.0;
      local_158 = 0x3f800000;
      local_118 = 0;
      uStack_148 = 0;
      local_150 = 0;
      FUN_18007f438(lVar8,&local_170,*(undefined8 *)(lVar8 + 0x1d060));
    }
  }
  return;
}

