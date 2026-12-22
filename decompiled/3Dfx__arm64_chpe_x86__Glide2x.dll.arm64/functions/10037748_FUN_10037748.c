/*
 * FUN_10037748 at 10037748
 * undefined FUN_10037748(void)
 * Address ranges: 10037748-10038dbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10037748(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  float fVar10;
  int **ppiVar11;
  code *pcVar12;
  undefined ***pppuVar13;
  undefined8 uVar14;
  undefined1 uVar15;
  byte bVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  undefined4 *puVar22;
  ulonglong uVar23;
  undefined *puVar24;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  int iVar25;
  uint uVar26;
  undefined8 *puVar27;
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
  byte bVar28;
  int *piVar29;
  int *piVar30;
  int *local_4fc;
  float local_4f8;
  int local_4f4;
  int **local_4f0;
  code *local_4ec;
  int *local_4e8;
  int *local_4e4;
  undefined ***local_4e0;
  int local_4dc;
  undefined4 *local_4d8;
  int *local_4d4;
  undefined8 local_4d0;
  int local_4c8;
  int iStack_4c4;
  int local_4c0;
  int *local_4b8;
  undefined8 local_4b4;
  float fStack_4ac;
  undefined8 local_4a8;
  undefined8 local_4a0;
  int *local_498;
  int *local_494;
  int *local_490;
  undefined4 uStack_48c;
  int *local_488;
  int iStack_484;
  undefined1 auStack_480 [4];
  undefined1 auStack_47c [4];
  int *local_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined **local_460;
  int iStack_45c;
  int local_458;
  int local_450;
  undefined8 local_44c;
  undefined8 uStack_444;
  undefined8 local_43c;
  undefined4 local_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined8 uStack_428;
  int *local_420;
  undefined4 local_41c;
  undefined4 local_418;
  int *piStack_410;
  float fStack_40c;
  float fStack_408;
  float fStack_404;
  undefined4 local_400;
  undefined4 local_3fc;
  undefined1 auStack_3f8 [4];
  undefined1 auStack_3f4 [4];
  undefined8 local_3f0;
  float local_3e8;
  float local_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc;
  longlong local_3d8;
  undefined4 local_3d0;
  undefined1 auStack_3cc [4];
  uint local_3c8;
  undefined4 local_3c0;
  undefined4 local_3bc;
  undefined4 local_3b8;
  undefined8 uStack_3b4;
  undefined8 uStack_3ac;
  undefined4 local_3a4;
  float local_3a0;
  undefined1 auStack_39c [4];
  undefined4 uStack_398;
  uint uStack_394;
  uint uStack_390;
  uint uStack_38c;
  uint uStack_388;
  undefined8 *puStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined8 local_378;
  int local_370;
  undefined8 uStack_36c;
  undefined8 uStack_364;
  undefined4 local_35c;
  undefined1 auStack_358 [4];
  undefined4 local_354;
  int iStack_350;
  undefined4 uStack_34c;
  undefined4 local_348;
  undefined8 uStack_344;
  undefined8 uStack_33c;
  undefined8 uStack_334;
  undefined8 uStack_32c;
  undefined8 uStack_324;
  undefined4 local_31c;
  undefined2 local_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 local_30c;
  undefined8 local_308;
  undefined4 local_300;
  undefined1 auStack_2fc [12];
  undefined1 auStack_2f0 [16];
  undefined4 local_2e0;
  undefined4 local_2d8;
  undefined1 auStack_2b0 [4];
  int local_2ac;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined1 auStack_270 [16];
  ulonglong local_260;
  undefined4 local_258;
  undefined1 auStack_238 [16];
  ulonglong local_228;
  undefined4 local_220;
  undefined1 auStack_200 [32];
  undefined4 local_1e0;
  undefined1 auStack_1c8 [32];
  undefined4 local_1a8;
  undefined1 auStack_190 [44];
  undefined1 local_164;
  
  local_4f8 = (float)(param_1 + param_2 * 0x120);
  piVar30 = *(int **)((int)local_4f8 + 0x1fc);
  piVar29 = *(int **)((int)local_4f8 + 0x1f8);
  if (piVar29 == piVar30) {
    piVar29 = (int *)0x0;
  }
  iVar5 = *(int *)(param_1 + 4);
  iVar20 = *(int *)((int)local_4f8 + 0x200) + 1;
  iVar21 = *(int *)(iVar5 + 4);
  iVar25 = *(int *)(iVar21 + 0xeb);
  local_4ec = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_4fc = piVar30;
  local_4dc = iVar20;
  local_4c0 = param_3;
  if (iVar25 != 0) {
    if (iVar25 == 1) {
      iVar25 = 0;
      if (*(int *)(iVar5 + 0x2c44) == 2) {
        iVar25 = 4;
      }
      if (*(int *)(iVar5 + 0x2c44) == 1) {
        iVar25 = 2;
      }
      if (iVar25 == 0) goto LAB_10037e98;
    }
    else {
      if (iVar25 != 2) goto LAB_10037e98;
      if (*(int *)(iVar21 + 0xe7) == 1) {
        iVar25 = 2;
      }
      else {
        if (*(int *)(iVar21 + 0xe7) != 2) goto LAB_10037e98;
        iVar25 = 4;
      }
    }
    local_4e4 = (int *)(param_1 + 8);
    iVar6 = *local_4e4;
    uVar26 = *(uint *)(iVar21 + 0xef);
    local_4f4 = iVar6;
    if (*(uint *)(iVar21 + 0xef) == 0) {
      uVar7 = *(uint *)(iVar5 + 0x98);
      if (uVar7 == 0) {
                    /* WARNING: Does not return */
        uVar14 = SoftwareBreakpoint(0xf004,0x10037868);
        (*(code *)uVar14)();
      }
      uVar26 = 0;
      if (uVar7 != 0) {
        uVar26 = *(uint *)(iVar5 + 0xa0) / uVar7;
      }
      uVar7 = *(uint *)(iVar5 + 0x9c);
      if (uVar7 == 0) {
                    /* WARNING: Does not return */
        uVar14 = SoftwareBreakpoint(0xf004,0x10037884);
        (*(code *)uVar14)();
      }
      uVar8 = 0;
      if (uVar7 != 0) {
        uVar8 = *(uint *)(iVar5 + 0xa4) / uVar7;
      }
      if (uVar26 == 0) {
        uVar26 = 1;
      }
      if (uVar8 == 0) {
        uVar8 = 1;
      }
      if (uVar8 <= uVar26) {
        uVar26 = uVar8;
      }
    }
    if (*(uint *)(iVar5 + 0x2c80) != uVar26) {
      *(uint *)(iVar5 + 0x2c80) = uVar26;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x3150) = 1;
    }
    piVar1 = (int *)(param_1 + 0x138);
    FUN_10071918(*(undefined4 *)(*piVar1 + 0x3180),iVar6,1);
    local_4f0 = (int **)(iVar6 + 0xd7c);
    if (*local_4f0 != (int *)0x0) {
      uVar15 = FUN_10022710(*piVar1);
      piVar30 = local_4fc;
      if (piVar29 != (int *)0x0) {
        FUN_100662d8(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),local_4fc,0,0,0x1000);
        FUN_100662d8(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),piVar29,0,0,0x2000);
        FUN_10067c20(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),piVar30,0,piVar29,0,
                     *(undefined4 *)((int)local_4f8 + 0x144));
      }
      FUN_10022c20(*piVar1,uVar15,0);
      uVar19 = *(undefined4 *)(&DAT_100a0908 + *(int *)(*local_4e4 + 0x2c) * 4);
      FUN_10083580(auStack_190,&DAT_1009fc10,0x148);
      local_164 = 0xf;
      uVar17 = FUN_100252d0(*(int *)(*piVar1 + 0x3188) + 0x1640,auStack_190);
      *(undefined4 *)(*piVar1 + 0x31d8) = uVar17;
      uVar17 = FUN_10025608(*(int *)(*piVar1 + 0x3188) + 0x1630,&DAT_1009fb18);
      *(undefined4 *)(*piVar1 + 0x31e4) = uVar17;
      uVar17 = FUN_10024ff0(*(int *)(*piVar1 + 0x3188) + 0x1660,&DAT_1009fb70);
      *(undefined4 *)(*piVar1 + 0x31e0) = uVar17;
      *(undefined4 *)(*piVar1 + 0x31f8) = uVar19;
      *(undefined4 *)(*piVar1 + 0x31fc) = 0;
      *(undefined4 *)(*piVar1 + 0x3218) = 0;
      *(undefined4 *)(*piVar1 + 0x321c) = 1;
      *(undefined4 *)(*piVar1 + 0x3220) = 0;
      *(undefined1 *)(*piVar1 + 0x3236) = 1;
      iVar20 = *piVar1;
      local_3f0 = 0;
      local_3e8 = (float)*(uint *)(iVar20 + 0xa0);
      local_3e0 = 0;
      local_3e4 = (float)*(uint *)(iVar20 + 0xa4);
      local_3dc = 0x3f800000;
      FUN_10067ad0(*(undefined4 *)(*(int *)(iVar20 + 0x3188) + 0x1344),1,&local_3f0);
      local_470 = 0;
      uStack_468 = *(undefined8 *)(*piVar1 + 0xa0);
      FUN_100679c0(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),1,&local_470);
      iVar5 = *piVar1;
      local_4d0 = 0;
      local_4c8 = *(int *)(iVar5 + 0xa0);
      iStack_4c4 = *(int *)(iVar5 + 0xa4);
      uVar19 = *(undefined4 *)(local_4f4 + 0xd88);
      iVar21 = (int)*local_4f0;
      iVar20 = 0x15;
      if (iVar25 != 2) {
        iVar20 = 0x16;
      }
      uVar17 = *(undefined4 *)(param_1 + iVar20 * 4 + 0x4a0);
      uVar23 = FUN_10063e30(*(undefined4 *)(iVar5 + 0x318c),1,
                            *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x3188) + 0x1340) + 0xc),
                            *(undefined8 *)(*(int *)(*(int *)(iVar5 + 0x3188) + 0x1344) + 0x938),
                            &local_308);
      if ((uVar23 & 1) != 0) {
        uVar18 = FUN_1005c4d0(*(int *)(*piVar1 + 0x3188) + 0x1670,0x100a7408,1);
        FUN_100227d0(*piVar1,5,uVar18,*(undefined4 *)(param_1 + 0x504),uVar17);
        FUN_100662d8(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),local_4fc,0,0,0x80);
        FUN_100662d8(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),iVar21,0,0,4);
        FUN_10065010(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x161c),auStack_480,uVar19,0);
        FUN_100676b0(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),1,auStack_480,0,0);
        FUN_10066940(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),1,auStack_2fc);
        FUN_10065010(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1618),&local_4d8,local_4dc,0);
        uVar19 = (*local_4ec)();
        (*extraout_w11)(uVar19,1,local_300,local_4d8,0);
        FUN_10066f50(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),2,local_308);
        FUN_10023700(*piVar1,uVar15);
        local_4fc = (int *)0x0;
        iVar20 = FUN_10033598(param_1,extraout_x1,&local_4fc);
        if (local_4fc != (int *)0x0) {
          FUN_1002d3d0(param_1,&local_4d0,local_4fc + iVar20 * 4);
          piVar29 = (int *)(*(int *)(param_1 + 0x508) + 0x2c);
          if (*piVar29 != 0) {
            *piVar29 = 0;
          }
          iVar5 = *(int *)(param_1 + 0x508);
          local_4d0 = *(undefined8 *)(iVar5 + 0x68);
          local_4c8 = *(int *)(iVar5 + 0x28);
          iStack_4c4 = 0x10;
          FUN_10067350(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),0,1,&local_4d0);
          FUN_10067fe0(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),4,1,iVar20,0);
        }
      }
      FUN_10066240(*(int *)(*(int *)(*piVar1 + 0x3188) + 0x1344) + 4,0);
      piVar29 = (int *)0x0;
      piVar30 = *local_4f0;
      iVar20 = *(int *)(local_4f4 + 0xd84);
    }
  }
