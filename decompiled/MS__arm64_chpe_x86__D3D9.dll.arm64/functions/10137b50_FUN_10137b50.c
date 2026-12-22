/*
 * FUN_10137b50 at 10137b50
 * undefined FUN_10137b50(void)
 * Address ranges: 10137b50-10138447
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_10137b50(undefined4 param_1,int *param_2)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined8 *puVar5;
  code *pcVar6;
  int *piVar7;
  longlong *plVar8;
  int *piVar9;
  short *psVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  char cVar13;
  short sVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  ulonglong uVar19;
  undefined4 *extraout_w8;
  longlong lVar20;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint uVar21;
  int *piVar22;
  undefined4 *puVar23;
  uint local_f8 [2];
  uint *local_f0;
  int *local_ec;
  int *local_e8;
  int *local_e4;
  int local_e0;
  longlong *local_dc;
  int *local_d8;
  int *local_d4;
  int *local_d0;
  undefined8 *local_cc;
  undefined4 *local_c8;
  undefined8 *local_c4;
  undefined8 *local_c0;
  undefined4 local_bc;
  int *local_b8;
  int *local_b4;
  int *local_b0;
  short *local_ac;
  int *local_a8;
  undefined4 *local_a4;
  undefined4 *local_a0;
  undefined1 *puStack_9c;
  undefined4 *local_98;
  int *local_94;
  undefined8 *local_90;
  undefined4 *local_8c;
  uint *local_88;
  undefined8 *local_84;
  undefined1 *local_80;
  undefined4 *local_7c;
  undefined4 *local_78;
  int *local_74;
  undefined8 local_70;
  undefined4 *local_68;
  undefined8 local_64;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  
  local_d8 = param_2;
  iVar15 = FUN_10156160(0x17744);
  iVar17 = 0x10;
  puVar3 = (undefined4 *)(iVar15 + 0x43U & 0xffffffc0);
  local_74 = puVar3 + -1;
  *local_74 = iVar15;
  uVar21 = (uint)puVar3 | 0x18;
  puVar3[2] = 0;
  local_ac = (short *)(puVar3 + 3);
  *local_ac = 0;
  local_a8 = puVar3 + 4;
  *local_a8 = 0;
  *puVar3 = &PTR_D3DPERF_GetStatus_native_10185094;
  do {
    iVar17 = iVar17 + -1;
    FUN_1012b850(uVar21);
    uVar21 = uVar21 + 0x28;
  } while (iVar17 != 0);
  puVar3[0xa6] = param_1;
  local_d0 = puVar3 + 0xa9;
  local_a0 = puVar3 + 0xb5;
  local_d0[0] = 0;
  local_d0[1] = 0;
  local_e4 = puVar3 + 0xaa;
  local_cc = (undefined8 *)(puVar3 + 0xab);
  piVar1 = puVar3 + 0xa7;
  *local_cc = 0;
  local_c8 = puVar3 + 0xac;
  local_c4 = (undefined8 *)(puVar3 + 0xad);
  piVar22 = puVar3 + 0xae;
  *local_c4 = 0;
  local_d4 = puVar3 + 0xaf;
  local_d4[0] = 0;
  local_d4[1] = 0;
  local_a4 = puVar3 + 0xb0;
  *(undefined8 *)(puVar3 + 0xb1) = 0;
  local_b8 = puVar3 + 0xb2;
  local_b4 = puVar3 + 0xb3;
  local_b4[0] = 0;
  local_b4[1] = 0;
  local_b0 = puVar3 + 0xb4;
  *local_a0 = 0x10000;
  local_ec = (int *)((int)puVar3 + 0x2d5);
  local_80 = (undefined1 *)((int)puVar3 + 0x2d6);
  puStack_9c = (undefined1 *)((int)puVar3 + 0x2d7);
  local_98 = puVar3 + 0xb6;
  iVar17 = 8;
  *(undefined1 *)local_98 = 0;
  local_c0 = (undefined8 *)(puVar3 + 0xb7);
  piVar1[0] = 0;
  piVar1[1] = 0;
  puVar5 = local_c0;
  do {
    *(undefined8 *)((int)puVar5 + 4) = 0;
    *(undefined4 *)((int)puVar5 + 0xc) = 0;
    iVar17 = iVar17 + -1;
    puVar5 = puVar5 + 7;
  } while (iVar17 != 0);
  local_8c = puVar3 + 0x127;
  *local_8c = 0;
  *(undefined8 *)(puVar3 + 0x12e) = 0;
  *(undefined8 *)(puVar3 + 0x130) = 0;
  *(undefined8 *)(puVar3 + 0x132) = 0;
  puVar3[0x138] = 0;
  *(undefined1 *)(puVar3 + 0x139) = 0;
  local_e8 = puVar3 + 0x13a;
  *local_e8 = (int)&PTR_s_DGD3D12ROOT_10192170;
  iVar17 = 0x10;
  *(undefined8 *)(puVar3 + 0x13b) = 0;
  *(undefined8 *)(puVar3 + 0x13d) = 0;
  local_dc = (longlong *)(puVar3 + 0x140);
  *local_dc = 0;
  local_90 = (undefined8 *)(puVar3 + 0x128);
  *(undefined8 *)(puVar3 + 0x12a) = 0;
  *local_90 = 0;
  *(undefined8 *)(puVar3 + 300) = 0;
  *(undefined8 *)(puVar3 + 0x136) = 0;
  *(undefined8 *)(puVar3 + 0x134) = 0;
  puVar23 = puVar3 + 0x148;
  do {
    *puVar23 = 0;
    puVar23[2] = 0xc000;
    puVar23[4] = 0;
    *(undefined1 *)((int)puVar23 + 0x15) = 0;
    iVar17 = iVar17 + -1;
    puVar23 = puVar23 + 6;
  } while (iVar17 != 0);
  local_94 = puVar3 + 0x1a8;
  *local_94 = 0;
  local_78 = puVar3 + 0x143;
  local_88 = puVar3 + 0x144;
  *local_88 = (uint)puVar3;
  local_84 = (undefined8 *)(puVar3 + 0x145);
  puVar23 = puVar3 + 0x1b0;
  *local_84 = 0;
  local_f0 = puVar3 + 0x146;
  local_7c = puVar3 + 0x147;
  iVar17 = 0x10;
  *local_7c = 0;
  *puVar3 = &PTR_FUN_10185264;
  puVar3[0x142] = &PTR_FUN_10185340;
  *local_78 = &PTR_FUN_101852ac;
  do {
    iVar17 = iVar17 + -1;
    FUN_10146e20(puVar23);
    puVar23 = puVar23 + 0x5c0;
  } while (iVar17 != 0);
  uVar16 = FUN_1013dcf0();
  puVar3[0x5db0] = uVar16;
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((*piVar1 == 0) && (*piVar22 == 0)) {
    iVar17 = (*(code *)PTR_FUN_101910c8)(&DAT_1018aaa0);
    *piVar1 = iVar17;
    if (iVar17 == 0) goto LAB_101383f0;
    iVar17 = (*(code *)PTR_FUN_101910a4)(iVar17,s_CreateDXGIFactory1_1018aab0);
    piVar7 = local_e8;
    *local_e4 = iVar17;
    if (iVar17 != 0) {
      iVar17 = (*(code *)PTR_FUN_101910c8)(*(undefined4 *)(*local_e8 + 8));
      *piVar22 = iVar17;
      if (iVar17 != 0) {
        iVar17 = (*(code *)PTR_FUN_101910a4)(iVar17,*(undefined4 *)(*piVar7 + 0xc));
        *local_d4 = iVar17;
        if (iVar17 != 0) {
          *(undefined4 *)local_cc = 0;
          *local_d0 = 0;
          *local_c8 = 0;
          *(undefined4 *)local_c4 = 0;
          local_c0[1] = 0;
          *local_c0 = 0;
          local_c0[3] = 0;
          local_c0[2] = 0;
          local_c0[5] = 0;
          local_c0[4] = 0;
          local_c0[7] = 0;
          local_c0[6] = 0;
          local_c0[9] = 0;
          local_c0[8] = 0;
          local_c0[0xb] = 0;
          local_c0[10] = 0;
          local_c0[0xd] = 0;
          local_c0[0xc] = 0;
          local_c0[0xf] = 0;
          local_c0[0xe] = 0;
          local_c0[0x11] = 0;
          local_c0[0x10] = 0;
          local_c0[0x13] = 0;
          local_c0[0x12] = 0;
          local_c0[0x15] = 0;
          local_c0[0x14] = 0;
          local_c0[0x17] = 0;
          local_c0[0x16] = 0;
          local_c0[0x19] = 0;
          local_c0[0x18] = 0;
          local_c0[0x1b] = 0;
          local_c0[0x1a] = 0;
          local_c0[0x1d] = 0;
          local_c0[0x1c] = 0;
          local_c0[0x1f] = 0;
          local_c0[0x1e] = 0;
          local_c0[0x21] = 0;
          local_c0[0x20] = 0;
          local_c0[0x23] = 0;
          local_c0[0x22] = 0;
          local_c0[0x25] = 0;
          local_c0[0x24] = 0;
          local_c0[0x27] = 0;
          local_c0[0x26] = 0;
          local_c0[0x29] = 0;
          local_c0[0x28] = 0;
          local_c0[0x2b] = 0;
          local_c0[0x2a] = 0;
          local_c0[0x2d] = 0;
          local_c0[0x2c] = 0;
          local_c0[0x2f] = 0;
          local_c0[0x2e] = 0;
          local_c0[0x31] = 0;
          local_c0[0x30] = 0;
          local_c0[0x33] = 0;
          local_c0[0x32] = 0;
          local_c0[0x35] = 0;
          local_c0[0x34] = 0;
          local_c0[0x37] = 0;
          local_c0[0x36] = 0;
          if (*local_d0 != 0) {
            local_f8[0] = 0;
            iVar17 = 0;
            local_bc = 0;
            uVar16 = (*(code *)PTR_FUN_10191084)();
            iVar15 = (*(code *)PTR_FUN_101910a8)(uVar16,local_f8,&local_bc);
            if ((iVar15 != 0) && (local_f8[0] != 0)) {
              do {
                uVar21 = local_f8[0] & 1;
                local_f8[0] = local_f8[0] >> 1;
                if (uVar21 != 0) {
                  iVar17 = iVar17 + 1;
                }
              } while (local_f8[0] != 0);
              local_f8[0] = 0;
            }
            *(bool *)local_ec = 1 < iVar17;
            if (1 < iVar17) {
              iVar17 = iVar17 + -3;
            }
            if (8 < iVar17) {
              iVar17 = 8;
            }
            if ((iVar17 != 0) && (iVar15 = 0, 0 < iVar17)) {
              do {
                local_ec = piVar22;
                iVar18 = (*(code *)PTR_FUN_10191054)(0,0,0,0);
                puVar3[iVar15 * 0xe + 0xbb] = iVar18;
                if (iVar18 != 0) {
                  iVar18 = (*(code *)PTR_FUN_10191068)
                                     (0,0,FUN_10141d70,puVar3 + iVar15 * 0xe + 0xb7,0,0);
                  puVar3[iVar15 * 0xe + 0xb7] = iVar18;
                  if (iVar18 == 0) {
                    puVar23 = (undefined4 *)puVar3[iVar15 * 0xe + 0xbb];
                    pcVar4 = (code *)PTR_FUN_1019104c;
                  }
                  else {
                    (*(code *)PTR_FUN_1019110c)(iVar18,0xfffffffe);
                    puVar23 = puVar3 + iVar15 * 0xe + 0xbc;
                    pcVar4 = (code *)PTR_FUN_101910c0;
                  }
                  (*pcVar4)(puVar23);
                }
                iVar15 = iVar15 + 1;
                piVar22 = local_ec;
              } while (iVar15 < iVar17);
            }
          }
          iVar17 = (*(code *)PTR_FUN_101910c8)(s_winmm_dll_1018aac8);
          piVar9 = local_b0;
          piVar7 = local_b4;
          piVar1 = local_b8;
          *local_b8 = iVar17;
          if (iVar17 != 0) {
            iVar17 = (*(code *)PTR_FUN_101910a4)(iVar17,s_timeBeginPeriod_1018aad8);
            *piVar7 = iVar17;
            iVar15 = (*(code *)PTR_FUN_101910a4)(*piVar1,s_timeEndPeriod_1018aae8);
            iVar17 = *piVar7;
            *piVar9 = iVar15;
            if ((iVar17 == 0) || (iVar15 == 0)) {
              *piVar7 = 0;
              *piVar9 = 0;
            }
          }
          goto LAB_101380c0;
        }
        (*(code *)PTR_FUN_10191080)(*piVar22);
        *piVar22 = 0;
      }
    }
    (*(code *)PTR_FUN_10191080)(*piVar1);
    *piVar1 = 0;
  }
  else {
LAB_101380c0:
    piVar1 = local_a8;
    psVar10 = local_ac;
    local_64 = 0;
    uVar16 = *(undefined4 *)*local_e8;
    local_70 = 0x30;
    local_68 = puVar3;
    local_5c = (*(code *)PTR_FUN_101910a0)(0);
    local_58 = 0;
    uStack_50 = 0;
    uStack_44 = 0;
    local_48 = uVar16;
    sVar14 = (*(code *)PTR_FUN_10191250)(&local_70);
    *piVar1 = 0;
    *psVar10 = sVar14;
    if (sVar14 != 0) {
      (*pcVar6)();
      iVar17 = (*extraout_w11)(&DAT_1018ab20,local_a4);
      if ((-1 < iVar17) &&
         (uVar19 = FUN_1012fa08(puVar3), piVar7 = local_94, puVar12 = local_98, puVar11 = puStack_9c
         , puVar23 = local_a0, plVar8 = local_dc, (uVar19 & 1) != 0)) {
        (*(code *)PTR_FUN_101910c0)(local_90);
        *puVar11 = 0;
        local_f8[1] = 0;
        *local_8c = 0;
        uVar16 = (*pcVar6)();
        iVar17 = (*extraout_w11_00)(uVar16,&DAT_10183620,local_f8 + 1);
        if (-1 < iVar17) {
          local_e0 = 0;
          uVar16 = (*pcVar6)();
          iVar17 = (*extraout_w11_01)(uVar16,0,&local_e0,4);
          if (-1 < iVar17) {
            *puVar11 = local_e0 == 1;
          }
          uVar16 = (*pcVar6)();
          (*extraout_w11_02)(uVar16);
        }
        (*(code *)PTR_FUN_101910ec)(local_dc);
        lVar20 = *plVar8;
        iVar17 = *piVar22;
        *(undefined1 *)puVar12 = 0;
        *plVar8 = lVar20 / 1000;
        *(undefined1 *)puVar23 = 1;
        iVar17 = (*(code *)PTR_FUN_101910a4)(iVar17,s_D3D12SerializeRootSignature_1018ac88);
        puVar5 = local_84;
        piVar1 = local_d8;
        *piVar7 = iVar17;
        if (iVar17 != 0) {
          *local_80 = 0;
          if (local_d8 != (int *)0x0) {
            FUN_10156270(*(undefined4 *)local_84);
            puVar2 = (uint *)(piVar1 + 1);
            *(undefined4 *)puVar5 = 0;
            uVar21 = 0;
            *local_f0 = 0;
            *local_7c = 0;
            if (*puVar2 != 0) {
              do {
                FUN_1014ed98(puVar5,*piVar1 + uVar21 * 4);
                uVar21 = uVar21 + 1;
              } while (uVar21 < *puVar2);
            }
          }
          puVar23 = local_78;
          puVar2 = local_f0;
          cVar13 = '\x01';
          uVar21 = 0;
          if (*local_f0 == 0) {
            return puVar3;
          }
          do {
            if (cVar13 == '\0') goto LAB_10138394;
            uVar16 = (*pcVar6)();
            cVar13 = (*extraout_w11_03)(uVar16,*extraout_w8,puVar23);
            uVar21 = uVar21 + 1;
          } while (uVar21 < *puVar2);
          if (cVar13 != '\0') {
            return puVar3;
          }
        }
LAB_10138394:
        FUN_1012bb18(puVar3);
        goto LAB_101383f0;
      }
      if (*psVar10 != 0) {
        uVar16 = (*(code *)PTR_FUN_101910a0)(0);
        (*(code *)PTR_FUN_101912a0)(*psVar10,uVar16);
        if (*piVar1 != 0) {
          (*(code *)PTR_FUN_10191080)(*piVar1);
          *piVar1 = 0;
        }
      }
    }
    FUN_1012b980(puVar3);
  }
LAB_101383f0:
  uVar16 = (*pcVar6)();
  (*extraout_w11_04)(uVar16,0);
  FUN_101563e0(*local_74);
  return (undefined4 *)0x0;
}

