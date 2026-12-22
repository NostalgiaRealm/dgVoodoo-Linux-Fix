/*
 * FUN_10039fd0 at 10039fd0
 * undefined FUN_10039fd0(void)
 * Address ranges: 10039fd0-1003ac07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10039fd0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  ulonglong uVar12;
  undefined8 extraout_x1;
  undefined *puVar13;
  undefined8 uVar14;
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
  code *extraout_w11_19;
  code *extraout_w11_20;
  code *extraout_w11_21;
  code *extraout_w11_22;
  code *extraout_w11_23;
  code *extraout_w11_24;
  uint uVar15;
  undefined1 auVar16 [16];
  undefined4 local_1f4;
  undefined4 local_1f0;
  int *local_1ec;
  int *local_1e8;
  undefined4 local_1e4;
  int local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0;
  undefined8 local_1bc;
  undefined4 local_1b0;
  undefined8 local_1ac;
  undefined *local_1a0;
  undefined8 local_19c;
  int local_190 [6];
  undefined8 local_178;
  undefined4 local_170;
  int iStack_16c;
  undefined8 local_168;
  int local_160 [6];
  undefined8 local_148;
  undefined4 local_140;
  int iStack_13c;
  undefined8 local_138;
  uint local_130 [6];
  undefined8 local_118;
  undefined4 uStack_110;
  uint uStack_10c;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 auStack_70 [8];
  int local_68;
  
  local_1e0 = param_1 + 0x4000;
  *(int *)(param_1 + 4) = (int)param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  uVar10 = DAT_100b4a5c;
  puVar13 = PTR_s_DGD3D11ROOT_100b32e8;
  local_1e8 = param_2;
  local_1e4 = param_4;
  uVar8 = (*(code *)PTR_FUN_100b206c)(0);
  iVar9 = (*(code *)PTR_FUN_100b216c)(uVar8,puVar13,auStack_70);
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((iVar9 == 0) || (local_68 == 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_68 = (*extraout_w11)(uVar10,0);
    if (local_68 != 0) goto LAB_1003a09c;
  }
  else {
LAB_1003a09c:
    piVar1 = (int *)(local_68 + 8);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
  }
  piVar1 = (int *)(param_1 + 0x3680);
  *piVar1 = local_68;
  if (local_68 == 0) {
    return 0;
  }
  local_1ec = piVar1;
  (*(code *)PTR_FUN_100b203c)(local_68 + 0x4a0);
  *(int *)(local_68 + 0x49c) = param_1;
  iVar9 = *local_1e8;
  uVar10 = 5;
  if (iVar9 != 3) {
    uVar10 = 0;
  }
  if (iVar9 - 2U < 2) {
    puVar13 = &DAT_100ab974;
LAB_1003a144:
    uVar14 = 1;
  }
  else {
    if (iVar9 == 1) {
      puVar13 = &DAT_100ab978;
      goto LAB_1003a144;
    }
    if (iVar9 == 4) {
      puVar13 = &DAT_100ab97c;
      goto LAB_1003a144;
    }
    puVar13 = &DAT_100ab968;
    uVar14 = 3;
  }
  uVar12 = FUN_10074d80(*piVar1,*(int *)(param_1 + 0x3684),uVar10,puVar13,uVar14,iVar9 == 0);
  if ((uVar12 & 1) == 0) goto LAB_1003abc8;
  local_1f4 = 0;
  local_1f0 = 0;
  *(int *)(param_1 + 0x3688) = *piVar1 + *(int *)(param_1 + 0x3684) * 0x1510 + 0x510;
  iVar9 = *(int *)(param_1 + 0xdc);
  uVar12 = FUN_1001abb0(uVar12,iVar9,&local_1f4,&local_1f0);
  if ((uVar12 & 1) == 0) goto LAB_1003abc8;
  local_190[0] = iVar9 * 4 + 0x10;
  local_190[1] = 1;
  local_190[2] = 8;
  local_190[3] = 0;
  local_190[4] = 0x40;
  local_1c0 = local_1f4;
  local_190[5] = 4;
  local_1bc = 0;
  uVar10 = (*pcVar6)();
  iVar11 = (*extraout_w11_00)(uVar10,local_190,&local_1c0,(undefined4 *)(param_1 + 0x3698));
  if (iVar11 < 0) goto LAB_1003abc8;
  iStack_16c = iVar9 + 4;
  local_168 = 0;
  local_170 = 0;
  local_178 = 0x100000000;
  uVar12 = (ulonglong)(param_1 + 0x36a4U);
  local_1c8 = CONCAT44(local_1c8._4_4_,param_1 + 0x36a4U);
  uVar10 = (*pcVar6)();
  iVar11 = (*extraout_w11_01)(uVar10,*(undefined4 *)(param_1 + 0x3698),&local_178,
                              uVar12 & 0xffffffff);
  if (iVar11 < 0) goto LAB_1003aba4;
  local_1ac = 0;
  local_100 = 0x100040004;
  uStack_f8 = 8;
  local_f0 = 0x400000040;
  local_1b0 = local_1f0;
  puVar2 = (undefined4 *)(param_1 + 0x3694);
  local_1d0 = CONCAT44(local_1d0._4_4_,puVar2);
  uVar10 = (*pcVar6)();
  iVar11 = (*extraout_w11_02)(uVar10,&local_100,&local_1b0,puVar2);
  if (iVar11 < 0) {
LAB_1003ab74:
    uVar10 = (*pcVar6)();
    (*extraout_w11_23)(uVar10);
  }
  else {
    local_d8 = 0;
    local_e8 = 0x100000000;
    uStack_e0 = 0x1000100000000;
    uVar12 = (ulonglong)(param_1 + 0x36a0U);
    local_1d8 = CONCAT44(local_1d8._4_4_,param_1 + 0x36a0U);
    uVar10 = (*pcVar6)();
    iVar11 = (*extraout_w11_03)(uVar10,*puVar2,&local_e8,uVar12 & 0xffffffff);
    if (iVar11 < 0) {
LAB_1003ab48:
      uVar10 = (*pcVar6)();
      (*extraout_w11_22)(uVar10);
      goto LAB_1003ab74;
    }
    local_160[5] = 4;
    local_160[0] = iVar9 * 4 + 4;
    local_160[1] = 2;
    local_160[2] = 8;
    local_160[3] = 0x10000;
    local_160[4] = 0x40;
    uVar10 = (*pcVar6)();
    iVar11 = (*extraout_w11_04)(uVar10,local_160,0,(undefined4 *)(param_1 + 0x369c));
    if (iVar11 < 0) {
LAB_1003ab1c:
      uVar10 = (*pcVar6)();
      (*extraout_w11_21)(uVar10);
      goto LAB_1003ab48;
    }
    iStack_13c = iVar9 + 1;
    local_148 = 0x100000000;
    local_140 = 0;
    local_138 = 0;
    uVar10 = (*pcVar6)();
    iVar9 = (*extraout_w11_05)(uVar10,*(undefined4 *)(param_1 + 0x369c),&local_148);
    if (iVar9 < 0) {
      uVar10 = (*pcVar6)();
      (*extraout_w11_20)(uVar10);
      goto LAB_1003ab1c;
    }
    FUN_1008d260(local_1f0);
    FUN_1008d260(local_1f4);
    iVar9 = *(int *)(param_1 + 4);
    local_130[5] = 4;
    uVar15 = *(int *)(iVar9 + 0x33) * *(int *)(iVar9 + 0x2f);
    local_130[1] = 0;
    local_130[2] = 8;
    local_130[3] = 0;
    local_130[4] = 0x40;
    local_130[0] = uVar15;
    uVar10 = (*pcVar6)();
    iVar9 = (*extraout_w11_06)(uVar10,local_130,0,(undefined4 *)(param_1 + 0x36ac));
    if (iVar9 < 0) goto LAB_1003abc8;
    uStack_10c = uVar15 >> 2;
    local_118 = 0x100000000;
    uStack_110 = 0;
    local_108 = 0;
    uVar10 = (*pcVar6)();
    iVar9 = (*extraout_w11_07)(uVar10,*(undefined4 *)(param_1 + 0x36ac),&local_118);
    if (-1 < iVar9) {
      puVar2 = (undefined4 *)(param_1 + 0x36b4);
      uVar12 = ZEXT48(puVar2);
      *puVar2 = 0;
      *(undefined8 *)(param_1 + 0x36c0) = 0;
      *(undefined8 *)(param_1 + 0x36b8) = 0;
      *(undefined8 *)(param_1 + 0x36d0) = 0;
      *(undefined8 *)(param_1 + 0x36c8) = 0;
      *(undefined8 *)(param_1 + 0x36e0) = 0;
      *(undefined8 *)(param_1 + 0x36d8) = 0;
      *(undefined8 *)(param_1 + 0x36f0) = 0;
      *(undefined8 *)(param_1 + 0x36e8) = 0;
      *(undefined8 *)(param_1 + 0x3700) = 0;
      *(undefined8 *)(param_1 + 0x36f8) = 0;
      *(undefined8 *)(param_1 + 0x3710) = 0;
      *(undefined8 *)(param_1 + 0x3708) = 0;
      *(undefined8 *)(param_1 + 0x3720) = 0;
      *(undefined8 *)(param_1 + 0x3718) = 0;
      *(undefined8 *)(param_1 + 0x3730) = 0;
      *(undefined8 *)(param_1 + 0x3728) = 0;
      *(undefined8 *)(param_1 + 0x3740) = 0;
      *(undefined8 *)(param_1 + 0x3738) = 0;
      *(undefined8 *)(param_1 + 0x3750) = 0;
      *(undefined8 *)(param_1 + 0x3748) = 0;
      *(undefined8 *)(param_1 + 0x3760) = 0;
      *(undefined8 *)(param_1 + 0x3758) = 0;
      *(undefined8 *)(param_1 + 0x3770) = 0;
      *(undefined8 *)(param_1 + 0x3768) = 0;
      *(undefined8 *)(param_1 + 0x3780) = 0;
      *(undefined8 *)(param_1 + 0x3778) = 0;
      *(undefined8 *)(param_1 + 0x3790) = 0;
      *(undefined8 *)(param_1 + 0x3788) = 0;
      *(undefined8 *)(param_1 + 0x37a0) = 0;
      *(undefined8 *)(param_1 + 0x3798) = 0;
      *(undefined8 *)(param_1 + 0x37b0) = 0;
      *(undefined8 *)(param_1 + 0x37a8) = 0;
      if (*(char *)(param_1 + 0x2db3) != '\0') {
        local_1c8 = 0;
        uVar10 = (*pcVar6)();
        iVar9 = (*extraout_w11_08)(uVar10,&local_1c8,uVar12 & 0xffffffff);
        if (iVar9 < 0) goto LAB_1003abc8;
        local_1d0 = 4;
        uVar15 = 0;
        do {
          iVar9 = param_1 + uVar15 * 8;
          puVar3 = (undefined4 *)(iVar9 + 0x36b8);
          uVar10 = (*pcVar6)();
          iVar11 = (*extraout_w11_09)(uVar10,&local_1d0,puVar3);
          if (iVar11 < 0) break;
          local_1d8 = 1;
          uVar10 = (*pcVar6)(**(undefined4 **)(param_1 + 0x3688),extraout_x1,iVar9 + 0x36bc);
          iVar9 = (*extraout_w11_10)(uVar10,&local_1d8);
          if (iVar9 < 0) {
            uVar10 = (*pcVar6)();
            (*extraout_w11_13)(uVar10);
            *puVar3 = 0;
            goto LAB_1003a73c;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < 0x20);
        if (uVar15 != 0x20) {
LAB_1003a73c:
          if (uVar15 != 0) {
            iVar9 = uVar15 << 3;
            do {
              uVar10 = (*pcVar6)();
              (*extraout_w11_14)(uVar10);
              *(undefined4 *)(iVar9 + param_1 + 14000) = 0;
              uVar10 = (*pcVar6)();
              (*extraout_w11_15)(uVar10);
              *(undefined4 *)(iVar9 + param_1 + 0x36b4) = 0;
              uVar15 = uVar15 - 1;
              iVar9 = iVar9 + -8;
            } while (uVar15 != 0);
          }
          uVar10 = (*pcVar6)();
          (*extraout_w11_16)(uVar10);
          *puVar2 = 0;
          goto LAB_1003abc8;
        }
        *(undefined8 *)(param_1 + 0x2d48) = 0;
        *(undefined8 *)(param_1 + 0x2d40) = 0;
        *(undefined8 *)(param_1 + 0x2d58) = 0;
        *(undefined8 *)(param_1 + 0x2d50) = 0;
        *(undefined8 *)(param_1 + 0x2d68) = 0;
        *(undefined8 *)(param_1 + 0x2d60) = 0;
        *(undefined8 *)(param_1 + 0x2d78) = 0;
        *(undefined8 *)(param_1 + 0x2d70) = 0;
        *(undefined8 *)(param_1 + 0x2d88) = 0;
        *(undefined8 *)(param_1 + 0x2d80) = 0;
        *(undefined8 *)(param_1 + 0x2d98) = 0;
        *(undefined8 *)(param_1 + 0x2d90) = 0;
      }
      local_d0 = 0x2000008a0;
      uStack_c8 = 0x1000000000004;
      local_c0 = 0x8a000000000;
      uVar10 = (*pcVar6)();
      iVar9 = (*extraout_w11_11)(uVar10,&local_d0,0,param_1 + 0x368c);
      if (iVar9 < 0) goto LAB_1003abc8;
      local_19c = 0;
      local_b8 = 0x100000e10;
      uStack_b0 = 4;
      local_a8 = 0xe1000000000;
      local_1a0 = &DAT_100b3490;
      uVar10 = (*pcVar6)();
      iVar9 = (*extraout_w11_12)(uVar10,&local_b8,&local_1a0);
      if (-1 < iVar9) {
        FUN_10017df0(param_1);
        piVar7 = local_1e8;
        piVar1 = local_1ec;
        FUN_1001a860(param_1,*local_1ec,local_1e8,local_1e4);
        FUN_10017090(param_1);
        uVar12 = FUN_1001e268(param_1 + 0x37b8);
        iVar9 = local_1e0;
        if ((uVar12 & 1) != 0) {
          *(undefined4 *)(local_1e0 + 0x26c) = 0;
          *(undefined4 *)(local_1e0 + 0x2a0) = 0;
          uVar12 = FUN_10077000(*(undefined4 *)(*(int *)(local_1e0 + 0x278) + 0x3680),
                                *(undefined4 *)(*(int *)(local_1e0 + 0x278) + 0x3684),DAT_100b4a5c,2
                                ,&DAT_100b4354,&DAT_100b4360,param_1 + 0x4288,param_1 + 0x4290);
          if ((uVar12 & 1) != 0) {
            *(undefined8 *)(param_1 + 0x427c) = 0;
            *(undefined4 *)(param_1 + 0x4284) = 0;
            local_a0 = 0x200140000;
            uStack_98 = 0x1000000000001;
            local_90 = 0x5000000000;
            uVar10 = (*pcVar6)();
            auVar16 = (*extraout_w11_17)(uVar10,&local_a0,0);
            if (-1 < auVar16._0_4_) {
              local_88 = 0x200010000;
              uStack_80 = 0x1000000000002;
              local_78 = 0x400000000;
              uVar10 = (*pcVar6)();
              iVar11 = (*extraout_w11_18)(uVar10,&local_88,0);
              if (-1 < iVar11) {
                *(undefined4 *)(iVar9 + 0x180) = 0;
                *(undefined2 *)(iVar9 + 0x23c) = 0;
                *(undefined4 *)(iVar9 + 0x270) = 0xffffffff;
                *(undefined1 *)(iVar9 + 0x23e) = 0;
                *(undefined4 *)(*(int *)(iVar9 + 0x278) + 0x3620) = *(undefined4 *)(iVar9 + 0x174);
                uVar10 = *(undefined4 *)(*(int *)(iVar9 + 0x278) + 0x3688);
                *(undefined4 *)(iVar9 + 0x2ac) = *(undefined4 *)(*(int *)(iVar9 + 0x278) + 0x3680);
                *(undefined4 *)(iVar9 + 0x2b0) = uVar10;
                *(undefined1 *)(iVar9 + 0x2a8) = 1;
                FUN_1003d0f8(param_1 + 0x4090,1,1);
                iVar9 = *(int *)((int)piVar7 + 0x33);
                if (iVar9 == 1) {
LAB_1003aa74:
                  uVar12 = FUN_1003bd48(*(undefined4 *)(param_1 + 0xd4f0));
                  if ((uVar12 & 1) != 0) {
                    iVar9 = *local_1ec;
LAB_1003aa8c:
                    (*(code *)PTR_FUN_100b2090)(iVar9 + 0x4a0);
                    return 1;
                  }
                }
                else if (iVar9 == 2) {
                  uVar12 = FUN_1003bd48(*(undefined4 *)(param_1 + 0xd4f0));
                  if ((uVar12 & 1) != 0) {
                    uVar12 = FUN_1003bd48(*(undefined4 *)(param_1 + 0xd4f4));
                    if ((uVar12 & 1) != 0) {
LAB_1003aa58:
                      iVar9 = *piVar1;
                      goto LAB_1003aa8c;
                    }
                    uVar10 = *(undefined4 *)(param_1 + 0xd4f0);
LAB_1003aa64:
                    FUN_1003bf78(uVar10);
                  }
                }
                else {
                  if (iVar9 != 3) goto LAB_1003aa74;
                  uVar12 = FUN_1003bd48(*(undefined4 *)(param_1 + 0xd4f0));
                  if ((uVar12 & 1) != 0) {
                    uVar12 = FUN_1003bd48(*(undefined4 *)(param_1 + 0xd4f4));
                    if ((uVar12 & 1) != 0) {
                      uVar12 = FUN_1003bd48(*(undefined4 *)(param_1 + 0xd4f8));
                      if ((uVar12 & 1) != 0) goto LAB_1003aa58;
                      FUN_1003bf78(*(undefined4 *)(param_1 + 0xd4f4));
                    }
                    uVar10 = *(undefined4 *)(param_1 + 0xd4f0);
                    goto LAB_1003aa64;
                  }
                }
                FUN_1003ce98(param_1 + 0x4090);
                goto LAB_1003aae0;
              }
              uVar10 = (*pcVar6)();
              auVar16 = (*extraout_w11_19)(uVar10);
              *(undefined4 *)(iVar9 + 0x298) = 0;
            }
            FUN_10077190(auVar16._0_8_,auVar16._8_8_,2,param_1 + 0x4288,param_1 + 0x4290);
          }
LAB_1003aae0:
          FUN_1001e500(param_1 + 0x37b8);
        }
        FUN_10016178(param_1);
        goto LAB_1003abc8;
      }
    }
  }
LAB_1003aba4:
  uVar10 = (*pcVar6)();
  (*extraout_w11_24)(uVar10);
LAB_1003abc8:
  (*(code *)PTR_FUN_100b2090)(*local_1ec + 0x4a0);
  return 0;
}

