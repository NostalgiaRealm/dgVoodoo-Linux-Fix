/*
 * FUN_100f6090 at 100f6090
 * undefined FUN_100f6090(void)
 * Address ranges: 100f6090-100f6603
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100f6090(int param_1,undefined4 *param_2,int param_3,uint param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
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
  int iVar9;
  undefined4 local_2f0;
  int local_2ec;
  undefined4 *local_2e8;
  uint local_2e4;
  int local_2e0;
  int iStack_2dc;
  undefined8 uStack_2d8;
  ulonglong local_2d0;
  undefined4 local_2c8;
  int local_2c0;
  int iStack_2bc;
  undefined8 uStack_2b8;
  int local_2b0;
  int iStack_2ac;
  int local_2a8;
  int iStack_2a4;
  int local_2a0;
  int iStack_29c;
  int local_298;
  int iStack_294;
  int local_290;
  int iStack_28c;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 local_280;
  undefined8 local_27c;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  int local_240;
  int iStack_23c;
  undefined8 uStack_238;
  ulonglong local_230;
  undefined4 local_228;
  undefined1 auStack_200 [68];
  undefined4 local_1bc;
  int iStack_154;
  int iStack_150;
  undefined4 local_148;
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [96];
  undefined1 auStack_a0 [88];
  undefined4 local_48;
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_2e4 = param_4 & 0xff;
  local_2e8 = param_2;
  uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar5,&local_240);
  local_2f0 = local_228;
  uStack_2b8 = uStack_238;
  uStack_2d8 = uStack_238;
  if ((param_2[0xd] == 1) || ((param_2[0xd] - 2 < 2 && (param_2[10] - 1 < 2)))) {
    local_2ec = param_3;
    if (param_3 == 0) {
      uVar5 = (*pcVar1)();
      (*extraout_w11_00)(uVar5,&local_2ec);
    }
    iVar6 = local_2ec;
    if (local_2ec != 0) {
      (*pcVar1)();
      (*extraout_w11_01)(iVar6);
    }
    local_1bc = 0xdc;
    if (iVar6 == 0) {
      (*(code *)PTR_FUN_101541a4)(0,0xffffffff,auStack_200);
    }
    else {
      (*pcVar1)();
      (*extraout_w11_02)(iVar6,auStack_100);
      (*(code *)PTR_FUN_101541a4)(auStack_100,0xffffffff,auStack_200);
      local_27c = 1;
      local_290 = iStack_154;
      iStack_28c = iStack_150;
      local_288 = local_148;
      uStack_284 = 1;
      local_280 = *(undefined4 *)(&DAT_1014dbb8 + *(int *)(param_1 + 0x4e0) * 4);
      (*pcVar1)();
      (*extraout_w11_03)(iVar6,&local_290,auStack_120,0);
      (*pcVar1)();
      (*extraout_w11_04)(iVar6);
    }
    iVar6 = iStack_154;
    iVar9 = iStack_150;
    if ((*(int *)(param_1 + 0x4d0) != 0) && (*(int *)(param_1 + 0x4d4) != 0)) {
      iVar6 = *(int *)(param_1 + 0x4d0);
      iVar9 = *(int *)(param_1 + 0x4d4);
    }
    local_2f0 = 0;
    uStack_2d8 = uStack_2b8;
    local_2c0 = iVar6;
    iStack_2bc = iVar9;
    local_2e0 = iVar6;
    iStack_2dc = iVar9;
    if (local_2ec != param_3) {
      uVar5 = (*pcVar1)();
      (*extraout_w11_05)(uVar5);
    }
  }
  else {
    iVar6 = local_2e8[4];
    iVar9 = local_2e8[5];
    local_2c0 = iVar6;
    iStack_2bc = iVar9;
    local_2e0 = iVar6;
    iStack_2dc = iVar9;
  }
  iVar4 = iStack_2bc;
  iVar3 = local_2c0;
  if ((local_240 != iVar6) || (iStack_23c != iVar9 || local_2e4 != 0)) {
    (*pcVar1)();
    puVar2 = local_2e8;
    uVar7 = (*extraout_w11_06)(param_1,local_2e8);
    uVar8 = FUN_100f5fd8(uVar7,puVar2);
    uVar5 = local_2f0;
    if ((uVar8 & 1) == 0) {
      (*(code *)PTR_FUN_101541fc)(*puVar2,&local_2b0);
      (*(code *)PTR_FUN_101541bc)(*puVar2,&local_2a0);
      (*(code *)PTR_FUN_10154284)
                (*puVar2,0,0,0,((local_2a8 - local_2b0) - local_298) + iVar6 + local_2a0,
                 ((iStack_2a4 - iStack_2ac) - iStack_294) + iStack_29c + iVar4,0x216);
    }
    else {
      local_2d0 = local_230;
      local_2f0 = 0;
      local_2c8 = uVar5;
      uStack_2d8 = uStack_2b8;
      local_2e0 = local_2c0;
      iStack_2dc = iStack_2bc;
      uVar5 = (*pcVar1)();
      iVar6 = (*extraout_w11_07)(uVar5,&local_2f0);
      if (-1 < iVar6) {
        uVar5 = (*pcVar1)();
        iVar6 = (*extraout_w11_08)(uVar5,auStack_a0);
        if (-1 < iVar6) {
          uStack_268 = 0;
          uStack_258 = 0;
          uStack_260 = 0;
          local_270 = 0x28;
          local_250 = 0;
          iVar6 = (*(code *)PTR_FUN_101541dc)(local_48,&local_270);
          if (iVar6 != 0) {
            local_2e0 = uStack_268._4_4_ - local_270._4_4_;
            iStack_2dc = (int)uStack_260 - (int)uStack_268;
          }
        }
        uVar5 = (*pcVar1)();
        (*extraout_w11_09)(uVar5);
      }
      uVar5 = (*pcVar1)();
      (*extraout_w11_10)(uVar5,&local_2e0);
    }
    puVar2 = local_2e8;
    uVar5 = (*pcVar1)();
    (*extraout_w11_11)(uVar5,2,iVar3,iVar4,local_230 & 0xffffffff);
    (*pcVar1)();
    (*extraout_w11_12)(param_1,puVar2,0);
    uVar5 = (*pcVar1)();
    (*extraout_w11_13)(uVar5,*puVar2,1);
  }
  return;
}

