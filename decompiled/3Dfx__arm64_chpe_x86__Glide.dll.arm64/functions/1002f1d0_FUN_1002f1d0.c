/*
 * FUN_1002f1d0 at 1002f1d0
 * undefined FUN_1002f1d0(void)
 * Address ranges: 1002f1d0-1003023f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002f1d0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  code *pcVar8;
  undefined8 uVar9;
  char cVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  ulonglong extraout_x1;
  uint uVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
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
  code *extraout_w11_25;
  code *extraout_w11_26;
  int extraout_w13;
  int extraout_w14;
  int extraout_w15;
  undefined4 *puVar24;
  uint uVar25;
  undefined1 auVar26 [16];
  uint local_4a0;
  int *local_49c;
  code *local_498;
  int local_494;
  int local_490;
  code *local_48c;
  code *local_488;
  uint local_484;
  int local_480;
  int *local_47c;
  uint local_478;
  uint uStack_474;
  undefined4 *local_470;
  undefined4 *local_46c;
  uint local_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined4 local_448;
  int local_440;
  undefined4 uStack_43c;
  undefined4 local_438;
  undefined4 uStack_434;
  undefined4 local_430;
  undefined4 uStack_42c;
  undefined4 local_428;
  undefined4 uStack_424;
  undefined4 local_420;
  undefined4 uStack_41c;
  undefined4 local_418;
  undefined4 uStack_414;
  uint uStack_40c;
  undefined1 local_407;
  undefined4 local_404;
  undefined4 local_3f8;
  uint local_3f4;
  uint uStack_3f0;
  int local_3ec;
  int iStack_3e8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 local_370;
  undefined4 local_358;
  int local_34c;
  undefined4 local_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  uint local_288;
  undefined4 uStack_284;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined4 local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined4 local_248;
  undefined1 auStack_220 [88];
  int local_1c8;
  undefined1 auStack_1c0 [88];
  int local_168;
  undefined1 auStack_160 [88];
  int local_108;
  undefined1 auStack_100 [88];
  int local_a8;
  undefined1 auStack_a0 [64];
  undefined1 auStack_60 [32];
  
  piVar1 = (int *)(param_1 + 4);
  iVar17 = **(int **)(param_1 + 8);
  iVar15 = *(int *)(*piVar1 + 0x295c);
  local_480 = param_1;
  (*(code *)PTR_FUN_100a703c)(iVar15 + 0x4a0);
  iVar13 = 0;
  if (*(uint *)(iVar15 + 0x4bc) != 0) {
    uVar18 = 0;
    do {
      piVar4 = *(int **)(*(int *)(iVar15 + 0x4b8) + uVar18 * 4);
      if (*piVar4 == iVar17) {
        iVar13 = piVar4[0x358];
        break;
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < *(uint *)(iVar15 + 0x4bc));
  }
  (*(code *)PTR_FUN_100a7090)(iVar15 + 0x4a0);
  if (iVar13 != local_480) {
    return;
  }
  local_49c = piVar1;
  local_47c = (int *)(param_1 + 8);
  local_484 = FUN_1002f198(local_480);
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_484 = local_484 & 0xff;
  if (local_484 == 0) {
    iVar17 = *(int *)(*piVar1 + 4);
    uVar18 = *(uint *)(iVar17 + 0x37);
    if ((0xfffffff7 < uVar18) &&
       (uVar18 == *(uint *)(iVar17 + 0x3b) && uVar18 != 0xfffffff9 ||
        *(uint *)(iVar17 + 0x3b) < 0x100)) {
      if (*(int *)(iVar17 + 8) == 0) {
        iVar17 = 0;
        iVar15 = *(int *)(*piVar1 + 0x295c) + 0x4a0;
        (*(code *)PTR_FUN_100a703c)(iVar15);
        local_494 = 0;
        uVar12 = (*pcVar8)();
        (*extraout_w11)(uVar12,&local_494);
        if (local_494 != 0) {
          uVar12 = (*pcVar8)();
          iVar13 = (*extraout_w11_00)(uVar12,auStack_220);
          if (-1 < iVar13) {
            local_498 = (code *)0x0;
            local_48c = pcVar8;
            bVar7 = false;
            iVar13 = 0;
            local_488 = FUN_10096320;
            local_490 = iVar15;
            do {
              uVar12 = (*pcVar8)();
              iVar14 = (*extraout_w11_01)(uVar12,iVar13,&local_498);
              iVar15 = local_490;
              if (iVar14 < 0) break;
              if (local_498 != (code *)0x0) {
                uVar12 = (*local_48c)();
                iVar15 = (*extraout_w11_02)(uVar12,auStack_1c0);
                if ((-1 < iVar15) && (local_168 == local_1c8)) {
                  bVar7 = true;
                  iVar17 = iVar13;
                }
                uVar12 = (*pcVar8)();
                (*extraout_w11_03)(uVar12);
              }
              iVar13 = iVar13 + 1;
              iVar15 = local_490;
            } while (!bVar7);
          }
          uVar12 = (*pcVar8)();
          (*extraout_w11_04)(uVar12);
        }
        (*(code *)PTR_FUN_100a7090)(iVar15);
      }
      else {
        iVar17 = *(int *)(iVar17 + 8) + -1;
      }
      iVar15 = *local_49c;
      FUN_1002bc58(iVar15,&local_478,iVar17,0);
      iVar13 = *(int *)(iVar15 + 4);
      uVar18 = *(uint *)(iVar13 + 0xa2);
      uVar5 = *(uint *)(iVar13 + 0xa6);
      if ((uVar18 == 0) || (uVar25 = uVar5, uVar5 == 0)) {
        iVar17 = iVar15 + iVar17 * 8;
        if (local_478 == 0) {
                    /* WARNING: Does not return */
          uVar9 = SoftwareBreakpoint(0xf004,0x1002f514);
          (*(code *)uVar9)();
        }
        uVar23 = 0;
        if (local_478 != 0) {
          uVar23 = *(uint *)(iVar17 + 0x14) / local_478;
        }
        if (uStack_474 == 0) {
                    /* WARNING: Does not return */
          uVar9 = SoftwareBreakpoint(0xf004,0x1002f528);
          (*(code *)uVar9)();
        }
        uVar20 = 0;
        if (uStack_474 != 0) {
          uVar20 = *(uint *)(iVar17 + 0x18) / uStack_474;
        }
        if (uVar23 == 0) {
          uVar23 = 1;
        }
        if (uVar20 == 0) {
          uVar20 = 1;
        }
        if (uVar18 == uVar5) {
          uVar18 = uVar23;
          uVar25 = uVar23;
          if (uVar20 <= uVar23) {
            uVar18 = uVar20;
            uVar25 = uVar20;
          }
        }
        else {
          uVar25 = uVar20;
          if (uVar18 == 0) {
            uVar18 = uVar23;
            uVar25 = uVar5;
          }
        }
      }
      uVar5 = *(uint *)(iVar13 + 0xba);
      uVar23 = *(uint *)(iVar13 + 0xb6);
      uVar20 = *(uint *)(iVar13 + 0xb2);
      uVar19 = *(uint *)(iVar13 + 0xae);
      uVar22 = uVar5;
      if (uVar23 == 0xffffffff) {
        uVar6 = uVar5 >> 0x10;
        uVar23 = 0;
        uVar22 = 0;
        if ((uVar6 != 0) && (uVar5 = uVar5 & 0xffff, uVar5 != 0)) {
          uVar22 = 0;
          if (uVar6 != 0) {
            uVar22 = (uVar5 * local_478) / uVar6;
          }
          uVar23 = local_478;
          if (uStack_474 <= uVar22) {
            if (uVar5 == 0) {
                    /* WARNING: Does not return */
              uVar9 = SoftwareBreakpoint(0xf004,0x1002f5c8);
              (*(code *)uVar9)();
            }
            uVar23 = 0;
            uVar22 = uStack_474;
            if (uVar5 != 0) {
              uVar23 = (uVar6 * uStack_474) / uVar5;
            }
          }
        }
      }
      if (uVar19 == 0xffffffff && uVar20 == 0xffffffff) {
        uVar19 = local_478 - uVar23 >> 1;
        uVar20 = uStack_474 - uVar22 >> 1;
      }
      iVar17 = uVar19 + uVar23;
      if ((iVar17 <= (int)uVar19) || (iVar13 = uVar20 + uVar22, iVar13 <= (int)uVar20)) {
        iVar13 = 0;
        uVar20 = 0;
        iVar17 = 0;
        uVar19 = 0;
      }
      (*(code *)PTR_FUN_100a71e4)(iVar15 + 0xbc,uVar19,uVar20,iVar17,iVar13);
      iVar17 = *local_49c;
      if ((((local_478 != *(uint *)(iVar17 + 0xa0)) || (uStack_474 != *(uint *)(iVar17 + 0xa4))) ||
          (uVar18 != *(uint *)(iVar17 + 0xa8))) || (uVar25 != *(uint *)(iVar17 + 0xac))) {
        *(uint *)(iVar17 + 0xa0) = local_478;
        *(uint *)(*local_49c + 0xa4) = uStack_474;
        *(uint *)(*local_49c + 0xa8) = uVar18;
        *(uint *)(*local_49c + 0xac) = uVar25;
        iVar15 = *local_49c;
        iVar13 = *(int *)(iVar15 + 0x315c);
        (*pcVar8)();
        (*extraout_w11_05)(iVar13);
        piVar1 = (int *)(iVar13 + 4);
        iVar17 = *(int *)(*piVar1 + 4);
        iVar14 = FUN_1005c2a0((int *)(*piVar1 + 4));
        uStack_414 = *(undefined4 *)(&DAT_100a0e18 + iVar14 * 4);
        uStack_43c = *(undefined4 *)(extraout_w15 + 0x2960);
        uStack_41c = *(undefined4 *)(&DAT_100a1910 + *(int *)(iVar17 + 0x1c) * 4);
        local_420 = *(undefined4 *)(extraout_w15 + 0xb8);
        uStack_424 = *(undefined4 *)(extraout_w15 + 0xb4);
        local_428 = *(undefined4 *)(extraout_w15 + 0xac);
        uStack_42c = *(undefined4 *)(extraout_w15 + 0xa8);
        local_430 = *(undefined4 *)(extraout_w15 + 0xa4);
        uStack_434 = *(undefined4 *)(extraout_w15 + 0xa0);
        local_438 = *(undefined4 *)(extraout_w15 + 0x94);
        local_418 = 0;
        uStack_40c = (uint)(extraout_w13 != 0);
        local_407 = extraout_w14 == 1;
        local_404 = 0;
        local_440 = iVar13;
        iVar16 = FUN_10071a00(*(undefined4 *)(extraout_w15 + 0x295c),&local_440);
        FUN_10072af8(*(undefined4 *)(*piVar1 + 0x295c),*(undefined4 *)(*piVar1 + 0x94),0);
        FUN_1002e1b0(iVar13);
        iVar14 = *piVar1;
        iVar17 = 0x1d58;
        if (*(char *)(*(int *)(iVar14 + 4) + 0x50) != '\0') {
          iVar17 = 0x1158;
        }
        FUN_10072f30(*(undefined4 *)(iVar14 + 0x295c),*(int *)(iVar13 + 8),iVar17 + iVar14,
                     iVar14 + 0x2958);
        if (iVar16 != 0) {
          *(int *)(iVar13 + 8) = iVar16;
          (*pcVar8)();
          (*extraout_w11_06)(iVar13);
        }
        *(undefined1 *)(iVar15 + 0x2bc5) = 1;
        *(undefined1 *)(iVar15 + 0x2bc3) = 1;
        *(float *)(iVar15 + 0x2b08) = (float)*(uint *)(iVar15 + 0xa0);
        *(float *)(iVar15 + 0x2b0c) = (float)*(uint *)(iVar15 + 0xa4);
        *(undefined8 *)(iVar15 + 0x2af0) = *(undefined8 *)(iVar15 + 0x2b08);
        *(undefined8 *)(iVar15 + 0x2ae8) = *(undefined8 *)(iVar15 + 0x2b00);
        *(undefined8 *)(iVar15 + 11000) = *(undefined8 *)(iVar15 + 0x2b10);
        FUN_10051080(iVar15,iVar15 + 0x2984);
      }
    }
  }
  iVar17 = *(int *)(*local_49c + 4);
  iVar15 = *(int *)(iVar17 + 8);
  uVar18 = *(uint *)(iVar17 + 0xc6) & 1 | 2;
  if (local_484 != 0) {
    uVar18 = *(uint *)(iVar17 + 0xc2) >> 2 & 1;
  }
  puVar24 = (undefined4 *)*local_47c;
  iVar17 = *(int *)(*local_49c + 0x295c);
  local_478 = iVar17 + 0x4a0;
  local_490 = iVar17;
  local_488 = (code *)uVar18;
  uVar9 = (*(code *)PTR_FUN_100a703c)(local_478);
  local_4a0 = 0;
  puVar2 = (undefined4 *)(iVar17 + puVar24[2] * 0x28 + 0x18);
  if ((uVar18 != 0) && (iVar15 != 0)) {
    (*pcVar8)(uVar9,puVar24[2],0);
    cVar10 = (*extraout_w11_07)(iVar17,extraout_x1 & 0xffffffff);
    if (cVar10 == '\0') {
      auVar26 = (*pcVar8)(*puVar2,iVar15 + -1);
      iVar15 = (*extraout_w11_08)(auVar26._0_8_ & 0xffffffff,auVar26._8_8_,&local_4a0);
      if (iVar15 < 0) {
        local_4a0 = 0;
      }
    }
  }
  local_48c = (code *)(puVar24 + 0xd);
  local_468 = *(uint *)local_48c;
  if ((int)local_488 - 2U < 2) {
    *(code **)local_48c = local_488;
    FUN_10071238(iVar17,puVar24,local_4a0,0);
    (*(code *)PTR_FUN_100a7188)(*puVar24,puVar24 + 0x34a);
    if (local_4a0 == 0) {
      local_470 = puVar2;
      iVar17 = (*(code *)PTR_FUN_100a71b0)(puVar24 + 0x34a,2);
      local_494 = 0;
      uVar12 = (*pcVar8)();
      iVar15 = (*extraout_w11_10)(uVar12,0,&local_4a0);
      if (-1 < iVar15) {
        local_498 = pcVar8;
        iVar15 = 0;
        local_46c = puVar24;
        do {
          uVar12 = (*pcVar8)();
          (*extraout_w11_11)(uVar12,auStack_100);
          puVar24 = local_46c;
          if (local_a8 == iVar17) break;
          uVar12 = (*local_498)();
          (*extraout_w11_12)(uVar12);
          local_4a0 = 0;
          iVar15 = iVar15 + 1;
          uVar12 = (*pcVar8)();
          iVar13 = (*extraout_w11_13)(uVar12,iVar15,&local_4a0);
          puVar24 = local_46c;
        } while (-1 < iVar13);
      }
    }
    else {
      uVar12 = (*pcVar8)();
      (*extraout_w11_09)(uVar12,auStack_160);
      iVar17 = local_108;
    }
    local_3f8 = 0x68;
    if ((local_4a0 == 0) || (iVar15 = (*(code *)PTR_FUN_100a7174)(iVar17,&local_3f8), iVar15 == 0))
    goto LAB_10030004;
    uVar12 = (*pcVar8)();
    (*extraout_w11_14)(uVar12,&local_260);
    uVar12 = (*pcVar8)();
    iVar15 = (*extraout_w11_15)(uVar12,&local_260,&local_460,0);
    if (iVar15 < 0) {
      local_450 = local_250;
      uStack_458 = uStack_258;
      local_460 = local_260;
      local_448 = local_248;
    }
    if (*(uint *)local_48c != 3) {
      (*(code *)PTR_FUN_100a71f8)
                (*puVar24,0xfffffffe,local_3f4 | 0x80000000,uStack_3f0 | 0x80000000,
                 (uint)local_460 | 0x80000000,local_460._4_4_ | 0x80000000,0x21f);
      uVar12 = (*pcVar8)();
      iVar15 = (*extraout_w11_16)(uVar12,1,local_4a0);
      goto LAB_1002fed8;
    }
    uVar12 = (*(code *)PTR_FUN_100a7184)(*puVar24,0xfffffff0);
    puVar24[0x34e] = uVar12;
    uVar12 = (*(code *)PTR_FUN_100a7184)(*puVar24,0xffffffec);
    puVar3 = (undefined8 *)(puVar24 + 0x313);
    puVar24[0x34f] = uVar12;
    *(undefined8 *)(puVar24 + 0x315) = 0;
    *puVar3 = 0;
    *(undefined8 *)(puVar24 + 0x319) = 0;
    *(undefined8 *)(puVar24 + 0x317) = 0;
    *(undefined8 *)(puVar24 + 0x31d) = 0;
    *(undefined8 *)(puVar24 + 0x31b) = 0;
    *(undefined8 *)(puVar24 + 0x321) = 0;
    *(undefined8 *)(puVar24 + 799) = 0;
    *(undefined8 *)(puVar24 + 0x325) = 0;
    *(undefined8 *)(puVar24 + 0x323) = 0;
    *(undefined8 *)(puVar24 + 0x329) = 0;
    *(undefined8 *)(puVar24 + 0x327) = 0;
    *(undefined8 *)(puVar24 + 0x32d) = 0;
    *(undefined8 *)(puVar24 + 0x32b) = 0;
    *(undefined8 *)(puVar24 + 0x331) = 0;
    *(undefined8 *)(puVar24 + 0x32f) = 0;
    *(undefined8 *)(puVar24 + 0x335) = 0;
    *(undefined8 *)(puVar24 + 0x333) = 0;
    *(undefined8 *)(puVar24 + 0x339) = 0;
    *(undefined8 *)(puVar24 + 0x337) = 0;
    *(undefined8 *)(puVar24 + 0x33d) = 0;
    *(undefined8 *)(puVar24 + 0x33b) = 0;
    *(undefined8 *)(puVar24 + 0x341) = 0;
    *(undefined8 *)(puVar24 + 0x33f) = 0;
    *(undefined8 *)(puVar24 + 0x345) = 0;
    *(undefined8 *)(puVar24 + 0x343) = 0;
    *(undefined8 *)(puVar24 + 0x347) = 0;
    puVar24[0x349] = 0;
    iVar15 = (*(code *)PTR_FUN_100a7154)(&uStack_3d0,0xffffffff,puVar3);
    if (iVar15 == 0) goto LAB_10030004;
    *(undefined8 *)(puVar24 + 0x315) = uStack_3c8;
    *puVar3 = uStack_3d0;
    *(undefined8 *)(puVar24 + 0x319) = uStack_3b8;
    *(undefined8 *)(puVar24 + 0x317) = uStack_3c0;
    *(undefined8 *)(puVar24 + 0x31d) = uStack_3a8;
    *(undefined8 *)(puVar24 + 0x31b) = uStack_3b0;
    *(undefined8 *)(puVar24 + 0x321) = uStack_398;
    *(undefined8 *)(puVar24 + 799) = uStack_3a0;
    uStack_338 = *(undefined8 *)(puVar24 + 0x315);
    local_340 = *puVar3;
    uStack_328 = *(undefined8 *)(puVar24 + 0x319);
    uStack_330 = *(undefined8 *)(puVar24 + 0x317);
    local_270 = *(undefined8 *)(puVar24 + 0x347);
    uStack_318 = *(undefined8 *)(puVar24 + 0x31d);
    local_320 = *(undefined8 *)(puVar24 + 0x31b);
    uStack_308 = *(undefined8 *)(puVar24 + 0x321);
    uStack_310 = *(undefined8 *)(puVar24 + 799);
    local_268 = puVar24[0x349];
    local_300 = *(undefined8 *)(puVar24 + 0x323);
    uStack_2e8 = *(undefined8 *)(puVar24 + 0x329);
    uStack_2f0 = *(undefined8 *)(puVar24 + 0x327);
    uStack_2d8 = *(undefined8 *)(puVar24 + 0x32d);
    local_2e0 = *(undefined8 *)(puVar24 + 0x32b);
    uStack_2c8 = *(undefined8 *)(puVar24 + 0x331);
    uStack_2d0 = *(undefined8 *)(puVar24 + 0x32f);
    uStack_2b8 = *(undefined8 *)(puVar24 + 0x335);
    local_2c0 = *(undefined8 *)(puVar24 + 0x333);
    uStack_2a8 = *(undefined8 *)(puVar24 + 0x339);
    uStack_2b0 = *(undefined8 *)(puVar24 + 0x337);
    local_2a0 = *(undefined8 *)(puVar24 + 0x33b);
    uStack_278 = *(undefined8 *)(puVar24 + 0x345);
    local_280 = *(undefined8 *)(puVar24 + 0x343);
    if (uStack_458._4_4_ == 0) {
      uVar18 = 0;
    }
    else {
      uVar18 = 0;
      if (uStack_458._4_4_ != 0) {
        uVar18 = (uint)uStack_458 / uStack_458._4_4_;
      }
    }
    _local_288 = CONCAT44((int)((ulonglong)*(undefined8 *)(puVar24 + 0x341) >> 0x20),uVar18);
    _uStack_298 = CONCAT44((uint)local_460,(int)*(undefined8 *)(puVar24 + 0x33d));
    _uStack_290 = CONCAT44((int)((ulonglong)*(undefined8 *)(puVar24 + 0x33f) >> 0x20),
                           local_460._4_4_);
    uVar12 = 0x580000;
    if (uVar18 == 0) {
      uVar12 = 0x180000;
    }
    _uStack_2f8 = CONCAT44((int)((ulonglong)*(undefined8 *)(puVar24 + 0x325) >> 0x20),uVar12);
    (*(code *)PTR_FUN_100a7138)(&uStack_3d0,&local_340,0,4,0);
    (*(code *)PTR_FUN_100a7174)(iVar17,&local_3f8);
    uVar18 = iStack_3e8 - uStack_3f0;
    uVar5 = local_3ec - local_3f4;
    (*(code *)PTR_FUN_100a71f8)
              (*puVar24,0xfffffffe,local_3f4 | 0x80000000,uStack_3f0 | 0x80000000,uVar5 | 0x80000000
               ,uVar18 | 0x80000000,0x21f);
    (*(code *)PTR_FUN_100a71f4)(*puVar24,0xfffffff0,0x90000000);
    (*(code *)PTR_FUN_100a71f4)(*puVar24,0xffffffec,0x40000);
    (*(code *)PTR_FUN_100a71f8)(*puVar24,0xfffffffe,local_3f4,uStack_3f0,uVar5,uVar18,0x10);
  }
  else {
    iVar15 = FUN_100717b0();
    FUN_10071238(iVar17,puVar24,local_4a0,0);
LAB_1002fed8:
    if (iVar15 < 0) {
LAB_10030004:
      uVar21 = (ulonglong)local_4a0;
      *(uint *)local_48c = local_468;
      if ((local_488 == (code *)0x2) && (local_4a0 != 0)) {
        (*pcVar8)();
        iVar17 = (*extraout_w11_22)(uVar21 & 0xffffffff,auStack_a0);
        if ((iVar17 < 0) ||
           (uVar18 = (*(code *)PTR_FUN_100a7184)(*puVar24,0xfffffff0),
           (uVar18 & 0x80c80000) != 0x80000000)) {
LAB_100300a0:
          uVar21 = (ulonglong)local_4a0;
          goto LAB_100300a4;
        }
        (*(code *)PTR_FUN_100a7188)(*puVar24,auStack_390);
        iVar17 = (*(code *)PTR_FUN_100a715c)(auStack_390,auStack_60);
        if (iVar17 == 0) goto LAB_100300a0;
      }
      else {
LAB_100300a4:
        iVar17 = local_490;
        FUN_10071238(local_490,puVar24,uVar21,0);
        (*pcVar8)();
        (*extraout_w11_23)(iVar17,puVar24);
      }
      bVar7 = false;
      goto LAB_100300e8;
    }
  }
  uVar12 = (*pcVar8)();
  uVar9 = (*extraout_w11_17)(uVar12,&uStack_380);
  iVar17 = local_490;
  if ((-1 < (int)uVar9) && (local_34c - 3U < 2)) {
    (*pcVar8)();
    (*extraout_w11_18)(iVar17,puVar24);
    uVar12 = (*pcVar8)();
    (*extraout_w11_19)(uVar12,local_358,uStack_380,uStack_37c,local_370,local_348);
    (*pcVar8)();
    uVar9 = (*extraout_w11_20)(iVar17,puVar24,0);
  }
  uVar11 = FUN_10071180(uVar9,puVar24);
  *(undefined1 *)((int)puVar24 + 0xd5d) = uVar11;
  *(undefined1 *)((int)puVar24 + 0xd5e) = 0;
  uVar12 = (*pcVar8)();
  (*extraout_w11_21)(uVar12,puVar24);
  bVar7 = true;
