/*
 * FUN_10013760 at 10013760
 * undefined FUN_10013760(void)
 * Address ranges: 10013760-10013f43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10013760(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  undefined *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  ulonglong uVar14;
  undefined4 *puVar15;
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
  undefined4 *local_140;
  undefined4 *local_13c;
  undefined4 *local_138;
  undefined4 *local_134;
  int local_130;
  undefined4 *local_12c;
  int local_128 [4];
  undefined *local_118;
  undefined8 local_114;
  int local_108 [6];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined1 auStack_78 [8];
  int local_70;
  
  uVar12 = DAT_100b4bc0;
  puVar9 = PTR_s_DGD3D11ROOT_100aa010;
  uVar10 = (*(code *)PTR_FUN_100a9028)(0);
  iVar11 = (*(code *)PTR_FUN_100a9084)(uVar10,puVar9,auStack_78);
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((iVar11 == 0) || (local_70 == 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_70 = (*extraout_w11)(uVar12,0);
    if (local_70 == 0) goto LAB_10013f1c;
  }
  piVar1 = (int *)(local_70 + 8);
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar7) {
      *piVar1 = *piVar1 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  DataMemoryBarrier(2,3);
  piVar4 = (int *)(param_1 + 0x1d50);
  *piVar4 = local_70;
  iVar11 = FUN_100895c0(0x20000);
  piVar1 = (int *)(param_1 + 0x18);
  *piVar1 = iVar11;
  if (iVar11 != 0) {
    iVar11 = FUN_100895c0(0x2000);
    piVar2 = (int *)(param_1 + 0x1c);
    *piVar2 = iVar11;
    if (iVar11 != 0) {
      FUN_1009e340(param_1 + 0x20,0,8);
      piVar3 = (int *)(param_1 + 0x10);
      iVar11 = *piVar4;
      iVar13 = *piVar3;
      local_108[5] = 0;
      *(int *)(param_1 + 0x1d54) = iVar11 + iVar13 * 0x1510 + 0x510;
      *(int *)(param_1 + 0x1d7c) = iVar11;
      *(int *)(param_1 + 0x1d80) = iVar13;
      *(int *)(param_1 + 0x1db0) = iVar11;
      *(int *)(param_1 + 0x1db4) = iVar13;
      *(undefined1 *)(param_1 + 0x1db8) = *(undefined1 *)(param_1 + 0xc);
      local_108[0] = *(int *)(param_1 + 0x74) << 0xc;
      local_108[1] = 2;
      local_108[2] = 1;
      local_108[3] = 0x10000;
      local_108[4] = 0;
      puVar15 = (undefined4 *)(param_1 + 0x1d74);
      uVar12 = (*pcVar8)();
      iVar11 = (*extraout_w11_00)(uVar12,local_108,0,puVar15);
      if (-1 < iVar11) {
        local_e0 = 0;
        local_f0 = 0x200004000;
        uStack_e8 = 0x1000000000002;
        local_13c = (undefined4 *)(param_1 + 0x1d70);
        uVar12 = (*pcVar8)();
        iVar11 = (*extraout_w11_01)(uVar12,&local_f0,0,local_13c);
        if (-1 < iVar11) {
          local_140 = (undefined4 *)0x0;
          local_d8 = 0x200000e90;
          uStack_d0 = 0x1000000000004;
          local_c8 = 0xe9000000000;
          uVar12 = (*pcVar8)();
          iVar11 = (*extraout_w11_02)(uVar12,&local_d8,0,&local_140);
          puVar5 = local_140;
          if (iVar11 < 0) {
            puVar5 = (undefined4 *)0x0;
          }
          local_12c = (undefined4 *)(param_1 + 0x1d64);
          *local_12c = puVar5;
          if (puVar5 != (undefined4 *)0x0) {
            local_c0 = 0x410;
            uStack_b8 = 4;
            local_b0 = 0x41000000000;
            local_140 = (undefined4 *)(param_1 + 0x1d6c);
            uVar14 = ZEXT48(local_140);
            uVar12 = (*pcVar8)();
            iVar11 = (*extraout_w11_03)(uVar12,&local_c0,0,uVar14 & 0xffffffff);
            if (-1 < iVar11) {
              local_114 = 0;
              local_a8 = 0x100000970;
              uStack_a0 = 4;
              local_98 = 0x97000000000;
              local_118 = &DAT_100aa360;
              local_134 = (undefined4 *)(param_1 + 0x1d68);
              uVar14 = ZEXT48(local_134);
              uVar12 = (*pcVar8)();
              iVar11 = (*extraout_w11_04)(uVar12,&local_a8,&local_118,uVar14 & 0xffffffff);
              if (-1 < iVar11) {
                local_138 = (undefined4 *)(param_1 + 0x1d78);
                uVar14 = ZEXT48(local_138);
                uVar12 = (*pcVar8)();
                iVar11 = (*extraout_w11_05)(uVar12,&DAT_100aa138,uVar14 & 0xffffffff);
                if (-1 < iVar11) {
                  local_130 = 0;
                  *(int *)(param_1 + 0x1da0) = *piVar4;
                  *(int *)(param_1 + 0x1da4) = *piVar3;
                  local_90 = 0x200000440;
                  uStack_88 = 0x1000000000004;
                  local_80 = 0x44000000000;
                  uVar12 = (*pcVar8)();
                  iVar11 = (*extraout_w11_06)(uVar12,&local_90,0,&local_130);
                  if (iVar11 < 0) {
                    *(int *)(param_1 + 0x1dcc) = 0;
                  }
                  else {
                    *(int *)(param_1 + 0x1dcc) = local_130;
                    if (local_130 != 0) {
                      *(undefined4 *)(param_1 + 0x1dd0) =
                           *(undefined4 *)(*piVar4 + *piVar3 * 0x1510 + 0x520);
                      FUN_10037750(param_1);
                      FUN_10089730(param_1 + 0x1dd4,0,0x4a0);
                      *(undefined1 *)(param_1 + 0x2270) = 1;
                      *(undefined4 *)(param_1 + 0x1ef8) = *puVar15;
                      iVar11 = *piVar4;
                      *(undefined4 *)(param_1 + 0x1f38) = *local_13c;
                      (*(code *)PTR_FUN_100a9014)(iVar11 + 0x4a0);
                      *(int *)(iVar11 + 0x49c) = param_1;
                      uVar12 = (*pcVar8)();
                      iVar13 = (*extraout_w11_07)(uVar12,*puVar15,0,4,0,local_128);
                      iVar11 = local_128[0];
                      if (-1 < iVar13) {
                        uVar12 = (*pcVar8)();
                        iVar13 = (*extraout_w11_08)(uVar12,*local_13c,0,4,0,local_128);
                        if (iVar13 < 0) {
                          puVar15 = (undefined4 *)(param_1 + 0x1d74);
                          uVar12 = (*pcVar8)();
                          (*extraout_w11_09)(uVar12,*puVar15,0);
                        }
                        else {
                          iVar13 = *(int *)(param_1 + 0x4c);
                          if (iVar13 != *(int *)(param_1 + 0x48)) {
                            *(int *)(param_1 + 0x58) = iVar13 - *(int *)(param_1 + 0x44);
                          }
                          *(int *)(param_1 + 0x4c) = iVar11;
                          *(int *)(param_1 + 0x44) = iVar11;
                          *(int *)(param_1 + 100) = local_128[0];
                          *(undefined8 *)(param_1 + 0x50) = 0;
                          *(undefined8 *)(param_1 + 0x58) = 0;
                          *(undefined8 *)(param_1 + 0x68) = 0;
                          *(int *)(param_1 + 0x48) = iVar11;
                        }
                      }
                      (*(code *)PTR_FUN_100a9044)(*(int *)(param_1 + 0x1d50) + 0x4a0);
                      return 1;
                    }
                  }
                  uVar12 = (*pcVar8)();
                  (*extraout_w11_10)(uVar12);
                  *local_138 = 0;
                }
                uVar12 = (*pcVar8)();
                (*extraout_w11_11)(uVar12);
                *local_134 = 0;
              }
              uVar12 = (*pcVar8)();
              (*extraout_w11_12)(uVar12);
              *local_140 = 0;
            }
            uVar12 = (*pcVar8)();
            (*extraout_w11_13)(uVar12);
            *local_12c = 0;
          }
          uVar12 = (*pcVar8)();
          (*extraout_w11_14)(uVar12);
          *local_13c = 0;
        }
        uVar12 = (*pcVar8)();
        (*extraout_w11_15)(uVar12);
        *puVar15 = 0;
      }
      FUN_100895e0(*piVar2);
      *piVar2 = 0;
    }
    FUN_100895e0(*piVar1);
    *piVar1 = 0;
  }
  FUN_10072550(*piVar4);
LAB_10013f1c:
  *(undefined4 *)(param_1 + 0x1d50) = 0;
  return 0;
}

