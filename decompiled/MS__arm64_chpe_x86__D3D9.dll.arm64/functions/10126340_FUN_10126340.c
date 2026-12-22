/*
 * FUN_10126340 at 10126340
 * undefined FUN_10126340(void)
 * Address ranges: 10126340-10126a7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_10126340(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  longlong *plVar5;
  short *psVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  ulonglong uVar14;
  longlong lVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  uint uVar16;
  int *piVar17;
  code *pcVar18;
  undefined4 *puVar19;
  int *local_e0;
  uint local_dc [2];
  code *local_d4;
  int *local_d0;
  int *local_cc;
  int *local_c8;
  longlong *local_c4;
  int *local_c0;
  int *local_bc;
  undefined8 *local_b8;
  undefined4 *local_b4;
  undefined8 *local_b0;
  undefined4 local_ac;
  int *local_a8;
  int *local_a4;
  short *local_a0;
  int *local_9c;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined1 *puStack_90;
  undefined4 *local_8c;
  undefined8 *local_88;
  undefined4 *local_84;
  int *local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined8 local_6c;
  undefined4 local_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  
  iVar10 = FUN_10156160(0x15654);
  iVar11 = 0x10;
  puVar2 = (undefined4 *)(iVar10 + 0x43U & 0xffffffc0);
  local_80 = puVar2 + -1;
  *local_80 = iVar10;
  uVar16 = (uint)puVar2 | 0x18;
  puVar2[2] = 0;
  local_a0 = (short *)(puVar2 + 3);
  *local_a0 = 0;
  local_9c = puVar2 + 4;
  *local_9c = 0;
  *puVar2 = &PTR_D3DPERF_GetStatus_native_10185094;
  do {
    iVar11 = iVar11 + -1;
    FUN_1012b850(uVar16);
    uVar16 = uVar16 + 0x28;
  } while (iVar11 != 0);
  puVar2[0xa6] = param_1;
  local_bc = puVar2 + 0xa9;
  local_94 = puVar2 + 0xb5;
  local_bc[0] = 0;
  local_bc[1] = 0;
  local_c8 = puVar2 + 0xaa;
  local_b8 = (undefined8 *)(puVar2 + 0xab);
  piVar1 = puVar2 + 0xa7;
  *local_b8 = 0;
  local_b4 = puVar2 + 0xac;
  local_b0 = (undefined8 *)(puVar2 + 0xad);
  piVar17 = puVar2 + 0xb3;
  *local_b0 = 0;
  local_e0 = puVar2 + 0xae;
  local_c0 = puVar2 + 0xaf;
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_98 = puVar2 + 0xb0;
  *(undefined8 *)(puVar2 + 0xb1) = 0;
  local_a8 = puVar2 + 0xb2;
  local_a4 = puVar2 + 0xb4;
  *local_94 = 0x10000;
  local_d0 = (int *)((int)puVar2 + 0x2d5);
  puStack_90 = (undefined1 *)((int)puVar2 + 0x2d7);
  local_8c = puVar2 + 0xb6;
  iVar11 = 8;
  *(undefined1 *)local_8c = 0;
  local_d4 = (code *)(puVar2 + 0xb7);
  piVar1[0] = 0;
  piVar1[1] = 0;
  piVar17[0] = 0;
  piVar17[1] = 0;
  pcVar18 = local_d4;
  do {
    *(undefined8 *)(pcVar18 + 4) = 0;
    *(undefined4 *)(pcVar18 + 0xc) = 0;
    iVar11 = iVar11 + -1;
    pcVar18 = pcVar18 + 0x38;
  } while (iVar11 != 0);
  local_84 = puVar2 + 0x127;
  *local_84 = 0;
  puVar19 = puVar2 + 0x144;
  *(undefined8 *)(puVar2 + 0x12e) = 0;
  iVar11 = 0x10;
  *(undefined8 *)(puVar2 + 0x130) = 0;
  *(undefined8 *)(puVar2 + 0x132) = 0;
  puVar2[0x138] = 0;
  *(undefined1 *)(puVar2 + 0x139) = 0;
  local_cc = puVar2 + 0x13a;
  *local_cc = (int)&PTR_s_DGD3D11ROOT_10192160;
  *(undefined8 *)(puVar2 + 0x13b) = 0;
  *(undefined8 *)(puVar2 + 0x13d) = 0;
  local_c4 = (longlong *)(puVar2 + 0x140);
  *local_c4 = 0;
  local_88 = (undefined8 *)(puVar2 + 0x128);
  *(undefined8 *)(puVar2 + 0x12a) = 0;
  *local_88 = 0;
  *(undefined8 *)(puVar2 + 300) = 0;
  *(undefined8 *)(puVar2 + 0x136) = 0;
  *(undefined8 *)(puVar2 + 0x134) = 0;
  *puVar2 = &PTR_FUN_1018504c;
  do {
    iVar11 = iVar11 + -1;
    FUN_10126070(puVar19);
    piVar3 = local_e0;
    pcVar18 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    puVar19 = puVar19 + 0x544;
  } while (iVar11 != 0);
  if ((*piVar1 == 0) && (*local_e0 == 0)) {
    iVar11 = (*(code *)PTR_FUN_101910c8)(&DAT_1018aaa0);
    *piVar1 = iVar11;
    if (iVar11 == 0) goto LAB_10126a2c;
    iVar11 = (*(code *)PTR_FUN_101910a4)(iVar11,s_CreateDXGIFactory1_1018aab0);
    piVar4 = local_cc;
    *local_c8 = iVar11;
    if (iVar11 != 0) {
      iVar11 = (*(code *)PTR_FUN_101910c8)(*(undefined4 *)(*local_cc + 8));
      *piVar3 = iVar11;
      if (iVar11 != 0) {
        iVar11 = (*(code *)PTR_FUN_101910a4)(iVar11,*(undefined4 *)(*piVar4 + 0xc));
        *local_c0 = iVar11;
        if (iVar11 != 0) {
          *(undefined4 *)local_b8 = 0;
          *local_bc = 0;
          *local_b4 = 0;
          *(undefined4 *)local_b0 = 0;
          *(undefined8 *)(local_d4 + 8) = 0;
          *(undefined8 *)local_d4 = 0;
          *(undefined8 *)(local_d4 + 0x18) = 0;
          *(undefined8 *)(local_d4 + 0x10) = 0;
          *(undefined8 *)(local_d4 + 0x28) = 0;
          *(undefined8 *)(local_d4 + 0x20) = 0;
          *(undefined8 *)(local_d4 + 0x38) = 0;
          *(undefined8 *)(local_d4 + 0x30) = 0;
          *(undefined8 *)(local_d4 + 0x48) = 0;
          *(undefined8 *)(local_d4 + 0x40) = 0;
          *(undefined8 *)(local_d4 + 0x58) = 0;
          *(undefined8 *)(local_d4 + 0x50) = 0;
          *(undefined8 *)(local_d4 + 0x68) = 0;
          *(undefined8 *)(local_d4 + 0x60) = 0;
          *(undefined8 *)(local_d4 + 0x78) = 0;
          *(undefined8 *)(local_d4 + 0x70) = 0;
          *(undefined8 *)(local_d4 + 0x88) = 0;
          *(undefined8 *)(local_d4 + 0x80) = 0;
          *(undefined8 *)(local_d4 + 0x98) = 0;
          *(undefined8 *)(local_d4 + 0x90) = 0;
          *(undefined8 *)(local_d4 + 0xa8) = 0;
          *(undefined8 *)(local_d4 + 0xa0) = 0;
          *(undefined8 *)(local_d4 + 0xb8) = 0;
          *(undefined8 *)(local_d4 + 0xb0) = 0;
          *(undefined8 *)(local_d4 + 200) = 0;
          *(undefined8 *)(local_d4 + 0xc0) = 0;
          *(undefined8 *)(local_d4 + 0xd8) = 0;
          *(undefined8 *)(local_d4 + 0xd0) = 0;
          *(undefined8 *)(local_d4 + 0xe8) = 0;
          *(undefined8 *)(local_d4 + 0xe0) = 0;
          *(undefined8 *)(local_d4 + 0xf8) = 0;
          *(undefined8 *)(local_d4 + 0xf0) = 0;
          *(undefined8 *)(local_d4 + 0x108) = 0;
          *(undefined8 *)(local_d4 + 0x100) = 0;
          *(undefined8 *)(local_d4 + 0x118) = 0;
          *(undefined8 *)(local_d4 + 0x110) = 0;
          *(undefined8 *)(local_d4 + 0x128) = 0;
          *(undefined8 *)(local_d4 + 0x120) = 0;
          *(undefined8 *)(local_d4 + 0x138) = 0;
          *(undefined8 *)(local_d4 + 0x130) = 0;
          *(undefined8 *)(local_d4 + 0x148) = 0;
          *(undefined8 *)(local_d4 + 0x140) = 0;
          *(undefined8 *)(local_d4 + 0x158) = 0;
          *(undefined8 *)(local_d4 + 0x150) = 0;
          *(undefined8 *)(local_d4 + 0x168) = 0;
          *(undefined8 *)(local_d4 + 0x160) = 0;
          *(undefined8 *)(local_d4 + 0x178) = 0;
          *(undefined8 *)(local_d4 + 0x170) = 0;
          *(undefined8 *)(local_d4 + 0x188) = 0;
          *(undefined8 *)(local_d4 + 0x180) = 0;
          *(undefined8 *)(local_d4 + 0x198) = 0;
          *(undefined8 *)(local_d4 + 400) = 0;
          *(undefined8 *)(local_d4 + 0x1a8) = 0;
          *(undefined8 *)(local_d4 + 0x1a0) = 0;
          *(undefined8 *)(local_d4 + 0x1b8) = 0;
          *(undefined8 *)(local_d4 + 0x1b0) = 0;
          if (*local_bc != 0) {
            local_dc[0] = 0;
            iVar11 = 0;
            local_ac = 0;
            uVar12 = (*(code *)PTR_FUN_10191084)();
            iVar10 = (*(code *)PTR_FUN_101910a8)(uVar12,local_dc,&local_ac);
            if ((iVar10 != 0) && (local_dc[0] != 0)) {
              do {
                uVar16 = local_dc[0] & 1;
                local_dc[0] = local_dc[0] >> 1;
                if (uVar16 != 0) {
                  iVar11 = iVar11 + 1;
                }
              } while (local_dc[0] != 0);
              local_dc[0] = 0;
            }
            *(bool *)local_d0 = 1 < iVar11;
            if (1 < iVar11) {
              iVar11 = iVar11 + -3;
            }
            if (8 < iVar11) {
              iVar11 = 8;
            }
            if ((iVar11 != 0) && (iVar10 = 0, 0 < iVar11)) {
              local_d4 = pcVar18;
              local_d0 = piVar17;
              do {
                iVar13 = (*(code *)PTR_FUN_10191054)(0,0,0,0);
                puVar2[iVar10 * 0xe + 0xbb] = iVar13;
                if (iVar13 != 0) {
                  iVar13 = (*(code *)PTR_FUN_10191068)
                                     (0,0,FUN_10141d70,puVar2 + iVar10 * 0xe + 0xb7,0,0);
                  puVar2[iVar10 * 0xe + 0xb7] = iVar13;
                  if (iVar13 == 0) {
                    puVar19 = (undefined4 *)puVar2[iVar10 * 0xe + 0xbb];
                    pcVar18 = (code *)PTR_FUN_1019104c;
                  }
                  else {
                    (*(code *)PTR_FUN_1019110c)(iVar13,0xfffffffe);
                    puVar19 = puVar2 + iVar10 * 0xe + 0xbc;
                    pcVar18 = (code *)PTR_FUN_101910c0;
                  }
                  (*pcVar18)(puVar19);
                }
                iVar10 = iVar10 + 1;
                pcVar18 = local_d4;
                piVar17 = local_d0;
              } while (iVar10 < iVar11);
            }
          }
          iVar11 = (*(code *)PTR_FUN_101910c8)(s_winmm_dll_1018aac8);
          piVar3 = local_a4;
          piVar1 = local_a8;
          *local_a8 = iVar11;
          if (iVar11 != 0) {
            iVar11 = (*(code *)PTR_FUN_101910a4)(iVar11,s_timeBeginPeriod_1018aad8);
            *piVar17 = iVar11;
            iVar10 = (*(code *)PTR_FUN_101910a4)(*piVar1,s_timeEndPeriod_1018aae8);
            iVar11 = *piVar17;
            *piVar3 = iVar10;
            if ((iVar11 == 0) || (iVar10 == 0)) {
              *piVar17 = 0;
              *piVar3 = 0;
            }
          }
          goto LAB_1012680c;
        }
        (*(code *)PTR_FUN_10191080)(*piVar3);
        *piVar3 = 0;
      }
    }
    (*(code *)PTR_FUN_10191080)(*piVar1);
    *piVar1 = 0;
  }
  else {
LAB_1012680c:
    piVar1 = local_9c;
    psVar6 = local_a0;
    local_6c = 0;
    uVar12 = *(undefined4 *)*local_cc;
    local_78 = 0x30;
    local_70 = puVar2;
    local_64 = (*(code *)PTR_FUN_101910a0)(0);
    local_60 = 0;
    uStack_58 = 0;
    uStack_4c = 0;
    local_50 = uVar12;
    sVar9 = (*(code *)PTR_FUN_10191250)(&local_78);
    *piVar1 = 0;
    *psVar6 = sVar9;
    if (sVar9 != 0) {
      (*pcVar18)();
      iVar11 = (*extraout_w11)(&DAT_1018ab20,local_98);
      if ((-1 < iVar11) &&
         (uVar14 = FUN_1012fa08(puVar2), puVar8 = local_8c, puVar7 = puStack_90, puVar19 = local_94,
         plVar5 = local_c4, (uVar14 & 1) != 0)) {
        (*(code *)PTR_FUN_101910c0)(local_88);
        *puVar7 = 0;
        local_dc[1] = 0;
        *local_84 = 0;
        uVar12 = (*pcVar18)();
        iVar11 = (*extraout_w11_00)(uVar12,&DAT_10183620,local_dc + 1);
        if (-1 < iVar11) {
          local_e0 = (int *)0x0;
          uVar12 = (*pcVar18)();
          iVar11 = (*extraout_w11_01)(uVar12,0,&local_e0,4);
          if (-1 < iVar11) {
            *puVar7 = local_e0 == (int *)0x1;
          }
          uVar12 = (*pcVar18)();
          (*extraout_w11_02)(uVar12);
        }
        (*(code *)PTR_FUN_101910ec)(local_c4);
        lVar15 = *plVar5;
        *(undefined1 *)puVar8 = 0;
        *plVar5 = lVar15 / 1000;
        *(undefined1 *)puVar19 = 1;
        return puVar2;
      }
      if (*psVar6 != 0) {
        uVar12 = (*(code *)PTR_FUN_101910a0)(0);
        (*(code *)PTR_FUN_101912a0)(*psVar6,uVar12);
        if (*piVar1 != 0) {
          (*(code *)PTR_FUN_10191080)(*piVar1);
          *piVar1 = 0;
        }
      }
    }
    FUN_1012b980(puVar2);
  }
LAB_10126a2c:
  (*pcVar18)();
  (*extraout_w11_03)(puVar2,0);
  FUN_101563e0(*local_80);
  return (undefined4 *)0x0;
}

