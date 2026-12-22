/*
 * FUN_100162c0 at 100162c0
 * undefined FUN_100162c0(void)
 * Address ranges: 100162c0-10016f4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100162c0(int param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  ulonglong uVar13;
  undefined8 extraout_x1;
  undefined *puVar14;
  undefined8 uVar15;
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
  uint uVar16;
  undefined1 auVar17 [16];
  undefined4 local_1f4;
  undefined4 local_1f0;
  int *local_1ec;
  undefined4 *local_1e8;
  int *local_1e4;
  int local_1e0;
  int local_1dc;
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
  
  local_1dc = param_1 + 0x3000;
  local_1e0 = param_1 + 0x2000;
  *(int *)(param_1 + 4) = (int)param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  uVar11 = DAT_100ac88c;
  puVar14 = PTR_s_DGD3D11ROOT_100ab1e0;
  local_1e8 = param_4;
  local_1e4 = param_2;
  uVar9 = (*(code *)PTR_FUN_100aa06c)(0);
  iVar10 = (*(code *)PTR_FUN_100aa16c)(uVar9,puVar14,auStack_70);
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((iVar10 == 0) || (local_68 == 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_68 = (*extraout_w11)(uVar11,0);
    if (local_68 != 0) goto LAB_10016394;
  }
  else {
LAB_10016394:
    piVar1 = (int *)(local_68 + 8);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
  }
  piVar1 = (int *)(param_1 + 0x3300);
  *piVar1 = local_68;
  if (local_68 == 0) {
    return 0;
  }
  local_1ec = piVar1;
  (*(code *)PTR_FUN_100aa03c)(local_68 + 0x4a0);
  *(int *)(local_68 + 0x49c) = param_1;
  iVar10 = *local_1e4;
  uVar11 = 5;
  if (iVar10 != 3) {
    uVar11 = 0;
  }
  if (iVar10 - 2U < 2) {
    puVar14 = &DAT_100a5124;
LAB_1001643c:
    uVar15 = 1;
  }
  else {
    if (iVar10 == 1) {
      puVar14 = &DAT_100a5128;
      goto LAB_1001643c;
    }
    if (iVar10 == 4) {
      puVar14 = &DAT_100a512c;
      goto LAB_1001643c;
    }
    puVar14 = &DAT_100a5118;
    uVar15 = 3;
  }
  uVar13 = FUN_1006f5e0(*piVar1,*(int *)(param_1 + 0x3304),uVar11,puVar14,uVar15,iVar10 == 0);
  if ((uVar13 & 1) == 0) goto LAB_10016f10;
  local_1f4 = 0;
  local_1f0 = 0;
  *(int *)(param_1 + 0x3308) = *piVar1 + *(int *)(param_1 + 0x3304) * 0x1510 + 0x510;
  iVar10 = *(int *)(param_1 + 0xd8);
  uVar13 = FUN_1001a370(uVar13,iVar10,&local_1f4,&local_1f0);
  if ((uVar13 & 1) == 0) goto LAB_10016f10;
  local_190[0] = iVar10 * 4 + 0x10;
  local_190[1] = 1;
  local_190[2] = 8;
  local_190[3] = 0;
  local_190[4] = 0x40;
  local_1c0 = local_1f4;
  local_190[5] = 4;
  local_1bc = 0;
  uVar11 = (*pcVar7)();
  iVar12 = (*extraout_w11_00)(uVar11,local_190,&local_1c0,(undefined4 *)(param_1 + 0x3318));
  if (iVar12 < 0) goto LAB_10016f10;
  iStack_16c = iVar10 + 4;
  local_168 = 0;
  local_170 = 0;
  local_178 = 0x100000000;
  uVar13 = (ulonglong)(param_1 + 0x3324U);
  local_1c8 = CONCAT44(local_1c8._4_4_,param_1 + 0x3324U);
  uVar11 = (*pcVar7)();
  iVar12 = (*extraout_w11_01)(uVar11,*(undefined4 *)(param_1 + 0x3318),&local_178,
                              uVar13 & 0xffffffff);
  if (iVar12 < 0) goto LAB_10016eec;
  local_1ac = 0;
  local_100 = 0x100040004;
  uStack_f8 = 8;
  local_f0 = 0x400000040;
  local_1b0 = local_1f0;
  puVar2 = (undefined4 *)(param_1 + 0x3314);
  local_1d0 = CONCAT44(local_1d0._4_4_,puVar2);
  uVar11 = (*pcVar7)();
  iVar12 = (*extraout_w11_02)(uVar11,&local_100,&local_1b0,puVar2);
  if (iVar12 < 0) {
LAB_10016ebc:
    uVar11 = (*pcVar7)();
    (*extraout_w11_23)(uVar11);
  }
  else {
    local_d8 = 0;
    local_e8 = 0x100000000;
    uStack_e0 = 0x1000100000000;
    uVar13 = (ulonglong)(param_1 + 0x3320U);
    local_1d8 = CONCAT44(local_1d8._4_4_,param_1 + 0x3320U);
    uVar11 = (*pcVar7)();
    iVar12 = (*extraout_w11_03)(uVar11,*puVar2,&local_e8,uVar13 & 0xffffffff);
    if (iVar12 < 0) {
LAB_10016e90:
      uVar11 = (*pcVar7)();
      (*extraout_w11_22)(uVar11);
      goto LAB_10016ebc;
    }
    local_160[5] = 4;
    local_160[0] = iVar10 * 4 + 4;
    local_160[1] = 2;
    local_160[2] = 8;
    local_160[3] = 0x10000;
    local_160[4] = 0x40;
    uVar11 = (*pcVar7)();
    iVar12 = (*extraout_w11_04)(uVar11,local_160,0,(undefined4 *)(param_1 + 0x331c));
    if (iVar12 < 0) {
LAB_10016e64:
      uVar11 = (*pcVar7)();
      (*extraout_w11_21)(uVar11);
      goto LAB_10016e90;
    }
    iStack_13c = iVar10 + 1;
    local_148 = 0x100000000;
    local_140 = 0;
    local_138 = 0;
    uVar11 = (*pcVar7)();
    iVar10 = (*extraout_w11_05)(uVar11,*(undefined4 *)(param_1 + 0x331c),&local_148);
    if (iVar10 < 0) {
      uVar11 = (*pcVar7)();
      (*extraout_w11_20)(uVar11);
      goto LAB_10016e64;
    }
    FUN_10087ac0(local_1f0);
    FUN_10087ac0(local_1f4);
    iVar10 = *(int *)(param_1 + 4);
    local_130[5] = 4;
    uVar16 = *(int *)(iVar10 + 0x33) * *(int *)(iVar10 + 0x2f);
    local_130[1] = 0;
    local_130[2] = 8;
    local_130[3] = 0;
    local_130[4] = 0x40;
    local_130[0] = uVar16;
    uVar11 = (*pcVar7)();
    iVar10 = (*extraout_w11_06)(uVar11,local_130,0,(undefined4 *)(param_1 + 0x332c));
    if (iVar10 < 0) goto LAB_10016f10;
    uStack_10c = uVar16 >> 2;
    local_118 = 0x100000000;
    uStack_110 = 0;
    local_108 = 0;
    uVar11 = (*pcVar7)();
    iVar10 = (*extraout_w11_07)(uVar11,*(undefined4 *)(param_1 + 0x332c),&local_118);
    if (-1 < iVar10) {
      puVar2 = (undefined4 *)(param_1 + 0x3334);
      uVar13 = ZEXT48(puVar2);
      *puVar2 = 0;
      *(undefined8 *)(param_1 + 0x3340) = 0;
      *(undefined8 *)(param_1 + 0x3338) = 0;
      *(undefined8 *)(param_1 + 0x3350) = 0;
      *(undefined8 *)(param_1 + 0x3348) = 0;
      *(undefined8 *)(param_1 + 0x3360) = 0;
      *(undefined8 *)(param_1 + 0x3358) = 0;
      *(undefined8 *)(param_1 + 0x3370) = 0;
      *(undefined8 *)(param_1 + 0x3368) = 0;
      *(undefined8 *)(param_1 + 0x3380) = 0;
      *(undefined8 *)(param_1 + 0x3378) = 0;
      *(undefined8 *)(param_1 + 0x3390) = 0;
      *(undefined8 *)(param_1 + 0x3388) = 0;
      *(undefined8 *)(param_1 + 0x33a0) = 0;
      *(undefined8 *)(param_1 + 0x3398) = 0;
      *(undefined8 *)(param_1 + 0x33b0) = 0;
      *(undefined8 *)(param_1 + 0x33a8) = 0;
      *(undefined8 *)(param_1 + 0x33c0) = 0;
      *(undefined8 *)(param_1 + 0x33b8) = 0;
      *(undefined8 *)(param_1 + 0x33d0) = 0;
      *(undefined8 *)(param_1 + 0x33c8) = 0;
      *(undefined8 *)(param_1 + 0x33e0) = 0;
      *(undefined8 *)(param_1 + 0x33d8) = 0;
      *(undefined8 *)(param_1 + 0x33f0) = 0;
      *(undefined8 *)(param_1 + 0x33e8) = 0;
      *(undefined8 *)(param_1 + 0x3400) = 0;
      *(undefined8 *)(param_1 + 0x33f8) = 0;
      *(undefined8 *)(param_1 + 0x3410) = 0;
      *(undefined8 *)(param_1 + 0x3408) = 0;
      *(undefined8 *)(param_1 + 0x3420) = 0;
      *(undefined8 *)(param_1 + 0x3418) = 0;
      *(undefined8 *)(param_1 + 0x3430) = 0;
      *(undefined8 *)(param_1 + 0x3428) = 0;
      if (*(char *)(local_1e0 + 0xc6b) != '\0') {
        local_1c8 = 0;
        uVar11 = (*pcVar7)();
        iVar10 = (*extraout_w11_08)(uVar11,&local_1c8,uVar13 & 0xffffffff);
        if (iVar10 < 0) goto LAB_10016f10;
        local_1d0 = 4;
        uVar16 = 0;
        do {
          iVar10 = param_1 + uVar16 * 8;
          puVar3 = (undefined4 *)(iVar10 + 0x3338);
          uVar11 = (*pcVar7)();
          iVar12 = (*extraout_w11_09)(uVar11,&local_1d0,puVar3);
          if (iVar12 < 0) break;
          local_1d8 = 1;
          uVar11 = (*pcVar7)(**(undefined4 **)(param_1 + 0x3308),extraout_x1,iVar10 + 0x333c);
          iVar10 = (*extraout_w11_10)(uVar11,&local_1d8);
          if (iVar10 < 0) {
            uVar11 = (*pcVar7)();
            (*extraout_w11_13)(uVar11);
            *puVar3 = 0;
            goto LAB_10016a30;
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < 0x20);
        if (uVar16 != 0x20) {
LAB_10016a30:
          if (uVar16 != 0) {
            iVar10 = uVar16 << 3;
            do {
              uVar11 = (*pcVar7)();
              (*extraout_w11_14)(uVar11);
              *(undefined4 *)(iVar10 + param_1 + 0x3330) = 0;
              uVar11 = (*pcVar7)();
              (*extraout_w11_15)(uVar11);
              *(undefined4 *)(iVar10 + param_1 + 0x3334) = 0;
              uVar16 = uVar16 - 1;
              iVar10 = iVar10 + -8;
            } while (uVar16 != 0);
          }
          uVar11 = (*pcVar7)();
          (*extraout_w11_16)(uVar11);
          *puVar2 = 0;
          goto LAB_10016f10;
        }
        *(undefined8 *)(param_1 + 0x2c00) = 0;
        *(undefined8 *)(param_1 + 0x2bf8) = 0;
        *(undefined8 *)(param_1 + 0x2c10) = 0;
        *(undefined8 *)(param_1 + 0x2c08) = 0;
        *(undefined8 *)(param_1 + 0x2c20) = 0;
        *(undefined8 *)(param_1 + 0x2c18) = 0;
        *(undefined8 *)(param_1 + 0x2c30) = 0;
        *(undefined8 *)(param_1 + 0x2c28) = 0;
        *(undefined8 *)(param_1 + 0x2c40) = 0;
        *(undefined8 *)(param_1 + 0x2c38) = 0;
        *(undefined8 *)(param_1 + 0x2c50) = 0;
        *(undefined8 *)(param_1 + 0x2c48) = 0;
      }
      local_d0 = 0x200000670;
      uStack_c8 = 0x1000000000004;
      local_c0 = 0x67000000000;
      uVar11 = (*pcVar7)();
      iVar10 = (*extraout_w11_11)(uVar11,&local_d0,0,param_1 + 0x330c);
      if (iVar10 < 0) goto LAB_10016f10;
      local_19c = 0;
      local_b8 = 0x100000d50;
      uStack_b0 = 4;
      local_a8 = 0xd5000000000;
      local_1a0 = &DAT_100ab380;
      uVar11 = (*pcVar7)();
      iVar10 = (*extraout_w11_12)(uVar11,&local_b8,&local_1a0);
      if (-1 < iVar10) {
        FUN_10017750(param_1);
        piVar8 = local_1e4;
        piVar1 = local_1ec;
        FUN_1001a040(param_1,*local_1ec,local_1e4,local_1e8);
        FUN_10015cf8(param_1);
        uVar13 = FUN_1001dad8(param_1 + 0x3438);
        if ((uVar13 & 1) != 0) {
          *(undefined4 *)(param_1 + 0x3eec) = 0;
          *(undefined4 *)(param_1 + 0x3f20) = 0;
          piVar4 = (int *)(param_1 + 0x3ef8);
          uVar13 = FUN_10071860(*(undefined4 *)(*piVar4 + 0x3300),*(undefined4 *)(*piVar4 + 0x3304),
                                DAT_100ac88c,2,&DAT_100ac184,&DAT_100ac190,param_1 + 0x3f08,
                                param_1 + 0x3f10);
          if ((uVar13 & 1) != 0) {
            *(undefined8 *)(param_1 + 0x3efc) = 0;
            *(undefined4 *)(param_1 + 0x3f04) = 0;
            local_a0 = 0x200140000;
            uStack_98 = 0x1000000000001;
            local_90 = 0x5000000000;
            local_1e8 = (undefined4 *)(param_1 + 0x3f18);
            uVar11 = (*pcVar7)();
            auVar17 = (*extraout_w11_17)(uVar11,&local_a0,0,(undefined4 *)(param_1 + 0x3f18));
            if (-1 < auVar17._0_4_) {
              local_88 = 0x200010000;
              uStack_80 = 0x1000000000002;
              local_78 = 0x400000000;
              uVar11 = (*pcVar7)();
              iVar10 = (*extraout_w11_18)(uVar11,&local_88,0);
              if (-1 < iVar10) {
                *(undefined4 *)(param_1 + 0x3e00) = 0;
                *(undefined4 *)(param_1 + 0x3ef0) = 0xffffffff;
                iVar10 = *piVar4;
                *(undefined2 *)(local_1e0 + 0x1ebc) = 0;
                uVar11 = *(undefined4 *)(param_1 + 0x3df4);
                *(undefined1 *)(local_1dc + 0xebe) = 0;
                *(undefined4 *)(iVar10 + 0x32a0) = uVar11;
                uVar11 = *(undefined4 *)(*piVar4 + 0x3308);
                *(undefined4 *)(param_1 + 0x3f2c) = *(undefined4 *)(*piVar4 + 0x3300);
                *(undefined4 *)(param_1 + 0x3f30) = uVar11;
                *(undefined1 *)(local_1dc + 0xf28) = 1;
                FUN_1003e9b0(param_1 + 0x3d10,1,1);
                iVar10 = *(int *)((int)piVar8 + 0x33);
                if (iVar10 == 1) {
LAB_10016db8:
                  uVar13 = FUN_10037750(*(undefined4 *)(param_1 + 0xd140));
                  if ((uVar13 & 1) != 0) {
                    iVar10 = *local_1ec;
LAB_10016dd0:
                    (*(code *)PTR_FUN_100aa090)(iVar10 + 0x4a0);
                    return 1;
                  }
                }
                else if (iVar10 == 2) {
                  uVar13 = FUN_10037750(*(undefined4 *)(param_1 + 0xd140));
                  if ((uVar13 & 1) != 0) {
                    uVar13 = FUN_10037750(*(undefined4 *)(param_1 + 0xd144));
                    if ((uVar13 & 1) != 0) {
LAB_10016d9c:
                      iVar10 = *piVar1;
                      goto LAB_10016dd0;
                    }
                    uVar11 = *(undefined4 *)(param_1 + 0xd140);
LAB_10016da8:
                    FUN_10037988(uVar11);
                  }
                }
                else {
                  if (iVar10 != 3) goto LAB_10016db8;
                  uVar13 = FUN_10037750(*(undefined4 *)(param_1 + 0xd140));
                  if ((uVar13 & 1) != 0) {
                    uVar13 = FUN_10037750(*(undefined4 *)(param_1 + 0xd144));
                    if ((uVar13 & 1) != 0) {
                      uVar13 = FUN_10037750(*(undefined4 *)(param_1 + 0xd148));
                      if ((uVar13 & 1) != 0) goto LAB_10016d9c;
                      FUN_10037988(*(undefined4 *)(param_1 + 0xd144));
                    }
                    uVar11 = *(undefined4 *)(param_1 + 0xd140);
                    goto LAB_10016da8;
                  }
                }
                FUN_1003e750(param_1 + 0x3d10);
                goto LAB_10016e28;
              }
              uVar11 = (*pcVar7)();
              auVar17 = (*extraout_w11_19)(uVar11);
              *local_1e8 = 0;
            }
            FUN_100719f0(auVar17._0_8_,auVar17._8_8_,2,param_1 + 0x3f08,param_1 + 0x3f10);
          }
LAB_10016e28:
          FUN_1001dcc8(param_1 + 0x3438);
        }
        FUN_10014dc8(param_1);
        goto LAB_10016f10;
      }
    }
  }
LAB_10016eec:
  uVar11 = (*pcVar7)();
  (*extraout_w11_24)(uVar11);
LAB_10016f10:
  (*(code *)PTR_FUN_100aa090)(*local_1ec + 0x4a0);
  return 0;
}