LAB_10037e98:
  piVar1 = (int *)(param_1 + 0x138);
  local_460 = &PTR_FUN_1009ded0;
  iVar5 = *piVar1;
  local_458 = (int)local_4f8 + 0x140;
  local_30c = *(undefined4 *)(*(int *)(iVar5 + 4) + 0xde);
  uStack_310 = *(undefined4 *)(*(int *)(iVar5 + 4) + 0xda);
  local_348 = *(undefined4 *)(iVar5 + 0x94);
  uStack_34c = *(undefined4 *)(iVar5 + 0x3184);
  uStack_344 = 0;
  uStack_33c = 0;
  uStack_334 = 0;
  uStack_32c = 0;
  uStack_324 = 0;
  local_31c = 0;
  local_318 = 0;
  uStack_314 = 0;
  local_478 = piVar1;
  iStack_45c = param_1;
  iStack_350 = param_1;
  iVar21 = FUN_100708c0(*(undefined4 *)(iVar5 + 0x3180),&iStack_350);
  iVar5 = *piVar1;
  piVar1 = (int *)(iVar5 + 4);
  if (((*(uint *)(*piVar1 + 0xc2) >> 2 & 1) == 0) && (*(char *)(param_1 + 0x126) == '\0')) {
    bVar9 = false;
  }
  else {
    bVar9 = true;
  }
  local_3c0 = *(undefined4 *)(*piVar1 + 0xc);
  local_3bc = *(undefined4 *)(*piVar1 + 0x10);
  local_3b8 = *(undefined4 *)(*piVar1 + 0x14);
  if (bVar9) {
    puVar27 = (undefined8 *)(iVar5 + 0xbc);
  }
  else {
    puVar27 = (undefined8 *)&DAT_1009fe58;
  }
  uStack_3ac = puVar27[1];
  uStack_3b4 = *puVar27;
  piVar2 = (int *)(iVar21 + 8);
  local_3a4 = *(undefined4 *)(&DAT_1009fe40 + *(int *)(*piVar1 + 0xca) * 4);
  local_4e0 = &local_460;
  if (*(char *)(iVar5 + 0x2bca) == '\0') {
    local_4e0 = (undefined ***)0x0;
  }
  piVar1 = *(int **)((int)local_4f8 + 0x144);
  iVar5 = *(int *)(iVar5 + 0x3180);
  local_4f4 = iVar5 + *piVar2 * 0x1700;
  local_4fc = (int *)(iVar21 + 0xd68);
  pfVar3 = (float *)(iVar21 + *local_4fc * 4 + 0xd70);
  local_4f8 = *pfVar3;
  local_490 = (int *)*pfVar3;
  local_4e8 = piVar1;
  local_4e4 = piVar2;
  local_498 = piVar29;
  local_494 = piVar30;
  uVar14 = FUN_10065010(*(undefined4 *)(local_4f4 + 0x1cd8),&uStack_48c,iVar20,0);
  puVar4 = (uint *)(iVar5 + 0x518);
  iStack_484 = -1;
  uStack_468 = 0;
  local_470 = 0;
  local_488 = piVar1;
  if ((*puVar4 != 0) && ((local_498 != (int *)0x0 || (local_494 != (int *)0x0)))) {
    local_4d4 = (int *)*piVar2;
    piVar29 = (int *)(iVar5 + 0x510);
    local_4f0 = &local_494;
    local_4dc = *piVar29 + (int)local_4d4 * 0x1700;
    if (local_498 != (int *)0x0) {
      piVar2 = (int *)(local_4dc + 0x1a04);
      piVar30 = (int *)(*piVar2 + 0x634);
      *piVar30 = *piVar30 + 1;
      FUN_100729b8(uVar14,local_4dc + 0x6c0,local_494,local_498,piVar1);
      FUN_10066240(*piVar2 + 4,0);
      local_498 = (int *)0x0;
      local_488 = (int *)0x0;
    }
    pcVar12 = local_4ec;
    ppiVar11 = local_4f0;
    uVar19 = (*local_4ec)();
    (*extraout_w11_00)(uVar19,auStack_2f0);
    uVar19 = (*pcVar12)();
    (*extraout_w11_01)(uVar19,auStack_270);
    FUN_1006ed38(*piVar29,auStack_2b0,iVar21,&local_3c0,local_2e0,local_2d8,local_260 & 0xffffffff,
                 local_258,0);
    local_44c = 0;
    uStack_444 = 0;
    local_43c = 0;
    uStack_42c = 0;
    local_434 = 0;
    uStack_430 = 0;
    uStack_428 = CONCAT44(local_2d8,local_2e0);
    local_420 = *ppiVar11;
    local_41c = uStack_48c;
    local_450 = iVar21;
    local_418 = FUN_1005fad0(*(undefined4 *)(*piVar29 + 0x176c0),*ppiVar11);
    iVar20 = (*(code *)PTR_FUN_100a6198)(&uStack_3b4);
    if (iVar20 == 0) {
      uStack_428 = uStack_3ac;
      uStack_430 = (undefined4)uStack_3b4;
      uStack_42c = (undefined4)((ulonglong)uStack_3b4 >> 0x20);
    }
    if (local_2ac == 0) {
      local_43c = CONCAT44(local_43c._4_4_,
                           *(undefined4 *)(iVar21 + *(int *)(iVar21 + 0xd68) * 4 + 0xd70));
      puVar22 = (undefined4 *)
                FUN_10065010(*(undefined4 *)(local_4dc + 0x1cdc),auStack_3f8,
                             *(undefined4 *)(iVar21 + 0xd78),*(int *)(iVar21 + 0xd68));
      uVar23 = local_43c & 0xffffffff;
      uStack_444 = uStack_288;
      local_44c = local_290;
      local_43c = CONCAT44(*puVar22,(undefined4)local_43c);
      local_434 = FUN_1005fad0(*(undefined4 *)(*piVar29 + 0x176c0),uVar23);
    }
    piVar29 = local_4d4;
    pcVar12 = local_4ec;
    bVar28 = 0;
    local_4b8 = (int *)0x0;
    local_4b4 = 0;
    uVar26 = 0;
    uStack_468 = uStack_288;
    local_470 = local_290;
    puVar22 = &uStack_48c;
    if (*puVar4 != 0) {
      do {
        local_4d8 = puVar22;
        uVar19 = (*pcVar12)();
        bVar16 = (*extraout_w11_02)(uVar19,piVar29,&local_450,&local_4b8);
        uVar26 = uVar26 + 1;
        bVar28 = bVar16 | bVar28;
        puVar22 = local_4d8;
      } while (uVar26 < *puVar4);
      if (bVar28 != 0) {
        if (local_4b8 == local_490) {
          local_490 = (int *)0x0;
        }
        else {
          *local_4f0 = local_4b8;
          *local_4d8 = (float)local_4b4;
          iStack_484 = (int)local_4b4._4_4_;
        }
      }
    }
  }
  pppuVar13 = local_4e0;
  piVar30 = local_4e8;
  piVar29 = (int *)(local_4f4 + 0x1a04);
  *(int *)(*piVar29 + 0x634) = *(int *)(*piVar29 + 0x634) + 1;
  *(undefined8 *)(local_4f4 + 0x750) = *(undefined8 *)(*piVar29 + 0x938);
  local_4f0 = (int **)piVar29;
  if (((local_494 != (int *)0x0) || (local_498 != (int *)0x0)) &&
     (uVar23 = FUN_10073080(iVar5,iVar21,&local_498,local_4e8,&local_3c0,local_4e0),
     piVar1 = local_494, (uVar23 & 1) == 0)) {
    if (local_490 != (int *)0x0) {
      if (local_498 == (int *)0x0) {
        FUN_100662d8(*piVar29,local_494,0,0,0x800);
        fVar10 = local_4f8;
        FUN_100662d8(*piVar29,local_4f8,0,0,0x400);
        FUN_10067cc0(*piVar29,fVar10,piVar1);
      }
      else {
        FUN_100729b8(uVar23,local_4f4 + 0x6c0,local_4f8,local_498,piVar30);
      }
    }
    pcVar12 = local_4ec;
    fVar10 = local_4f8;
    if (pppuVar13 != (undefined ***)0x0) {
      *(int *)(*piVar29 + 0x948) = iVar5;
      uVar26 = *(uint *)(iVar21 + 0x18);
      if (uVar26 == 0) {
                    /* WARNING: Does not return */
        uVar14 = SoftwareBreakpoint(0xf004,0x10038490);
        (*(code *)uVar14)();
      }
      uVar7 = 0;
      if (uVar26 != 0) {
        uVar7 = *(uint *)(iVar21 + 0x10) / uVar26;
      }
      uVar26 = *(uint *)(iVar21 + 0x1c);
      if (uVar26 == 0) {
                    /* WARNING: Does not return */
        uVar14 = SoftwareBreakpoint(0xf004,0x100384ac);
        (*(code *)uVar14)();
      }
      uVar8 = 0;
      if (uVar26 != 0) {
        uVar8 = *(uint *)(iVar21 + 0x14) / uVar26;
      }
      local_4a8 = 0;
      local_4a0 = CONCAT44(uVar8,uVar7);
      (*local_4ec)();
      (*extraout_w11_03)(fVar10,auStack_200);
      local_3a0 = fVar10;
      FUN_10065010(*(undefined4 *)(local_4f4 + 0x1cdc),auStack_39c,*(undefined4 *)(iVar21 + 0xd78),
                   *local_4fc);
      local_378 = 0;
      uStack_380 = 0x3f800000;
      uStack_37c = 0x3f800000;
      uStack_398 = local_1e0;
      puStack_384 = &local_4a8;
      uStack_394 = uVar7;
      uStack_390 = uVar8;
      uStack_38c = uVar7;
      uStack_388 = uVar8;
      (*pcVar12)();
      (*extraout_w11_04)(pppuVar13,&local_3a0);
    }
  }
  if (*puVar4 != 0) {
    iVar20 = *local_4e4;
    iVar25 = *(int *)(iVar5 + 0x510) + iVar20 * 0x1700;
    if (iStack_484 != -1) {
      FUN_100662d8(*(undefined4 *)(iVar25 + 0x1a04),local_494,0,0,iStack_484);
    }
    uStack_364 = uStack_468;
    uStack_36c = local_470;
    local_35c = *(undefined4 *)(iVar21 + *(int *)(iVar21 + 0xd68) * 4 + 0xd70);
    local_370 = iVar21;
    FUN_10065010(*(undefined4 *)(iVar25 + 0x1cdc),auStack_358,*(undefined4 *)(iVar21 + 0xd78),
                 *(int *)(iVar21 + 0xd68));
    local_354 = FUN_1005fad0(*(undefined4 *)(*(int *)(iVar5 + 0x510) + 0x176c0),local_35c);
    pcVar12 = local_4ec;
    uVar26 = 0;
    if (*puVar4 != 0) {
      do {
        uVar19 = (*pcVar12)();
        (*extraout_w11_05)(uVar19,iVar20,&local_370);
        uVar26 = uVar26 + 1;
      } while (uVar26 < *puVar4);
    }
  }
  pcVar12 = local_4ec;
  if ((*(char *)(iVar21 + 0xd5a) != '\0') &&
     (local_4e0 = (undefined ***)(iVar21 + 0xd8c), *local_4e0 != (undefined **)0x0)) {
    iVar20 = *local_4e4;
    local_4e8 = local_4e4;
    iVar25 = iVar5 + iVar20 * 0x1700;
    uVar19 = (*local_4ec)();
    (*extraout_w11_06)(uVar19,auStack_238);
    piVar29 = (int *)(iVar25 + 0x1a04);
    *(int *)(*piVar29 + 0x634) = *(int *)(*piVar29 + 0x634) + 1;
    *(undefined8 *)(iVar25 + 0x750) = *(undefined8 *)(*piVar29 + 0x938);
    uVar23 = FUN_10063e30(*(undefined4 *)(iVar25 + 0x1ce8),2,
                          *(undefined4 *)(*(int *)(iVar25 + 0x1a00) + 0xc),
                          *(undefined8 *)(*piVar29 + 0x938),&local_3d8);
    if ((uVar23 & 1) != 0) {
      local_4d4 = (int *)(iVar25 + 0x6c8);
      uVar14 = FUN_1005dfd0(*local_4d4 + 0x38,&local_4a8,2,
                            *(undefined4 *)(*(int *)(iVar25 + 0x1a00) + 0xc),
                            *(undefined8 *)(iVar25 + 0x750));
      if ((int)local_4a0 != 0) {
        *(int *)(*piVar29 + 0x948) = iVar5;
        FUN_1006fae0(uVar14,iVar21,&uStack_3b4,local_228 & 0xffffffff,local_220,
                     local_4a0 & 0xffffffff,&local_4b8);
        piVar30 = local_4fc;
        uVar19 = *(undefined4 *)(iVar21 + *local_4fc * 4 + 0xd70);
        (*pcVar12)();
        (*extraout_w11_07)(uVar19,auStack_1c8);
        FUN_10065010(*(undefined4 *)(iVar25 + 0x1cdc),auStack_47c,*(undefined4 *)(iVar21 + 0xd78),
                     *piVar30);
        piVar30 = *(int **)(iVar5 + *local_4e8 * 0x18 + 0x520);
        local_4e8 = (int *)(*piVar30 + 0x60);
        uVar17 = FUN_10065010(*(undefined4 *)(iVar25 + 0x1cd8),auStack_3f4,
                              *(undefined4 *)(iVar21 + 0xd94),0);
        puVar22 = (undefined4 *)(*pcVar12)(uVar17);
        (*extraout_w11_08)(piVar30,2,local_3d0,*puVar22,0);
        *(undefined4 *)(iVar25 + 0x708) = 1;
        puVar22 = (undefined4 *)(iVar25 + 0x6d0);
        *(undefined4 *)(iVar25 + 0x70c) = local_1a8;
        uVar17 = FUN_10025608(iVar25 + 0x1cf0,0x100a0b98);
        *(undefined4 *)(iVar25 + 0x6f8) = uVar17;
        uVar17 = FUN_10024ff0(iVar25 + 0x1d20,0x100a0d18);
        iVar6 = *piVar29;
        *(undefined4 *)(iVar25 + 0x6f4) = uVar17;
        *(undefined4 *)(iVar25 + 0x6d8) = *(undefined4 *)(iVar25 + 0x1850);
        *(undefined4 *)(iVar25 + 0x6d4) = *(undefined4 *)(iVar25 + 0x1860);
        *(undefined4 *)(iVar25 + 0x6fc) = *(undefined4 *)(iVar25 + 0x1868);
        FUN_1005f3f8(*(undefined4 *)(iVar6 + 0x8e4),*puVar22,*(undefined4 *)(iVar6 + 0x8e0),iVar6,
                     *(undefined8 *)(iVar6 + 0x938));
        FUN_10066a30(*piVar29,*puVar22);
        FUN_10066940(*piVar29,1,auStack_3cc);
        FUN_10066c20(*piVar29,5);
        local_4a0 = 0x1000000200;
        FUN_10067350(*piVar29,0,1,&local_4a8);
        FUN_100676b0(*piVar29,1,auStack_47c,0,0);
        local_400 = 0;
        local_3fc = 0x3f800000;
        piStack_410 = local_4b8;
        fStack_40c = (float)local_4b4;
        fStack_408 = local_4b4._4_4_;
        fStack_404 = fStack_4ac;
        local_4d0 = CONCAT44((int)(float)local_4b4,(int)(float)local_4b8);
        local_4c8 = (int)(local_4b4._4_4_ + (float)local_4b8);
        iStack_4c4 = (int)(fStack_4ac + (float)local_4b4);
        FUN_10067ad0(*piVar29,1,&piStack_410);
        FUN_100679c0(*piVar29,1,&local_4d0);
        FUN_100662d8(*piVar29,uVar19,0,0,4);
        if (*(int *)(iVar21 + 0xd90) == 0) {
          puVar24 = &DAT_100a0ea0;
        }
        else {
          FUN_10066f50(*piVar29,1,local_3d8 + (ulonglong)local_3c8);
          uVar19 = FUN_100252d0(iVar25 + 0x1d00,0x100a0a50);
          *(undefined4 *)(iVar25 + 0x6ec) = uVar19;
          uVar19 = FUN_1005c978(iVar25 + 0x1d40,puVar22);
          iVar6 = *piVar29;
          FUN_1005f3f8(*(undefined4 *)(iVar6 + 0x8e4),uVar19,*(undefined4 *)(iVar6 + 0x8e0),iVar6,
                       *(undefined8 *)(iVar6 + 0x938));
          FUN_10066b90(*piVar29,uVar19);
          FUN_100662d8(*piVar29,*(int *)(iVar21 + 0xd90),0,0,0x80);
          FUN_10067fe0(*piVar29,4,1,0,0);
          puVar24 = (undefined *)0x100a0bd0;
        }
        uVar19 = FUN_100252d0(iVar25 + 0x1d00,puVar24);
        *(undefined4 *)(iVar25 + 0x6ec) = uVar19;
        uVar19 = FUN_1005c978(iVar5 + iVar20 * 0x1700 + 0x1d40,puVar22);
        FUN_10066b90(*piVar29,uVar19);
        iVar20 = *piVar29;
        FUN_1005f3f8(*(undefined4 *)(iVar20 + 0x8e4),uVar19,*(undefined4 *)(iVar20 + 0x8e0),iVar20,
                     *(undefined8 *)(iVar20 + 0x938));
        FUN_10066f50(*piVar29,1,local_3d8);
        FUN_100662d8(*piVar29,*local_4e0,0,0,0x80);
        FUN_10067fe0(*piVar29,4,1,0,0);
        if (*(int *)(*local_4d4 + 0x2c) != 0) {
          *(int *)(*local_4d4 + 0x2c) = 0;
        }
        FUN_10066240(*piVar29 + 4,0);
      }
    }
  }
  ppiVar11 = local_4f0;
  fVar10 = local_4f8;
  FUN_100662d8(*local_4f0,local_4f8,0,0,0);
  FUN_10066240((int)*ppiVar11 + 4,1);
  uVar14 = *(undefined8 *)((int)*ppiVar11 + 0x938);
  piVar29 = (int *)(local_4f4 + 0x1a00);
  FUN_1005f738(*(undefined4 *)(iVar5 + 0x176c0),fVar10,0,0,*piVar29,0xffffffff,0,uVar14);
  pcVar12 = local_4ec;
  if (((local_4c0 == 0) && (*(char *)(iVar21 + 0xd5c) != '\0')) &&
     ((*(int *)(iVar21 + 0x34) != 2 || (*(char *)(iVar21 + 0xd5d) == '\0')))) {
    uVar23 = 0x200;
  }
  else {
    uVar23 = 0;
  }
  iVar20 = *piVar29;
  uVar19 = (*local_4ec)(*(undefined4 *)(iVar21 + 4),extraout_x1_00,uVar23);
  (*extraout_w11_09)(uVar19,local_4c0,uVar23 & 0xffffffff);
  puVar22 = (undefined4 *)(iVar20 + 0xc);
  uVar19 = (*pcVar12)();
  (*extraout_w11_10)(uVar19,*puVar22,uVar14);
  uVar14 = FUN_1005c2f0(*piVar29);
  *(undefined8 *)((int)*local_4f0 + 0x938) = uVar14;
  uVar19 = (*pcVar12)();
  iVar20 = (*extraout_w11_11)(uVar19);
  piVar29 = local_478;
  *local_4fc = iVar20;
  FUN_10072030(*(undefined4 *)(*local_478 + 0x3180),iVar21);
  FUN_100719b8(*(undefined4 *)(*piVar29 + 0x3180),*(undefined4 *)(*piVar29 + 0x94),0);
  *(undefined1 *)(*piVar29 + 0x2bc1) = 1;
  *(undefined1 *)(*piVar29 + 0x2bc0) = 1;
  *(undefined1 *)(*piVar29 + 0x2bc2) = 1;
  *(undefined1 *)(*piVar29 + 0x2bc3) = 1;
  return;
}

