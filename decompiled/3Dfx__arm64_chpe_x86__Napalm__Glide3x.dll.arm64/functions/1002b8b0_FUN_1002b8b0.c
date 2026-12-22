/*
 * FUN_1002b8b0 at 1002b8b0
 * undefined FUN_1002b8b0(void)
 * Address ranges: 1002b8b0-1002c75b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1002b8b0(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  code *pcVar9;
  undefined *puVar10;
  int *piVar11;
  bool bVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  ulonglong uVar19;
  undefined8 uVar20;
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
  uint uVar21;
  undefined1 auVar22 [16];
  undefined8 local_360;
  undefined8 uStack_358;
  undefined4 local_350;
  int local_340;
  int *local_33c;
  int *local_338;
  int local_334;
  int *local_330;
  undefined4 *local_32c;
  int local_328;
  int local_324;
  undefined4 local_320;
  int *local_31c;
  uint local_318;
  int *local_314;
  int *local_310;
  int *local_30c;
  int local_308;
  int *local_304;
  int *local_300;
  int *local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined8 *puStack_2ec;
  undefined8 local_2e8;
  undefined4 local_2e0;
  undefined4 local_2d8;
  uint uStack_2d4;
  uint local_2d0;
  undefined8 local_2cc;
  undefined8 local_2c4;
  undefined8 local_2bc;
  undefined8 local_2b4;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined4 local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined4 local_250 [2];
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined4 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e0;
  longlong lStack_1d8;
  undefined4 local_1d0;
  undefined8 uStack_1cc;
  longlong lStack_1c4;
  undefined4 local_1bc;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a8;
  undefined8 uStack_1a4;
  longlong lStack_19c;
  undefined4 local_194;
  undefined8 local_190;
  longlong lStack_188;
  undefined4 local_180;
  undefined8 uStack_17c;
  longlong lStack_174;
  undefined4 local_16c;
  undefined8 uStack_168;
  longlong lStack_160;
  undefined4 local_158;
  undefined8 uStack_154;
  undefined8 uStack_14c;
  undefined4 local_144;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined4 local_130;
  undefined8 uStack_12c;
  longlong lStack_124;
  undefined4 local_11c;
  undefined8 uStack_118;
  longlong lStack_110;
  undefined4 local_108;
  undefined8 uStack_104;
  longlong lStack_fc;
  undefined4 local_f4;
  undefined8 local_f0;
  longlong lStack_e8;
  undefined4 local_e0;
  undefined8 uStack_dc;
  longlong lStack_d4;
  undefined4 local_cc;
  undefined8 uStack_c8;
  longlong lStack_c0;
  undefined4 local_b8;
  undefined8 uStack_b4;
  longlong lStack_ac;
  undefined4 local_a4;
  undefined8 local_a0;
  longlong lStack_98;
  undefined4 local_90;
  undefined8 uStack_8c;
  undefined8 uStack_84;
  undefined4 local_7c;
  undefined1 auStack_70 [8];
  int local_68;
  
  local_324 = param_1 + 0xc000;
  local_334 = param_1 + 0x4000;
  local_304 = (int *)(param_1 + 4);
  *local_304 = (int)param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  uVar17 = DAT_100b4a5c;
  puVar10 = PTR_s_DGD3D12ROOT_100b32d8;
  local_340 = param_1;
  local_338 = param_2;
  local_328 = param_4;
  uVar13 = (*(code *)PTR_FUN_100b206c)(0);
  iVar14 = (*(code *)PTR_FUN_100b216c)(uVar13,puVar10,auStack_70);
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((iVar14 == 0) || (local_68 == 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_68 = (*extraout_w11)(uVar17,0);
    if (local_68 != 0) goto LAB_1002b978;
  }
  else {
LAB_1002b978:
    piVar1 = (int *)(local_68 + 8);
    do {
      cVar8 = '\x01';
      bVar12 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar12) {
        *piVar1 = *piVar1 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
  }
  iVar14 = local_340;
  piVar1 = (int *)(local_340 + 0x3680);
  *piVar1 = local_68;
  if (local_68 == 0) {
    return 0;
  }
  local_310 = (int *)(local_340 + 0x36bc);
  *(undefined8 *)(local_340 + 0x36c4) = 0;
  local_310[0] = 0;
  local_310[1] = 0;
  *(undefined8 *)(local_340 + 0x36d4) = 0;
  *(undefined8 *)(local_340 + 0x36cc) = 0;
  *(undefined8 *)(local_340 + 0x36e4) = 0;
  *(undefined8 *)(local_340 + 0x36dc) = 0;
  *(undefined8 *)(local_340 + 0x36f4) = 0;
  *(undefined8 *)(local_340 + 0x36ec) = 0;
  *(undefined8 *)(local_340 + 0x3704) = 0;
  *(undefined8 *)(local_340 + 0x36fc) = 0;
  *(undefined8 *)(local_340 + 0x3714) = 0;
  *(undefined8 *)(local_340 + 0x370c) = 0;
  *(undefined8 *)(local_340 + 0x3724) = 0;
  *(undefined8 *)(local_340 + 0x371c) = 0;
  *(undefined8 *)(local_340 + 0x3734) = 0;
  *(undefined8 *)(local_340 + 0x372c) = 0;
  if (*local_338 == 5) {
    uVar17 = 0xb000;
  }
  else {
    uVar17 = 0xb000;
    if (*local_338 == 6) {
      uVar17 = 0xc000;
    }
  }
  piVar2 = (int *)(local_340 + 0x3684);
  local_31c = piVar1;
  local_300 = piVar2;
  uVar19 = FUN_1006bb00(*piVar1,*piVar2,uVar17);
  uVar21 = uStack_358._4_4_;
  if ((uVar19 & 1) == 0) {
    return 0;
  }
  uStack_358 = (ulonglong)uStack_358._4_4_ << 0x20;
  lStack_1d8 = uStack_358;
  piVar3 = (int *)(iVar14 + 0x3688);
  local_1d0 = 0;
  local_1bc = 0;
  *piVar3 = *piVar1 + *piVar2 * 0x1700 + 0x6c0;
  uStack_358 = (ulonglong)uVar21 << 0x20;
  lStack_1c4 = uStack_358;
  local_1e0 = 2;
  uStack_358 = CONCAT44(uVar21,&DAT_100aa0e0);
  uStack_1b0 = uStack_358;
  local_1a8 = 5;
  uStack_1cc = 0x100000002;
  uStack_358 = (ulonglong)uVar21 << 0x20;
  lStack_19c = uStack_358;
  local_194 = 5;
  uStack_1b8 = 0x100000000;
  uStack_358 = (ulonglong)uVar21 << 0x20;
  lStack_188 = uStack_358;
  local_180 = 5;
  uStack_1a4 = 0x800000003;
  uStack_358 = (ulonglong)uVar21 << 0x20;
  lStack_174 = uStack_358;
  local_16c = 5;
  local_190 = 0x900000003;
  uStack_358 = (ulonglong)uVar21 << 0x20;
  lStack_160 = uStack_358;
  local_158 = 5;
  uStack_17c = 0xa00000003;
  uStack_358 = CONCAT44(uVar21,&DAT_100a9f60);
  uStack_14c = uStack_358;
  local_144 = 5;
  uStack_168 = 0xc00000003;
  uStack_358 = CONCAT44(uVar21,&DAT_100aa0c8);
  uStack_138 = uStack_358;
  local_130 = 5;
  uStack_154 = 0x100000000;
  uStack_358 = (ulonglong)uVar21 << 0x20;
  local_11c = 5;
  local_140 = 0x100000000;
  lStack_124 = uStack_358;
  uStack_12c = 0x1400000003;
  uStack_358 = (ulonglong)uVar21 << 0x20;
  lStack_110 = uStack_358;
  uStack_358 = (ulonglong)uVar21 << 0x20;
  lStack_fc = uStack_358;
  local_108 = 5;
  uStack_118 = 0x1500000003;
  uStack_358 = (ulonglong)uVar21 << 0x20;
  lStack_e8 = uStack_358;
  local_f4 = 5;
  uStack_104 = 0x1600000003;
  uStack_358 = (ulonglong)uVar21 << 0x20;
  lStack_d4 = uStack_358;
  local_e0 = 5;
  local_f0 = 0x1800000003;
  uStack_358 = (ulonglong)uVar21 << 0x20;
  lStack_c0 = uStack_358;
  local_cc = 5;
  uStack_dc = 0x1900000003;
  uStack_358 = (ulonglong)uVar21 << 0x20;
  lStack_ac = uStack_358;
  local_b8 = 5;
  uStack_c8 = 0x1a00000003;
  uStack_358 = (ulonglong)uVar21 << 0x20;
  lStack_98 = uStack_358;
  local_a4 = 5;
  uStack_b4 = 0x1c00000003;
  local_360 = 0x100000000;
  local_90 = 5;
  local_7c = 5;
  puStack_2ec = &local_1e0;
  uStack_358 = CONCAT44(uVar21,&DAT_100aa0f8);
  local_a0 = 0x1d00000003;
  local_2f0 = 0x12;
  local_2e0 = 0xd;
  local_2e8 = 0;
  uStack_84 = uStack_358;
  uStack_8c = 0x100000000;
  local_330 = piVar1;
  local_30c = piVar2;
  local_2fc = piVar3;
  auVar22 = (*pcVar9)();
  uVar20 = (*extraout_w11_00)(auVar22._0_8_ & 0xffffffff,auVar22._8_8_ & 0xffffffff,1,&local_2f0,0);
  *local_310 = (int)uVar20;
  if ((int)uVar20 == 0) goto LAB_1002c720;
  local_320 = 0;
  iVar16 = *(int *)(iVar14 + 0xdc);
  local_33c = (int *)0x0;
  uVar19 = FUN_1001abb0(uVar20,iVar16,&local_320,&local_33c);
  if ((uVar19 & 1) == 0) goto LAB_1002c6f0;
  iVar16 = iVar16 * 4;
  local_308 = iVar16 + 0x10;
  iVar15 = FUN_1006ddc8(*piVar1 + 0x520,*piVar2,local_308,0,1);
  uVar17 = local_320;
  piVar5 = local_33c;
  local_314 = (int *)(iVar14 + 0x36a0);
  *local_314 = iVar15;
  if (iVar15 == 0) {
LAB_1002c6e0:
    FUN_1008d260(piVar5);
    FUN_1008d260(uVar17);
  }
  else {
    iVar15 = FUN_1006ddc8(*piVar1 + 0x520,*piVar2,0x40004,0,1);
    local_33c = (int *)(iVar14 + 0x369c);
    *local_33c = iVar15;
    if (iVar15 == 0) {
LAB_1002c6b4:
      uVar13 = (*pcVar9)();
      (*extraout_w11_09)(uVar13);
      goto LAB_1002c6e0;
    }
    iVar15 = 0;
    if (*piVar1 != 0) {
      iVar15 = *piVar1 + 0x520;
    }
    iVar16 = FUN_100684a0(iVar15,*piVar2,0,iVar16 + 4,0);
    *(int *)(iVar14 + 0x36a4) = iVar16;
    if (iVar16 == 0) {
LAB_1002c688:
      uVar13 = (*pcVar9)();
      (*extraout_w11_08)(uVar13);
      goto LAB_1002c6b4;
    }
    uVar19 = FUN_10073da8(*(undefined4 *)(*piVar3 + 0x134c),*local_314,*piVar3 + 0x1470,0,local_308,
                          uVar17,1,0);
    if (((uVar19 & 1) == 0) ||
       (uVar19 = FUN_10073da8(*(undefined4 *)(*piVar3 + 0x134c),*local_33c,*piVar3 + 0x1470,0,
                              0x40004,piVar5,1,0), (uVar19 & 1) == 0)) {
      iVar14 = *(int *)(iVar14 + 0x36a4);
      if (iVar14 != 0) {
        FUN_10068310(iVar14);
        FUN_1008d1f0(iVar14,0x78);
      }
      goto LAB_1002c688;
    }
    FUN_1008d260(piVar5);
    FUN_1008d260(uVar17);
    piVar2 = local_300;
    piVar1 = local_31c;
    iVar16 = FUN_1006ddc8(*local_31c + 0x520,*local_300,
                          *(int *)(*local_304 + 0x33) * *(int *)(*local_304 + 0x2f),0,1);
    *(int *)(iVar14 + 0x36a8) = iVar16;
    if (iVar16 != 0) {
      iVar15 = FUN_1006daf8(*piVar1 + 0x520,*piVar2,1);
      iVar16 = *piVar2;
      local_360 = 1;
      uStack_358 = 0;
      local_2a0 = 0x1000000000;
      uStack_298 = 1;
      local_290 = 0x1000000001;
      uStack_288 = 1;
      local_250[0] = 3;
      local_248 = 0;
      uStack_240 = 0x800;
      *(int *)(iVar14 + 0x3690) = iVar15;
      local_238 = 0x1000100000800;
      uStack_230 = 0x10000003c;
      local_350 = 0;
      local_228 = 0;
      local_220 = 0;
      uVar19 = FUN_1006dca8(*piVar1 + 0x520,iVar16,&local_360,0,local_250,0x80);
      if ((uVar19 & 1) != 0) {
        uVar19 = FUN_1006dc48(*piVar1 + 0x520,*piVar2,&local_2a0,&DAT_100a88b0,
                              (undefined4 *)(iVar14 + 14000));
        if ((uVar19 & 1) != 0) {
          puVar4 = (undefined4 *)(iVar14 + 0x36b4);
          uVar19 = FUN_1006dc48(*piVar1 + 0x520,*piVar2,&local_290,&DAT_100a88b0,puVar4);
          if ((uVar19 & 1) != 0) {
            iVar16 = 0;
            if (*piVar1 != 0) {
              iVar16 = *piVar1 + 0x520;
            }
            iVar16 = FUN_1006e330(iVar16,*piVar2,0,0x200,1);
            *(int *)(iVar14 + 0x368c) = iVar16;
            if (iVar16 != 0) {
              local_280 = 0x40000003d;
              local_278 = 0x1688;
              local_270 = 0xffffffff00000000;
              uStack_268 = 0;
              local_260 = 0;
              uVar17 = (*pcVar9)();
              (*extraout_w11_01)(uVar17,&local_32c);
              FUN_1006dd18(*piVar1 + 0x520,*piVar2,*(undefined4 *)(iVar14 + 0x36ac),&local_280,
                           local_32c);
              uVar21 = 0;
              local_32c = puVar4;
              do {
                local_2bc = 0;
                local_2b4 = 0;
                local_2ac = 0;
                local_2a8 = 0x7f7fffff;
                local_2d8 = *(undefined4 *)(&DAT_100a9ed0 + (uVar21 & 3) * 4);
                uStack_2d4 = (uVar21 & 4 | 2) >> 1;
                local_2d0 = (uVar21 & 8 | 4) >> 2;
                local_2cc = 3;
                local_2c4 = 1;
                uVar17 = (*pcVar9)();
                (*extraout_w11_02)(uVar17,&local_318);
                local_318 = local_318 + *(int *)(iVar14 + 0x3690) * uVar21;
                uVar19 = (ulonglong)local_318;
                uVar17 = (*pcVar9)();
                (*extraout_w11_03)(uVar17,&local_2d8,uVar19 & 0xffffffff);
                piVar2 = local_30c;
                piVar1 = local_330;
                uVar21 = uVar21 + 1;
              } while (uVar21 < 0x10);
              iVar16 = FUN_1006ddc8(*local_330 + 0x520,*local_30c,0xe10,0,1);
              iVar14 = local_340;
              piVar3 = (int *)(local_340 + 0x3698);
              *piVar3 = iVar16;
              if (iVar16 == 0) goto LAB_1002c6f0;
              iVar16 = 0;
              if (*piVar1 != 0) {
                iVar16 = *piVar1 + 0x520;
              }
              iVar16 = FUN_100684a0(iVar16,*piVar2,0,0x8a0,0);
              piVar11 = local_2fc;
              piVar5 = (int *)(iVar14 + 0x3694);
              *piVar5 = iVar16;
              if (iVar16 != 0) {
                uVar19 = FUN_10073da8(*(undefined4 *)(*local_2fc + 0x134c),*piVar3,
                                      *local_2fc + 0x1470,0,0xe10,&DAT_100b3490,1,0);
                if ((uVar19 & 1) != 0) {
                  iVar16 = FUN_1006eae0(*(undefined4 *)(*piVar11 + 0x161c),2);
                  piVar5 = (int *)(iVar14 + 0x36b8);
                  *piVar5 = iVar16;
                  if (iVar16 != -1) {
                    FUN_1006f650(*(undefined4 *)(*piVar11 + 0x161c),&local_2f8,iVar16,0);
                    local_218 = 0x60000001c;
                    uStack_208 = 0;
                    local_210 = 0;
                    FUN_1006dd70(*piVar1 + 0x520,*piVar2,0,&local_218,local_2f8);
                    FUN_1006f650(*(undefined4 *)(*piVar11 + 0x161c),&local_2f4,*piVar5,0);
                    local_200 = 0x600000029;
                    uStack_1f0 = 0;
                    uStack_1f8 = 0;
                    FUN_1006dd70(*piVar1 + 0x520,*piVar2,0,&local_200,local_2f4);
                  }
                  iVar16 = local_340;
                  FUN_1001a860(local_340,*local_330,local_338,local_328);
                  *(undefined8 *)(iVar16 + 0xd6e0) = 0;
                  uVar17 = *(undefined4 *)(iVar16 + 0x9c);
                  *(undefined4 *)(local_324 + 0x16e8) = *(undefined4 *)(iVar16 + 0x98);
                  *(undefined4 *)(local_324 + 0x16ec) = uVar17;
                  FUN_10070290(*(int *)(*piVar11 + 0x134c) + 4,0);
                  FUN_10070918(*(undefined4 *)(*piVar11 + 0x1344),*piVar3,0,1,0x80);
                  iVar14 = iVar16 + 0x3940;
                  uVar19 = FUN_1001e268(iVar14);
                  if ((uVar19 & 1) != 0) {
                    iVar15 = iVar16 + 0x42e8;
                    *(undefined4 *)(local_334 + 0x4c4) = 0;
                    *(undefined4 *)(local_334 + 0x4f8) = 0;
                    *(undefined8 *)(iVar16 + 0x44d4) = 0;
                    *(undefined4 *)(iVar16 + 0x44dc) = 0;
                    uVar19 = FUN_1006d8b0(uVar19,DAT_100b4a5c,2,&DAT_100b33ac,iVar16 + 0x44e0);
                    if ((uVar19 & 1) == 0) {
LAB_1002c5cc:
                      FUN_100371d8(iVar15);
                    }
                    else {
                      bVar12 = true;
                      uVar21 = 0;
                      local_328 = iVar15;
                      local_324 = iVar14;
                      do {
                        if (1 < uVar21) break;
                        iVar15 = FUN_10066b20(*(int *)(*(int *)(iVar16 + 0x44d0) + 0x3688) + 0x1670,
                                              (&PTR_PTR_100b33b0)[uVar21 * 2],
                                              (&DAT_100b33b4)[uVar21 * 2]);
                        iVar14 = uVar21 * 4;
                        uVar21 = uVar21 + 1;
                        *(int *)(iVar16 + 0x44e8 + iVar14) = iVar15;
                        bVar12 = iVar15 != 0;
                      } while (iVar15 != 0);
                      iVar14 = local_324;
                      iVar15 = local_328;
                      iVar16 = local_340;
                      if (!bVar12) goto LAB_1002c5cc;
                      piVar1 = (int *)(local_340 + 0x44d0);
                      iVar18 = *piVar1;
                      iVar7 = 0;
                      if (*(int *)(iVar18 + 0x3680) != 0) {
                        iVar7 = *(int *)(iVar18 + 0x3680) + 0x520;
                      }
                      iVar18 = FUN_100684a0(iVar7,*(undefined4 *)(iVar18 + 0x3684),
                                            *(int *)(iVar18 + 0x3688) + 0x13b0,0x140000,0);
                      iVar7 = local_334;
                      *(int *)(local_334 + 0x4f0) = iVar18;
                      if (iVar18 == 0) goto LAB_1002c5cc;
                      iVar6 = *piVar1;
                      iVar18 = 0;
                      if (*(int *)(iVar6 + 0x3680) != 0) {
                        iVar18 = *(int *)(iVar6 + 0x3680) + 0x520;
                      }
                      iVar18 = FUN_100684a0(iVar18,*(undefined4 *)(iVar6 + 0x3684),
                                            *(int *)(iVar6 + 0x3688) + 0x13b0,0x10000,0);
                      *(int *)(iVar7 + 0x4f4) = iVar18;
                      if (iVar18 == 0) {
                        iVar16 = *(int *)(iVar7 + 0x4f0);
                        if (iVar16 != 0) {
                          FUN_10068310(iVar16);
                          FUN_1008d1f0(iVar16,0x78);
                        }
                        *(undefined4 *)(local_334 + 0x4f0) = 0;
                        goto LAB_1002c5cc;
                      }
                      iVar18 = *piVar1;
                      *(undefined4 *)(iVar7 + 0x4c8) = 0xffffffff;
                      *(undefined4 *)(iVar7 + 0x3d8) = 0;
                      *(undefined2 *)(iVar7 + 0x494) = 0;
                      *(undefined1 *)(iVar7 + 0x496) = 0;
                      *(undefined4 *)(iVar18 + 0x3620) = *(undefined4 *)(iVar7 + 0x3cc);
                      uVar17 = *(undefined4 *)(*piVar1 + 0x3688);
                      *(undefined4 *)(iVar7 + 0x504) = *(undefined4 *)(*piVar1 + 0x3680);
                      *(undefined4 *)(iVar7 + 0x508) = uVar17;
                      *(undefined1 *)(iVar7 + 0x500) = 1;
                      FUN_10037618(iVar15,1,1);
                      iVar7 = *(int *)((int)local_338 + 0x33);
                      if (iVar7 == 1) {
LAB_1002c58c:
                        uVar19 = FUN_10036e80(local_340 + 0x4668);
                        if ((uVar19 & 1) != 0) {
                          return 1;
                        }
                      }
                      else if (iVar7 == 2) {
                        uVar19 = FUN_10036e80(iVar16 + 0x4668);
                        if ((uVar19 & 1) != 0) {
                          uVar19 = FUN_10036e80(iVar16 + 0x768c);
                          if ((uVar19 & 1) != 0) {
                            return 1;
                          }
LAB_1002c57c:
                          FUN_10036fb8(iVar16 + 0x4668);
                        }
                      }
                      else {
                        if (iVar7 != 3) goto LAB_1002c58c;
                        uVar19 = FUN_10036e80(iVar16 + 0x4668);
                        if ((uVar19 & 1) != 0) {
                          uVar19 = FUN_10036e80(iVar16 + 0x768c);
                          if ((uVar19 & 1) != 0) {
                            uVar19 = FUN_10036e80(iVar16 + 0xa6b0);
                            if ((uVar19 & 1) != 0) {
                              return 1;
                            }
                            FUN_10036fb8(iVar16 + 0x768c);
                          }
                          goto LAB_1002c57c;
                        }
                      }
                      FUN_10037250(iVar15);
                    }
                    FUN_1001e500(iVar14);
                  }
                  FUN_10013cb0(local_340);
                  goto LAB_1002c6f0;
                }
                iVar14 = *piVar5;
                if (iVar14 != 0) {
                  FUN_10068310(iVar14);
                  FUN_1008d1f0(iVar14,0x78);
                }
              }
              uVar17 = (*pcVar9)();
              (*extraout_w11_04)(uVar17);
              goto LAB_1002c6f0;
            }
            uVar17 = (*pcVar9)();
            (*extraout_w11_05)(uVar17);
            *puVar4 = 0;
          }
          uVar17 = (*pcVar9)();
          (*extraout_w11_06)(uVar17);
          *(undefined4 *)(iVar14 + 14000) = 0;
        }
        uVar17 = (*pcVar9)();
        (*extraout_w11_07)(uVar17);
        *(undefined4 *)(iVar14 + 0x36ac) = 0;
      }
    }
  }
LAB_1002c6f0:
  piVar1 = local_310;
  uVar17 = (*pcVar9)();
  (*extraout_w11_10)(uVar17);
  *piVar1 = 0;
LAB_1002c720:
  FUN_1006c0e0(*local_330,*local_30c);
  return 0;
}

