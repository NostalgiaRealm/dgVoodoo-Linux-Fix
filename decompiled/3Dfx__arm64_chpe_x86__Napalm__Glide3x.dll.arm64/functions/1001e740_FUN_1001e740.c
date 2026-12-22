/*
 * FUN_1001e740 at 1001e740
 * undefined FUN_1001e740(void)
 * Address ranges: 1001e740-1001f7b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001e740(int param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  code *pcVar7;
  undefined8 uVar8;
  char cVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  ulonglong extraout_x1;
  uint uVar19;
  ulonglong uVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  uint uVar25;
  uint uVar26;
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
  code *extraout_w11_27;
  int extraout_w13;
  int extraout_w14;
  int extraout_w15;
  uint uVar27;
  undefined1 auVar28 [16];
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
  iVar16 = **(int **)(param_1 + 8);
  iVar14 = *(int *)(*piVar1 + 0x2b14);
  local_480 = param_1;
  (*(code *)PTR_FUN_100b203c)(iVar14 + 0x4a0);
  iVar12 = 0;
  if (*(uint *)(iVar14 + 0x4bc) != 0) {
    uVar17 = 0;
    do {
      piVar3 = *(int **)(*(int *)(iVar14 + 0x4b8) + uVar17 * 4);
      if (*piVar3 == iVar16) {
        iVar12 = piVar3[0x358];
        break;
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < *(uint *)(iVar14 + 0x4bc));
  }
  (*(code *)PTR_FUN_100b2090)(iVar14 + 0x4a0);
  if (iVar12 != local_480) {
    return;
  }
  local_49c = piVar1;
  local_47c = (int *)(param_1 + 8);
  local_484 = FUN_1001e708(local_480);
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_484 = local_484 & 0xff;
  if (local_484 == 0) {
    iVar16 = *(int *)(*piVar1 + 4);
    uVar17 = *(uint *)(iVar16 + 0x37);
    if ((0xfffffff7 < uVar17) &&
       (uVar17 == *(uint *)(iVar16 + 0x3b) && uVar17 != 0xfffffff9 ||
        *(uint *)(iVar16 + 0x3b) < 0x100)) {
      if (*(int *)(iVar16 + 8) == 0) {
        iVar16 = 0;
        iVar14 = *(int *)(*piVar1 + 0x2b14) + 0x4a0;
        (*(code *)PTR_FUN_100b203c)(iVar14);
        local_494 = 0;
        uVar11 = (*pcVar7)();
        (*extraout_w11)(uVar11,&local_494);
        if (local_494 != 0) {
          uVar11 = (*pcVar7)();
          iVar12 = (*extraout_w11_00)(uVar11,auStack_220);
          if (-1 < iVar12) {
            local_498 = (code *)0x0;
            local_48c = pcVar7;
            bVar6 = false;
            iVar12 = 0;
            local_488 = FUN_100a0170;
            local_490 = iVar14;
            do {
              uVar11 = (*pcVar7)();
              iVar13 = (*extraout_w11_01)(uVar11,iVar12,&local_498);
              iVar14 = local_490;
              if (iVar13 < 0) break;
              if (local_498 != (code *)0x0) {
                uVar11 = (*local_48c)();
                iVar14 = (*extraout_w11_02)(uVar11,auStack_1c0);
                if ((-1 < iVar14) && (local_168 == local_1c8)) {
                  bVar6 = true;
                  iVar16 = iVar12;
                }
                uVar11 = (*pcVar7)();
                (*extraout_w11_03)(uVar11);
              }
              iVar12 = iVar12 + 1;
              iVar14 = local_490;
            } while (!bVar6);
          }
          uVar11 = (*pcVar7)();
          (*extraout_w11_04)(uVar11);
        }
        (*(code *)PTR_FUN_100b2090)(iVar14);
      }
      else {
        iVar16 = *(int *)(iVar16 + 8) + -1;
      }
      iVar14 = *local_49c;
      FUN_10013810(iVar14,&local_478,iVar16,0);
      iVar12 = *(int *)(iVar14 + 4);
      uVar17 = *(uint *)(iVar12 + 0xa2);
      uVar4 = *(uint *)(iVar12 + 0xa6);
      if ((uVar17 == 0) || (uVar27 = uVar4, uVar4 == 0)) {
        iVar16 = iVar14 + iVar16 * 8;
        if (local_478 == 0) {
                    /* WARNING: Does not return */
          uVar8 = SoftwareBreakpoint(0xf004,0x1001ea84);
          (*(code *)uVar8)();
        }
        uVar26 = 0;
        if (local_478 != 0) {
          uVar26 = *(uint *)(iVar16 + 0x14) / local_478;
        }
        if (uStack_474 == 0) {
                    /* WARNING: Does not return */
          uVar8 = SoftwareBreakpoint(0xf004,0x1001ea98);
          (*(code *)uVar8)();
        }
        uVar19 = 0;
        if (uStack_474 != 0) {
          uVar19 = *(uint *)(iVar16 + 0x18) / uStack_474;
        }
        if (uVar26 == 0) {
          uVar26 = 1;
        }
        if (uVar19 == 0) {
          uVar19 = 1;
        }
        if (uVar17 == uVar4) {
          uVar17 = uVar26;
          uVar27 = uVar26;
          if (uVar19 <= uVar26) {
            uVar17 = uVar19;
            uVar27 = uVar19;
          }
        }
        else {
          uVar27 = uVar19;
          if (uVar17 == 0) {
            uVar17 = uVar26;
            uVar27 = uVar4;
          }
        }
      }
      uVar4 = *(uint *)(iVar12 + 0xba);
      uVar26 = *(uint *)(iVar12 + 0xb6);
      uVar19 = *(uint *)(iVar12 + 0xb2);
      uVar18 = *(uint *)(iVar12 + 0xae);
      uVar25 = uVar4;
      if (uVar26 == 0xffffffff) {
        uVar5 = uVar4 >> 0x10;
        uVar26 = 0;
        uVar25 = 0;
        if ((uVar5 != 0) && (uVar4 = uVar4 & 0xffff, uVar4 != 0)) {
          uVar25 = 0;
          if (uVar5 != 0) {
            uVar25 = (uVar4 * local_478) / uVar5;
          }
          uVar26 = local_478;
          if (uStack_474 <= uVar25) {
            if (uVar4 == 0) {
                    /* WARNING: Does not return */
              uVar8 = SoftwareBreakpoint(0xf004,0x1001eb38);
              (*(code *)uVar8)();
            }
            uVar26 = 0;
            uVar25 = uStack_474;
            if (uVar4 != 0) {
              uVar26 = (uVar5 * uStack_474) / uVar4;
            }
          }
        }
      }
      if (uVar18 == 0xffffffff && uVar19 == 0xffffffff) {
        uVar18 = local_478 - uVar26 >> 1;
        uVar19 = uStack_474 - uVar25 >> 1;
      }
      iVar16 = uVar18 + uVar26;
      if ((iVar16 <= (int)uVar18) || (iVar12 = uVar19 + uVar25, iVar12 <= (int)uVar19)) {
        iVar12 = 0;
        uVar19 = 0;
        iVar16 = 0;
        uVar18 = 0;
      }
      (*(code *)PTR_FUN_100b21e8)(iVar14 + 0xbc,uVar18,uVar19,iVar16,iVar12);
      iVar16 = *local_49c;
      if ((((local_478 != *(uint *)(iVar16 + 0xa0)) || (uStack_474 != *(uint *)(iVar16 + 0xa4))) ||
          (uVar17 != *(uint *)(iVar16 + 0xa8))) || (uVar27 != *(uint *)(iVar16 + 0xac))) {
        *(uint *)(iVar16 + 0xa0) = local_478;
        *(uint *)(*local_49c + 0xa4) = uStack_474;
        *(uint *)(*local_49c + 0xa8) = uVar17;
        *(uint *)(*local_49c + 0xac) = uVar27;
        iVar14 = *local_49c;
        iVar12 = *(int *)(iVar14 + 0x365c);
        (*pcVar7)();
        (*extraout_w11_05)(iVar12);
        piVar1 = (int *)(iVar12 + 4);
        iVar16 = *(int *)(*piVar1 + 4);
        iVar13 = FUN_100658b0((int *)(*piVar1 + 4));
        local_438 = *(undefined4 *)(extraout_w15 + 0x94);
        uStack_414 = *(undefined4 *)(&DAT_100aa1c8 + iVar13 * 4);
        uStack_43c = *(undefined4 *)(extraout_w15 + 0x2b18);
        uStack_41c = *(undefined4 *)(&DAT_100ac200 + *(int *)(iVar16 + 0x1c) * 4);
        local_420 = *(undefined4 *)(extraout_w15 + 0xb8);
        uStack_424 = *(undefined4 *)(extraout_w15 + 0xb4);
        local_428 = *(undefined4 *)(extraout_w15 + 0xac);
        uStack_42c = *(undefined4 *)(extraout_w15 + 0xa8);
        local_430 = *(undefined4 *)(extraout_w15 + 0xa4);
        uStack_434 = *(undefined4 *)(extraout_w15 + 0xa0);
        local_418 = 0;
        uStack_40c = (uint)(extraout_w13 != 0);
        local_407 = extraout_w14 == 1;
        local_404 = 0;
        local_440 = iVar12;
        iVar15 = FUN_1007af00(*(undefined4 *)(extraout_w15 + 0x2b14),&local_440);
        FUN_1007bff8(*(undefined4 *)(*piVar1 + 0x2b14),*(undefined4 *)(*piVar1 + 0x94),0);
        FUN_1001d688(iVar12);
        iVar13 = *piVar1;
        iVar16 = 0x1f10;
        if (*(char *)(*(int *)(iVar13 + 4) + 0x50) != '\0') {
          iVar16 = 0x1310;
        }
        FUN_1007c430(*(undefined4 *)(iVar13 + 0x2b14),*(int *)(iVar12 + 8),iVar16 + iVar13,
                     iVar13 + 0x2b10);
        if (iVar15 != 0) {
          *(int *)(iVar12 + 8) = iVar15;
          (*pcVar7)();
          (*extraout_w11_06)(iVar12);
        }
        *(undefined1 *)(iVar14 + 0x2dad) = 1;
        puVar21 = (undefined4 *)(iVar14 + 0x2d04);
        puVar22 = (undefined4 *)(iVar14 + 0x2d00);
        puVar23 = (undefined4 *)(iVar14 + 0x2cfc);
        puVar24 = (undefined4 *)(iVar14 + 0x2cf8);
        (*pcVar7)();
        (*extraout_w11_07)(iVar14,*puVar24,*puVar23,*puVar22,*puVar21);
        FUN_1001d190(iVar14,&DAT_00002b3c + iVar14);
      }
    }
  }
  iVar16 = *(int *)(*local_49c + 4);
  iVar14 = *(int *)(iVar16 + 8);
  uVar17 = *(uint *)(iVar16 + 0xc6) & 1 | 2;
  if (local_484 != 0) {
    uVar17 = *(uint *)(iVar16 + 0xc2) >> 2 & 1;
  }
  puVar22 = (undefined4 *)*local_47c;
  iVar16 = *(int *)(*local_49c + 0x2b14);
  local_478 = iVar16 + 0x4a0;
  local_490 = iVar16;
  local_488 = (code *)uVar17;
  uVar8 = (*(code *)PTR_FUN_100b203c)(local_478);
  local_4a0 = 0;
  puVar21 = (undefined4 *)(iVar16 + puVar22[2] * 0x28 + 0x18);
  if ((uVar17 != 0) && (iVar14 != 0)) {
    (*pcVar7)(uVar8,puVar22[2],0);
    cVar9 = (*extraout_w11_08)(iVar16,extraout_x1 & 0xffffffff);
    if (cVar9 == '\0') {
      auVar28 = (*pcVar7)(*puVar21,iVar14 + -1);
      iVar14 = (*extraout_w11_09)(auVar28._0_8_ & 0xffffffff,auVar28._8_8_,&local_4a0);
      if (iVar14 < 0) {
        local_4a0 = 0;
      }
    }
  }
  local_48c = (code *)(puVar22 + 0xd);
  local_468 = *(uint *)local_48c;
  if ((int)local_488 - 2U < 2) {
    *(code **)local_48c = local_488;
    FUN_1007a738(iVar16,puVar22,local_4a0,0);
    (*(code *)PTR_FUN_100b218c)(*puVar22,puVar22 + 0x34a);
    if (local_4a0 == 0) {
      local_470 = puVar21;
      iVar16 = (*(code *)PTR_FUN_100b21b4)(puVar22 + 0x34a,2);
      local_494 = 0;
      uVar11 = (*pcVar7)();
      iVar14 = (*extraout_w11_11)(uVar11,0,&local_4a0);
      if (-1 < iVar14) {
        local_498 = pcVar7;
        iVar14 = 0;
        local_46c = puVar22;
        do {
          uVar11 = (*pcVar7)();
          (*extraout_w11_12)(uVar11,auStack_100);
          puVar22 = local_46c;
          if (local_a8 == iVar16) break;
          uVar11 = (*local_498)();
          (*extraout_w11_13)(uVar11);
          local_4a0 = 0;
          iVar14 = iVar14 + 1;
          uVar11 = (*pcVar7)();
          iVar12 = (*extraout_w11_14)(uVar11,iVar14,&local_4a0);
          puVar22 = local_46c;
        } while (-1 < iVar12);
      }
    }
    else {
      uVar11 = (*pcVar7)();
      (*extraout_w11_10)(uVar11,auStack_160);
      iVar16 = local_108;
    }
    local_3f8 = 0x68;
    if ((local_4a0 == 0) || (iVar14 = (*(code *)PTR_FUN_100b2178)(iVar16,&local_3f8), iVar14 == 0))
    goto LAB_1001f578;
    uVar11 = (*pcVar7)();
    (*extraout_w11_15)(uVar11,&local_260);
    uVar11 = (*pcVar7)();
    iVar14 = (*extraout_w11_16)(uVar11,&local_260,&local_460,0);
    if (iVar14 < 0) {
      local_450 = local_250;
      uStack_458 = uStack_258;
      local_460 = local_260;
      local_448 = local_248;
    }
    if (*(uint *)local_48c != 3) {
      (*(code *)PTR_FUN_100b21fc)
                (*puVar22,0xfffffffe,local_3f4 | 0x80000000,uStack_3f0 | 0x80000000,
                 (uint)local_460 | 0x80000000,local_460._4_4_ | 0x80000000,0x21f);
      uVar11 = (*pcVar7)();
      iVar14 = (*extraout_w11_17)(uVar11,1,local_4a0);
      goto LAB_1001f44c;
    }
    uVar11 = (*(code *)PTR_FUN_100b2188)(*puVar22,0xfffffff0);
    puVar22[0x34e] = uVar11;
    uVar11 = (*(code *)PTR_FUN_100b2188)(*puVar22,0xffffffec);
    puVar2 = (undefined8 *)(puVar22 + 0x313);
    puVar22[0x34f] = uVar11;
    *(undefined8 *)(puVar22 + 0x315) = 0;
    *puVar2 = 0;
    *(undefined8 *)(puVar22 + 0x319) = 0;
    *(undefined8 *)(puVar22 + 0x317) = 0;
    *(undefined8 *)(puVar22 + 0x31d) = 0;
    *(undefined8 *)(puVar22 + 0x31b) = 0;
    *(undefined8 *)(puVar22 + 0x321) = 0;
    *(undefined8 *)(puVar22 + 799) = 0;
    *(undefined8 *)(puVar22 + 0x325) = 0;
    *(undefined8 *)(puVar22 + 0x323) = 0;
    *(undefined8 *)(puVar22 + 0x329) = 0;
    *(undefined8 *)(puVar22 + 0x327) = 0;
    *(undefined8 *)(puVar22 + 0x32d) = 0;
    *(undefined8 *)(puVar22 + 0x32b) = 0;
    *(undefined8 *)(puVar22 + 0x331) = 0;
    *(undefined8 *)(puVar22 + 0x32f) = 0;
    *(undefined8 *)(puVar22 + 0x335) = 0;
    *(undefined8 *)(puVar22 + 0x333) = 0;
    *(undefined8 *)(puVar22 + 0x339) = 0;
    *(undefined8 *)(puVar22 + 0x337) = 0;
    *(undefined8 *)(puVar22 + 0x33d) = 0;
    *(undefined8 *)(puVar22 + 0x33b) = 0;
    *(undefined8 *)(puVar22 + 0x341) = 0;
    *(undefined8 *)(puVar22 + 0x33f) = 0;
    *(undefined8 *)(puVar22 + 0x345) = 0;
    *(undefined8 *)(puVar22 + 0x343) = 0;
    *(undefined8 *)(puVar22 + 0x347) = 0;
    puVar22[0x349] = 0;
    iVar14 = (*(code *)PTR_FUN_100b2158)(&uStack_3d0,0xffffffff,puVar2);
    if (iVar14 == 0) goto LAB_1001f578;
    *(undefined8 *)(puVar22 + 0x315) = uStack_3c8;
    *puVar2 = uStack_3d0;
    *(undefined8 *)(puVar22 + 0x319) = uStack_3b8;
    *(undefined8 *)(puVar22 + 0x317) = uStack_3c0;
    *(undefined8 *)(puVar22 + 0x31d) = uStack_3a8;
    *(undefined8 *)(puVar22 + 0x31b) = uStack_3b0;
    *(undefined8 *)(puVar22 + 0x321) = uStack_398;
    *(undefined8 *)(puVar22 + 799) = uStack_3a0;
    uStack_338 = *(undefined8 *)(puVar22 + 0x315);
    local_340 = *puVar2;
    uStack_328 = *(undefined8 *)(puVar22 + 0x319);
    uStack_330 = *(undefined8 *)(puVar22 + 0x317);
    local_270 = *(undefined8 *)(puVar22 + 0x347);
    uStack_318 = *(undefined8 *)(puVar22 + 0x31d);
    local_320 = *(undefined8 *)(puVar22 + 0x31b);
    uStack_308 = *(undefined8 *)(puVar22 + 0x321);
    uStack_310 = *(undefined8 *)(puVar22 + 799);
    local_268 = puVar22[0x349];
    local_300 = *(undefined8 *)(puVar22 + 0x323);
    uStack_2e8 = *(undefined8 *)(puVar22 + 0x329);
    uStack_2f0 = *(undefined8 *)(puVar22 + 0x327);
    uStack_2d8 = *(undefined8 *)(puVar22 + 0x32d);
    local_2e0 = *(undefined8 *)(puVar22 + 0x32b);
    uStack_2c8 = *(undefined8 *)(puVar22 + 0x331);
    uStack_2d0 = *(undefined8 *)(puVar22 + 0x32f);
    uStack_2b8 = *(undefined8 *)(puVar22 + 0x335);
    local_2c0 = *(undefined8 *)(puVar22 + 0x333);
    uStack_2a8 = *(undefined8 *)(puVar22 + 0x339);
    uStack_2b0 = *(undefined8 *)(puVar22 + 0x337);
    local_2a0 = *(undefined8 *)(puVar22 + 0x33b);
    uStack_278 = *(undefined8 *)(puVar22 + 0x345);
    local_280 = *(undefined8 *)(puVar22 + 0x343);
    if (uStack_458._4_4_ == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = 0;
      if (uStack_458._4_4_ != 0) {
        uVar17 = (uint)uStack_458 / uStack_458._4_4_;
      }
    }
    _local_288 = CONCAT44((int)((ulonglong)*(undefined8 *)(puVar22 + 0x341) >> 0x20),uVar17);
    _uStack_298 = CONCAT44((uint)local_460,(int)*(undefined8 *)(puVar22 + 0x33d));
    _uStack_290 = CONCAT44((int)((ulonglong)*(undefined8 *)(puVar22 + 0x33f) >> 0x20),
                           local_460._4_4_);
    uVar11 = 0x580000;
    if (uVar17 == 0) {
      uVar11 = 0x180000;
    }
    _uStack_2f8 = CONCAT44((int)((ulonglong)*(undefined8 *)(puVar22 + 0x325) >> 0x20),uVar11);
    (*(code *)PTR_FUN_100b2138)(&uStack_3d0,&local_340,0,4,0);
    (*(code *)PTR_FUN_100b2178)(iVar16,&local_3f8);
    uVar17 = iStack_3e8 - uStack_3f0;
    uVar4 = local_3ec - local_3f4;
    (*(code *)PTR_FUN_100b21fc)
              (*puVar22,0xfffffffe,local_3f4 | 0x80000000,uStack_3f0 | 0x80000000,uVar4 | 0x80000000
               ,uVar17 | 0x80000000,0x21f);
    (*(code *)PTR_FUN_100b21f8)(*puVar22,0xfffffff0,0x90000000);
    (*(code *)PTR_FUN_100b21f8)(*puVar22,0xffffffec,0x40000);
    (*(code *)PTR_FUN_100b21fc)(*puVar22,0xfffffffe,local_3f4,uStack_3f0,uVar4,uVar17,0x10);
  }
  else {
    iVar14 = FUN_1007acb0();
    FUN_1007a738(iVar16,puVar22,local_4a0,0);
LAB_1001f44c:
    if (iVar14 < 0) {
LAB_1001f578:
      uVar20 = (ulonglong)local_4a0;
      *(uint *)local_48c = local_468;
      if ((local_488 == (code *)0x2) && (local_4a0 != 0)) {
        (*pcVar7)();
        iVar16 = (*extraout_w11_23)(uVar20 & 0xffffffff,auStack_a0);
        if ((iVar16 < 0) ||
           (uVar17 = (*(code *)PTR_FUN_100b2188)(*puVar22,0xfffffff0),
           (uVar17 & 0x80c80000) != 0x80000000)) {
LAB_1001f614:
          uVar20 = (ulonglong)local_4a0;
          goto LAB_1001f618;
        }
        (*(code *)PTR_FUN_100b218c)(*puVar22,auStack_390);
        iVar16 = (*(code *)PTR_FUN_100b2160)(auStack_390,auStack_60);
        if (iVar16 == 0) goto LAB_1001f614;
      }
      else {
LAB_1001f618:
        iVar16 = local_490;
        FUN_1007a738(local_490,puVar22,uVar20,0);
        (*pcVar7)();
        (*extraout_w11_24)(iVar16,puVar22);
      }
      bVar6 = false;
      goto LAB_1001f65c;
    }
  }
  uVar11 = (*pcVar7)();
  uVar8 = (*extraout_w11_18)(uVar11,&uStack_380);
  iVar16 = local_490;
  if ((-1 < (int)uVar8) && (local_34c - 3U < 2)) {
    (*pcVar7)();
    (*extraout_w11_19)(iVar16,puVar22);
    uVar11 = (*pcVar7)();
    (*extraout_w11_20)(uVar11,local_358,uStack_380,uStack_37c,local_370,local_348);
    (*pcVar7)();
    uVar8 = (*extraout_w11_21)(iVar16,puVar22,0);
  }
  uVar10 = FUN_1007a680(uVar8,puVar22);
  *(undefined1 *)((int)puVar22 + 0xd5d) = uVar10;
  *(undefined1 *)((int)puVar22 + 0xd5e) = 0;
  uVar11 = (*pcVar7)();
  (*extraout_w11_22)(uVar11,puVar22);
  bVar6 = true;
