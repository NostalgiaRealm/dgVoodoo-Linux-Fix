/*
 * FUN_1002a9c8 at 1002a9c8
 * undefined FUN_1002a9c8(void)
 * Address ranges: 1002a9c8-1002b48b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002a9c8(int param_1)

{
  int *piVar1;
  bool bVar2;
  code *pcVar3;
  byte bVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined8 uVar13;
  ulonglong extraout_x1;
  ulonglong uVar14;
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
  undefined4 *puVar15;
  int *piVar16;
  undefined1 auVar17 [16];
  uint local_3b0;
  undefined4 *local_3ac;
  uint *local_3a8;
  code *local_3a4;
  int local_3a0;
  int iStack_39c;
  int local_398;
  int *piStack_394;
  byte local_390;
  uint local_38c;
  undefined4 *puStack_388;
  int local_384;
  int *local_380;
  uint local_378;
  int iStack_374;
  undefined4 local_370;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined4 local_348;
  undefined1 auStack_340 [16];
  undefined4 local_330;
  undefined4 uStack_32c;
  undefined4 local_320;
  undefined4 local_308;
  int local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f0;
  uint local_2ec;
  uint uStack_2e8;
  int local_2e4;
  int iStack_2e0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  uint local_1c8;
  undefined4 uStack_1c4;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined1 auStack_160 [88];
  int local_108;
  undefined1 auStack_100 [88];
  int local_a8;
  undefined1 auStack_a0 [64];
  undefined1 auStack_60 [32];
  
  piVar16 = (int *)(param_1 + 4);
  iVar7 = **(int **)(param_1 + 8);
  iVar8 = *(int *)(*piVar16 + 0x295c);
  (*(code *)PTR_FUN_1009d03c)(iVar8 + 0x4a0);
  iVar10 = 0;
  if (*(uint *)(iVar8 + 0x4bc) != 0) {
    uVar12 = 0;
    do {
      piVar1 = *(int **)(*(int *)(iVar8 + 0x4b8) + uVar12 * 4);
      if (*piVar1 == iVar7) {
        iVar10 = piVar1[0x358];
        break;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(uint *)(iVar8 + 0x4bc));
  }
  (*(code *)PTR_FUN_1009d090)(iVar8 + 0x4a0);
  if (iVar10 != param_1) {
    return;
  }
  local_380 = (int *)(param_1 + 8);
  bVar4 = FUN_1002a990(param_1);
  if (bVar4 == 0) {
    iVar7 = *(int *)(*piVar16 + 4);
    uVar12 = *(uint *)(iVar7 + 0x37);
    if ((0xfffffff7 < uVar12) &&
       (uVar12 == *(uint *)(iVar7 + 0x3b) && uVar12 != 0xfffffff9 || *(uint *)(iVar7 + 0x3b) < 0x100
       )) {
      if (*(int *)(iVar7 + 8) == 0) {
        iVar7 = FUN_1002b558(param_1);
      }
      else {
        iVar7 = *(int *)(iVar7 + 8) + -1;
      }
      iVar8 = *piVar16;
      FUN_10027370(iVar8,&local_3a0,iVar7,0);
      FUN_100275c8(iVar8,&local_378,iVar7,&local_3a0,0);
      FUN_1002b758(param_1,&local_3a0);
      iVar7 = *piVar16;
      if ((((local_3a0 != *(int *)(iVar7 + 0xa0)) || (iStack_39c != *(int *)(iVar7 + 0xa4))) ||
          (local_378 != *(uint *)(iVar7 + 0xa8))) || (iStack_374 != *(int *)(iVar7 + 0xac))) {
        *(int *)(iVar7 + 0xa0) = local_3a0;
        *(int *)(*piVar16 + 0xa4) = iStack_39c;
        *(uint *)(*piVar16 + 0xa8) = local_378;
        *(int *)(*piVar16 + 0xac) = iStack_374;
        FUN_1002ed40(*piVar16);
      }
    }
  }
  iVar7 = *(int *)(*piVar16 + 4);
  iVar8 = *(int *)(iVar7 + 8);
  uVar12 = *(uint *)(iVar7 + 0xc6) & 1 | 2;
  if (bVar4 != 0) {
    uVar12 = *(uint *)(iVar7 + 0xc2) >> 2 & 1;
  }
  puVar15 = (undefined4 *)*local_380;
  iVar7 = *(int *)(*piVar16 + 0x295c);
  local_3a0 = iVar7 + 0x4a0;
  uVar13 = (*(code *)PTR_FUN_1009d03c)(local_3a0);
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_3ac = (undefined4 *)(iVar7 + puVar15[2] * 0x28 + 0x18);
  local_3b0 = 0;
  if ((uVar12 != 0) && (iVar8 != 0)) {
    local_3a8 = local_3ac;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(uVar13,puVar15[2],0);
    cVar5 = (*extraout_w11)(iVar7,extraout_x1 & 0xffffffff);
    if (cVar5 == '\0') {
      auVar17 = (*pcVar3)(*local_3a8,iVar8 + -1);
      iVar8 = (*extraout_w11_00)(auVar17._0_8_ & 0xffffffff,auVar17._8_8_,&local_3b0);
      if (iVar8 < 0) {
        local_3b0 = 0;
      }
    }
  }
  local_3a8 = puVar15 + 0xd;
  local_378 = *local_3a8;
  if (uVar12 - 2 < 2) {
    *local_3a8 = uVar12;
    FUN_1006a2a0(iVar7,puVar15,local_3b0,0);
    (*(code *)PTR_FUN_1009d188)(*puVar15,puVar15 + 0x34a);
    if (local_3b0 == 0) {
      iVar8 = (*(code *)PTR_FUN_1009d1b0)(puVar15 + 0x34a,2);
      local_370 = 0;
      uVar11 = (*pcVar3)();
      iVar10 = (*extraout_w11_02)(uVar11,0,&local_3b0);
      if (-1 < iVar10) {
        local_3a4 = pcVar3;
        iVar10 = 0;
        local_398 = param_1;
        piStack_394 = piVar16;
        local_390 = bVar4;
        local_38c = uVar12;
        puStack_388 = puVar15;
        local_384 = iVar7;
        do {
          uVar11 = (*pcVar3)();
          (*extraout_w11_03)(uVar11,auStack_100);
          param_1 = local_398;
          uVar12 = local_38c;
          iVar7 = local_384;
          piVar16 = piStack_394;
          puVar15 = puStack_388;
          bVar4 = local_390;
          if (local_a8 == iVar8) break;
          uVar11 = (*local_3a4)();
          (*extraout_w11_04)(uVar11);
          local_3b0 = 0;
          iVar10 = iVar10 + 1;
          uVar11 = (*pcVar3)();
          iVar9 = (*extraout_w11_05)(uVar11,iVar10,&local_3b0);
          param_1 = local_398;
          uVar12 = local_38c;
          iVar7 = local_384;
          piVar16 = piStack_394;
          puVar15 = puStack_388;
          bVar4 = local_390;
        } while (-1 < iVar9);
      }
    }
    else {
      uVar11 = (*pcVar3)();
      (*extraout_w11_01)(uVar11,auStack_160);
      iVar8 = local_108;
    }
    local_2f0 = 0x68;
    if ((local_3b0 != 0) && (iVar10 = (*(code *)PTR_FUN_1009d174)(iVar8,&local_2f0), iVar10 != 0)) {
      local_3ac = puVar15 + 1;
      uVar11 = (*pcVar3)();
      (*extraout_w11_06)(uVar11,&local_1a0);
      uVar11 = (*pcVar3)();
      iVar10 = (*extraout_w11_07)(uVar11,&local_1a0,&local_360,0);
      if (iVar10 < 0) {
        local_350 = local_190;
        uStack_358 = uStack_198;
        local_360 = local_1a0;
        local_348 = local_188;
      }
      (*(code *)PTR_FUN_1009d1f8)
                (*puVar15,0xfffffffe,local_2ec | 0x80000000,uStack_2e8 | 0x80000000,
                 (uint)local_360 | 0x80000000,local_360._4_4_ | 0x80000000,0x21f);
      if (*local_3a8 != 3) {
        uVar11 = (*pcVar3)();
        iVar8 = (*extraout_w11_08)(uVar11,1,local_3b0);
        goto LAB_1002b174;
      }
      uVar11 = (*(code *)PTR_FUN_1009d184)(*puVar15,0xfffffff0);
      puVar15[0x34e] = uVar11;
      uVar11 = (*(code *)PTR_FUN_1009d184)(*puVar15,0xffffffec);
      local_3a4 = (code *)(puVar15 + 0x313);
      puVar15[0x34f] = uVar11;
      *(undefined8 *)(puVar15 + 0x315) = 0;
      *(undefined8 *)local_3a4 = 0;
      *(undefined8 *)(puVar15 + 0x319) = 0;
      *(undefined8 *)(puVar15 + 0x317) = 0;
      *(undefined8 *)(puVar15 + 0x31d) = 0;
      *(undefined8 *)(puVar15 + 0x31b) = 0;
      *(undefined8 *)(puVar15 + 0x321) = 0;
      *(undefined8 *)(puVar15 + 799) = 0;
      *(undefined8 *)(puVar15 + 0x325) = 0;
      *(undefined8 *)(puVar15 + 0x323) = 0;
      *(undefined8 *)(puVar15 + 0x329) = 0;
      *(undefined8 *)(puVar15 + 0x327) = 0;
      *(undefined8 *)(puVar15 + 0x32d) = 0;
      *(undefined8 *)(puVar15 + 0x32b) = 0;
      *(undefined8 *)(puVar15 + 0x331) = 0;
      *(undefined8 *)(puVar15 + 0x32f) = 0;
      *(undefined8 *)(puVar15 + 0x335) = 0;
      *(undefined8 *)(puVar15 + 0x333) = 0;
      *(undefined8 *)(puVar15 + 0x339) = 0;
      *(undefined8 *)(puVar15 + 0x337) = 0;
      *(undefined8 *)(puVar15 + 0x33d) = 0;
      *(undefined8 *)(puVar15 + 0x33b) = 0;
      *(undefined8 *)(puVar15 + 0x341) = 0;
      *(undefined8 *)(puVar15 + 0x33f) = 0;
      *(undefined8 *)(puVar15 + 0x345) = 0;
      *(undefined8 *)(puVar15 + 0x343) = 0;
      *(undefined8 *)(puVar15 + 0x347) = 0;
      puVar15[0x349] = 0;
      iVar10 = (*(code *)PTR_FUN_1009d154)(&uStack_2c8,0xffffffff,local_3a4);
      if (iVar10 == 0) goto LAB_1002b26c;
      *(undefined8 *)(local_3a4 + 8) = uStack_2c0;
      *(undefined8 *)local_3a4 = uStack_2c8;
      *(undefined8 *)(local_3a4 + 0x18) = uStack_2b0;
      *(undefined8 *)(local_3a4 + 0x10) = uStack_2b8;
      *(undefined8 *)(local_3a4 + 0x28) = uStack_2a0;
      *(undefined8 *)(local_3a4 + 0x20) = uStack_2a8;
      *(undefined8 *)(local_3a4 + 0x38) = uStack_290;
      *(undefined8 *)(local_3a4 + 0x30) = uStack_298;
      uStack_278 = *(undefined8 *)(local_3a4 + 8);
      local_280 = *(undefined8 *)local_3a4;
      uStack_268 = *(undefined8 *)(local_3a4 + 0x18);
      uStack_270 = *(undefined8 *)(local_3a4 + 0x10);
      local_1b0 = *(undefined8 *)(local_3a4 + 0xd0);
      uStack_258 = *(undefined8 *)(local_3a4 + 0x28);
      local_260 = *(undefined8 *)(local_3a4 + 0x20);
      uStack_248 = *(undefined8 *)(local_3a4 + 0x38);
      uStack_250 = *(undefined8 *)(local_3a4 + 0x30);
      local_1a8 = *(undefined4 *)(local_3a4 + 0xd8);
      local_240 = *(undefined8 *)(local_3a4 + 0x40);
      uStack_228 = *(undefined8 *)(local_3a4 + 0x58);
      uStack_230 = *(undefined8 *)(local_3a4 + 0x50);
      uStack_218 = *(undefined8 *)(local_3a4 + 0x68);
      local_220 = *(undefined8 *)(local_3a4 + 0x60);
      uStack_208 = *(undefined8 *)(local_3a4 + 0x78);
      uStack_210 = *(undefined8 *)(local_3a4 + 0x70);
      uStack_1f8 = *(undefined8 *)(local_3a4 + 0x88);
      local_200 = *(undefined8 *)(local_3a4 + 0x80);
      uStack_1e8 = *(undefined8 *)(local_3a4 + 0x98);
      uStack_1f0 = *(undefined8 *)(local_3a4 + 0x90);
      local_1e0 = *(undefined8 *)(local_3a4 + 0xa0);
      uStack_1b8 = *(undefined8 *)(local_3a4 + 200);
      local_1c0 = *(undefined8 *)(local_3a4 + 0xc0);
      if (uStack_358._4_4_ == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = 0;
        if (uStack_358._4_4_ != 0) {
          uVar12 = (uint)uStack_358 / uStack_358._4_4_;
        }
      }
      _local_1c8 = CONCAT44((int)((ulonglong)*(undefined8 *)(local_3a4 + 0xb8) >> 0x20),uVar12);
      _uStack_1d8 = CONCAT44((uint)local_360,(int)*(undefined8 *)(local_3a4 + 0xa8));
      _uStack_1d0 = CONCAT44((int)((ulonglong)*(undefined8 *)(local_3a4 + 0xb0) >> 0x20),
                             local_360._4_4_);
      uVar11 = 0x580000;
      if (uVar12 == 0) {
        uVar11 = 0x180000;
      }
      _uStack_238 = CONCAT44((int)((ulonglong)*(undefined8 *)(local_3a4 + 0x48) >> 0x20),uVar11);
      (*(code *)PTR_FUN_1009d138)(&uStack_2c8,&local_280,0,4,0);
      (*(code *)PTR_FUN_1009d174)(iVar8,&local_2f0);
      (*(code *)PTR_FUN_1009d1f4)(*puVar15,0xfffffff0,0x90000000);
      (*(code *)PTR_FUN_1009d1f4)(*puVar15,0xffffffec,0x40000);
      (*(code *)PTR_FUN_1009d1f8)
                (*puVar15,0xfffffffe,local_2ec,uStack_2e8,local_2e4 - local_2ec,
                 iStack_2e0 - uStack_2e8,0x10);
      goto LAB_1002b17c;
    }
LAB_1002b26c:
    uVar14 = (ulonglong)local_3b0;
    bVar2 = false;
    *local_3a8 = local_378;
    if ((uVar12 == 2) && (local_3b0 != 0)) {
      (*pcVar3)();
      iVar8 = (*extraout_w11_13)(uVar14 & 0xffffffff,auStack_a0);
      if ((-1 < iVar8) &&
         (uVar12 = (*(code *)PTR_FUN_1009d184)(*puVar15,0xfffffff0),
         (uVar12 & 0x80c80000) == 0x80000000)) {
        (*(code *)PTR_FUN_1009d188)(*puVar15,auStack_340);
        iVar8 = (*(code *)PTR_FUN_1009d15c)(auStack_340,auStack_60);
        if (iVar8 != 0) goto LAB_1002b348;
      }
      uVar14 = (ulonglong)local_3b0;
    }
    FUN_1006a2a0(iVar7,puVar15,uVar14,0);
  }
  else {
    iVar8 = FUN_1006a510();
    FUN_1006a2a0(iVar7,puVar15,local_3b0,0);
LAB_1002b174:
    if (iVar8 < 0) goto LAB_1002b26c;
LAB_1002b17c:
    uVar11 = (*pcVar3)();
    uVar13 = (*extraout_w11_09)(uVar11,&local_330);
    if ((-1 < (int)uVar13) && (local_2fc - 3U < 2)) {
      (*pcVar3)();
      (*extraout_w11_10)(iVar7,puVar15);
      uVar11 = (*pcVar3)();
      (*extraout_w11_11)(uVar11,local_308,local_330,uStack_32c,local_320,local_2f8);
      (*pcVar3)();
      uVar13 = (*extraout_w11_12)(iVar7,puVar15,0);
    }
    uVar6 = FUN_10069fa0(uVar13,puVar15);
    *(undefined1 *)((int)puVar15 + 0xd5d) = uVar6;
    *(undefined1 *)((int)puVar15 + 0xd5e) = 0;
    bVar2 = true;
  }
  (*pcVar3)();
  (*extraout_w11_14)(iVar7,puVar15);
LAB_1002b348:
  if (local_3b0 != 0) {
    uVar11 = (*pcVar3)();
    (*extraout_w11_15)(uVar11);
  }
  (*(code *)PTR_FUN_1009d090)(local_3a0);
  if (bVar2) {
    if (bVar4 == 0) {
      iVar8 = *piVar16;
      iVar7 = 0x1d58;
      if (*(char *)(*(int *)(iVar8 + 4) + 0x50) != '\0') {
        iVar7 = 0x1158;
      }
      FUN_1006b930(*(undefined4 *)(iVar8 + 0x295c),*local_380,iVar7 + iVar8,iVar8 + 0x2958);
    }
    FUN_100271a0(*piVar16,bVar4 ^ 1);
    uVar11 = (*pcVar3)();
    cVar5 = (*extraout_w11_16)(uVar11);
    if (cVar5 != '\0') {
      *(byte *)(*(int *)(*piVar16 + 4) + 0x20) = bVar4;
      uVar11 = (*pcVar3)();
      (*extraout_w11_17)(uVar11);
    }
    *(byte *)(param_1 + 0x126) = bVar4 ^ 1;
  }
  FUN_10029840(param_1);
  return;
}

