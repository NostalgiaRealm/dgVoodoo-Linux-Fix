/*
 * FUN_10012d20 at 10012d20
 * undefined FUN_10012d20(void)
 * Address ranges: 10012d20-10013bab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10012d20(int param_1,int *param_2,undefined4 param_3,int param_4)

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
  undefined8 local_350;
  undefined8 uStack_348;
  undefined4 local_340;
  int local_330;
  int *local_32c;
  int *local_328;
  int local_324;
  int *local_320;
  undefined4 *local_31c;
  int local_318;
  int local_314;
  undefined4 local_310;
  int *local_30c;
  uint local_308;
  int *local_304;
  int *local_300;
  int *local_2fc;
  int local_2f8;
  int *local_2f4;
  int *local_2f0;
  int *local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined8 *puStack_2dc;
  undefined8 local_2d8;
  undefined4 local_2d0;
  undefined4 local_2c8;
  uint uStack_2c4;
  uint local_2c0;
  undefined8 local_2bc;
  undefined8 local_2b4;
  undefined8 local_2ac;
  undefined8 local_2a4;
  undefined4 local_29c;
  undefined4 local_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined4 local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined4 local_240 [2];
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined4 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d0;
  longlong lStack_1c8;
  undefined4 local_1c0;
  undefined8 uStack_1bc;
  longlong lStack_1b4;
  undefined4 local_1ac;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 local_198;
  undefined8 uStack_194;
  longlong lStack_18c;
  undefined4 local_184;
  undefined8 local_180;
  longlong lStack_178;
  undefined4 local_170;
  undefined8 uStack_16c;
  longlong lStack_164;
  undefined4 local_15c;
  undefined8 uStack_158;
  longlong lStack_150;
  undefined4 local_148;
  undefined8 uStack_144;
  undefined8 uStack_13c;
  undefined4 local_134;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined4 local_120;
  undefined8 uStack_11c;
  longlong lStack_114;
  undefined4 local_10c;
  undefined8 uStack_108;
  longlong lStack_100;
  undefined4 local_f8;
  undefined8 uStack_f4;
  longlong lStack_ec;
  undefined4 local_e4;
  undefined8 local_e0;
  longlong lStack_d8;
  undefined4 local_d0;
  undefined8 uStack_cc;
  longlong lStack_c4;
  undefined4 local_bc;
  undefined8 uStack_b8;
  longlong lStack_b0;
  undefined4 local_a8;
  undefined8 uStack_a4;
  longlong lStack_9c;
  undefined4 local_94;
  undefined8 local_90;
  longlong lStack_88;
  undefined4 local_80;
  undefined1 auStack_70 [8];
  int local_68;
  
  local_314 = param_1 + 0xc000;
  local_324 = param_1 + 0x4000;
  local_2f4 = (int *)(param_1 + 4);
  *local_2f4 = (int)param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  uVar17 = DAT_100ac88c;
  puVar10 = PTR_s_DGD3D12ROOT_100ab1d0;
  local_330 = param_1;
  local_328 = param_2;
  local_318 = param_4;
  uVar13 = (*(code *)PTR_FUN_100aa06c)(0);
  iVar14 = (*(code *)PTR_FUN_100aa16c)(uVar13,puVar10,auStack_70);
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((iVar14 == 0) || (local_68 == 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_68 = (*extraout_w11)(uVar17,0);
    if (local_68 != 0) goto LAB_10012de8;
  }
  else {
LAB_10012de8:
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
  iVar14 = local_330;
  piVar1 = (int *)(local_330 + 0x3300);
  *piVar1 = local_68;
  if (local_68 == 0) {
    return 0;
  }
  local_300 = (int *)(local_330 + 0x333c);
  *(undefined8 *)(local_330 + 0x3344) = 0;
  local_300[0] = 0;
  local_300[1] = 0;
  *(undefined8 *)(local_330 + 0x3354) = 0;
  *(undefined8 *)(local_330 + 0x334c) = 0;
  *(undefined8 *)(local_330 + 0x3364) = 0;
  *(undefined8 *)(local_330 + 0x335c) = 0;
  *(undefined8 *)(local_330 + 0x3374) = 0;
  *(undefined8 *)(local_330 + 0x336c) = 0;
  *(undefined8 *)(local_330 + 0x3384) = 0;
  *(undefined8 *)(local_330 + 0x337c) = 0;
  *(undefined8 *)(local_330 + 0x3394) = 0;
  *(undefined8 *)(local_330 + 0x338c) = 0;
  *(undefined8 *)(local_330 + 0x33a4) = 0;
  *(undefined8 *)(local_330 + 0x339c) = 0;
  *(undefined8 *)(local_330 + 0x33b4) = 0;
  *(undefined8 *)(local_330 + 0x33ac) = 0;
  if (*local_328 == 5) {
    uVar17 = 0xb000;
  }
  else {
    uVar17 = 0xb000;
    if (*local_328 == 6) {
      uVar17 = 0xc000;
    }
  }
  piVar2 = (int *)(local_330 + 0x3304);
  local_30c = piVar1;
  local_2f0 = piVar2;
  uVar19 = FUN_10066360(*piVar1,*piVar2,uVar17);
  uVar21 = uStack_348._4_4_;
  if ((uVar19 & 1) == 0) {
    return 0;
  }
  uStack_348 = (ulonglong)uStack_348._4_4_ << 0x20;
  lStack_1c8 = uStack_348;
  piVar3 = (int *)(iVar14 + 0x3308);
  local_1c0 = 0;
  local_1ac = 0;
  *piVar3 = *piVar1 + *piVar2 * 0x1700 + 0x6c0;
  uStack_348 = (ulonglong)uVar21 << 0x20;
  lStack_1b4 = uStack_348;
  local_1d0 = 2;
  uStack_348 = CONCAT44(uVar21,&DAT_100a3ad0);
  uStack_1a0 = uStack_348;
  local_198 = 5;
  uStack_1bc = 0x100000002;
  uStack_348 = (ulonglong)uVar21 << 0x20;
  lStack_18c = uStack_348;
  local_184 = 5;
  uStack_1a8 = 0x100000000;
  uStack_348 = (ulonglong)uVar21 << 0x20;
  lStack_178 = uStack_348;
  local_170 = 5;
  uStack_194 = 0x800000003;
  uStack_348 = (ulonglong)uVar21 << 0x20;
  lStack_164 = uStack_348;
  local_15c = 5;
  local_180 = 0x900000003;
  uStack_348 = (ulonglong)uVar21 << 0x20;
  lStack_150 = uStack_348;
  local_148 = 5;
  uStack_16c = 0xa00000003;
  uStack_348 = CONCAT44(uVar21,&DAT_100a3950);
  uStack_13c = uStack_348;
  local_134 = 5;
  uStack_158 = 0xc00000003;
  uStack_348 = CONCAT44(uVar21,&DAT_100a3ab8);
  uStack_128 = uStack_348;
  local_120 = 5;
  uStack_144 = 0x100000000;
  uStack_348 = (ulonglong)uVar21 << 0x20;
  local_10c = 5;
  local_130 = 0x100000000;
  lStack_114 = uStack_348;
  uStack_11c = 0x1400000003;
  uStack_348 = (ulonglong)uVar21 << 0x20;
  lStack_100 = uStack_348;
  uStack_348 = (ulonglong)uVar21 << 0x20;
  lStack_ec = uStack_348;
  local_f8 = 5;
  uStack_108 = 0x1500000003;
  uStack_348 = (ulonglong)uVar21 << 0x20;
  lStack_d8 = uStack_348;
  local_e4 = 5;
  uStack_f4 = 0x1600000003;
  uStack_348 = (ulonglong)uVar21 << 0x20;
  lStack_c4 = uStack_348;
  local_d0 = 5;
  local_e0 = 0x1800000003;
  uStack_348 = (ulonglong)uVar21 << 0x20;
  lStack_b0 = uStack_348;
  local_bc = 5;
  uStack_cc = 0x1900000003;
  uStack_348 = (ulonglong)uVar21 << 0x20;
  local_a8 = 5;
  uStack_b8 = 0x1a00000003;
  local_94 = 5;
  local_80 = 5;
  puStack_2dc = &local_1d0;
  local_350 = 0x1d00000003;
  lStack_9c = uStack_348;
  uStack_a4 = 0x1c00000003;
  uStack_348 = (ulonglong)uVar21 << 0x20;
  local_2e0 = 0x11;
  local_2d0 = 0xd;
  local_2d8 = 0;
  lStack_88 = uStack_348;
  local_90 = 0x1d00000003;
  local_320 = piVar1;
  local_2fc = piVar2;
  local_2ec = piVar3;
  auVar22 = (*pcVar9)();
  uVar20 = (*extraout_w11_00)(auVar22._0_8_ & 0xffffffff,auVar22._8_8_ & 0xffffffff,1,&local_2e0,0);
  *local_300 = (int)uVar20;
  if ((int)uVar20 == 0) goto LAB_10013b70;
  local_310 = 0;
  iVar16 = *(int *)(iVar14 + 0xd8);
  local_32c = (int *)0x0;
  uVar19 = FUN_1001a370(uVar20,iVar16,&local_310,&local_32c);
  if ((uVar19 & 1) == 0) goto LAB_10013b40;
  iVar16 = iVar16 * 4;
  local_2f8 = iVar16 + 0x10;
  iVar15 = FUN_10068628(*piVar1 + 0x520,*piVar2,local_2f8,0,1);
  uVar17 = local_310;
  piVar5 = local_32c;
  local_304 = (int *)(iVar14 + 0x3320);
  *local_304 = iVar15;
  if (iVar15 == 0) {
LAB_10013b30:
    FUN_10087ac0(piVar5);
    FUN_10087ac0(uVar17);
  }
  else {
    iVar15 = FUN_10068628(*piVar1 + 0x520,*piVar2,0x40004,0,1);
    local_32c = (int *)(iVar14 + 0x331c);
    *local_32c = iVar15;
    if (iVar15 == 0) {
LAB_10013b04:
      uVar13 = (*pcVar9)();
      (*extraout_w11_09)(uVar13);
      goto LAB_10013b30;
    }
    iVar15 = 0;
    if (*piVar1 != 0) {
      iVar15 = *piVar1 + 0x520;
    }
    iVar16 = FUN_10062cf0(iVar15,*piVar2,0,iVar16 + 4,0);
    *(int *)(iVar14 + 0x3324) = iVar16;
    if (iVar16 == 0) {
LAB_10013ad8:
      uVar13 = (*pcVar9)();
      (*extraout_w11_08)(uVar13);
      goto LAB_10013b04;
    }
    uVar19 = FUN_1006e608(*(undefined4 *)(*piVar3 + 0x134c),*local_304,*piVar3 + 0x1470,0,local_2f8,
                          uVar17,1,0);
    if (((uVar19 & 1) == 0) ||
       (uVar19 = FUN_1006e608(*(undefined4 *)(*piVar3 + 0x134c),*local_32c,*piVar3 + 0x1470,0,
                              0x40004,piVar5,1,0), (uVar19 & 1) == 0)) {
      iVar14 = *(int *)(iVar14 + 0x3324);
      if (iVar14 != 0) {
        FUN_10062b60(iVar14);
        FUN_10087a50(iVar14,0x78);
      }
      goto LAB_10013ad8;
    }
    FUN_10087ac0(piVar5);
    FUN_10087ac0(uVar17);
    piVar2 = local_2f0;
    piVar1 = local_30c;
    iVar16 = FUN_10068628(*local_30c + 0x520,*local_2f0,
                          *(int *)(*local_2f4 + 0x33) * *(int *)(*local_2f4 + 0x2f),0,1);
    *(int *)(iVar14 + 0x3328) = iVar16;
    if (iVar16 != 0) {
      iVar15 = FUN_10068358(*piVar1 + 0x520,*piVar2,1);
      iVar16 = *piVar2;
      local_350 = 1;
      uStack_348 = 0;
      local_290 = 0x1000000000;
      uStack_288 = 1;
      local_280 = 0x1000000001;
      uStack_278 = 1;
      local_240[0] = 3;
      local_238 = 0;
      uStack_230 = 0x100;
      *(int *)(iVar14 + 0x3310) = iVar15;
      local_228 = 0x1000100000100;
      uStack_220 = 0x10000003c;
      local_340 = 0;
      local_218 = 0;
      local_210 = 0;
      uVar19 = FUN_10068508(*piVar1 + 0x520,iVar16,&local_350,0,local_240,0x80);
      if ((uVar19 & 1) != 0) {
        uVar19 = FUN_100684a8(*piVar1 + 0x520,*piVar2,&local_290,&DAT_100a2570,
                              (undefined4 *)(iVar14 + 0x3330));
        if ((uVar19 & 1) != 0) {
          puVar4 = (undefined4 *)(iVar14 + 0x3334);
          uVar19 = FUN_100684a8(*piVar1 + 0x520,*piVar2,&local_280,&DAT_100a2570,puVar4);
          if ((uVar19 & 1) != 0) {
            iVar16 = 0;
            if (*piVar1 != 0) {
              iVar16 = *piVar1 + 0x520;
            }
            iVar16 = FUN_10068b90(iVar16,*piVar2,0,0x200,1);
            *(int *)(iVar14 + 0x330c) = iVar16;
            if (iVar16 != 0) {
              local_270 = 0x40000003d;
              local_268 = 0x1688;
              local_260 = 0xffffffff00000000;
              uStack_258 = 0;
              local_250 = 0;
              uVar17 = (*pcVar9)();
              (*extraout_w11_01)(uVar17,&local_31c);
              FUN_10068578(*piVar1 + 0x520,*piVar2,*(undefined4 *)(iVar14 + 0x332c),&local_270,
                           local_31c);
              uVar21 = 0;
              local_31c = puVar4;
              do {
                local_2ac = 0;
                local_2a4 = 0;
                local_29c = 0;
                local_298 = 0x7f7fffff;
                local_2c8 = *(undefined4 *)(&DAT_100a38c0 + (uVar21 & 3) * 4);
                uStack_2c4 = (uVar21 & 4 | 2) >> 1;
                local_2c0 = (uVar21 & 8 | 4) >> 2;
                local_2bc = 3;
                local_2b4 = 1;
                uVar17 = (*pcVar9)();
                (*extraout_w11_02)(uVar17,&local_308);
                local_308 = local_308 + *(int *)(iVar14 + 0x3310) * uVar21;
                uVar19 = (ulonglong)local_308;
                uVar17 = (*pcVar9)();
                (*extraout_w11_03)(uVar17,&local_2c8,uVar19 & 0xffffffff);
                piVar2 = local_2fc;
                piVar1 = local_320;
                uVar21 = uVar21 + 1;
              } while (uVar21 < 0x10);
              iVar16 = FUN_10068628(*local_320 + 0x520,*local_2fc,0xd50,0,1);
              iVar14 = local_330;
              piVar3 = (int *)(local_330 + 0x3318);
              *piVar3 = iVar16;
              if (iVar16 == 0) goto LAB_10013b40;
              iVar16 = 0;
              if (*piVar1 != 0) {
                iVar16 = *piVar1 + 0x520;
              }
              iVar16 = FUN_10062cf0(iVar16,*piVar2,0,0x670,0);
              piVar11 = local_2ec;
              piVar5 = (int *)(iVar14 + 0x3314);
              *piVar5 = iVar16;
              if (iVar16 != 0) {
                uVar19 = FUN_1006e608(*(undefined4 *)(*local_2ec + 0x134c),*piVar3,
                                      *local_2ec + 0x1470,0,0xd50,&DAT_100ab380,1,0);
                if ((uVar19 & 1) != 0) {
                  iVar16 = FUN_10069340(*(undefined4 *)(*piVar11 + 0x161c),2);
                  piVar5 = (int *)(iVar14 + 0x3338);
                  *piVar5 = iVar16;
                  if (iVar16 != -1) {
                    FUN_10069eb0(*(undefined4 *)(*piVar11 + 0x161c),&local_2e8,iVar16,0);
                    local_208 = 0x60000001c;
                    uStack_1f8 = 0;
                    local_200 = 0;
                    FUN_100685d0(*piVar1 + 0x520,*piVar2,0,&local_208,local_2e8);
                    FUN_10069eb0(*(undefined4 *)(*piVar11 + 0x161c),&local_2e4,*piVar5,0);
                    local_1f0 = 0x600000039;
                    uStack_1e0 = 0;
                    uStack_1e8 = 0;
                    FUN_100685d0(*piVar1 + 0x520,*piVar2,0,&local_1f0,local_2e4);
                  }
                  iVar16 = local_330;
                  FUN_1001a040(local_330,*local_320,local_328,local_318);
                  *(undefined8 *)(iVar16 + 0xd348) = 0;
                  uVar17 = *(undefined4 *)(iVar16 + 0x9c);
                  *(undefined4 *)(local_314 + 0x1350) = *(undefined4 *)(iVar16 + 0x98);
                  *(undefined4 *)(local_314 + 0x1354) = uVar17;
                  FUN_1006aaf0(*(int *)(*piVar11 + 0x134c) + 4,0);
                  FUN_1006b178(*(undefined4 *)(*piVar11 + 0x1344),*piVar3,0,1,0x80);
                  iVar14 = iVar16 + 0x35c0;
                  uVar19 = FUN_1001dad8(iVar14);
                  if ((uVar19 & 1) != 0) {
                    iVar15 = iVar16 + 0x3f50;
                    *(undefined4 *)(local_324 + 300) = 0;
                    *(undefined4 *)(local_324 + 0x160) = 0;
                    *(undefined8 *)(iVar16 + 0x413c) = 0;
                    *(undefined4 *)(iVar16 + 0x4144) = 0;
                    uVar19 = FUN_10068110(uVar19,DAT_100ac88c,2,&DAT_100ab290,iVar16 + 0x4148);
                    if ((uVar19 & 1) == 0) {
LAB_10013a1c:
                      FUN_10034068(iVar15);
                    }
                    else {
                      bVar12 = true;
                      uVar21 = 0;
                      local_318 = iVar15;
                      local_314 = iVar14;
                      do {
                        if (1 < uVar21) break;
                        iVar15 = FUN_10061370(*(int *)(*(int *)(iVar16 + 0x4138) + 0x3308) + 0x1670,
                                              (&PTR_PTR_100ab2a0)[uVar21 * 2],
                                              (&DAT_100ab2a4)[uVar21 * 2]);
                        iVar14 = uVar21 * 4;
                        uVar21 = uVar21 + 1;
                        *(int *)(iVar16 + 0x4150 + iVar14) = iVar15;
                        bVar12 = iVar15 != 0;
                      } while (iVar15 != 0);
                      iVar14 = local_314;
                      iVar15 = local_318;
                      iVar16 = local_330;
                      if (!bVar12) goto LAB_10013a1c;
                      piVar1 = (int *)(local_330 + 0x4138);
                      iVar18 = *piVar1;
                      iVar7 = 0;
                      if (*(int *)(iVar18 + 0x3300) != 0) {
                        iVar7 = *(int *)(iVar18 + 0x3300) + 0x520;
                      }
                      iVar18 = FUN_10062cf0(iVar7,*(undefined4 *)(iVar18 + 0x3304),
                                            *(int *)(iVar18 + 0x3308) + 0x13b0,0x140000,0);
                      iVar7 = local_324;
                      *(int *)(local_324 + 0x158) = iVar18;
                      if (iVar18 == 0) goto LAB_10013a1c;
                      iVar6 = *piVar1;
                      iVar18 = 0;
                      if (*(int *)(iVar6 + 0x3300) != 0) {
                        iVar18 = *(int *)(iVar6 + 0x3300) + 0x520;
                      }
                      iVar18 = FUN_10062cf0(iVar18,*(undefined4 *)(iVar6 + 0x3304),
                                            *(int *)(iVar6 + 0x3308) + 0x13b0,0x10000,0);
                      *(int *)(iVar7 + 0x15c) = iVar18;
                      if (iVar18 == 0) {
                        iVar16 = *(int *)(iVar7 + 0x158);
                        if (iVar16 != 0) {
                          FUN_10062b60(iVar16);
                          FUN_10087a50(iVar16,0x78);
                        }
                        *(undefined4 *)(local_324 + 0x158) = 0;
                        goto LAB_10013a1c;
                      }
                      iVar18 = *piVar1;
                      *(undefined4 *)(iVar7 + 0x130) = 0xffffffff;
                      *(undefined4 *)(iVar7 + 0x40) = 0;
                      *(undefined2 *)(iVar7 + 0xfc) = 0;
                      *(undefined1 *)(iVar7 + 0xfe) = 0;
                      *(undefined4 *)(iVar18 + 0x32a0) = *(undefined4 *)(iVar7 + 0x34);
                      uVar17 = *(undefined4 *)(*piVar1 + 0x3308);
                      *(undefined4 *)(iVar7 + 0x16c) = *(undefined4 *)(*piVar1 + 0x3300);
                      *(undefined4 *)(iVar7 + 0x170) = uVar17;
                      *(undefined1 *)(iVar7 + 0x168) = 1;
                      FUN_100344a8(iVar15,1,1);
                      iVar7 = *(int *)((int)local_328 + 0x33);
                      if (iVar7 == 1) {
LAB_100139dc:
                        uVar19 = FUN_10033d10(local_330 + 0x42d0);
                        if ((uVar19 & 1) != 0) {
                          return 1;
                        }
                      }
                      else if (iVar7 == 2) {
                        uVar19 = FUN_10033d10(iVar16 + 0x42d0);
                        if ((uVar19 & 1) != 0) {
                          uVar19 = FUN_10033d10(iVar16 + 0x72f4);
                          if ((uVar19 & 1) != 0) {
                            return 1;
                          }
LAB_100139cc:
                          FUN_10033e40(iVar16 + 0x42d0);
                        }
                      }
                      else {
                        if (iVar7 != 3) goto LAB_100139dc;
                        uVar19 = FUN_10033d10(iVar16 + 0x42d0);
                        if ((uVar19 & 1) != 0) {
                          uVar19 = FUN_10033d10(iVar16 + 0x72f4);
                          if ((uVar19 & 1) != 0) {
                            uVar19 = FUN_10033d10(iVar16 + 0xa318);
                            if ((uVar19 & 1) != 0) {
                              return 1;
                            }
                            FUN_10033e40(iVar16 + 0x72f4);
                          }
                          goto LAB_100139cc;
                        }
                      }
                      FUN_100340e0(iVar15);
                    }
                    FUN_1001dcc8(iVar14);
                  }
                  FUN_100119b0(local_330);
                  goto LAB_10013b40;
                }
                iVar14 = *piVar5;
                if (iVar14 != 0) {
                  FUN_10062b60(iVar14);
                  FUN_10087a50(iVar14,0x78);
                }
              }
              uVar17 = (*pcVar9)();
              (*extraout_w11_04)(uVar17);
              goto LAB_10013b40;
            }
            uVar17 = (*pcVar9)();
            (*extraout_w11_05)(uVar17);
            *puVar4 = 0;
          }
          uVar17 = (*pcVar9)();
          (*extraout_w11_06)(uVar17);
          *(undefined4 *)(iVar14 + 0x3330) = 0;
        }
        uVar17 = (*pcVar9)();
        (*extraout_w11_07)(uVar17);
        *(undefined4 *)(iVar14 + 0x332c) = 0;
      }
    }
  }
LAB_10013b40:
  piVar1 = local_300;
  uVar17 = (*pcVar9)();
  (*extraout_w11_10)(uVar17);
  *piVar1 = 0;
LAB_10013b70:
  FUN_10066940(*local_320,*local_2fc);
  return 0;
}

