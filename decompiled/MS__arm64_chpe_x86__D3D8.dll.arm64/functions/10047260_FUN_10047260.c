/*
 * FUN_10047260 at 10047260
 * undefined FUN_10047260(void)
 * Address ranges: 10047260-100478d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_10047260(int param_1,undefined8 *param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined8 extraout_x1;
  undefined8 in_x6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  int iVar12;
  undefined1 auVar13 [16];
  ulonglong *local_500;
  undefined8 *local_4fc;
  undefined4 local_4f8;
  uint local_4f4;
  undefined4 local_4f0;
  undefined4 uStack_4ec;
  undefined1 local_4e8;
  undefined1 local_4e0;
  int local_4c0;
  int iStack_4bc;
  undefined4 local_4b8;
  undefined1 local_4b4;
  undefined8 local_4b0;
  ulonglong uStack_4a8;
  uint local_4a0;
  undefined4 uStack_49c;
  undefined8 local_490;
  undefined4 local_488;
  undefined1 local_484;
  int local_480;
  uint local_47c;
  ulonglong local_478;
  code *local_470;
  undefined4 *local_46c;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined4 local_438;
  ulonglong local_430;
  ulonglong uStack_428;
  ulonglong local_420;
  ulonglong local_418 [6];
  undefined8 local_3e8;
  undefined4 auStack_3e0 [4];
  uint local_3d0;
  undefined1 local_3cc;
  undefined1 local_3cb;
  undefined1 auStack_3ca [66];
  undefined8 local_388;
  undefined4 local_380;
  int local_370;
  undefined4 uStack_36c;
  undefined1 local_368;
  undefined1 local_367;
  undefined8 uStack_344;
  undefined8 uStack_33c;
  undefined8 uStack_334;
  undefined8 uStack_32c;
  undefined8 uStack_324;
  undefined8 uStack_31c;
  undefined8 uStack_314;
  undefined8 uStack_30c;
  undefined8 uStack_304;
  undefined8 uStack_2fc;
  undefined8 uStack_2f4;
  undefined8 uStack_2ec;
  undefined8 uStack_2e4;
  undefined8 uStack_2dc;
  undefined8 uStack_2d4;
  undefined8 uStack_2cc;
  undefined8 uStack_2c4;
  undefined8 uStack_2bc;
  undefined8 uStack_2b4;
  undefined8 uStack_2ac;
  undefined8 uStack_2a4;
  undefined8 uStack_29c;
  undefined8 uStack_294;
  undefined8 uStack_28c;
  undefined8 uStack_284;
  undefined8 uStack_27c;
  undefined8 uStack_274;
  undefined8 uStack_26c;
  undefined8 uStack_264;
  undefined8 uStack_25c;
  undefined8 uStack_254;
  undefined8 uStack_24c;
  undefined8 uStack_244;
  undefined8 uStack_23c;
  undefined8 uStack_234;
  undefined8 uStack_22c;
  undefined8 uStack_224;
  undefined8 uStack_21c;
  ulonglong uStack_214;
  undefined4 local_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  local_46c = (undefined4 *)((int)param_2 + 4);
  local_4b4 = 1;
  iVar9 = *(int *)(param_1 + 0xc) + 0x10;
  uVar8 = *(uint *)(param_1 + 0x1c);
  local_480 = *(int *)(param_1 + 0x20);
  iVar12 = *(int *)(param_1 + 8);
  iVar7 = *(int *)(param_1 + 4);
  *param_2 = 0;
  iVar7 = iVar7 + iVar12 * 0x1510;
  local_4b8 = 0x100;
  puVar1 = (undefined4 *)(iVar7 + 0x510);
  local_478 = param_3;
  local_4c0 = FUN_1011e290(0x100);
  local_47c = (uint)(*(int *)(iVar7 + 0x524) == 0x1002);
  iStack_4bc = local_4c0;
  if (((uint)local_478 >> 8 & 1) == 0) {
    uStack_4a8 = local_478;
    local_4b0 = CONCAT44(local_4b0._4_4_,iVar9);
    uStack_49c = 0;
    uStack_428 = local_478;
    local_430 = local_4b0;
    uVar2 = 0x10050;
    if (*(int *)(iVar7 + 0x520) < 0xb000) {
      uVar2 = 0x10040;
    }
    local_420 = (ulonglong)uVar8;
    local_4a0 = uVar8;
    FUN_1011ec60(auStack_3e0,0,0x3a0);
    uStack_33c = 0;
    uStack_344 = 0;
    uStack_32c = 0;
    uStack_334 = 0;
    uStack_31c = 0;
    uStack_324 = 0;
    uStack_30c = 0;
    uStack_314 = 0;
    uStack_2fc = 0;
    uStack_304 = 0;
    uStack_2ec = 0;
    uStack_2f4 = 0;
    local_370 = local_480 + 4;
    uStack_2dc = 0;
    uStack_2e4 = 0;
    uStack_2cc = 0;
    uStack_2d4 = 0;
    uStack_2bc = 0;
    uStack_2c4 = 0;
    uStack_2ac = 0;
    uStack_2b4 = 0;
    uStack_29c = 0;
    uStack_2a4 = 0;
    uStack_28c = 0;
    uStack_294 = 0;
    uStack_27c = 0;
    uStack_284 = 0;
    uStack_26c = 0;
    uStack_274 = 0;
    uStack_25c = 0;
    uStack_264 = 0;
    uStack_24c = 0;
    uStack_254 = 0;
    uStack_23c = 0;
    uStack_244 = 0;
    uStack_22c = 0;
    uStack_234 = 0;
    uStack_21c = 0;
    uStack_224 = 0;
    local_20c = 0;
    uStack_208 = 0;
    uStack_214 = 0;
    uStack_1fc = 0;
    uStack_1f8 = 0;
    uStack_204 = 0;
    uStack_200 = 0;
    uStack_1f4 = 0;
    uStack_1f0 = 0;
    uStack_1ec = 0;
    uStack_36c = *(undefined4 *)(param_1 + 0x24);
    local_368 = 0;
    local_367 = *(undefined1 *)(param_1 + 0x29);
    uVar8 = FUN_1010be10(uVar2);
    local_3cb = uVar8 < 0x50;
    local_440 = 0;
    local_3cc = (undefined1)local_47c;
    local_418[1] = 0;
    local_418[3] = 0;
    local_418[2] = 0;
    local_418[5] = 0;
    local_418[4] = 0;
    local_418[0] = (ulonglong)uVar2;
    local_3e8 = (ulonglong)CONCAT24(0x40,auStack_3ca);
    local_460 = 0x43425844;
    uStack_458 = 0;
    local_450 = 0x100000000;
    uStack_448 = 0x300000000;
    local_438 = 0;
    uVar10 = FUN_1010baf8(&local_4c0,&local_460,0x2c);
    *(int *)(local_4c0 + 0x20) = iStack_4bc - local_4c0;
    uVar11 = FUN_100877a8(uVar10,&local_4c0,&local_430);
    iVar12 = local_4c0;
    if ((uVar11 & 1) != 0) {
      *(int *)(local_4c0 + 0x24) = iStack_4bc - local_4c0;
      iVar9 = FUN_10080528(uVar11,&local_4c0,&local_430);
      iVar12 = local_4c0;
      if (iVar9 != 0) {
        local_484 = 1;
        *(int *)(local_4c0 + 0x28) = iStack_4bc - local_4c0;
        local_488 = 0x200;
        local_490._0_4_ = FUN_1011e290(0x200);
        local_490._4_4_ = (int)local_490;
        uVar6 = FUN_1010be80(&local_490,(undefined4)local_418[0]);
        FUN_1010c130((undefined4)local_418[0],&local_490,0);
        local_4b0 = 0;
        uStack_4a8 = CONCAT35(uStack_4a8._5_3_,0x100000080);
        uVar10 = FUN_1011e290(0x80);
        uVar11 = (ulonglong)local_460 >> 0x20;
        local_4b0 = CONCAT44((int)uVar10,(int)uVar10);
        uVar8 = 0;
        uStack_33c = 0;
        uStack_344 = 0;
        uStack_32c = 0;
        uStack_334 = 0;
        uStack_31c = 0;
        uStack_324 = 0;
        uStack_30c = 0;
        uStack_314 = 0;
        uStack_27c = 0;
        uStack_284 = 0;
        uStack_26c = 0;
        uStack_274 = 0;
        uStack_25c = 0;
        uStack_264 = 0;
        uStack_24c = 0;
        uStack_254 = 0;
        uStack_23c = 0;
        uStack_244 = 0;
        uStack_22c = 0;
        uStack_234 = 0;
        uStack_21c = 0;
        uStack_224 = 0;
        local_20c = 0;
        uStack_214 = 0;
        uStack_200 = 0x210803;
        uStack_1fc = 0x110803;
        uStack_208 = 0x410803;
        uStack_204 = 0x310803;
        local_388 = 0x41040000110400;
        uStack_1f0 = 0x210804;
        uStack_1ec = 0x110804;
        uStack_1f8 = 0x410804;
        uStack_1f4 = 0x310804;
        local_380 = 0x20000d00;
        uStack_2fc = 0;
        uStack_304 = 0;
        uStack_2ec = 0;
        uStack_2f4 = 0;
        uStack_2dc = 0;
        uStack_2e4 = 0;
        uStack_2cc = 0;
        uStack_2d4 = 0;
        uStack_2bc = 0;
        uStack_2c4 = 0;
        uStack_2ac = 0;
        uStack_2b4 = 0;
        uStack_29c = 0;
        uStack_2a4 = 0;
        uStack_28c = 0;
        uStack_294 = 0;
        local_460 = CONCAT44((uint)uVar11 & 0xffffff00,0xffffffff);
        uStack_68 = uStack_458;
        uStack_70 = local_460;
        uStack_58 = 0xffffffffffffffff;
        uStack_60 = 0xffffffffffffffff;
        iVar9 = (int)local_420;
        do {
          cVar4 = ((char *)(iVar9 + uVar8))[0x10];
          if ((cVar4 != '\0') && (*(char *)(iVar9 + uVar8) != -1)) {
            uVar10 = FUN_10087400(uVar10,&local_430,&local_4b0,uVar8,cVar4,0);
            iVar9 = (int)local_420;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < 0x10);
        local_478 = local_478 & 0xffffff0000000000;
        uStack_214 = local_478;
        FUN_10087680(uVar10,&local_430);
        if (*(char *)((int)local_420 + 0x40) == '\0') {
          local_20c = 0;
        }
        else {
          local_20c = FUN_1010a3b8(local_418,4,1);
        }
        uVar10 = FUN_10087ee0(param_1 + 0x10,local_370,&local_430,&local_4b0);
        FUN_10089e38(uVar10,&local_430,&local_4b0);
        local_4f8 = 0x3e;
        local_4f4 = 0;
        local_4fc = &local_4b0;
        local_500 = local_418;
        uVar10 = FUN_1010b750(&local_500,0x10);
        uVar10 = FUN_10089f58(uVar10,&local_490,&local_430);
        uVar10 = FUN_10089ed8(uVar10,&local_490,&local_430);
        FUN_10080948(uVar10,&local_490,&local_430);
        if (local_3e8._5_1_ != 0) {
          local_4f8 = 0x2000068;
          local_4fc = (undefined8 *)0x2;
          local_500 = &local_490;
          local_4f4 = (uint)local_3e8._5_1_;
          FUN_1010bb80(&local_500,0x10);
        }
        uVar8 = 0;
        if (local_3d0 != 0) {
          do {
            local_4f8 = 0x4000069;
            local_4fc = (undefined8 *)&DAT_00000004;
            local_4f0 = auStack_3e0[uVar8];
            uStack_4ec = 4;
            local_500 = &local_490;
            local_4f4 = uVar8;
            FUN_1010bb80(&local_500,0x18);
            uVar8 = uVar8 + 1;
          } while (uVar8 < local_3d0);
        }
        FUN_1010bee8(&local_490,&local_4b0,uVar6);
        iVar9 = (int)local_490;
        FUN_1010baf8(&local_4c0,(int)local_490,local_490._4_4_ - (int)local_490);
        FUN_1011e2b0((int)local_4b0);
        FUN_1011e2b0(iVar9);
        FUN_1010bca8(&local_4c0);
        iVar12 = local_4c0;
        uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                          (*puVar1,extraout_x1,iStack_4bc - local_4c0);
        (*extraout_w11_02)(uVar6,iVar12);
      }
    }
    goto LAB_100478ac;
  }
  auVar13 = FUN_10080058(local_4c0,local_478,uVar8,iVar9,0x10050,&local_4c0);
  iVar12 = local_4c0;
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((auVar13._0_8_ & 1) == 0) goto LAB_100478ac;
  local_470 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (*puVar1,auVar13._8_8_,iStack_4bc - local_4c0);
  iVar7 = (*extraout_w11)(uVar6,iVar12);
  if (iVar7 < 0) goto LAB_100478ac;
  uStack_4a8 = CONCAT35(uStack_4a8._5_3_,0x100000000);
  uStack_4a8 = CONCAT44(uStack_4a8._4_4_,0x100);
  uVar6 = FUN_1011e290(0x100);
  local_4e8 = *(undefined1 *)(param_1 + 0x29);
  local_4b0 = CONCAT44(uVar6,uVar6);
  local_4f8 = 0;
  local_4e0 = (undefined1)local_47c;
  local_500 = &local_4b0;
  auVar13 = FUN_10080298(param_1 + 0x10,local_478,uVar8,*(undefined4 *)(param_1 + 0x24),iVar9,
                         local_480,in_x6,0x20050);
  pcVar5 = local_470;
  iVar9 = (int)local_4b0;
  if ((auVar13._0_8_ & 1) == 0) {
LAB_10047418:
    uVar6 = (*pcVar3)();
    (*extraout_w11_01)(uVar6);
    *(undefined4 *)param_2 = 0;
  }
  else {
    uVar6 = (*local_470)(*puVar1,auVar13._8_8_,local_4b0._4_4_ - (int)local_4b0);
    iVar7 = (*extraout_w11_00)(uVar6,iVar9);
    pcVar3 = pcVar5;
    if (iVar7 < 0) goto LAB_10047418;
  }
  FUN_1011e2b0(iVar9);
LAB_100478ac:
  FUN_1011e2b0(iVar12);
  return param_2;
}

