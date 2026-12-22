/*
 * FUN_100270d0 at 100270d0
 * undefined FUN_100270d0(void)
 * Address ranges: 100270d0-10027d1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100270d0(int param_1,int *param_2,undefined4 param_3,int *param_4)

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
  int *local_1e8;
  int *local_1e4;
  int *local_1e0;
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
  
  local_1e4 = (int *)(param_1 + 0x3000);
  *(int *)(param_1 + 4) = (int)param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  uVar11 = DAT_100a87ac;
  puVar14 = PTR_s_DGD3D11ROOT_100a7170;
  local_1e8 = param_4;
  local_1e0 = param_2;
  uVar9 = (*(code *)PTR_FUN_100a606c)(0);
  iVar10 = (*(code *)PTR_FUN_100a6168)(uVar9,puVar14,auStack_70);
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((iVar10 == 0) || (local_68 == 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_68 = (*extraout_w11)(uVar11,0);
    if (local_68 != 0) goto LAB_1002719c;
  }
  else {
LAB_1002719c:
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
  piVar1 = (int *)(param_1 + 0x3180);
  *piVar1 = local_68;
  if (local_68 == 0) {
    return 0;
  }
  local_1ec = piVar1;
  (*(code *)PTR_FUN_100a603c)(local_68 + 0x4a0);
  *(int *)(local_68 + 0x49c) = param_1;
  iVar10 = *local_1e0;
  uVar11 = 5;
  if (iVar10 != 3) {
    uVar11 = 0;
  }
  if (iVar10 - 2U < 2) {
    puVar14 = &DAT_100a004c;
LAB_10027244:
    uVar15 = 1;
  }
  else {
    if (iVar10 == 1) {
      puVar14 = &DAT_100a0050;
      goto LAB_10027244;
    }
    if (iVar10 == 4) {
      puVar14 = &DAT_100a0054;
      goto LAB_10027244;
    }
    puVar14 = &DAT_100a0040;
    uVar15 = 3;
  }
  uVar13 = FUN_1006a740(*piVar1,*(int *)(param_1 + 0x3184),uVar11,puVar14,uVar15,iVar10 == 0);
  if ((uVar13 & 1) == 0) goto LAB_10027ce0;
  local_1f4 = 0;
  local_1f0 = 0;
  *(int *)(param_1 + 0x3188) = *piVar1 + *(int *)(param_1 + 0x3184) * 0x1510 + 0x510;
  iVar10 = *(int *)(param_1 + 0xd8);
  uVar13 = FUN_10031d20(uVar13,iVar10,&local_1f4,&local_1f0);
  if ((uVar13 & 1) == 0) goto LAB_10027ce0;
  local_190[0] = iVar10 * 4 + 0x10;
  local_190[1] = 1;
  local_190[2] = 8;
  local_190[3] = 0;
  local_190[4] = 0x40;
  local_1c0 = local_1f4;
  local_190[5] = 4;
  local_1bc = 0;
  uVar11 = (*pcVar7)();
  iVar12 = (*extraout_w11_00)(uVar11,local_190,&local_1c0,(undefined4 *)(param_1 + 0x3198));
  if (iVar12 < 0) goto LAB_10027ce0;
  iStack_16c = iVar10 + 4;
  local_168 = 0;
  local_170 = 0;
  local_178 = 0x100000000;
  uVar13 = (ulonglong)(param_1 + 0x31a4U);
  local_1c8 = CONCAT44(local_1c8._4_4_,param_1 + 0x31a4U);
  uVar11 = (*pcVar7)();
  iVar12 = (*extraout_w11_01)(uVar11,*(undefined4 *)(param_1 + 0x3198),&local_178,
                              uVar13 & 0xffffffff);
  if (iVar12 < 0) goto LAB_10027cbc;
  local_1ac = 0;
  local_100 = 0x100040004;
  uStack_f8 = 8;
  local_f0 = 0x400000040;
  local_1b0 = local_1f0;
  puVar2 = (undefined4 *)(param_1 + 0x3194);
  local_1d0 = CONCAT44(local_1d0._4_4_,puVar2);
  uVar11 = (*pcVar7)();
  iVar12 = (*extraout_w11_02)(uVar11,&local_100,&local_1b0,puVar2);
  if (iVar12 < 0) {
LAB_10027c8c:
    uVar11 = (*pcVar7)();
    (*extraout_w11_23)(uVar11);
  }
  else {
    local_d8 = 0;
    local_e8 = 0x100000000;
    uStack_e0 = 0x1000100000000;
    uVar13 = (ulonglong)(param_1 + 0x31a0U);
    local_1d8 = CONCAT44(local_1d8._4_4_,param_1 + 0x31a0U);
    uVar11 = (*pcVar7)();
    iVar12 = (*extraout_w11_03)(uVar11,*puVar2,&local_e8,uVar13 & 0xffffffff);
    if (iVar12 < 0) {
LAB_10027c60:
      uVar11 = (*pcVar7)();
      (*extraout_w11_22)(uVar11);
      goto LAB_10027c8c;
    }
    local_160[5] = 4;
    local_160[0] = iVar10 * 4 + 4;
    local_160[1] = 2;
    local_160[2] = 8;
    local_160[3] = 0x10000;
    local_160[4] = 0x40;
    uVar11 = (*pcVar7)();
    iVar12 = (*extraout_w11_04)(uVar11,local_160,0,(undefined4 *)(param_1 + 0x319c));
    if (iVar12 < 0) {
LAB_10027c34:
      uVar11 = (*pcVar7)();
      (*extraout_w11_21)(uVar11);
      goto LAB_10027c60;
    }
    iStack_13c = iVar10 + 1;
    local_148 = 0x100000000;
    local_140 = 0;
    local_138 = 0;
    uVar11 = (*pcVar7)();
    iVar10 = (*extraout_w11_05)(uVar11,*(undefined4 *)(param_1 + 0x319c),&local_148);
    if (iVar10 < 0) {
      uVar11 = (*pcVar7)();
      (*extraout_w11_20)(uVar11);
      goto LAB_10027c34;
    }
    FUN_10082e40(local_1f0);
    FUN_10082e40(local_1f4);
    iVar10 = *(int *)(param_1 + 4);
    local_130[5] = 4;
    uVar16 = *(int *)(iVar10 + 0x33) * *(int *)(iVar10 + 0x2f);
    local_130[1] = 0;
    local_130[2] = 8;
    local_130[3] = 0;
    local_130[4] = 0x40;
    local_130[0] = uVar16;
    uVar11 = (*pcVar7)();
    iVar10 = (*extraout_w11_06)(uVar11,local_130,0,(undefined4 *)(param_1 + 0x31ac));
    if (iVar10 < 0) goto LAB_10027ce0;
    uStack_10c = uVar16 >> 2;
    local_118 = 0x100000000;
    uStack_110 = 0;
    local_108 = 0;
    uVar11 = (*pcVar7)();
    iVar10 = (*extraout_w11_07)(uVar11,*(undefined4 *)(param_1 + 0x31ac),&local_118);
    if (-1 < iVar10) {
      puVar2 = (undefined4 *)(param_1 + 0x31b4);
      uVar13 = ZEXT48(puVar2);
      *puVar2 = 0;
      *(undefined8 *)(param_1 + 0x31c0) = 0;
      *(undefined8 *)(param_1 + 0x31b8) = 0;
      *(undefined8 *)(param_1 + 0x31d0) = 0;
      *(undefined8 *)(param_1 + 0x31c8) = 0;
      *(undefined8 *)(param_1 + 0x31e0) = 0;
      *(undefined8 *)(param_1 + 0x31d8) = 0;
      *(undefined8 *)(param_1 + 0x31f0) = 0;
      *(undefined8 *)(param_1 + 0x31e8) = 0;
      *(undefined8 *)(param_1 + 0x3200) = 0;
      *(undefined8 *)(param_1 + 0x31f8) = 0;
      *(undefined8 *)(param_1 + 0x3210) = 0;
      *(undefined8 *)(param_1 + 0x3208) = 0;
      *(undefined8 *)(param_1 + 0x3220) = 0;
      *(undefined8 *)(param_1 + 0x3218) = 0;
      *(undefined8 *)(param_1 + 0x3230) = 0;
      *(undefined8 *)(param_1 + 0x3228) = 0;
      *(undefined8 *)(param_1 + 0x3240) = 0;
      *(undefined8 *)(param_1 + 0x3238) = 0;
      *(undefined8 *)(param_1 + 0x3250) = 0;
      *(undefined8 *)(param_1 + 0x3248) = 0;
      *(undefined8 *)(param_1 + 0x3260) = 0;
      *(undefined8 *)(param_1 + 0x3258) = 0;
      *(undefined8 *)(param_1 + 0x3270) = 0;
      *(undefined8 *)(param_1 + 0x3268) = 0;
      *(undefined8 *)(param_1 + 0x3280) = 0;
      *(undefined8 *)(param_1 + 0x3278) = 0;
      *(undefined8 *)(param_1 + 0x3290) = 0;
      *(undefined8 *)(param_1 + 0x3288) = 0;
      *(undefined8 *)(param_1 + 0x32a0) = 0;
      *(undefined8 *)(param_1 + 0x3298) = 0;
      *(undefined8 *)(param_1 + 0x32b0) = 0;
      *(undefined8 *)(param_1 + 0x32a8) = 0;
      if (*(char *)(param_1 + 0x2bcb) != '\0') {
        local_1c8 = 0;
        uVar11 = (*pcVar7)();
        iVar10 = (*extraout_w11_08)(uVar11,&local_1c8,uVar13 & 0xffffffff);
        if (iVar10 < 0) goto LAB_10027ce0;
        local_1d0 = 4;
        uVar16 = 0;
        do {
          iVar10 = param_1 + uVar16 * 8;
          puVar3 = (undefined4 *)(iVar10 + 0x31b8);
          uVar11 = (*pcVar7)();
          iVar12 = (*extraout_w11_09)(uVar11,&local_1d0,puVar3);
          if (iVar12 < 0) break;
          local_1d8 = 1;
          uVar11 = (*pcVar7)(**(undefined4 **)(param_1 + 0x3188),extraout_x1,iVar10 + 0x31bc);
          iVar10 = (*extraout_w11_10)(uVar11,&local_1d8);
          if (iVar10 < 0) {
            uVar11 = (*pcVar7)();
            (*extraout_w11_13)(uVar11);
            *puVar3 = 0;
            goto LAB_1002783c;
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < 0x20);
        if (uVar16 != 0x20) {
LAB_1002783c:
          if (uVar16 != 0) {
            iVar10 = uVar16 << 3;
            do {
              uVar11 = (*pcVar7)();
              (*extraout_w11_14)(uVar11);
              *(undefined4 *)(iVar10 + param_1 + 0x31b0) = 0;
              uVar11 = (*pcVar7)();
              (*extraout_w11_15)(uVar11);
              *(undefined4 *)(iVar10 + param_1 + 0x31b4) = 0;
              uVar16 = uVar16 - 1;
              iVar10 = iVar10 + -8;
            } while (uVar16 != 0);
          }
          uVar11 = (*pcVar7)();
          (*extraout_w11_16)(uVar11);
          *puVar2 = 0;
          goto LAB_10027ce0;
        }
        *(undefined8 *)(param_1 + 0x2b60) = 0;
        *(undefined8 *)(param_1 + 0x2b58) = 0;
        *(undefined8 *)(param_1 + 0x2b70) = 0;
        *(undefined8 *)(param_1 + 0x2b68) = 0;
        *(undefined8 *)(param_1 + 0x2b80) = 0;
        *(undefined8 *)(param_1 + 0x2b78) = 0;
        *(undefined8 *)(param_1 + 0x2b90) = 0;
        *(undefined8 *)(param_1 + 0x2b88) = 0;
        *(undefined8 *)(param_1 + 0x2ba0) = 0;
        *(undefined8 *)(param_1 + 0x2b98) = 0;
        *(undefined8 *)(param_1 + 0x2bb0) = 0;
        *(undefined8 *)(param_1 + 0x2ba8) = 0;
      }
      local_d0 = 0x200000590;
      uStack_c8 = 0x1000000000004;
      local_c0 = 0x59000000000;
      uVar11 = (*pcVar7)();
      iVar10 = (*extraout_w11_11)(uVar11,&local_d0,0,param_1 + 0x318c);
      if (iVar10 < 0) goto LAB_10027ce0;
      local_19c = 0;
      local_b8 = 0x100000d50;
      uStack_b0 = 4;
      local_a8 = 0xd5000000000;
      local_1a0 = &DAT_100a7520;
      uVar11 = (*pcVar7)();
      iVar10 = (*extraout_w11_12)(uVar11,&local_b8,&local_1a0);
      if (-1 < iVar10) {
        FUN_10028520(param_1);
        piVar8 = local_1e0;
        piVar1 = local_1ec;
        FUN_10031a10(param_1,*local_1ec,local_1e0,local_1e8);
        FUN_100267b8(param_1);
        uVar13 = FUN_1002dc70(param_1 + 0x32b8);
        if ((uVar13 & 1) != 0) {
          *(undefined4 *)(param_1 + 0x37b0) = 0;
          *(undefined4 *)(param_1 + 0x37dc) = 0;
          *(undefined1 *)(local_1e4 + 0x1ee) = 0;
          piVar4 = (int *)(param_1 + 0x37bc);
          local_1e8 = local_1e4;
          local_1e4 = piVar4;
          uVar13 = FUN_1006c9c0(*(undefined4 *)(*piVar4 + 0x3180),*(undefined4 *)(*piVar4 + 0x3184),
                                DAT_100a87ac,1,&DAT_100a8308,&DAT_100a8310,param_1 + 0x37cc,
                                param_1 + 0x37d0);
          if ((uVar13 & 1) != 0) {
            *(undefined8 *)(param_1 + 0x37c0) = 0;
            *(undefined4 *)(param_1 + 0x37c8) = 0;
            local_a0 = 0x2000f0000;
            uStack_98 = 0x1000000000001;
            local_90 = 0x3c00000000;
            uVar11 = (*pcVar7)();
            auVar17 = (*extraout_w11_17)(uVar11,&local_a0,0,(undefined4 *)(param_1 + 0x37d4));
            if (-1 < auVar17._0_4_) {
              local_88 = 0x200010000;
              uStack_80 = 0x1000000000002;
              local_78 = 0x400000000;
              uVar11 = (*pcVar7)();
              iVar10 = (*extraout_w11_18)(uVar11,&local_88,0);
              if (-1 < iVar10) {
                uVar11 = *(undefined4 *)(*piVar4 + 0x3188);
                *(undefined4 *)(param_1 + 0x37e8) = *(undefined4 *)(*piVar4 + 0x3180);
                *(undefined4 *)(param_1 + 0x37ec) = uVar11;
                *(undefined1 *)(local_1e8 + 0x1f9) = 1;
                FUN_1004d540(param_1 + 0x3780,1,1);
                iVar10 = *(int *)((int)piVar8 + 0x33);
                if (iVar10 == 1) {
LAB_10027b8c:
                  uVar13 = FUN_10046c70(*(undefined4 *)(param_1 + 0xc9fc));
                  if ((uVar13 & 1) != 0) {
                    iVar10 = *local_1ec;
LAB_10027ba4:
                    (*(code *)PTR_FUN_100a6090)(iVar10 + 0x4a0);
                    return 1;
                  }
                }
                else if (iVar10 == 2) {
                  uVar13 = FUN_10046c70(*(undefined4 *)(param_1 + 0xc9fc));
                  if ((uVar13 & 1) != 0) {
                    uVar13 = FUN_10046c70(*(undefined4 *)(param_1 + 0xca00));
                    if ((uVar13 & 1) != 0) {
LAB_10027b70:
                      iVar10 = *piVar1;
                      goto LAB_10027ba4;
                    }
                    uVar11 = *(undefined4 *)(param_1 + 0xc9fc);
LAB_10027b7c:
                    FUN_10046ea8(uVar11);
                  }
                }
                else {
                  if (iVar10 != 3) goto LAB_10027b8c;
                  uVar13 = FUN_10046c70(*(undefined4 *)(param_1 + 0xc9fc));
                  if ((uVar13 & 1) != 0) {
                    uVar13 = FUN_10046c70(*(undefined4 *)(param_1 + 0xca00));
                    if ((uVar13 & 1) != 0) {
                      uVar13 = FUN_10046c70(*(undefined4 *)(param_1 + 0xca04));
                      if ((uVar13 & 1) != 0) goto LAB_10027b70;
                      FUN_10046ea8(*(undefined4 *)(param_1 + 0xca00));
                    }
                    uVar11 = *(undefined4 *)(param_1 + 0xc9fc);
                    goto LAB_10027b7c;
                  }
                }
                FUN_1004d2e0(param_1 + 0x3780);
                goto LAB_10027bf8;
              }
              uVar11 = (*pcVar7)();
              auVar17 = (*extraout_w11_19)(uVar11);
              *(undefined4 *)(param_1 + 0x37d4) = 0;
            }
            FUN_1006cb50(auVar17._0_8_,auVar17._8_8_,1,param_1 + 0x37cc,param_1 + 0x37d0);
          }
LAB_10027bf8:
          FUN_1002de60(param_1 + 0x32b8);
        }
        FUN_100258c8(param_1);
        goto LAB_10027ce0;
      }
    }
  }
LAB_10027cbc:
  uVar11 = (*pcVar7)();
  (*extraout_w11_24)(uVar11);
LAB_10027ce0:
  (*(code *)PTR_FUN_100a6090)(*local_1ec + 0x4a0);
  return 0;
}

