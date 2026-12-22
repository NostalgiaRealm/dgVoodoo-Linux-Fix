/*
 * FUN_10020680 at 10020680
 * undefined FUN_10020680(void)
 * Address ranges: 10020680-1002140b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10020680(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  code *pcVar11;
  undefined *puVar12;
  char cVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  ulonglong extraout_x1;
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
  int local_b0;
  int *local_ac;
  int *local_a8;
  int *local_a4;
  int *local_a0;
  int *local_9c;
  int *local_98;
  int *local_94;
  int *local_90;
  undefined4 *local_8c;
  undefined1 auStack_88 [8];
  int local_80;
  undefined1 auStack_78 [8];
  int local_70;
  
  uVar16 = DAT_100b4bc0;
  puVar12 = PTR_s_DGD3D12ROOT_100aa020;
  uVar14 = (*(code *)PTR_FUN_100a9028)(0);
  iVar15 = (*(code *)PTR_FUN_100a9084)(uVar14,puVar12,auStack_78);
  pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((iVar15 == 0) || (local_70 == 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_70 = (*extraout_w11)(uVar16,0);
    if (local_70 == 0) goto LAB_100213e8;
  }
  piVar1 = (int *)(local_70 + 8);
  do {
    cVar13 = '\x01';
    bVar10 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar10) {
      *piVar1 = *piVar1 + 1;
      cVar13 = ExclusiveMonitorsStatus();
    }
  } while (cVar13 != '\0');
  DataMemoryBarrier(2,3);
  piVar2 = (int *)(param_1 + 0x1d50);
  *piVar2 = local_70;
  iVar15 = FUN_100895c0(0x20000);
  piVar1 = (int *)(param_1 + 0x18);
  *piVar1 = iVar15;
  if (iVar15 != 0) {
    iVar15 = FUN_100895c0(0x2000);
    *(int *)(param_1 + 0x1c) = iVar15;
    if (iVar15 == 0) {
      FUN_100895e0(*piVar1);
      *piVar1 = 0;
    }
    else {
      FUN_1009e340(param_1 + 0x20,0,8);
      piVar1 = (int *)(param_1 + 0x10);
      iVar15 = *piVar2 + *piVar1 * 0x1700;
      piVar3 = (int *)(param_1 + 0x1d54);
      *piVar3 = iVar15 + 0x6c0;
      *(int *)(param_1 + 0x1d58) = *piVar2 + *piVar1 * 0x18 + 0x520;
      FUN_10088f00(iVar15 + 0x1880);
      iVar15 = *piVar2;
      iVar7 = *piVar1;
      *(int *)(param_1 + 0x1d88) = iVar15;
      *(int *)(param_1 + 0x1d8c) = iVar7;
      *(int *)(param_1 + 0x1db4) = iVar15;
      *(int *)(param_1 + 0x1db8) = iVar7;
      *(undefined1 *)(param_1 + 0x1dbc) = *(undefined1 *)(param_1 + 0xc);
      iVar8 = *(int *)(*(int *)(param_1 + 0x1d60) + 0xd8);
      *(int *)(param_1 + 0x1d5c) = iVar8;
      if (iVar8 != 0) {
        local_a4 = (int *)0x0;
        if (iVar15 != 0) {
          local_a4 = (int *)(iVar15 + 0x520);
        }
        local_ac = (int *)FUN_100894d0(0x30);
        if (local_ac == (int *)0x0) {
LAB_10021370:
          *(undefined4 *)(param_1 + 0x1d64) = 0;
        }
        else {
          *local_ac = (int)&PTR_FUN_100a50a8;
          local_9c = local_ac + 1;
          local_9c[0] = 0;
          local_9c[1] = 0;
          local_a0 = local_ac + 2;
          local_ac[3] = 0;
          local_ac[4] = 0;
          local_ac[5] = 0;
          local_ac[6] = 0;
          local_98 = local_ac + 7;
          local_98[0] = 4;
          local_98[1] = 0;
          local_94 = local_ac + 8;
          local_ac[9] = 0x200;
          local_ac[10] = 0;
          local_90 = local_ac + 10;
          local_a8 = local_ac + 0xb;
          *local_a8 = 0;
          iVar15 = (*(code *)PTR_FUN_100a9004)(0,0,0,0);
          *local_a8 = iVar15;
          if (iVar15 == 0) {
LAB_10021368:
            FUN_100215f0(local_ac);
            goto LAB_10021370;
          }
          *local_9c = (int)local_a4;
          *local_a0 = iVar7;
          *local_98 = 0;
          *local_94 = 1;
          uVar16 = (*pcVar11)();
          iVar15 = (*extraout_w11_00)(uVar16,0);
          *local_90 = iVar15;
          uVar18 = FUN_1007b300(local_ac);
          if ((uVar18 & 1) == 0) {
            (*(code *)__hybrid_CompilerIAT)(*local_a8);
            *local_a8 = 0;
            goto LAB_10021368;
          }
          local_a4 = (int *)(param_1 + 0x1d64);
          local_90 = (int *)0x0;
          if (*piVar2 != 0) {
            local_90 = (int *)(*piVar2 + 0x520);
          }
          local_98 = (int *)*piVar1;
          *local_a4 = (int)local_ac;
          puVar17 = (undefined4 *)FUN_100894d0(0x30);
          if (puVar17 == (undefined4 *)0x0) {
LAB_1002131c:
            piVar3 = (int *)(param_1 + 0x1d68);
            piVar1 = local_a4;
          }
          else {
            *puVar17 = &PTR_FUN_100a50a8;
            local_94 = puVar17 + 1;
            local_94[0] = 0;
            local_94[1] = 0;
            local_9c = puVar17 + 2;
            *(undefined8 *)(puVar17 + 3) = 0;
            *(undefined8 *)(puVar17 + 5) = 0;
            local_a0 = puVar17 + 7;
            local_a0[0] = 4;
            local_a0[1] = 0;
            local_a8 = puVar17 + 8;
            *(undefined8 *)(puVar17 + 9) = 0x200;
            local_8c = puVar17 + 10;
            local_ac = puVar17 + 0xb;
            *local_ac = 0;
            iVar15 = (*(code *)PTR_FUN_100a9004)(0,0,0,0);
            *local_ac = iVar15;
            if (iVar15 == 0) {
LAB_10021314:
              FUN_100215f0(puVar17);
              goto LAB_1002131c;
            }
            *local_94 = (int)local_90;
            *local_9c = (int)local_98;
            *local_a0 = 1;
            *local_a8 = 1;
            uVar16 = (*pcVar11)();
            uVar16 = (*extraout_w11_01)(uVar16,1);
            *local_8c = uVar16;
            uVar18 = FUN_1007b300(puVar17);
            if ((uVar18 & 1) == 0) {
              (*(code *)__hybrid_CompilerIAT)(*local_ac);
              *local_ac = 0;
              goto LAB_10021314;
            }
            iVar7 = *piVar2;
            local_a4 = (int *)(param_1 + 0x1d68);
            *local_a4 = (int)puVar17;
            iVar8 = *(int *)(param_1 + 0x74) << 0xc;
            *(int *)(param_1 + 0x1d74) = iVar8;
            iVar15 = 0;
            if (iVar7 != 0) {
              iVar15 = iVar7 + 0x508;
            }
            iVar6 = 0;
            if (iVar7 != 0) {
              iVar6 = iVar7 + 0x520;
            }
            iVar15 = FUN_1007b780(iVar6,*piVar1,*piVar3 + 0x13b0,iVar8,iVar15);
            piVar4 = (int *)(param_1 + 0x1d70);
            *piVar4 = iVar15;
            if (iVar15 != 0) {
              iVar7 = *piVar2;
              iVar15 = 0;
              if (iVar7 != 0) {
                iVar15 = iVar7 + 0x508;
              }
              iVar8 = 0;
              if (iVar7 != 0) {
                iVar8 = iVar7 + 0x520;
              }
              iVar15 = FUN_1007b780(iVar8,*piVar1,*piVar3 + 0x1410,0x4000,iVar15);
              local_ac = (int *)(param_1 + 0x1d6c);
              *local_ac = iVar15;
              if (iVar15 != 0) {
                iVar15 = 0;
                if (*piVar2 != 0) {
                  iVar15 = *piVar2 + 0x520;
                }
                iVar15 = FUN_1007b780(iVar15,*piVar1,0,0xe90,0);
                local_9c = (int *)(param_1 + 0x1d78);
                *local_9c = iVar15;
                if (iVar15 != 0) {
                  iVar15 = 0;
                  if (*piVar2 != 0) {
                    iVar15 = *piVar2 + 0x520;
                  }
                  iVar15 = FUN_1007b780(iVar15,*piVar1,*piVar3 + 0x1350,0x400,0);
                  local_a0 = (int *)(param_1 + 0x1d80);
                  *local_a0 = iVar15;
                  if (iVar15 != 0) {
                    iVar15 = FUN_10075e70(*piVar2 + 0x520,*piVar1,0x960);
                    local_a8 = (int *)(param_1 + 0x1d7c);
                    *local_a8 = iVar15;
                    if (iVar15 != 0) {
                      cVar13 = FUN_10077378(*(undefined4 *)(*piVar3 + 0x134c),iVar15,
                                            *piVar3 + 0x1470);
                      if (cVar13 != '\0') {
                        FUN_10076800(*(undefined4 *)(*piVar3 + 0x134c),*local_a8,0,1,0);
                        FUN_10076800(*(undefined4 *)(*piVar3 + 0x1344),*local_a8,0,1,0xc0);
                        iVar15 = 0;
                        if (*piVar2 != 0) {
                          iVar15 = *piVar2 + 0x520;
                        }
                        uVar16 = FUN_1007b780(iVar15,*piVar1,0,0x440,0);
                        *(undefined4 *)(param_1 + 0x1d84) = uVar16;
                        FUN_10076230(*(int *)(*piVar3 + 0x134c) + 4,0);
                        FUN_10037750(param_1);
                        FUN_10089730((int *)(param_1 + 0x1df8),0,1000);
                        *(int *)(param_1 + 0x1df8) = *(int *)(param_1 + 0x1d5c);
                        *(undefined4 *)(param_1 + 0x1e28) = 2;
                        uVar16 = (*pcVar11)();
                        uVar19 = (*extraout_w11_02)(uVar16);
                        *(undefined8 *)(param_1 + 0x1e70) = uVar19;
                        uVar9 = *(uint *)(*(int *)(param_1 + 0x1d60) + 200);
                        *(uint *)(param_1 + 0x1ed0) = uVar9;
                        iVar15 = *(int *)(*piVar3 + 0x1618);
                        uVar16 = (*pcVar11)();
                        (*extraout_w11_03)(uVar16,&local_b0);
                        uVar5 = uVar9 & 0xffff;
                        local_b0 = local_b0 + *(int *)(iVar15 + 0x18) * uVar5;
                        *(int *)(param_1 + 0x1f10) = local_b0;
                        *(uint *)(param_1 + 0x1ed4) = uVar9;
                        iVar15 = *(int *)(*piVar3 + 0x1618);
                        uVar16 = (*pcVar11)();
                        (*extraout_w11_04)(uVar16,&local_b0);
                        local_b0 = local_b0 + *(int *)(iVar15 + 0x18) * uVar5;
                        *(int *)(param_1 + 0x1f14) = local_b0;
                        *(uint *)(param_1 + 0x1ed8) = uVar9;
                        iVar15 = *(int *)(*piVar3 + 0x1618);
                        uVar16 = (*pcVar11)();
                        (*extraout_w11_05)(uVar16,&local_b0);
                        local_b0 = local_b0 + *(int *)(iVar15 + 0x18) * uVar5;
                        *(int *)(param_1 + 0x1f18) = local_b0;
                        *(uint *)(param_1 + 0x1edc) = uVar9;
                        iVar15 = *(int *)(*piVar3 + 0x1618);
                        uVar16 = (*pcVar11)();
                        (*extraout_w11_06)(uVar16,&local_b0);
                        local_b0 = local_b0 + *(int *)(iVar15 + 0x18) * uVar5;
                        *(int *)(param_1 + 0x1f1c) = local_b0;
                        *(uint *)(param_1 + 0x1ee0) = uVar9;
                        iVar15 = *(int *)(*piVar3 + 0x1618);
                        uVar16 = (*pcVar11)();
                        (*extraout_w11_07)(uVar16,&local_b0);
                        local_b0 = local_b0 + *(int *)(iVar15 + 0x18) * uVar5;
                        *(int *)(param_1 + 0x1f20) = local_b0;
                        *(uint *)(param_1 + 0x1ee4) = uVar9;
                        iVar15 = *(int *)(*piVar3 + 0x1618);
                        uVar16 = (*pcVar11)();
                        (*extraout_w11_08)(uVar16,&local_b0);
                        local_b0 = local_b0 + *(int *)(iVar15 + 0x18) * uVar5;
                        *(int *)(param_1 + 0x1f24) = local_b0;
                        *(uint *)(param_1 + 0x1ee8) = uVar9;
                        iVar15 = *(int *)(*piVar3 + 0x1618);
                        uVar16 = (*pcVar11)();
                        (*extraout_w11_09)(uVar16,&local_b0);
                        local_b0 = local_b0 + *(int *)(iVar15 + 0x18) * uVar5;
                        *(int *)(param_1 + 0x1f28) = local_b0;
                        *(uint *)(param_1 + 0x1eec) = uVar9;
                        iVar15 = *(int *)(*piVar3 + 0x1618);
                        uVar16 = (*pcVar11)();
                        (*extraout_w11_10)(uVar16,&local_b0);
                        *(uint *)(param_1 + 0x1f2c) = local_b0 + *(int *)(iVar15 + 0x18) * uVar5;
                        *(undefined4 *)(param_1 + 0x1e30) = 1;
                        *(undefined8 *)(param_1 + 0x1e38) = 0;
                        *(undefined8 *)(param_1 + 0x1e40) = 0;
                        *(undefined8 *)(param_1 + 0x1e48) = 0;
                        *(undefined8 *)(param_1 + 0x1e50) = 0;
                        *(undefined4 *)(param_1 + 0x206c) = 0;
                        *(int *)(param_1 + 0x2024) = *piVar4;
                        *(int *)(param_1 + 0x2064) = *local_ac;
                        *(int *)(param_1 + 0x1db0) = *piVar3;
                        FUN_1007b900(*piVar4 + 0x38,auStack_88,2,0,0);
                        iVar15 = local_80;
                        if (local_80 != 0) {
                          FUN_1007b900(*local_ac + 0x38,auStack_88,2,0,0);
                          if (local_80 != 0) {
                            iVar7 = *(int *)(param_1 + 0x4c);
                            if (iVar7 != *(int *)(param_1 + 0x48)) {
                              *(int *)(param_1 + 0x58) = iVar7 - *(int *)(param_1 + 0x44);
                            }
                            *(int *)(param_1 + 0x4c) = iVar15;
                            *(int *)(param_1 + 0x44) = iVar15;
                            *(int *)(param_1 + 100) = local_80;
                            *(undefined8 *)(param_1 + 0x50) = 0;
                            *(undefined8 *)(param_1 + 0x58) = 0;
                            *(undefined8 *)(param_1 + 0x68) = 0;
                            *(int *)(param_1 + 0x48) = iVar15;
                            return 1;
                          }
                          piVar1 = (int *)(*(int *)(param_1 + 0x1d70) + 0x2c);
                          if (*piVar1 != 0) {
                            *piVar1 = 0;
                          }
                        }
                        return 1;
                      }
                      (*pcVar11)();
                      (*extraout_w11_11)(extraout_x1 & 0xffffffff);
                      *local_a8 = 0;
                    }
                    if (*local_a0 != 0) {
                      FUN_10021410(*local_a0,1);
                    }
                    *local_a0 = 0;
                  }
                  if (*local_9c != 0) {
                    FUN_10021410(*local_9c,1);
                  }
                  *local_9c = 0;
                }
                if (*local_ac != 0) {
                  FUN_10021410(*local_ac,1);
                }
                *local_ac = 0;
              }
              if (*piVar4 != 0) {
                FUN_10021410(*piVar4,1);
              }
              *piVar4 = 0;
            }
            piVar1 = (int *)(param_1 + 0x1d64);
            piVar3 = local_a4;
            if (*local_a4 != 0) {
              FUN_100215f0(*local_a4);
              piVar3 = local_a4;
            }
          }
          *piVar3 = 0;
          if (*(int *)(param_1 + 0x1d64) != 0) {
            FUN_100215f0(*(int *)(param_1 + 0x1d64));
          }
          *piVar1 = 0;
        }
        FUN_100895e0(*(undefined4 *)(param_1 + 0x1c));
        *(undefined4 *)(param_1 + 0x1c) = 0;
        FUN_100895e0(*(undefined4 *)(param_1 + 0x18));
        *(undefined4 *)(param_1 + 0x18) = 0;
        FUN_10072550(*piVar2);
        goto LAB_100213e8;
      }
    }
  }
  FUN_10072550(*piVar2);
LAB_100213e8:
  *(undefined4 *)(param_1 + 0x1d50) = 0;
  return 0;
}

