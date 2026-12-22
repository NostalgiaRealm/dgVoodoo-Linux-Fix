/*
 * FUN_1800525f8 at 1800525f8
 * undefined FUN_1800525f8(void)
 * Address ranges: 1800525f8-180052893
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800525f8(longlong param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  ulonglong uVar7;
  ulonglong extraout_x14;
  longlong lVar8;
  undefined8 uVar9;
  longlong local_5e0;
  longlong lStack_5d8;
  undefined8 local_5d0;
  undefined1 local_5c8;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  undefined8 local_5b0;
  undefined1 local_5a8;
  longlong local_5a0;
  longlong lStack_598;
  undefined8 local_590;
  undefined1 local_588;
  undefined4 local_580 [12];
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
  undefined8 local_4f8;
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
  
  local_5d0 = 0x100;
  local_5c8 = 1;
  uVar9 = 0;
  local_5e0 = thunk_FUN_1800ffaf8(0x100);
  lStack_5d8 = local_5e0;
  func_0x00018021cd00(local_580,0,0x550);
  local_580[0] = 0x51;
  local_550 = auStack_4c8;
  uStack_510 = 0x11080300210803;
  local_518 = 0x31080300410803;
  uStack_500 = 0x11080400210804;
  local_508 = 0x31080400410804;
  local_548 = 0x40;
  uStack_4f0 = 0x11080500210805;
  local_4f8 = 0x31080500410805;
  local_4d8 = 0x41040000110400;
  uStack_4e0 = 0x11080000210800;
  uStack_4e8 = 0x31080000410800;
  local_4d0 = 0x20000d00;
  FUN_180060af8(param_1 + 0x3c,param_1 + 0x50,local_580,*(undefined1 *)(param_1 + 0x88));
  uStack_534 = 0;
  uStack_52e = 0;
  local_53c = 0;
  uStack_524 = 0;
  uStack_52c = 0;
  local_52a = 0;
  uStack_529 = 0;
  local_51c = 0;
  local_51a = 0;
  if ((param_2 >> 0x39 & 1) != 0) {
    if ((param_2 >> 0x3a & 3) == 0) {
      local_53c = 0x100000000;
    }
    else {
      local_53c = 0xc;
    }
  }
  uVar6 = 0xf;
  if ((param_2 >> 0x38 & 1) != 0) {
    local_53c._0_2_ = CONCAT11(0xf,(undefined1)local_53c);
  }
  local_53c = CONCAT53(local_53c._3_5_,CONCAT12(local_380 | local_376 ^ 0xff,(undefined2)local_53c))
              & 0xffffffffff0fffff;
  local_53c = CONCAT44(local_53c._4_4_,CONCAT13(local_37f,(undefined3)local_53c)) &
              0xffffffff0fffffff | 0x7000000;
  local_372 = FUN_1800f1a98(0xe4);
  uVar5 = FUN_1800f1a98(0xe4,extraout_x14 & 0xffffffff);
  uVar7 = 0;
  local_371 = (char)uVar5;
  do {
    if (local_37e[uVar7] != '\0') {
      *(undefined1 *)((longlong)&local_53c + (ulonglong)((int)uVar7 + 5)) = uVar6;
    }
    uVar1 = (int)uVar7 + 1;
    uVar7 = (ulonglong)uVar1;
  } while (uVar1 < 8);
  uStack_52e = 0xff00;
  uStack_52c = 0xffff;
  local_52a = 0xff;
  local_51a = (byte)(param_2 >> 0x30) & 1;
  uVar7 = FUN_18005ee70(uVar5,&local_5e0,local_580);
  lVar8 = local_5e0;
  if ((uVar7 & 1) != 0) {
    local_588 = 1;
    local_590 = 0x200;
    local_5a0 = thunk_FUN_1800ffaf8(0x200);
    lStack_598 = local_5a0;
    uVar4 = FUN_1800f18d8(&local_5a0,0x51);
    local_5c0 = 0;
    uStack_5b8 = 0;
    local_5b0 = 0x80;
    local_5a8 = 1;
    local_5c0 = thunk_FUN_1800ffaf8(0x80);
    uStack_5b8 = local_5c0;
    uVar7 = FUN_180065020(param_1 + 0x3c,param_1 + 0x50,local_580,&local_5a0,&local_5c0,param_2);
    if ((uVar7 & 1) == 0) {
      thunk_FUN_1800ffb38(local_5c0);
      thunk_FUN_1800ffb38(local_5a0);
      lVar8 = local_5e0;
    }
    else {
      FUN_1800f1938(&local_5a0,&local_5c0,uVar4);
      lVar3 = local_5a0;
      FUN_1800f1678(&local_5e0,local_5a0,lStack_598 - local_5a0);
      lVar2 = lStack_5d8;
      lVar8 = local_5e0;
      if (*(int *)(param_1 + 0x44) != 0) {
        uVar7 = (ulonglong)(lStack_5d8 - local_5e0) >> 1;
        *(byte *)(uVar7 + local_5e0) = *(byte *)(uVar7 + local_5e0) ^ 0x2a;
      }
      uVar9 = FUN_1800f1788(&local_5e0);
      FUN_180060570(uVar9,local_580,param_4);
      thunk_FUN_1800ffb38(local_5c0);
      uVar9 = thunk_FUN_1800ffb38(lVar3);
      uVar9 = FUN_1800efe70(uVar9,lVar2 - lVar8,lVar8);
    }
  }
  thunk_FUN_1800ffb38(lVar8);
  return uVar9;
}

