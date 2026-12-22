/*
 * FUN_1005b050 at 1005b050
 * undefined FUN_1005b050(void)
 * Address ranges: 1005b050-1005c33b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1005b050(uint *param_1,int *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  code *pcVar6;
  code *pcVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  code *extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  code *extraout_w11_14;
  code *extraout_w11_15;
  code *extraout_w11_16;
  code *extraout_w11_17;
  code *extraout_w11_18;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int *local_9c;
  uint *local_98;
  int *local_94;
  int *local_90;
  int *local_8c;
  code *local_88;
  int *local_84;
  code *local_80;
  code *local_7c;
  int *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  uint local_68;
  int local_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  piVar19 = (int *)(param_1 + 0x3000);
  iVar9 = FUN_10138458(DAT_1019ac50,0);
  piVar15 = (int *)(param_1 + 0x3dad);
  *piVar15 = iVar9;
  if (iVar9 == 0) {
    return 0;
  }
  iVar9 = FUN_10156250(0x20000);
  piVar18 = (int *)(param_1 + 6);
  *piVar18 = iVar9;
  if (iVar9 == 0) goto LAB_1005b360;
  iVar9 = FUN_10156250(0x2000);
  piVar20 = (int *)(param_1 + 7);
  *piVar20 = iVar9;
  if (iVar9 != 0) {
    *(char *)((int)param_1 + 0x82) = (char)param_2[1];
    *(undefined1 *)((int)param_1 + 0x83) = *(undefined1 *)((int)param_2 + 5);
    *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)((int)param_2 + 6);
    *(undefined1 *)((int)param_1 + 0x85) = *(undefined1 *)((int)param_2 + 7);
    iVar9 = *param_2;
    param_1[0x1e] = iVar9;
    param_1[0x1f] = iVar9 * 0x10 + 0x140;
    *(char *)((int)param_1 + 0x86) = (char)param_2[2];
    *(undefined1 *)((int)param_1 + 0x87) = *(undefined1 *)((int)param_2 + 9);
    FUN_1017c040(param_1 + 8,0,8);
    piVar4 = (int *)(param_1 + 4);
    iVar9 = *piVar15 + *piVar4 * 0x1700;
    local_90 = (int *)(param_1 + 0x3dae);
    *local_90 = iVar9 + 0x6c0;
    param_1[0x3daf] = *piVar15 + *piVar4 * 0x18 + 0x520;
    local_8c = piVar4;
    FUN_10154e60(iVar9 + 0x1880);
    iVar9 = *piVar4;
    iVar10 = *piVar15;
    param_1[0x3dbb] = iVar10;
    param_1[0x3dbc] = iVar9;
    param_1[0x3dc6] = iVar10;
    param_1[0x3dc7] = iVar9;
    *(char *)(param_1 + 0x3dc8) = (char)param_1[3];
    iVar3 = *(int *)(param_1[0x3db1] + 0xd0);
    param_1[0x3db0] = iVar3;
    if (iVar3 == 0) goto LAB_1005b360;
    local_84 = (int *)0x0;
    if (iVar10 != 0) {
      local_84 = (int *)(iVar10 + 0x520);
    }
    local_94 = (int *)FUN_10156160(0x30);
    if (local_94 != (int *)0x0) {
      *local_94 = (int)&PTR_FUN_101853b0;
      local_88 = (code *)(local_94 + 1);
      *(undefined8 *)local_88 = 0;
      local_78 = local_94 + 2;
      local_94[3] = 0;
      local_94[4] = 0;
      local_94[5] = 0;
      local_94[6] = 0;
      local_74 = local_94 + 7;
      local_74[0] = 4;
      local_74[1] = 0;
      local_70 = local_94 + 8;
      local_94[9] = 0x200;
      local_94[10] = 0;
      local_6c = local_94 + 10;
      local_98 = (uint *)(local_94 + 0xb);
      *local_98 = 0;
      iVar10 = (*(code *)PTR_FUN_10191054)(0,0,0,0);
      *local_98 = iVar10;
      piVar4 = local_94;
      if (iVar10 != 0) {
        *(int **)local_88 = local_84;
        *local_78 = iVar9;
        *local_74 = 0;
        *local_70 = 1;
        local_80 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        local_88 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        iVar9 = (*extraout_w11)(uVar11,0);
        *local_6c = iVar9;
        uVar12 = FUN_1013fd70(local_94);
        if ((uVar12 & 1) == 0) {
          (*(code *)PTR_FUN_1019104c)(*local_98);
          *local_98 = 0;
          piVar4 = local_94;
        }
        else {
          local_6c = (int *)0x0;
          if (*piVar15 != 0) {
            local_6c = (int *)(*piVar15 + 0x520);
          }
          param_1[0x3db2] = (uint)local_94;
          iVar9 = *local_8c;
          local_94 = (int *)FUN_10156160(0x30);
          if (local_94 != (int *)0x0) {
            *local_94 = (int)&PTR_FUN_101853b0;
            local_70 = local_94 + 1;
            local_70[0] = 0;
            local_70[1] = 0;
            local_74 = local_94 + 2;
            local_94[3] = 0;
            local_94[4] = 0;
            local_94[5] = 0;
            local_94[6] = 0;
            local_78 = local_94 + 7;
            local_78[0] = 4;
            local_78[1] = 0;
            local_84 = local_94 + 8;
            local_94[9] = 0x200;
            local_94[10] = 0;
            local_7c = (code *)(local_94 + 10);
            local_98 = (uint *)(local_94 + 0xb);
            *local_98 = 0;
            iVar10 = (*(code *)PTR_FUN_10191054)(0,0,0,0);
            *local_98 = iVar10;
            piVar4 = local_94;
            if (iVar10 != 0) {
              *local_70 = (int)local_6c;
              *local_74 = iVar9;
              *local_78 = 1;
              *local_84 = 1;
              uVar11 = (*local_80)();
              iVar9 = (*extraout_w11_00)(uVar11,1);
              *(int *)local_7c = iVar9;
              uVar12 = FUN_1013fd70(local_94);
              piVar4 = local_8c;
              if ((uVar12 & 1) == 0) {
                (*(code *)PTR_FUN_1019104c)(*local_98);
                *local_98 = 0;
                piVar4 = local_94;
              }
              else {
                iVar10 = *piVar15;
                param_1[0x3db3] = (uint)local_94;
                iVar9 = 0;
                if (iVar10 != 0) {
                  iVar9 = iVar10 + 0x508;
                }
                param_1[0x3db6] = param_1[0x1d] << 0xc;
                iVar3 = 0;
                if (iVar10 != 0) {
                  iVar3 = iVar10 + 0x520;
                }
                iVar9 = FUN_1013b098(iVar3,*local_8c,*local_90 + 0x13b0,param_1[0x1d] << 0xc,iVar9);
                param_1[0x3db5] = iVar9;
                if (iVar9 != 0) {
                  iVar10 = *piVar15;
                  iVar9 = 0;
                  if (iVar10 != 0) {
                    iVar9 = iVar10 + 0x508;
                  }
                  iVar3 = 0;
                  if (iVar10 != 0) {
                    iVar3 = iVar10 + 0x520;
                  }
                  iVar9 = FUN_1013b098(iVar3,*piVar4,*local_90 + 0x1410,0x4000,iVar9);
                  param_1[0x3db4] = iVar9;
                  if (iVar9 != 0) {
                    iVar9 = 0;
                    if (*piVar15 != 0) {
                      iVar9 = *piVar15 + 0x520;
                    }
                    iVar9 = FUN_1013b098(iVar9,*piVar4,0,0xc20,0);
                    param_1[0x3db7] = iVar9;
                    if (iVar9 != 0) {
                      iVar9 = 0;
                      if (*piVar15 != 0) {
                        iVar9 = *piVar15 + 0x520;
                      }
                      iVar9 = FUN_1013b098(iVar9,*piVar4,*local_90 + 0x1350,0x8000,0);
                      param_1[0x3db9] = iVar9;
                      if (iVar9 != 0) {
                        iVar9 = FUN_10131098(*piVar15 + 0x520,*piVar4,0x960,0,0);
                        piVar4 = (int *)(param_1 + 0x3db8);
                        *piVar4 = iVar9;
                        local_78 = piVar4;
                        if (iVar9 != 0) {
                          uVar12 = FUN_10136438(*(undefined4 *)(*local_90 + 0x134c),iVar9,
                                                *local_90 + 0x1470,0,0x960,&DAT_101933d0,0,0);
                          if ((uVar12 & 1) != 0) {
                            FUN_10132788(*(undefined4 *)(*local_90 + 0x134c),*piVar4,0,1,0);
                            FUN_10132788(*(undefined4 *)(*local_90 + 0x1344),*piVar4,0,1,0xc0);
                            piVar4 = local_8c;
                            iVar9 = 0;
                            if (*piVar15 != 0) {
                              iVar9 = *piVar15 + 0x520;
                            }
                            iVar9 = FUN_1013b098(iVar9,*local_8c,0,0x2f0,0);
                            param_1[0x3dd5] = iVar9;
                            if (iVar9 != 0) {
                              iVar9 = 0;
                              if (*piVar15 != 0) {
                                iVar9 = *piVar15 + 0x520;
                              }
                              iVar9 = FUN_1013b098(iVar9,*piVar4,0,0x4d0,0);
                              param_1[0x3dba] = iVar9;
                              if (iVar9 != 0) {
                                iVar9 = 0;
                                if (*piVar15 != 0) {
                                  iVar9 = *piVar15 + 0x520;
                                }
                                iVar9 = FUN_1013b098(iVar9,*piVar4,0,0xec0,0);
                                param_1[0x3dd7] = iVar9;
                                if (iVar9 != 0) {
                                  iVar9 = 0;
                                  if (*piVar15 != 0) {
                                    iVar9 = *piVar15 + 0x520;
                                  }
                                  iVar9 = FUN_1013b098(iVar9,*piVar4,0,
                                                       param_1[0x1f] + 0xff & 0xffffff00,0);
                                  param_1[0x3dd6] = iVar9;
                                  if (iVar9 != 0) {
                                    iVar9 = 0;
                                    if (*piVar15 != 0) {
                                      iVar9 = *piVar15 + 0x520;
                                    }
                                    iVar9 = FUN_1013b098(iVar9,*piVar4,0,0x100,0);
                                    param_1[0x3dd8] = iVar9;
                                    if (iVar9 != 0) {
                                      local_70 = (int *)*piVar15;
                                      local_94 = (int *)*local_8c;
                                      param_1[0x3ddb] =
                                           (uint)(local_70 + (int)local_94 * 0x5c0 + 0x1b0);
                                      piVar4 = (int *)0x0;
                                      if (local_70 != (int *)0x0) {
                                        piVar4 = local_70 + 0x148;
                                      }
                                      iVar9 = FUN_10141810(piVar4,local_94,0);
                                      param_1[0x3ddd] = iVar9;
                                      if (iVar9 != 0) {
                                        iVar9 = FUN_10141810(piVar4,local_94,1);
                                        param_1[0x3dde] = iVar9;
                                        if (iVar9 != 0) {
                                          iVar9 = (*(code *)PTR_FUN_10191050)(0,0,0,0);
                                          param_1[0x3df9] = iVar9;
                                          if (iVar9 != 0) {
                                            local_8c = (int *)(param_1 + 0x3dda);
                                            iVar9 = (*(code *)PTR_FUN_10191068)
                                                              (0,0,FUN_1007ae50,local_8c,0,0);
                                            param_1[0x3df8] = iVar9;
                                            if (iVar9 != 0) {
                                              local_74 = local_90;
                                              (*(code *)PTR_FUN_101910c0)(param_1 + 0x3df2);
                                              iVar9 = *(int *)(param_1[0x3ddb] + 0x1344);
                                              local_98 = (uint *)(iVar9 + 0x95c);
                                              local_80 = (code *)(iVar9 + 0x958);
                                              uVar16 = *local_98;
                                              piVar4 = (int *)(iVar9 + 0x954);
                                              local_6c = piVar4;
                                              if (*(uint *)local_80 == uVar16) {
                                                local_7c = (code *)(uVar16 << 1);
                                                if (uVar16 == 0) {
                                                  local_7c = (code *)&DAT_00000010;
                                                }
                                                iVar9 = (int)local_7c * 4;
                                                if ((uint)local_7c >> 0x1e != 0) {
                                                  iVar9 = -1;
                                                }
                                                iVar9 = FUN_10156250(iVar9);
                                                if (iVar9 != 0) {
                                                  FUN_10156540(iVar9,*piVar4,
                                                               ((ulonglong)*local_98 & 0x3fffffff)
                                                               << 2);
                                                  FUN_10156270(*piVar4);
                                                  *piVar4 = iVar9;
                                                  *local_98 = (uint)local_7c;
                                                  goto LAB_1005ba0c;
                                                }
                                              }
                                              else {
LAB_1005ba0c:
                                                *(int **)(*local_6c + *(uint *)local_80 * 4) =
                                                     local_8c;
                                                *(uint *)local_80 = *(uint *)local_80 + 1;
                                              }
                                              if ((local_70[(int)local_94 * 6 + 0x14b] & 1U) == 0) {
                                                param_1[0x3ddc] = 0;
                                              }
                                              else {
                                                FUN_101332d0(*(undefined4 *)
                                                              (param_1[0x3ddb] + 0x1344),
                                                             &DAT_10183690,param_1 + 0x3ddc);
                                              }
                                              local_98 = (uint *)FUN_101301d0(*(undefined4 *)
                                                                               (param_1[0x3dae] +
                                                                               0x161c),1);
                                              pcVar6 = local_88;
                                              param_1[0x3dfc] = (uint)local_98;
                                              if (local_98 != (uint *)0xffffffff) {
                                                local_60 = 0x50000001c;
                                                local_58 = 0;
                                                uStack_50 = 1;
                                                iVar9 = *(int *)(param_1[0x3dae] + 0x161c);
                                                uVar11 = (*local_88)();
                                                (*extraout_w11_02)(uVar11,&local_68);
                                                local_68 = local_68 +
                                                           *(int *)(iVar9 + 0x18) *
                                                           ((uint)local_98 & 0xffff);
                                                uVar12 = (ulonglong)local_68;
                                                uVar11 = (*pcVar6)();
                                                (*extraout_w11_03)(uVar11,0,&local_60,
                                                                   uVar12 & 0xffffffff);
                                                FUN_10131db0(*(int *)(param_1[0x3dae] + 0x134c) + 4,
                                                             0);
                                                FUN_1007ef20(param_1);
                                                FUN_10156570(param_1 + 0x3e02,0,0x5a8);
                                                param_1[0x3e02] = param_1[0x3db0];
                                                param_1[0x3e0e] = 2;
                                                uVar11 = (*pcVar6)();
                                                uVar13 = (*extraout_w11_04)(uVar11);
                                                *(undefined8 *)(param_1 + 0x3e20) = uVar13;
                                                uVar5 = *(uint *)(param_1[0x3db1] + 0xc0);
                                                local_7c = pcVar6;
                                                uVar16 = uVar5 & 0xffff;
                                                uVar17 = 0;
                                                local_90 = piVar19;
                                                local_80 = (code *)(param_1 + 0x2000);
                                                do {
                                                  param_1[uVar17 + 0x3e40] = uVar5;
                                                  iVar9 = *(int *)(param_1[0x3dae] + 0x1618);
                                                  uVar11 = (*local_7c)();
                                                  (*extraout_w11_05)(uVar11,&local_64);
                                                  piVar15 = local_74;
                                                  pcVar7 = local_80;
                                                  pcVar6 = local_88;
                                                  piVar19 = local_90;
                                                  uVar1 = uVar17 + 1;
                                                  local_64 = local_64 +
                                                             *(int *)(iVar9 + 0x18) * uVar16;
                                                  param_1[uVar17 + 0x3e58] = local_64;
                                                  uVar17 = uVar1;
                                                } while (uVar1 < 0x10);
                                                local_90[0xe7d] = uVar5;
                                                iVar9 = *(int *)(*local_74 + 0x1618);
                                                uVar11 = (*local_88)();
                                                (*extraout_w11_06)(uVar11,&local_9c);
                                                local_9c = (int *)((int)local_9c +
                                                                  *(int *)(iVar9 + 0x18) * uVar16);
                                                piVar19[0xe82] = (int)local_9c;
                                                piVar19[0xe7e] = uVar5;
                                                iVar9 = *(int *)(*piVar15 + 0x1618);
                                                uVar11 = (*pcVar6)();
                                                (*extraout_w11_07)(uVar11,&local_9c);
                                                local_9c = (int *)((int)local_9c +
                                                                  *(int *)(iVar9 + 0x18) * uVar16);
                                                piVar19[0xe83] = (int)local_9c;
                                                piVar19[0xe7f] = uVar5;
                                                iVar9 = *(int *)(*piVar15 + 0x1618);
                                                uVar11 = (*pcVar6)();
                                                (*extraout_w11_08)(uVar11,&local_9c);
                                                local_9c = (int *)((int)local_9c +
                                                                  *(int *)(iVar9 + 0x18) * uVar16);
                                                piVar19[0xe84] = (int)local_9c;
                                                piVar19[0xe80] = uVar5;
                                                iVar9 = *(int *)(*piVar15 + 0x1618);
                                                uVar11 = (*pcVar6)();
                                                (*extraout_w11_09)(uVar11,&local_9c);
                                                local_9c = (int *)((int)local_9c +
                                                                  *(int *)(iVar9 + 0x18) * uVar16);
                                                piVar19[0xe85] = (int)local_9c;
                                                piVar19[0xe81] = uVar5;
                                                iVar9 = *(int *)(*piVar15 + 0x1618);
                                                uVar11 = (*pcVar6)();
                                                (*extraout_w11_10)(uVar11,&local_9c);
                                                piVar19[0xe86] =
                                                     (int)((int)local_9c +
                                                          *(int *)(iVar9 + 0x18) * uVar16);
                                                piVar19[0xe10] = 1;
                                                ((int *)((int)pcVar7 + 0x7848))[0] = 0;
                                                ((int *)((int)pcVar7 + 0x7848))[1] = 0;
                                                ((int *)((int)pcVar7 + 0x7850))[0] = 0;
                                                ((int *)((int)pcVar7 + 0x7850))[1] = 0;
                                                ((int *)((int)pcVar7 + 0x7858))[0] = 0;
                                                ((int *)((int)pcVar7 + 0x7858))[1] = 0;
                                                ((int *)((int)pcVar7 + 0x7860))[0] = 0;
                                                ((int *)((int)pcVar7 + 0x7860))[1] = 0;
                                                piVar19[0xf06] = 0;
                                                piVar19[0xef4] = piVar19[0xdb5];
                                                piVar19[0xf04] = piVar19[0xdb4];
                                                piVar19[0xdc5] = *piVar15;
                                                FUN_10065380(param_1,1,1,0);
                                                return 1;
                                              }
                                              FUN_1007ac98(local_8c);
                                              FUN_10068f90(param_1);
                                              goto LAB_1005b7f0;
                                            }
                                            (*(code *)PTR_FUN_1019104c)(param_1[0x3df9]);
                                          }
                                          iVar9 = param_1[0x3dde];
                                          if (iVar9 != 0) {
                                            puVar2 = (uint *)(iVar9 + 0xc);
                                            if (*puVar2 != 0) {
                                              iVar3 = *(int *)(iVar9 + 0x14);
                                              local_84 = (int *)(iVar9 + 8);
                                              iVar10 = *local_84 + iVar3 * 0x20;
                                              local_7c = (code *)local_84;
                                              if (*(int *)(iVar10 + 0x10) != 0) {
                                                local_80 = local_88;
                                                uVar11 = (*local_88)();
                                                uVar12 = (*extraout_w11_11)(uVar11);
                                                if (uVar12 < *(ulonglong *)(iVar10 + 0x18)) {
                                                  puVar14 = (undefined8 *)
                                                            (*(int *)local_7c + iVar3 * 0x20 + 0x18)
                                                  ;
                                                  uVar11 = (*local_80)();
                                                  (*extraout_w11_12)(uVar11,*puVar14,
                                                                     *(undefined4 *)(iVar9 + 0x20));
                                                  (*(code *)PTR_FUN_1019113c)
                                                            (*(undefined4 *)(iVar9 + 0x20),
                                                             0xffffffff);
                                                }
                                              }
                                              pcVar6 = local_88;
                                              uVar16 = 0;
                                              puVar8 = (uint *)(int *)param_1;
                                              if (*puVar2 != 0) {
                                                do {
                                                  local_8c = piVar18;
                                                  local_90 = piVar19;
                                                  local_94 = piVar15;
                                                  local_98 = puVar8;
                                                  local_9c = piVar20;
                                                  uVar11 = (*pcVar6)();
                                                  (*extraout_w11_13)(uVar11);
                                                  uVar11 = (*pcVar6)();
                                                  (*extraout_w11_14)(uVar11);
                                                  uVar16 = uVar16 + 1;
                                                  param_1 = local_98;
                                                  piVar18 = local_8c;
                                                  piVar20 = local_9c;
                                                  piVar15 = local_94;
                                                  piVar19 = local_90;
                                                  puVar8 = local_98;
                                                } while (uVar16 < *puVar2);
                                              }
                                              piVar4 = local_84;
                                              FUN_10156270(*local_84);
                                              *piVar4 = 0;
                                              *(undefined4 *)(iVar9 + 0x10) = 0;
                                              *puVar2 = 0;
                                              (*(code *)PTR_FUN_1019104c)
                                                        (*(undefined4 *)(iVar9 + 0x20));
                                              *(undefined4 *)(iVar9 + 0x20) = 0;
                                            }
                                            FUN_10156270(*(undefined4 *)(iVar9 + 8));
                                            FUN_10156200(iVar9,0x24);
                                          }
                                          piVar19[0xdde] = 0;
                                        }
                                        iVar9 = piVar19[0xddd];
                                        if (iVar9 != 0) {
                                          puVar2 = (uint *)(iVar9 + 0xc);
                                          if (*puVar2 != 0) {
                                            iVar3 = *(int *)(iVar9 + 0x14);
                                            local_84 = (int *)(iVar9 + 8);
                                            iVar10 = *local_84 + iVar3 * 0x20;
                                            local_7c = (code *)local_84;
                                            if (*(int *)(iVar10 + 0x10) != 0) {
                                              local_80 = local_88;
                                              uVar11 = (*local_88)();
                                              uVar12 = (*extraout_w11_15)(uVar11);
                                              if (uVar12 < *(ulonglong *)(iVar10 + 0x18)) {
                                                puVar14 = (undefined8 *)
                                                          (*(int *)local_7c + iVar3 * 0x20 + 0x18);
                                                uVar11 = (*local_80)();
                                                (*extraout_w11_16)(uVar11,*puVar14,
                                                                   *(undefined4 *)(iVar9 + 0x20));
                                                (*(code *)PTR_FUN_1019113c)
                                                          (*(undefined4 *)(iVar9 + 0x20),0xffffffff)
                                                ;
                                              }
                                            }
                                            pcVar6 = local_88;
                                            uVar16 = 0;
                                            puVar8 = (uint *)(int *)param_1;
                                            if (*puVar2 != 0) {
                                              do {
                                                local_8c = piVar18;
                                                local_90 = piVar19;
                                                local_94 = piVar15;
                                                local_98 = puVar8;
                                                local_9c = piVar20;
                                                uVar11 = (*pcVar6)();
                                                (*extraout_w11_17)(uVar11);
                                                uVar11 = (*pcVar6)();
                                                (*extraout_w11_18)(uVar11);
                                                uVar16 = uVar16 + 1;
                                                param_1 = local_98;
                                                piVar18 = local_8c;
                                                piVar20 = local_9c;
                                                piVar15 = local_94;
                                                piVar19 = local_90;
                                                puVar8 = local_98;
                                              } while (uVar16 < *puVar2);
                                            }
                                            piVar4 = local_84;
                                            FUN_10156270(*local_84);
                                            *piVar4 = 0;
                                            *(undefined4 *)(iVar9 + 0x10) = 0;
                                            *puVar2 = 0;
                                            (*(code *)PTR_FUN_1019104c)
                                                      (*(undefined4 *)(iVar9 + 0x20));
                                            *(undefined4 *)(iVar9 + 0x20) = 0;
                                          }
                                          FUN_10156270(*(undefined4 *)(iVar9 + 8));
                                          FUN_10156200(iVar9,0x24);
                                        }
                                        piVar19[0xddd] = 0;
                                      }
                                      FUN_10068f90(param_1);
                                      goto LAB_1005b7f0;
                                    }
                                    if (param_1[0x3dd6] != 0) {
                                      FUN_1005c340(param_1[0x3dd6],1);
                                    }
                                  }
                                  if (param_1[0x3dd7] != 0) {
                                    FUN_1005c340(param_1[0x3dd7],1);
                                  }
                                }
                                if (param_1[0x3dba] != 0) {
                                  FUN_1005c340(param_1[0x3dba],1);
                                }
                              }
                              if (param_1[0x3dd5] != 0) {
                                FUN_1005c340(param_1[0x3dd5],1);
                              }
                            }
                          }
LAB_1005b7f0:
                          piVar4 = local_78;
                          uVar11 = (*local_88)();
                          (*extraout_w11_01)(uVar11);
                          *piVar4 = 0;
                        }
                        if (piVar19[0xdb9] != 0) {
                          FUN_1005c340(piVar19[0xdb9],1);
                        }
                        piVar19[0xdb9] = 0;
                      }
                      if (piVar19[0xdb7] != 0) {
                        FUN_1005c340(piVar19[0xdb7],1);
                      }
                      piVar19[0xdb7] = 0;
                    }
                    if (piVar19[0xdb4] != 0) {
                      FUN_1005c340(piVar19[0xdb4],1);
                    }
                    piVar19[0xdb4] = 0;
                  }
                  if (piVar19[0xdb5] != 0) {
                    FUN_1005c340(piVar19[0xdb5],1);
                  }
                  piVar19[0xdb5] = 0;
                }
                piVar4 = (int *)piVar19[0xdb3];
                if (piVar4 == (int *)0x0) goto LAB_1005b4ec;
              }
            }
            FUN_1005c520(piVar4);
          }
LAB_1005b4ec:
          piVar4 = (int *)piVar19[0xdb2];
          piVar19[0xdb3] = 0;
          if (piVar4 == (int *)0x0) goto LAB_1005b344;
        }
      }
      FUN_1005c520(piVar4);
    }
LAB_1005b344:
    iVar9 = *piVar20;
    piVar19[0xdb2] = 0;
    FUN_10156270(iVar9);
    *piVar20 = 0;
  }
  FUN_10156270(*piVar18);
  *piVar18 = 0;
LAB_1005b360:
  FUN_10128338(*piVar15);
  *piVar15 = 0;
  return 0;
}

