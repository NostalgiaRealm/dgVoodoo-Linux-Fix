/*
 * FUN_10024990 at 10024990
 * undefined FUN_10024990(void)
 * Address ranges: 10024990-1002580f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10024990(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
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
  int *local_324;
  undefined4 *local_320;
  int local_31c;
  int local_318;
  undefined4 local_314;
  int *local_310;
  uint local_30c;
  int *local_308;
  int *local_304;
  int *local_300;
  int local_2fc;
  int *local_2f8;
  int *local_2f4;
  int *local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8 [2];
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
  
  local_318 = param_1 + 0xc000;
  local_2f8 = (int *)(param_1 + 4);
  *local_2f8 = (int)param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  uVar17 = DAT_100a97ac;
  puVar10 = PTR_s_DGD3D12ROOT_100a8160;
  local_330 = param_1;
  local_328 = param_2;
  local_31c = param_4;
  uVar13 = (*(code *)PTR_FUN_100a706c)(0);
  iVar14 = (*(code *)PTR_FUN_100a7168)(uVar13,puVar10,auStack_70);
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((iVar14 == 0) || (local_68 == 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_68 = (*extraout_w11)(uVar17,0);
    if (local_68 != 0) goto LAB_10024a54;
  }
  else {
LAB_10024a54:
    piVar1 = (int *)(local_68 + 8);
    do {
      cVar7 = '\x01';
      bVar12 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar12) {
        *piVar1 = *piVar1 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    DataMemoryBarrier(2,3);
  }
  iVar14 = local_330;
  piVar1 = (int *)(local_330 + 0x3180);
  *piVar1 = local_68;
  if (local_68 == 0) {
    return 0;
  }
  local_304 = (int *)(local_330 + 0x31bc);
  *(undefined8 *)(local_330 + 0x31c4) = 0;
  local_304[0] = 0;
  local_304[1] = 0;
  *(undefined8 *)(local_330 + 0x31d4) = 0;
  *(undefined8 *)(local_330 + 0x31cc) = 0;
  *(undefined8 *)(local_330 + 0x31e4) = 0;
  *(undefined8 *)(local_330 + 0x31dc) = 0;
  *(undefined8 *)(local_330 + 0x31f4) = 0;
  *(undefined8 *)(local_330 + 0x31ec) = 0;
  *(undefined8 *)(local_330 + 0x3204) = 0;
  *(undefined8 *)(local_330 + 0x31fc) = 0;
  *(undefined8 *)(local_330 + 0x3214) = 0;
  *(undefined8 *)(local_330 + 0x320c) = 0;
  *(undefined8 *)(local_330 + 0x3224) = 0;
  *(undefined8 *)(local_330 + 0x321c) = 0;
  *(undefined8 *)(local_330 + 0x3234) = 0;
  *(undefined8 *)(local_330 + 0x322c) = 0;
  if (*local_328 == 5) {
    uVar17 = 0xb000;
  }
  else {
    uVar17 = 0xb000;
    if (*local_328 == 6) {
      uVar17 = 0xc000;
    }
  }
  piVar2 = (int *)(local_330 + 0x3184);
  local_310 = piVar1;
  local_2f4 = piVar2;
  uVar19 = FUN_10062600(*piVar1,*piVar2,uVar17);
  uVar21 = uStack_348._4_4_;
  if ((uVar19 & 1) == 0) {
    return 0;
  }
  uStack_348 = (ulonglong)uStack_348._4_4_ << 0x20;
  lStack_1c8 = uStack_348;
  piVar3 = (int *)(iVar14 + 0x3188);
  local_1c0 = 0;
  local_1ac = 0;
  *piVar3 = *piVar1 + *piVar2 * 0x1700 + 0x6c0;
  uStack_348 = (ulonglong)uVar21 << 0x20;
  lStack_1b4 = uStack_348;
  local_1d0 = 2;
  uStack_348 = CONCAT44(uVar21,&DAT_100a0da0);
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
  uStack_348 = CONCAT44(uVar21,&DAT_100a0c20);
  uStack_13c = uStack_348;
  local_134 = 5;
  uStack_158 = 0xc00000003;
  uStack_348 = CONCAT44(uVar21,&DAT_100a0d88);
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
  local_324 = piVar1;
  local_300 = piVar2;
  local_2f0 = piVar3;
  auVar22 = (*pcVar9)();
  uVar20 = (*extraout_w11_00)(auVar22._0_8_ & 0xffffffff,auVar22._8_8_ & 0xffffffff,1,&local_2e0,0);
  *local_304 = (int)uVar20;
  if ((int)uVar20 == 0) goto LAB_100257d4;
  local_314 = 0;
  iVar16 = *(int *)(iVar14 + 0xd8);
  local_32c = (int *)0x0;
  uVar19 = FUN_10032e60(uVar20,iVar16,&local_314,&local_32c);
  if ((uVar19 & 1) == 0) goto LAB_100257a4;
  iVar16 = iVar16 * 4;
  local_2fc = iVar16 + 0x10;
  iVar15 = FUN_100648c8(*piVar1 + 0x520,*piVar2,local_2fc,0,1);
  uVar17 = local_314;
  piVar5 = local_32c;
  local_308 = (int *)(iVar14 + 0x31a0);
  *local_308 = iVar15;
  if (iVar15 == 0) {
LAB_10025794:
    FUN_10083f80(piVar5);
    FUN_10083f80(uVar17);
  }
  else {
    iVar15 = FUN_100648c8(*piVar1 + 0x520,*piVar2,0x40004,0,1);
    local_32c = (int *)(iVar14 + 0x319c);
    *local_32c = iVar15;
    if (iVar15 == 0) {
LAB_10025768:
      uVar13 = (*pcVar9)();
      (*extraout_w11_09)(uVar13);
      goto LAB_10025794;
    }
    iVar15 = 0;
    if (*piVar1 != 0) {
      iVar15 = *piVar1 + 0x520;
    }
    iVar16 = FUN_1005ef90(iVar15,*piVar2,0,iVar16 + 4,0);
    *(int *)(iVar14 + 0x31a4) = iVar16;
    if (iVar16 == 0) {
LAB_1002573c:
      uVar13 = (*pcVar9)();
      (*extraout_w11_08)(uVar13);
      goto LAB_10025768;
    }
    uVar19 = FUN_1006a8a0(*(undefined4 *)(*piVar3 + 0x134c),*local_308,*piVar3 + 0x1470,0,local_2fc,
                          uVar17,1,0);
    if (((uVar19 & 1) == 0) ||
       (uVar19 = FUN_1006a8a0(*(undefined4 *)(*piVar3 + 0x134c),*local_32c,*piVar3 + 0x1470,0,
                              0x40004,piVar5,1,0), (uVar19 & 1) == 0)) {
      iVar14 = *(int *)(iVar14 + 0x31a4);
      if (iVar14 != 0) {
        FUN_1005ee00(iVar14);
        FUN_10083f10(iVar14,0x78);
      }
      goto LAB_1002573c;
    }
    FUN_10083f80(piVar5);
    FUN_10083f80(uVar17);
    piVar2 = local_2f4;
    piVar1 = local_310;
    iVar16 = FUN_100648c8(*local_310 + 0x520,*local_2f4,
                          *(int *)(*local_2f8 + 0x33) * *(int *)(*local_2f8 + 0x2f),0,1);
    *(int *)(iVar14 + 0x31a8) = iVar16;
    if (iVar16 != 0) {
      iVar15 = FUN_100645f8(*piVar1 + 0x520,*piVar2,1);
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
      *(int *)(iVar14 + 0x3190) = iVar15;
      local_228 = 0x1000100000100;
      uStack_220 = 0x10000003c;
      local_340 = 0;
      local_218 = 0;
      local_210 = 0;
      uVar19 = FUN_100647a8(*piVar1 + 0x520,iVar16,&local_350,0,local_240,0x80);
      if ((uVar19 & 1) != 0) {
        uVar19 = FUN_10064748(*piVar1 + 0x520,*piVar2,&local_290,&DAT_1009e728,
                              (undefined4 *)(iVar14 + 0x31b0));
        if ((uVar19 & 1) != 0) {
          puVar4 = (undefined4 *)(iVar14 + 0x31b4);
          uVar19 = FUN_10064748(*piVar1 + 0x520,*piVar2,&local_280,&DAT_1009e728,puVar4);
          if ((uVar19 & 1) != 0) {
            iVar16 = 0;
            if (*piVar1 != 0) {
              iVar16 = *piVar1 + 0x520;
            }
            iVar16 = FUN_10064e30(iVar16,*piVar2,0,0x200,1);
            *(int *)(iVar14 + 0x318c) = iVar16;
            if (iVar16 != 0) {
              local_270 = 0x40000003d;
              local_268 = 0x1688;
              local_260 = 0xffffffff00000000;
              uStack_258 = 0;
              local_250 = 0;
              uVar17 = (*pcVar9)();
              (*extraout_w11_01)(uVar17,&local_320);
              FUN_10064818(*piVar1 + 0x520,*piVar2,*(undefined4 *)(iVar14 + 0x31ac),&local_270,
                           local_320);
              uVar21 = 0;
              local_320 = puVar4;
              do {
                local_2ac = 0;
                local_2a4 = 0;
                local_29c = 0;
                local_298 = 0x7f7fffff;
                local_2c8 = *(undefined4 *)(&DAT_100a0b90 + (uVar21 & 3) * 4);
                uStack_2c4 = (uVar21 & 4 | 2) >> 1;
                local_2c0 = (uVar21 & 8 | 4) >> 2;
                local_2bc = 3;
                local_2b4 = 1;
                uVar17 = (*pcVar9)();
                (*extraout_w11_02)(uVar17,&local_30c);
                local_30c = local_30c + *(int *)(iVar14 + 0x3190) * uVar21;
                uVar19 = (ulonglong)local_30c;
                uVar17 = (*pcVar9)();
                (*extraout_w11_03)(uVar17,&local_2c8,uVar19 & 0xffffffff);
                piVar2 = local_300;
                piVar1 = local_324;
                uVar21 = uVar21 + 1;
              } while (uVar21 < 0x10);
              iVar16 = FUN_100648c8(*local_324 + 0x520,*local_300,0xd50,0,1);
              iVar14 = local_330;
              piVar3 = (int *)(local_330 + 0x3198);
              *piVar3 = iVar16;
              if (iVar16 == 0) goto LAB_100257a4;
              iVar16 = 0;
              if (*piVar1 != 0) {
                iVar16 = *piVar1 + 0x520;
              }
              iVar16 = FUN_1005ef90(iVar16,*piVar2,0,0x590,0);
              piVar11 = local_2f0;
              piVar5 = (int *)(iVar14 + 0x3194);
              *piVar5 = iVar16;
              if (iVar16 != 0) {
                uVar19 = FUN_1006a8a0(*(undefined4 *)(*local_2f0 + 0x134c),*piVar3,
                                      *local_2f0 + 0x1470,0,0xd50,&DAT_100a8520,1,0);
                if ((uVar19 & 1) != 0) {
                  iVar16 = FUN_100655e0(*(undefined4 *)(*piVar11 + 0x161c),2);
                  piVar5 = (int *)(iVar14 + 0x31b8);
                  *piVar5 = iVar16;
                  if (iVar16 != -1) {
                    FUN_10066150(*(undefined4 *)(*piVar11 + 0x161c),&local_2ec,iVar16,0);
                    local_208 = 0x60000001c;
                    uStack_1f8 = 0;
                    local_200 = 0;
                    FUN_10064870(*piVar1 + 0x520,*piVar2,0,&local_208,local_2ec);
                    FUN_10066150(*(undefined4 *)(*piVar11 + 0x161c),local_2e8,*piVar5,0);
                    local_1f0 = 0x600000039;
                    uStack_1e0 = 0;
                    uStack_1e8 = 0;
                    FUN_10064870(*piVar1 + 0x520,*piVar2,0,&local_1f0,local_2e8[0]);
                  }
                  iVar16 = local_330;
                  FUN_10032b50(local_330,*local_324,local_328,local_31c);
                  *(undefined8 *)(iVar16 + 0xca58) = 0;
                  uVar17 = *(undefined4 *)(iVar16 + 0x9c);
                  *(undefined4 *)(local_318 + 0xa60) = *(undefined4 *)(iVar16 + 0x98);
                  *(undefined4 *)(local_318 + 0xa64) = uVar17;
                  FUN_10066d90(*(int *)(*piVar11 + 0x134c) + 4,0);
                  FUN_10067418(*(undefined4 *)(*piVar11 + 0x1344),*piVar3,0,1,0x80);
                  iVar14 = iVar16 + 0x3440;
                  uVar19 = FUN_1002edb0(iVar14);
                  if ((uVar19 & 1) != 0) {
                    iVar15 = iVar16 + 0x3950;
                    *(undefined4 *)(iVar16 + 0x3980) = 0;
                    *(undefined4 *)(iVar16 + 0x39ac) = 0;
                    *(undefined8 *)(iVar16 + 0x3990) = 0;
                    *(undefined4 *)(iVar16 + 0x3998) = 0;
                    uVar19 = FUN_100643b0(uVar19,DAT_100a97ac,1,&DAT_100a8460,iVar16 + 0x399c);
                    if ((uVar19 & 1) == 0) {
LAB_10025680:
                      FUN_100448d8(iVar15);
                    }
                    else {
                      bVar12 = true;
                      bVar8 = false;
                      local_31c = iVar15;
                      local_318 = iVar14;
                      do {
                        if (bVar8) break;
                        iVar14 = FUN_1005d610(*(int *)(*(int *)(iVar16 + 0x398c) + 0x3188) + 0x1670,
                                              PTR_PTR_100a8468,DAT_100a846c);
                        bVar8 = true;
                        *(int *)(iVar16 + 0x39a0) = iVar14;
                        bVar12 = iVar14 != 0;
                      } while (iVar14 != 0);
                      iVar14 = local_318;
                      iVar15 = local_31c;
                      iVar16 = local_330;
                      if (!bVar12) goto LAB_10025680;
                      piVar1 = (int *)(local_330 + 0x398c);
                      iVar6 = *piVar1;
                      iVar18 = 0;
                      if (*(int *)(iVar6 + 0x3180) != 0) {
                        iVar18 = *(int *)(iVar6 + 0x3180) + 0x520;
                      }
                      iVar18 = FUN_1005ef90(iVar18,*(undefined4 *)(iVar6 + 0x3184),
                                            *(int *)(iVar6 + 0x3188) + 0x13b0,0xf0000,0);
                      piVar2 = (int *)(iVar16 + 0x39a4);
                      *piVar2 = iVar18;
                      if (iVar18 == 0) goto LAB_10025680;
                      iVar6 = *piVar1;
                      iVar18 = 0;
                      if (*(int *)(iVar6 + 0x3180) != 0) {
                        iVar18 = *(int *)(iVar6 + 0x3180) + 0x520;
                      }
                      iVar18 = FUN_1005ef90(iVar18,*(undefined4 *)(iVar6 + 0x3184),
                                            *(int *)(iVar6 + 0x3188) + 0x13b0,0x10000,0);
                      *(int *)(iVar16 + 0x39a8) = iVar18;
                      if (iVar18 == 0) {
                        iVar16 = *piVar2;
                        if (iVar16 != 0) {
                          FUN_1005ee00(iVar16);
                          FUN_10083f10(iVar16,0x78);
                        }
                        *piVar2 = 0;
                        goto LAB_10025680;
                      }
                      uVar17 = *(undefined4 *)(*piVar1 + 0x3188);
                      *(undefined4 *)(iVar16 + 0x39b8) = *(undefined4 *)(*piVar1 + 0x3180);
                      *(undefined4 *)(iVar16 + 0x39bc) = uVar17;
                      *(undefined1 *)(iVar16 + 0x39b4) = 1;
                      FUN_10044cf8(iVar15,1,1);
                      iVar18 = *(int *)((int)local_328 + 0x33);
                      if (iVar18 == 1) {
LAB_10025644:
                        uVar19 = FUN_10044588(local_330 + 0x39e0);
                        if ((uVar19 & 1) != 0) {
                          return 1;
                        }
                      }
                      else if (iVar18 == 2) {
                        uVar19 = FUN_10044588(iVar16 + 0x39e0);
                        if ((uVar19 & 1) != 0) {
                          uVar19 = FUN_10044588(iVar16 + 0x6a04);
                          if ((uVar19 & 1) != 0) {
                            return 1;
                          }
LAB_10025634:
                          FUN_100446b8(iVar16 + 0x39e0);
                        }
                      }
                      else {
                        if (iVar18 != 3) goto LAB_10025644;
                        uVar19 = FUN_10044588(iVar16 + 0x39e0);
                        if ((uVar19 & 1) != 0) {
                          uVar19 = FUN_10044588(iVar16 + 0x6a04);
                          if ((uVar19 & 1) != 0) {
                            uVar19 = FUN_10044588(iVar16 + 0x9a28);
                            if ((uVar19 & 1) != 0) {
                              return 1;
                            }
                            FUN_100446b8(iVar16 + 0x6a04);
                          }
                          goto LAB_10025634;
                        }
                      }
                      FUN_10044928(iVar15);
                    }
                    FUN_1002efa0(iVar14);
                  }
                  FUN_100235f0(local_330);
                  goto LAB_100257a4;
                }
                iVar14 = *piVar5;
                if (iVar14 != 0) {
                  FUN_1005ee00(iVar14);
                  FUN_10083f10(iVar14,0x78);
                }
              }
              uVar17 = (*pcVar9)();
              (*extraout_w11_04)(uVar17);
              goto LAB_100257a4;
            }
            uVar17 = (*pcVar9)();
            (*extraout_w11_05)(uVar17);
            *puVar4 = 0;
          }
          uVar17 = (*pcVar9)();
          (*extraout_w11_06)(uVar17);
          *(undefined4 *)(iVar14 + 0x31b0) = 0;
        }
        uVar17 = (*pcVar9)();
        (*extraout_w11_07)(uVar17);
        *(undefined4 *)(iVar14 + 0x31ac) = 0;
      }
    }
  }
LAB_100257a4:
  piVar1 = local_304;
  uVar17 = (*pcVar9)();
  (*extraout_w11_10)(uVar17);
  *piVar1 = 0;
LAB_100257d4:
  FUN_10062be0(*local_324,*local_300);
  return 0;
}