LAB_100300e8:
  if (local_4a0 != 0) {
    uVar12 = (*pcVar8)();
    (*extraout_w11_24)(uVar12);
  }
  (*(code *)PTR_FUN_100a7090)(local_478);
  if (bVar7) {
    if (local_484 == 0) {
      iVar15 = *local_49c;
      iVar17 = 0x1d58;
      if (*(char *)(*(int *)(iVar15 + 4) + 0x50) != '\0') {
        iVar17 = 0x1158;
      }
      FUN_10072f30(*(undefined4 *)(iVar15 + 0x295c),*local_47c,iVar15 + iVar17,iVar15 + 0x2958);
    }
    uVar5 = local_484;
    piVar1 = local_49c;
    uVar18 = local_484 ^ 1;
    FUN_1002bb30(*local_49c,uVar18);
    uVar12 = (*pcVar8)();
    cVar10 = (*extraout_w11_25)(uVar12);
    if (cVar10 != '\0') {
      *(char *)(*(int *)(*piVar1 + 4) + 0x20) = (char)uVar5;
      uVar12 = (*pcVar8)();
      (*extraout_w11_26)(uVar12);
    }
    *(char *)(local_480 + 0x126) = (char)uVar18;
  }
  FUN_1002e1b0(local_480);
  return;
}

