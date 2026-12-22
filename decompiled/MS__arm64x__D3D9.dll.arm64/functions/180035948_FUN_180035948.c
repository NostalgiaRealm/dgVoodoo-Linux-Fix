/*
 * FUN_180035948 at 180035948
 * undefined FUN_180035948(void)
 * Address ranges: 180035948-180035c07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180035948(longlong param_1,longlong param_2,ulonglong param_3,ulonglong param_4,
             undefined8 param_5,int param_6)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined1 uVar7;
  ulonglong uVar8;
  ulonglong extraout_x14;
  longlong lVar9;
  undefined8 local_5f0;
  longlong local_5e8;
  longlong lStack_5e0;
  undefined8 local_5d8;
  undefined1 local_5d0;
  undefined8 local_5c8;
  undefined8 uStack_5c0;
  undefined8 local_5b8;
  undefined1 local_5b0;
  longlong local_5a8;
  longlong lStack_5a0;
  undefined8 local_598;
  undefined1 local_590;
  int local_580 [12];
  undefined1 *local_550;
  undefined2 local_548;
  undefined8 local_53c;
  undefined6 uStack_534;
  undefined2 uStack_52e;
  undefined2 uStack_52c;
  undefined1 local_52a;
  undefined5 uStack_529;
  undefined8 uStack_524;
  undefined2 local_51c;
  byte local_51a;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined4 local_4d0;
  undefined1 auStack_4c8 [328];
  byte local_380;
  undefined1 local_37f;
  char local_37e [8];
  byte local_376;
  undefined1 local_372;
  undefined1 local_371;
  
  local_5f0 = 0;
  local_5d8 = 0x100;
  local_5d0 = 1;
  local_5e8 = thunk_FUN_1800ffaf8(0x100);
  if (param_6 == 0x40) {
    param_4 = param_4 & 0xfffeffffffffffff;
  }
  lStack_5e0 = local_5e8;
  func_0x00018021cd00(local_580,0,0x550);
  local_550 = auStack_4c8;
  uStack_510 = 0x11080300210803;
  local_518 = 0x31080300410803;
  uStack_500 = 0x11080400210804;
  local_508 = 0x31080400410804;
  local_548 = 0x40;
  uStack_4f0 = 0x11080500210805;
  uStack_4f8 = 0x31080500410805;
  local_4d8 = 0x41040000110400;
  uStack_4e0 = 0x11080000210800;
  uStack_4e8 = 0x31080000410800;
  local_4d0 = 0x20000d00;
  local_580[0] = param_6;
  FUN_180060af8(param_1 + 0x38,param_1 + 0x48,local_580,*(undefined1 *)(param_1 + 0x80));
  uStack_534 = 0;
  uStack_52e = 0;
  local_53c = 0;
  uStack_524 = 0;
  uStack_52c = 0;
  local_52a = 0;
  uStack_529 = 0;
  local_51c = 0;
  local_51a = 0;
  if ((param_4 >> 0x39 & 1) != 0) {
    if ((param_4 >> 0x3a & 3) == 0) {
      local_53c = 0x100000000;
    }
    else {
      local_53c = 0xc;
    }
  }
  uVar7 = 0xf;
  if ((param_4 >> 0x38 & 1) != 0) {
    local_53c._0_2_ = CONCAT11(0xf,(undefined1)local_53c);
  }
  local_53c = CONCAT53(local_53c._3_5_,CONCAT12(local_380 | local_376 ^ 0xff,(undefined2)local_53c))
              & 0xffffffffff0fffff;
  local_53c = CONCAT44(local_53c._4_4_,CONCAT13(local_37f,(undefined3)local_53c)) &
              0xffffffff0fffffff | 0x7000000;
  local_372 = FUN_1800f1a98(0xe4);
  uVar5 = FUN_1800f1a98(0xe4,extraout_x14 & 0xffffffff);
  uVar8 = 0;
  local_371 = (char)uVar5;
  do {
    if (local_37e[uVar8] != '\0') {
      *(undefined1 *)((longlong)&local_53c + (ulonglong)((int)uVar8 + 5)) = uVar7;
    }
    uVar1 = (int)uVar8 + 1;
    uVar8 = (ulonglong)uVar1;
  } while (uVar1 < 8);
  uStack_52e = 0xff00;
  uStack_52c = 0xffff;
  local_52a = 0xff;
  local_51a = (byte)(param_4 >> 0x30) & 1;
  uVar8 = FUN_18005ee70(uVar5,&local_5e8,local_580);
  lVar9 = local_5e8;
  if ((uVar8 & 1) != 0) {
    local_590 = 1;
    local_598 = 0x200;
    local_5a8 = thunk_FUN_1800ffaf8(0x200);
    lStack_5a0 = local_5a8;
    uVar4 = FUN_1800f18d8(&local_5a8,param_6);
    local_5c8 = 0;
    uStack_5c0 = 0;
    local_5b8 = 0x80;
    local_5b0 = 1;
    local_5c8 = thunk_FUN_1800ffaf8(0x80);
    uStack_5c0 = local_5c8;
    uVar8 = FUN_180065020(param_1 + 0x38,param_1 + 0x48,local_580,&local_5a8,&local_5c8,param_4);
    if ((uVar8 & 1) == 0) {
      thunk_FUN_1800ffb38(local_5c8);
      thunk_FUN_1800ffb38(local_5a8);
      lVar9 = local_5e8;
    }
    else {
      FUN_1800f1938(&local_5a8,&local_5c8,uVar4);
      lVar3 = local_5a8;
      FUN_1800f1678(&local_5e8,local_5a8,lStack_5a0 - local_5a8);
      lVar2 = lStack_5e0;
      lVar9 = local_5e8;
      if (*(int *)(param_1 + 0x40) != 0) {
        uVar8 = (ulonglong)(lStack_5e0 - local_5e8) >> 1;
        *(byte *)(uVar8 + local_5e8) = *(byte *)(uVar8 + local_5e8) ^ 0x2a;
      }
      FUN_1800f1788(&local_5e8);
      thunk_FUN_1800ffb38(local_5c8);
      thunk_FUN_1800ffb38(lVar3);
      plVar6 = *(longlong **)(param_2 + (param_3 & 0xffffffff) * 0x18c0 + 0x6b0);
      (**(code **)(*plVar6 + 0x78))(plVar6,lVar9,lVar2 - lVar9,0,&local_5f0);
    }
  }
  uVar5 = local_5f0;
  thunk_FUN_1800ffb38(lVar9);
  return uVar5;
}