LAB_1001f65c:
  if (local_4a0 != 0) {
    uVar11 = (*pcVar7)();
    (*extraout_w11_25)(uVar11);
  }
  (*(code *)PTR_FUN_100b2090)(local_478);
  if (bVar6) {
    if (local_484 == 0) {
      iVar14 = *local_49c;
      iVar16 = 0x1f10;
      if (*(char *)(*(int *)(iVar14 + 4) + 0x50) != '\0') {
        iVar16 = 0x1310;
      }
      FUN_1007c430(*(undefined4 *)(iVar14 + 0x2b14),*local_47c,iVar14 + iVar16,iVar14 + 0x2b10);
    }
    uVar4 = local_484;
    piVar1 = local_49c;
    uVar17 = local_484 ^ 1;
    FUN_100136e8(*local_49c,uVar17);
    uVar11 = (*pcVar7)();
    cVar9 = (*extraout_w11_26)(uVar11);
    if (cVar9 != '\0') {
      *(char *)(*(int *)(*piVar1 + 4) + 0x20) = (char)uVar4;
      uVar11 = (*pcVar7)();
      (*extraout_w11_27)(uVar11);
    }
    *(char *)(local_480 + 0x126) = (char)uVar17;
  }
  FUN_1001d688(local_480);
  return;
}

