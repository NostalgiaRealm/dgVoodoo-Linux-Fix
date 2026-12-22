/*
 * FUN_10012b80 at 10012b80
 * undefined FUN_10012b80(void)
 * Address ranges: 10012b80-1001335f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10012b80(int param_1)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  undefined2 *puVar4;
  short sVar5;
  char cVar6;
  bool bVar7;
  undefined *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  ulonglong uVar15;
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
  uint uVar16;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  int *local_1a8;
  int local_1a4;
  int *local_1a0;
  code *local_19c;
  undefined4 *local_198;
  int *local_194;
  undefined *puStack_190;
  undefined8 local_18c;
  undefined *local_184;
  undefined8 local_180;
  undefined *local_178;
  undefined8 local_174;
  undefined *local_16c;
  undefined8 local_168;
  undefined *local_160;
  undefined8 local_15c;
  undefined *local_154;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined1 auStack_70 [8];
  int local_68;
  
  uVar11 = DAT_100b4bc0;
  puVar8 = PTR_s_DGD3D11ROOT_100aa010;
  uVar9 = (*(code *)PTR_FUN_100a9028)(0);
  iVar10 = (*(code *)PTR_FUN_100a9084)(uVar9,puVar8,auStack_70);
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((iVar10 == 0) || (local_68 == 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_68 = (*extraout_w11)(uVar11,0);
    if (local_68 != 0) goto LAB_10012c24;
  }
  else {
LAB_10012c24:
    piVar1 = (int *)(local_68 + 8);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar7) {
        *piVar1 = *piVar1 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
  }
  piVar1 = (int *)(param_1 + 0x130);
  *piVar1 = local_68;
  if (local_68 == 0) {
    return 0;
  }
  piVar2 = (int *)(param_1 + 0x134);
  local_78 = 0;
  local_194 = (int *)(param_1 + 0x138);
  uStack_98 = 0x100000001;
  local_a0 = 0x100000001;
  local_1ac = 0;
  local_80 = 8;
  *local_194 = local_68 + *piVar2 * 0x1510 + 0x510;
  puStack_190 = &DAT_100aa2cc;
  local_184 = &DAT_100aa2cc;
  local_18c = 0x400000004;
  local_180 = 0x400000004;
  local_174 = 0x400000004;
  local_168 = 0x400000004;
  local_15c = 0x400000004;
  local_150 = 0x400000004;
  local_90 = 0x10000001c;
  uStack_88 = 0;
  local_178 = &DAT_100aa2cc;
  local_16c = &DAT_100aa2cc;
  local_160 = &DAT_100aa2cc;
  local_154 = &DAT_100aa2cc;
  local_1a8 = piVar1;
  uVar11 = (*pcVar3)();
  iVar10 = (*extraout_w11_00)(uVar11,&local_a0,&puStack_190,&local_1ac);
  if (-1 < iVar10) {
    local_138 = 0;
    local_148 = 0x40000001c;
    uStack_140 = 0xffffffff00000000;
    uVar11 = (*pcVar3)();
    iVar10 = (*extraout_w11_01)(uVar11,local_1ac,&local_148,(undefined4 *)(param_1 + 0x124));
    if (-1 < iVar10) {
      local_1b0 = 0;
      local_e0 = 8;
      local_100 = 0x100000001;
      uStack_f8 = 0x600000001;
      local_f0 = 0x10000001c;
      uStack_e8 = 0;
      local_d8 = 4;
      local_198 = (undefined4 *)(param_1 + 0x124);
      uVar11 = (*pcVar3)();
      iVar10 = (*extraout_w11_02)(uVar11,&local_100,&puStack_190,&local_1b0);
      if (-1 < iVar10) {
        local_120 = 0;
        local_130 = 0x90000001c;
        uStack_128 = 0xffffffff00000000;
        uVar11 = (*pcVar3)();
        iVar10 = (*extraout_w11_03)(uVar11,local_1b0,&local_130,param_1 + 0x128);
        if (-1 < iVar10) {
          local_c0 = 0x1c;
          uStack_b8 = 8;
          local_b0 = 0;
          uStack_c8 = 0x100000001;
          local_d0 = 0x100000001;
          local_1b4 = 0;
          uVar11 = (*pcVar3)();
          iVar10 = (*extraout_w11_04)(uVar11,&local_d0,&puStack_190,&local_1b4);
          if (-1 < iVar10) {
            local_108 = 0;
            local_118 = 0x80000001c;
            uStack_110 = 0xffffffff00000000;
            uVar11 = (*pcVar3)();
            iVar10 = (*extraout_w11_05)(uVar11,local_1b4,&local_118);
            if (-1 < iVar10) {
              local_1a0 = piVar2;
              uVar11 = (*pcVar3)();
              (*extraout_w11_06)(uVar11);
              uVar11 = (*pcVar3)();
              (*extraout_w11_07)(uVar11);
              uVar11 = (*pcVar3)();
              (*extraout_w11_08)(uVar11);
              uVar11 = DAT_100b4bc0;
              bVar7 = true;
              local_19c = pcVar3;
              uVar16 = 0;
              iVar10 = *(int *)(*piVar1 + *piVar2 * 0x1510 + 0x520);
              *(undefined8 *)(param_1 + 0x74) = 0;
              *(undefined8 *)(param_1 + 0x6c) = 0;
              *(undefined8 *)(param_1 + 0x84) = 0;
              *(undefined8 *)(param_1 + 0x7c) = 0;
              *(undefined8 *)(param_1 + 0x94) = 0;
              *(undefined8 *)(param_1 + 0x8c) = 0;
              *(undefined8 *)(param_1 + 0xa4) = 0;
              *(undefined8 *)(param_1 + 0x9c) = 0;
              *(undefined8 *)(param_1 + 0xb4) = 0;
              *(undefined8 *)(param_1 + 0xac) = 0;
              *(undefined8 *)(param_1 + 0xc4) = 0;
              *(undefined8 *)(param_1 + 0xbc) = 0;
              *(undefined8 *)(param_1 + 0xd4) = 0;
              *(undefined8 *)(param_1 + 0xcc) = 0;
              *(undefined8 *)(param_1 + 0xdc) = 0;
              local_1a4 = param_1;
              puVar4 = &DAT_100aa0f8;
              if (iVar10 != 0xa000) {
                puVar4 = &DAT_100aa0b8;
              }
              do {
                if (!bVar7) goto LAB_10013234;
                sVar5 = puVar4[uVar16];
                if (sVar5 != 0) {
                  uVar9 = FUN_10088fb0(uVar11,sVar5);
                  iVar12 = FUN_10089020(uVar11,puVar4[uVar16]);
                  if (iVar12 != 0) {
                    uVar13 = (*local_19c)();
                    iVar14 = (*extraout_w11_09)(uVar13,iVar12,uVar9,0);
                    if (-1 < iVar14) {
                      FUN_100895e0(iVar12);
                      goto LAB_1001301c;
                    }
                  }
                  FUN_100895e0(iVar12);
                  bVar7 = false;
                }
LAB_1001301c:
                uVar9 = DAT_100b4bc0;
                uVar16 = uVar16 + 1;
              } while (uVar16 < 0x1e);
              if (bVar7) {
                bVar7 = true;
                uVar16 = 0;
                puVar4 = (undefined2 *)0x100aa098;
                if (iVar10 < 0xb000) {
                  puVar4 = &DAT_100aa078;
                }
                *(undefined8 *)(local_1a4 + 0xec) = 0;
                *(undefined8 *)(local_1a4 + 0xe4) = 0;
                *(undefined8 *)(local_1a4 + 0xfc) = 0;
                *(undefined8 *)(local_1a4 + 0xf4) = 0;
                *(undefined8 *)(local_1a4 + 0x10c) = 0;
                *(undefined8 *)(local_1a4 + 0x104) = 0;
                *(undefined4 *)(local_1a4 + 0x114) = 0;
                do {
                  if (!bVar7) goto LAB_1001322c;
                  sVar5 = puVar4[uVar16];
                  if (sVar5 != 0) {
                    uVar11 = FUN_10088fb0(uVar9,sVar5);
                    iVar10 = FUN_10089020(uVar9,puVar4[uVar16]);
                    if (iVar10 != 0) {
                      uVar13 = (*pcVar3)();
                      iVar12 = (*extraout_w11_10)(uVar13,iVar10,uVar11,0);
                      if (-1 < iVar12) {
                        FUN_100895e0(iVar10);
                        goto LAB_10013130;
                      }
                    }
                    FUN_100895e0(iVar10);
                    bVar7 = false;
                  }
LAB_10013130:
                  iVar10 = local_1a4;
                  uVar16 = uVar16 + 1;
                } while (uVar16 < 0xd);
                if (bVar7) {
                  pcVar3 = (code *)(local_1a4 + 0x120);
                  uVar15 = FUN_10072680(*local_1a8,*local_1a0);
                  if ((uVar15 & 1) != 0) {
                    bVar7 = true;
                    uVar16 = 0;
                    local_19c = pcVar3;
                    do {
                      uVar11 = DAT_100b4bc0;
                      sVar5 = puVar4[uVar16];
                      if (sVar5 == 0) {
                        iVar12 = iVar10 + uVar16 * 4;
                        *(undefined4 *)(iVar12 + 4) = 0;
                        *(undefined4 *)(iVar12 + 0x38) = 0;
                      }
                      else {
                        uVar9 = FUN_10088fb0(DAT_100b4bc0,sVar5);
                        iVar12 = FUN_10089020(uVar11,sVar5);
                        if (iVar12 != 0) {
                          iVar14 = iVar10 + uVar16 * 4;
                          *(int *)(iVar14 + 4) = iVar12;
                          *(undefined4 *)(iVar14 + 0x38) = uVar9;
                        }
                        bVar7 = (bool)(iVar12 != 0 & bVar7);
                      }
                      uVar16 = uVar16 + 1;
                    } while (uVar16 < 0xd);
                    if (bVar7) {
                      return 1;
                    }
                    FUN_100727c8();
                  }
                }
LAB_1001322c:
                FUN_10072858();
              }
LAB_10013234:
              FUN_10072608();
              FUN_10072a40(*local_1a8,*local_1a0,*local_198);
              goto LAB_10013324;
            }
            uVar11 = (*pcVar3)();
            (*extraout_w11_11)(uVar11);
          }
          uVar11 = (*pcVar3)();
          (*extraout_w11_12)(uVar11);
        }
        uVar11 = (*pcVar3)();
        (*extraout_w11_13)(uVar11);
      }
      uVar11 = (*pcVar3)();
      (*extraout_w11_14)(uVar11);
    }
    uVar11 = (*pcVar3)();
    (*extraout_w11_15)(uVar11);
  }
LAB_10013324:
  piVar1 = local_1a8;
  FUN_10072550(*local_1a8);
  *piVar1 = 0;
  *local_194 = 0;
  return 0;
}

