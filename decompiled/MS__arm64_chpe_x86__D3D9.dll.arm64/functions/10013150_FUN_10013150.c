/*
 * FUN_10013150 at 10013150
 * undefined FUN_10013150(void)
 * Address ranges: 10013150-10014943
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10013150(int *param_1,uint *param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,int param_8)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  byte *pbVar6;
  bool bVar7;
  code *pcVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  uint uVar21;
  uint uVar22;
  undefined4 *extraout_w8_01;
  undefined4 *extraout_w8_02;
  longlong lVar23;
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
  uint uVar24;
  uint *puVar25;
  int *piVar26;
  uint *puVar27;
  uint *puVar28;
  undefined1 auVar29 [16];
  uint in_stack_fffffb30;
  uint *local_4a0;
  uint *local_49c;
  int *local_498;
  int *local_494;
  int *local_490;
  int *local_48c;
  uint *local_488;
  int local_484;
  int local_480;
  undefined4 local_47c;
  int local_478;
  int local_474;
  uint local_470;
  int local_46c;
  uint local_468;
  uint local_464;
  undefined4 local_460;
  char acStack_45c [4];
  ulonglong local_458;
  undefined8 uStack_450;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined4 local_378;
  int *local_370;
  int aiStack_36c [5];
  undefined2 local_358;
  undefined4 local_334;
  undefined2 local_330;
  undefined2 local_32c;
  undefined1 local_32a;
  undefined1 local_329;
  undefined2 local_328;
  char acStack_324 [456];
  char local_15c [68];
  int aiStack_118 [54];
  
  local_490 = param_1 + 0x1000;
  local_460 = 0;
  local_4a0 = param_2;
  local_484 = param_6;
  local_47c = param_7;
  local_478 = param_3;
  local_46c = param_5;
  FUN_1000b840(param_1);
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar20 = *param_2;
  uVar13 = (ulonglong)uVar20;
  local_474 = *(int *)(&DAT_101859a8 + param_4 * 4);
  local_48c = (int *)(uint)(param_1[0x195] != 0);
  piVar26 = (int *)param_1[0x1963];
  local_49c = (uint *)piVar26[0xe];
  local_470 = (uint)(local_49c == (uint *)0x66);
  local_480 = *(int *)(&DAT_10185974 + local_474 * 8) +
              *(int *)(&DAT_10185970 + local_474 * 8) * param_8;
  puVar25 = (uint *)(*(uint *)(uVar20 + 0x10) & param_1[0x1995]);
  puVar1 = (uint *)(param_1[0x1998] & (uint)puVar25);
  if (puVar1 == puVar25) {
    piVar26 = (int *)piVar26[1];
    puVar1 = (uint *)(param_1[0x1999] & (uint)puVar25);
    local_498 = (int *)(param_1[0x199b] & 1);
    uVar20 = ((uint)puVar1 & 0xaaaaaaaa) >> 1 | ((uint)puVar1 & 0x55555555) << 1;
    uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
    uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
    uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
    lVar23 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
    uVar19 = (uint)lVar23;
    uVar20 = 1 - (uVar19 >> 5);
    puVar27 = (uint *)(uVar20 & 0xff);
    puVar28 = (uint *)(uVar20 & 0xff);
    local_49c = puVar1;
    if (puVar27 != (uint *)0x0) {
      pbVar6 = (byte *)((int)&local_49c + ((int)uVar19 >> 3));
      *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar19 & 7)) ^ 0xff);
      local_494 = piVar26;
      local_488 = puVar27;
      while( true ) {
        if ((*(int *)(param_1[(int)lVar23 + 0x1964] + 0x44) != 0) &&
           ((*(uint *)(param_1[(int)lVar23 + 0x1964] + 0x34) >> 9 & 1) != 0)) {
          uVar10 = (*pcVar8)();
          (*extraout_w11)(uVar10);
        }
        uVar20 = ((uint)local_49c & 0xaaaaaaaa) >> 1 | ((uint)local_49c & 0x55555555) << 1;
        uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
        uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
        uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
        lVar23 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
        uVar20 = (uint)lVar23;
        piVar26 = local_494;
        puVar28 = local_488;
        if ((1 - (uVar20 >> 5) & 0xff) == 0) break;
        pbVar6 = (byte *)((int)&local_49c + ((int)uVar20 >> 3));
        *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar20 & 7)) ^ 0xff);
      }
    }
    if (((local_498 != (int *)0x0) && (iVar11 = local_490[0x963], *(int *)(iVar11 + 0x40) != 0)) &&
       ((*(uint *)(iVar11 + 0x34) >> 9 & 1) != 0)) {
      pcVar4 = &DAT_00000010;
      if (*(int *)(iVar11 + 0x2c) != 0) {
        pcVar4 = (char *)(*(int *)(iVar11 + 0x2c) + -0x66a4);
      }
      if (*pcVar4 != '\0') {
        uVar10 = (*pcVar8)();
        (*extraout_w11_00)(uVar10);
      }
    }
    puVar27 = local_4a0;
    uVar10 = (*pcVar8)();
    (*extraout_w11_01)(uVar10,local_474,*puVar27,*extraout_w8,piVar26,local_478,local_47c,local_480,
                       local_470 & 0xff);
    uVar20 = ((uint)puVar25 & 0xaaaaaaaa) >> 1 | ((uint)puVar25 & 0x55555555) << 1;
    uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
    uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
    uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
    lVar23 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
    uVar20 = (uint)lVar23;
    if ((1 - (uVar20 >> 5) & 0xff) != 0) {
      pbVar6 = (byte *)((int)&local_4a0 + ((int)uVar20 >> 3));
      *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar20 & 7)) ^ 0xff);
      while( true ) {
        *(undefined1 *)(param_1[(int)lVar23 + 0x1964] + 0x62) = 0;
        uVar20 = ((uint)puVar25 & 0xaaaaaaaa) >> 1 | ((uint)puVar25 & 0x55555555) << 1;
        uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
        uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
        uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
        lVar23 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
        uVar20 = (uint)lVar23;
        if ((1 - (uVar20 >> 5) & 0xff) == 0) break;
        pbVar6 = (byte *)((int)&local_4a0 + ((int)uVar20 >> 3));
        *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar20 & 7)) ^ 0xff);
      }
    }
    *(undefined1 *)(local_490[0x963] + 0x4a) = 0;
    uVar20 = ((uint)puVar1 & 0xaaaaaaaa) >> 1 | ((uint)puVar1 & 0x55555555) << 1;
    uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
    uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
    uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
    lVar23 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
    piVar26 = local_498;
    local_4a0 = puVar1;
    if (puVar28 != (uint *)0x0) {
      pbVar6 = (byte *)((int)&local_4a0 + ((int)(uint)lVar23 >> 3));
      *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)((uint)lVar23 & 7)) ^ 0xff);
      while( true ) {
        if ((*(int *)(param_1[(int)lVar23 + 0x1964] + 0x44) != 0) &&
           ((*(uint *)(param_1[(int)lVar23 + 0x1964] + 0x34) >> 9 & 1) != 0)) {
          uVar10 = (*pcVar8)();
          (*extraout_w11_02)(uVar10,0,1);
        }
        uVar20 = ((uint)local_4a0 & 0xaaaaaaaa) >> 1 | ((uint)local_4a0 & 0x55555555) << 1;
        uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
        uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
        uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
        lVar23 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
        uVar20 = (uint)lVar23;
        piVar26 = local_498;
        if ((1 - (uVar20 >> 5) & 0xff) == 0) break;
        pbVar6 = (byte *)((int)&local_4a0 + ((int)uVar20 >> 3));
        *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar20 & 7)) ^ 0xff);
      }
    }
LAB_100146d8:
    if (((piVar26 != (int *)0x0) && (iVar11 = local_490[0x963], *(int *)(iVar11 + 0x40) != 0)) &&
       ((*(uint *)(iVar11 + 0x34) >> 9 & 1) != 0)) {
      pcVar4 = &DAT_00000010;
      if (*(int *)(iVar11 + 0x2c) != 0) {
        pcVar4 = (char *)(*(int *)(iVar11 + 0x2c) + -0x66a4);
      }
      if (*pcVar4 != '\0') {
        uVar10 = (*pcVar8)();
        (*extraout_w11_16)(uVar10,0,1);
      }
    }
  }
  else {
    if (puVar1 != (uint *)0x0) {
      local_49c = (uint *)((uint)puVar25 & (param_1[0x1998] ^ 0xffffffffU));
      uVar20 = ((uint)local_49c & 0xaaaaaaaa) >> 1 | ((uint)local_49c & 0x55555555) << 1;
      uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
      uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
      uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
      lVar23 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
      uVar20 = (uint)lVar23;
      if ((1 - (uVar20 >> 5) & 0xff) != 0) {
        local_468 = param_3 + param_5;
        bVar7 = true;
        local_498 = param_1;
        local_488 = puVar25;
        do {
          piVar26 = local_498;
          iVar11 = (int)lVar23;
          pbVar6 = (byte *)((int)&local_49c + (iVar11 >> 3));
          *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar20 & 7)) ^ 0xff);
          if (!bVar7) goto LAB_10014470;
          piVar18 = local_498 + iVar11 + 0x1964;
          iVar3 = *piVar18;
          if (iVar3 != 0) {
            if (*(int *)(iVar3 + 0x48) == 0) {
              auVar29 = (*pcVar8)(*(undefined4 *)(iVar3 + 0x54),*(int *)(iVar3 + 0x10) + 0x1000);
              iVar12 = (*extraout_w11_08)(auVar29._0_8_ & 0xffffffff,auVar29._8_8_,1);
              *(int *)(iVar3 + 0x48) = iVar12;
              if (iVar12 != 0) {
                piVar15 = piVar26 + iVar11 + 0x1974;
                piVar16 = piVar26 + iVar11 + 0x1984;
                puVar17 = (undefined4 *)(*piVar18 + 0x48);
                uVar10 = (*pcVar8)();
                (*extraout_w11_09)(uVar10,lVar23,*puVar17,*piVar16,*piVar15);
              }
            }
            iVar3 = *piVar18;
            bVar7 = false;
            if (*(int *)(iVar3 + 0x48) != 0) {
              local_46c = piVar26[iVar11 + 0x1974];
              uVar20 = piVar26[iVar11 + 0x1984] + local_46c * local_468;
              if ((uVar20 < *(uint *)(iVar3 + 0x10)) &&
                 (uVar19 = piVar26[iVar11 + 0x1984] + local_46c * (local_468 + local_484),
                 uVar19 <= *(uint *)(iVar3 + 0x10))) {
                puVar25 = (uint *)(iVar3 + 0x4c);
                uVar21 = *puVar25;
                if ((uVar20 < uVar21) && (uVar19 <= uVar21)) {
                  uVar22 = *(uint *)(iVar3 + 0x50);
LAB_10014264:
                  local_464 = 1;
                  uVar9 = 0;
                }
                else {
                  uVar22 = *(uint *)(iVar3 + 0x50);
                  if ((uVar22 <= uVar20) && (uVar22 < uVar19)) goto LAB_10014264;
                  local_464 = 0;
                  uVar9 = 1;
                }
                local_494 = (int *)0x0;
                if (uVar21 == uVar22) {
                  local_464 = 0;
                  uVar9 = 1;
                }
                auVar29 = (*pcVar8)(*(int *)(iVar3 + 0x48),uVar9);
                iVar11 = (*extraout_w11_10)(auVar29._0_8_ & 0xffffffff,auVar29._8_8_,1,&local_494);
                if (iVar11 == 0) {
                  FUN_10156540((int)local_494 + uVar20,*(int *)(iVar3 + 4) + uVar20,
                               local_46c * local_484);
                  uVar10 = (*pcVar8)();
                  (*extraout_w11_11)(uVar10);
                  bVar7 = true;
                  if (local_464 == 0) {
                    *(uint *)(iVar3 + 0x50) = uVar19;
                  }
                  else if (*puVar25 <= uVar20) {
                    *(uint *)(iVar3 + 0x50) = uVar19;
                    goto LAB_10014340;
                  }
                  *puVar25 = uVar20;
                }
              }
            }
          }
LAB_10014340:
          uVar20 = ((uint)local_49c & 0xaaaaaaaa) >> 1 | ((uint)local_49c & 0x55555555) << 1;
          uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
          uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
          uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
          lVar23 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
          uVar20 = (uint)lVar23;
        } while ((1 - (uVar20 >> 5) & 0xff) != 0);
        param_1 = local_498;
        puVar25 = local_488;
        if (!bVar7) {
LAB_10014470:
          local_460 = 0x88760827;
          param_1 = local_498;
          goto LAB_10014750;
        }
      }
      puVar1 = (uint *)(local_490[0x999] & (uint)puVar25);
      local_494 = (int *)(local_490[0x99b] & 1);
      uVar20 = ((uint)puVar1 & 0xaaaaaaaa) >> 1 | ((uint)puVar1 & 0x55555555) << 1;
      uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
      uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
      uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
      lVar23 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
      uVar19 = (uint)lVar23;
      uVar20 = 1 - (uVar19 >> 5);
      uVar21 = uVar20 & 0xff;
      uVar20 = uVar20 & 0xff;
      local_49c = puVar1;
      if (uVar21 != 0) {
        pbVar6 = (byte *)((int)&local_49c + ((int)uVar19 >> 3));
        *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar19 & 7)) ^ 0xff);
        local_468 = uVar21;
        while( true ) {
          if ((*(int *)(param_1[(int)lVar23 + 0x1964] + 0x44) != 0) &&
             ((*(uint *)(param_1[(int)lVar23 + 0x1964] + 0x34) >> 9 & 1) != 0)) {
            uVar10 = (*pcVar8)();
            (*extraout_w11_12)(uVar10);
          }
          uVar20 = ((uint)local_49c & 0xaaaaaaaa) >> 1 | ((uint)local_49c & 0x55555555) << 1;
          uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
          uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
          uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
          lVar23 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
          uVar19 = (uint)lVar23;
          uVar20 = local_468;
          if ((1 - (uVar19 >> 5) & 0xff) == 0) break;
          pbVar6 = (byte *)((int)&local_49c + ((int)uVar19 >> 3));
          *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar19 & 7)) ^ 0xff);
        }
      }
      if (((local_494 != (int *)0x0) && (iVar11 = local_490[0x963], *(int *)(iVar11 + 0x40) != 0))
         && ((*(uint *)(iVar11 + 0x34) >> 9 & 1) != 0)) {
        pcVar4 = &DAT_00000010;
        if (*(int *)(iVar11 + 0x2c) != 0) {
          pcVar4 = (char *)(*(int *)(iVar11 + 0x2c) + -0x66a4);
        }
        if (*pcVar4 != '\0') {
          uVar10 = (*pcVar8)();
          (*extraout_w11_13)(uVar10);
        }
      }
      puVar17 = (undefined4 *)(local_490[0x963] + 4);
      uVar9 = *(int *)(local_490[0x963] + 0x38) == 0x66;
      puVar28 = local_4a0;
      uVar10 = (*pcVar8)();
      (*extraout_w11_14)(uVar10,local_474,*puVar28,*extraout_w8_02,*puVar17,local_478,local_47c,
                         local_480,uVar9);
      uVar19 = ((uint)puVar25 & 0xaaaaaaaa) >> 1 | ((uint)puVar25 & 0x55555555) << 1;
      uVar19 = (uVar19 & 0xcccccccc) >> 2 | (uVar19 & 0x33333333) << 2;
      uVar19 = (uVar19 & 0xf0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f) << 4;
      uVar19 = (uVar19 & 0xff00ff00) >> 8 | (uVar19 & 0xff00ff) << 8;
      lVar23 = LZCOUNT(uVar19 >> 0x10 | uVar19 << 0x10);
      uVar19 = (uint)lVar23;
      if ((1 - (uVar19 >> 5) & 0xff) != 0) {
        pbVar6 = (byte *)((int)&local_4a0 + ((int)uVar19 >> 3));
        *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar19 & 7)) ^ 0xff);
        while( true ) {
          *(undefined1 *)(param_1[(int)lVar23 + 0x1964] + 0x62) = 0;
          uVar19 = ((uint)puVar25 & 0xaaaaaaaa) >> 1 | ((uint)puVar25 & 0x55555555) << 1;
          uVar19 = (uVar19 & 0xcccccccc) >> 2 | (uVar19 & 0x33333333) << 2;
          uVar19 = (uVar19 & 0xf0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f) << 4;
          uVar19 = (uVar19 & 0xff00ff00) >> 8 | (uVar19 & 0xff00ff) << 8;
          lVar23 = LZCOUNT(uVar19 >> 0x10 | uVar19 << 0x10);
          uVar19 = (uint)lVar23;
          if ((1 - (uVar19 >> 5) & 0xff) == 0) break;
          pbVar6 = (byte *)((int)&local_4a0 + ((int)uVar19 >> 3));
          *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar19 & 7)) ^ 0xff);
        }
      }
      *(undefined1 *)(local_490[0x963] + 0x4a) = 0;
      uVar19 = ((uint)puVar1 & 0xaaaaaaaa) >> 1 | ((uint)puVar1 & 0x55555555) << 1;
      uVar19 = (uVar19 & 0xcccccccc) >> 2 | (uVar19 & 0x33333333) << 2;
      uVar19 = (uVar19 & 0xf0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f) << 4;
      uVar19 = (uVar19 & 0xff00ff00) >> 8 | (uVar19 & 0xff00ff) << 8;
      lVar23 = LZCOUNT(uVar19 >> 0x10 | uVar19 << 0x10);
      piVar26 = local_494;
      local_4a0 = puVar1;
      if (uVar20 != 0) {
        pbVar6 = (byte *)((int)&local_4a0 + ((int)(uint)lVar23 >> 3));
        *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)((uint)lVar23 & 7)) ^ 0xff);
        while( true ) {
          if ((*(int *)(param_1[(int)lVar23 + 0x1964] + 0x44) != 0) &&
             ((*(uint *)(param_1[(int)lVar23 + 0x1964] + 0x34) >> 9 & 1) != 0)) {
            uVar10 = (*pcVar8)();
            (*extraout_w11_15)(uVar10,0,1);
          }
          uVar20 = ((uint)local_4a0 & 0xaaaaaaaa) >> 1 | ((uint)local_4a0 & 0x55555555) << 1;
          uVar20 = (uVar20 & 0xcccccccc) >> 2 | (uVar20 & 0x33333333) << 2;
          uVar20 = (uVar20 & 0xf0f0f0f0) >> 4 | (uVar20 & 0xf0f0f0f) << 4;
          uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
          lVar23 = LZCOUNT(uVar20 >> 0x10 | uVar20 << 0x10);
          uVar20 = (uint)lVar23;
          piVar26 = local_494;
          if ((1 - (uVar20 >> 5) & 0xff) == 0) break;
          pbVar6 = (byte *)((int)&local_4a0 + ((int)uVar20 >> 3));
          *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar20 & 7)) ^ 0xff);
        }
      }
      goto LAB_100146d8;
    }
    uVar14 = (ulonglong)param_2[2];
    if (param_2[2] == 0) {
      if (((*(int *)(uVar20 + 4) == 0) || (param_1[0x195] == 0)) ||
         (((uint)param_1[199] < 9 || (*(char *)((int)param_1 + 0x669f) == '\0')))) {
        if ((puVar25 == (uint *)0x1) && (*(int *)(uVar20 + 0xc) == param_1[0x1974])) {
          uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11_06)(uVar10,local_474,uVar13 & 0xffffffff);
        }
        else {
          uVar19 = 0;
          if (*(uint *)(uVar20 + 8) != 0) {
            do {
              iVar11 = uVar20 + (uint)*(byte *)(uVar19 + uVar20 + 0x214) * 8;
              uVar21 = (uint)*(char *)(iVar11 + 0x14);
              if ((1 << (ulonglong)(uVar21 & 0x1f) & (uint)puVar25) == 0) {
                piVar26 = (int *)0x0;
              }
              else {
                iVar3 = param_1[uVar21 + 0x1964];
                aiStack_36c[uVar19 * 3] = param_1[uVar21 + 0x1974];
                piVar26 = (int *)(param_1[uVar21 + 0x1984] + (uint)*(byte *)(iVar11 + 0x17) * 4 +
                                 *(int *)(iVar3 + 4));
                aiStack_36c[uVar19 * 3 + 1] = 1;
              }
              uVar21 = uVar19 + 1;
              (&local_370)[uVar19 * 3] = piVar26;
              uVar19 = uVar21;
            } while (uVar21 < *(uint *)(uVar20 + 8));
          }
          uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11_07)(uVar10,local_474,*extraout_w8_01,&local_370,local_484);
        }
      }
      else {
        local_468 = param_1[0x194];
        if (param_1[0x199c] == 0) {
          local_498 = (int *)FUN_1002cb08(param_1,uVar13);
        }
        else {
          pcVar4 = *(char **)(param_1[0x199c] + 4);
          if ((byte)pcVar4[0x126d] < 3) {
            uVar19 = 0;
            uVar21 = 4;
            if (*pcVar4 != '\0') {
              uVar21 = 6;
            }
            uVar22 = 0;
            if (*pcVar4 != '\0') {
              uVar22 = 2;
            }
            if (pcVar4[1] != '\0') {
              uVar22 = uVar21;
            }
            do {
              iVar11 = uVar19 + 0x2a;
              uVar24 = uVar19 & 0x1f;
              uVar19 = uVar19 + 1;
              uVar21 = 0;
              if (pcVar4[iVar11] != '\0') {
                uVar21 = 8 << (ulonglong)uVar24;
              }
              uVar22 = uVar22 | uVar21;
            } while (uVar19 < 8);
          }
          else if (pcVar4[0x147] == '\0') {
            uVar22 = 0;
            uVar19 = 0;
            do {
              if ((byte)pcVar4[uVar19] != 0) {
                uVar21 = 0;
                do {
                  if ((1 << (ulonglong)(uVar21 & 0x1f) & (uint)(byte)pcVar4[uVar19]) != 0) {
                    uVar24 = *(uint *)(pcVar4 + uVar19 * 4 + 0x118) >>
                             (ulonglong)((uVar21 & 3) << 3);
                    uVar2 = uVar24 >> 4 & 0xf;
                    if (uVar2 == 5) {
                      if ((uVar24 & 0xf) < 8) {
                        uVar24 = 8 << (ulonglong)(uVar24 & 0xf);
LAB_10013868:
                        uVar22 = uVar24 | uVar22;
                      }
                    }
                    else if ((uVar2 == 10) && ((uVar24 & 0xf) < 2)) {
                      uVar24 = 2 << (ulonglong)(uVar24 & 0xf);
                      goto LAB_10013868;
                    }
                  }
                  uVar21 = uVar21 + 1;
                } while (uVar21 < 4);
              }
              uVar19 = uVar19 + 1;
            } while (uVar19 < 10);
          }
          else {
            uVar22 = 0x7fe;
          }
          uVar21 = uVar22 & 0xfffff807;
          uVar19 = 0;
          do {
            if ((8 << (ulonglong)(uVar19 & 0x1f) & uVar22 & 0x7f8) != 0) {
              iVar11 = 3;
              uVar24 = uVar19;
              if (((param_1[uVar19 * 0x21 + 0x1e9] & 0xf0000U) - 0x10000 & 0xfffcffff) != 0) {
                uVar24 = param_1[uVar19 * 0x21 + 0x1e9] & 7;
                iVar3 = uVar20 + uVar24 * 8;
                if (*(char *)(iVar3 + 0x4c) == -1) {
                  uVar24 = 0xffffffff;
                }
                else {
                  iVar11 = *(byte *)(iVar3 + 0x4d) - 1;
                }
              }
              uVar2 = param_1[uVar19 * 0x21 + 0x1f6] & 0xff;
              if ((uVar2 != 0) && (uVar2 < 5)) {
                iVar11 = uVar2 - 1;
              }
              if (uVar24 != 0xffffffff) {
                uVar21 = iVar11 << (ulonglong)(uVar24 * 2 + 0x12 & 0x1f) |
                         8 << (ulonglong)(uVar24 & 0x1f) | uVar21;
              }
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 < 8);
          uVar20 = 0;
          if (param_1[0x129] != 0) {
            uVar20 = 4;
          }
          if ((param_1[0x198] - 1U < 3) && (param_1[0x128] != 0)) {
            uVar20 = 4;
          }
          local_498 = (int *)(uVar20 | uVar21 | 0x40000000);
        }
        local_488 = (uint *)(param_1 + 0xc5);
        local_458 = ZEXT48(local_498);
        local_494 = param_1 + 0xc3;
        uVar20 = *local_488;
        uVar19 = 0;
        local_48c = local_494;
        if (uVar20 == 0) {
LAB_10013ac0:
          puVar25 = (uint *)(param_1 + 0xc4);
          if (uVar20 == *puVar25) {
            uVar13 = (ulonglong)(*puVar25 << 1) * 0x260;
            uVar10 = (undefined4)uVar13;
            if (uVar13 >> 0x20 != 0) {
              uVar10 = 0xffffffff;
            }
            iVar11 = FUN_10156250(uVar10);
            piVar26 = local_48c;
            if (iVar11 != 0) {
              uVar20 = 0;
              if (*puVar25 != 0) {
                do {
                  local_464 = uVar19;
                  FUN_10156540(iVar11 + uVar20 * 0x260,*piVar26 + uVar20 * 0x260,0x260);
                  uVar20 = uVar20 + 1;
                  uVar19 = local_464;
                } while (uVar20 < *puVar25);
              }
              piVar26 = local_494;
              FUN_10156270(*local_494);
              uVar20 = *puVar25;
              *piVar26 = iVar11;
              *puVar25 = uVar20 << 1;
            }
          }
          piVar26 = local_48c;
          local_370 = local_498;
          for (uVar20 = *local_488; local_498 = local_370, uVar19 < uVar20; uVar20 = uVar20 - 1) {
            iVar11 = *piVar26 + uVar20 * 0x260;
            FUN_10156540(iVar11,iVar11 + -0x260,0x260);
            local_370 = local_498;
          }
          uVar21 = uVar19 * 0x260;
          *(ulonglong *)(uVar21 + *local_48c) = local_458;
          *(int **)(uVar21 + *local_48c + 8) = local_370;
          FUN_100ac4c0(&local_370);
          aiStack_36c[4] = 0x100400;
          local_358 = 3;
          aiStack_36c[2] = 0x10;
          aiStack_36c[3] = 1;
          aiStack_36c[0] = 0;
          aiStack_36c[1] = 1;
          local_15c[0] = '\0';
          if (((uint)local_370 >> 1 & 1) != 0) {
            local_334 = 0x4040400;
            local_330 = 4;
            local_15c[1] = 5;
            aiStack_36c[1] = 2;
            aiStack_36c[2] = 0x14;
          }
          if (((uint)local_498 >> 2 & 1) != 0) {
            local_32c = 0x400;
            local_32a = 4;
            local_328 = 4;
            local_329 = (char)((uint)aiStack_36c[2] >> 2);
            local_15c[aiStack_36c[1]] = '\x06';
            aiStack_36c[1] = aiStack_36c[1] + 1;
            aiStack_36c[2] = aiStack_36c[2] + 4;
          }
          uVar20 = 0;
          iVar11 = 0;
          do {
            if ((8 << (ulonglong)(uVar20 & 0x1f) & (uint)local_498) != 0) {
              local_458 = 0x100000000;
              uStack_450 = 0x300000002;
              acStack_324[iVar11] = '\0';
              iVar3 = ((uint)local_498 >> (ulonglong)((uVar20 + 9) * 2 & 0x1f) & 3) + 1;
              cVar5 = (char)iVar3;
              acStack_324[iVar11 + 1] = cVar5;
              acStack_324[iVar11 + 2] = cVar5 * '\x04';
              acStack_324[iVar11 + 3] = (char)((uint)aiStack_36c[2] >> 2);
              acStack_324[iVar11 + 4] = acStack_45c[iVar3 * 4];
              acStack_324[iVar11 + 5] = '\0';
              local_15c[aiStack_36c[1]] = (char)uVar20 + '\a';
              aiStack_36c[1] = aiStack_36c[1] + 1;
              aiStack_36c[2] = (uint)(byte)acStack_324[iVar11 + 2] + aiStack_36c[2];
            }
            uVar20 = uVar20 + 1;
            iVar11 = iVar11 + 8;
          } while (uVar20 < 8);
          FUN_10156540(uVar21 + *local_48c + 0xc,&local_370,0x254);
          *local_488 = *local_488 + 1;
        }
        else {
          uVar21 = 0;
          uVar22 = uVar20;
          do {
            uVar19 = uVar22 + uVar21 >> 1;
            uVar13 = *(ulonglong *)(*local_494 + uVar19 * 0x260);
            uVar24 = uVar19;
            if (uVar13 <= local_458) {
              if (local_458 <= uVar13) break;
              uVar21 = uVar19 + 1;
              uVar19 = uVar21;
              uVar24 = uVar22;
            }
            uVar22 = uVar24;
          } while (uVar22 != uVar21);
          if ((uVar19 == uVar20) ||
             (uVar21 = uVar19 * 0x260, *(ulonglong *)(uVar21 + *local_494) != local_458))
          goto LAB_10013ac0;
        }
        iVar12 = local_46c;
        iVar3 = local_484;
        iVar11 = *local_494;
        puVar17 = (undefined4 *)(uVar21 + iVar11 + 0x18);
        uVar13 = FUN_1002c7d0(param_1,local_46c + local_484,*puVar17);
        if ((uVar13 & 1) != 0) {
          iVar11 = (uVar21 | 0xc) + iVar11;
          uStack_438 = 0;
          local_440 = 0;
          uStack_428 = 0;
          uStack_430 = 0;
          uStack_418 = 0;
          local_420 = 0;
          uStack_408 = 0;
          uStack_410 = 0;
          uStack_3f8 = 0;
          local_400 = 0;
          uStack_3e8 = 0;
          uStack_3f0 = 0;
          uStack_3d8 = 0;
          local_3e0 = 0;
          uStack_3c8 = 0;
          uStack_3d0 = 0;
          uStack_3b8 = 0;
          local_3c0 = 0;
          uStack_3a8 = 0;
          uStack_3b0 = 0;
          uStack_398 = 0;
          local_3a0 = 0;
          uStack_388 = 0;
          uStack_390 = 0;
          local_380 = 0;
          local_378 = 0;
          FUN_100108e0(param_1,*local_4a0,&local_440);
          FUN_1017bcf0(&local_46c);
          uVar10 = 7;
          if (local_468 == 0) {
            uVar10 = 5;
          }
          FUN_1002cc80(param_1,&local_440,param_1[0x35b],iVar11,uVar10,iVar12,iVar3,
                       local_478 + iVar12,in_stack_fffffb30 & 0xffffff00);
          uVar10 = (*pcVar8)();
          (*extraout_w11_05)(uVar10,local_474,iVar11,param_1[0x35b],*puVar17,iVar3);
          FUN_1017bda0(&local_46c);
        }
      }
    }
    else {
      uVar19 = 0;
      if (*(uint *)(uVar20 + 8) != 0) {
        do {
          iVar11 = uVar20 + (uint)*(byte *)(uVar19 + uVar20 + 0x214) * 8;
          uVar21 = (uint)*(char *)(iVar11 + 0x14);
          if ((1 << (ulonglong)(uVar21 & 0x1f) & (uint)puVar25) == 0) {
            iVar11 = 0;
          }
          else {
            iVar3 = param_1[uVar21 + 0x1964];
            aiStack_118[uVar19 * 3 + 1] = param_1[uVar21 + 0x1974];
            iVar11 = param_1[uVar21 + 0x1984] + (uint)*(byte *)(iVar11 + 0x17) * 4 +
                     *(int *)(iVar3 + 4);
            aiStack_118[uVar19 * 3 + 2] = 1;
          }
          iVar3 = uVar19 * 3;
          uVar19 = uVar19 + 1;
          aiStack_118[iVar3] = iVar11;
          local_494 = piVar26;
        } while (uVar19 < *(uint *)(uVar20 + 8));
      }
      if ((puVar25 == (uint *)0x1) && (*(int *)(uVar20 + 0xc) == param_1[0x1974])) {
        uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11_03)(uVar10,local_474,uVar13 & 0xffffffff,uVar14 & 0xffffffff);
      }
      else {
        uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11_04)(uVar10,local_474,*extraout_w8_00,uVar14 & 0xffffffff,aiStack_118,
                           local_484);
      }
    }
  }
LAB_10014750:
  if ((*(char *)((int)param_1 + 0xd8d) == '\0') && (*(char *)(param_1[3] + 0x75e) == '\0')) {
    if (*(char *)((int)param_1 + 0x2a1) == '\0') goto LAB_10014848;
    bVar7 = false;
  }
  else {
    bVar7 = true;
  }
  uVar10 = (*pcVar8)();
  (*extraout_w11_17)(uVar10);
  uVar10 = (*pcVar8)();
  (*extraout_w11_18)(uVar10,param_1[0xa6],param_1[0xa7]);
  if (bVar7) {
    uVar10 = (*pcVar8)();
    (*extraout_w11_19)(uVar10,param_1[0xa6],param_1[0xa7]);
    if (*(char *)(param_1[3] + 0x75f) != '\0') {
      (*(code *)PTR_FUN_1019106c)();
    }
  }
LAB_10014848:
  if (*(char *)((int)param_1 + 0x2a2U) == '\0') {
    uVar10 = (*pcVar8)();
    (*extraout_w11_20)(uVar10);
    if (param_1[10] != 0) {
      uVar10 = (*pcVar8)();
      (*extraout_w11_21)(uVar10);
    }
    *(char *)((int)param_1 + 0x2a2U) = '\x01';
  }
  if (*(char *)((int)param_1 + 0x2a3U) != '\0') {
    if (param_1[0x126] != 0) {
      piVar26 = param_1 + 0xa7;
      piVar18 = param_1 + 0xa6;
      uVar10 = (*pcVar8)();
      (*extraout_w11_22)(uVar10,*piVar18,*piVar26,1);
    }
    *(char *)((int)param_1 + 0x2a3U) = '\0';
  }
  return local_460;
}

