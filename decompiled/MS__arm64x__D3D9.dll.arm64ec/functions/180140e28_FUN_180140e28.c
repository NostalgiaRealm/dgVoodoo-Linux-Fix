/*
 * FUN_180140e28 at 180140e28
 * undefined FUN_180140e28(void)
 * Address ranges: 180140e28-1801410fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180140e28(longlong param_1,longlong param_2,ulonglong param_3,ulonglong param_4,
             undefined8 param_5,int param_6)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined1 uVar6;
  ulonglong uVar7;
  code *extraout_x11;
  longlong lVar8;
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
  byte local_37f;
  char local_37e [8];
  byte local_376;
  undefined1 local_372;
  undefined1 local_371;
  
  local_5d8 = 0x100;
  local_5d0 = 1;
  local_5e8 = FUN_18021c090(0x100);
  if (param_6 == 0x40) {
    param_4 = param_4 & 0xfffeffffffffffff;
  }
  lStack_5e0 = local_5e8;
  FUN_18021cd00(local_580,0,0x550);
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
  FUN_18016f4e8(param_1 + 0x38,param_1 + 0x48,local_580,*(undefined1 *)(param_1 + 0x80));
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
  uVar6 = 0xf;
  if ((param_4 >> 0x38 & 1) != 0) {
    local_53c._0_2_ = CONCAT11(0xf,(undefined1)local_53c);
  }
  local_53c = CONCAT53(local_53c._3_5_,CONCAT12(local_380 | local_376 ^ 0xff,(undefined2)local_53c))
              & 0xffffffffff0fffff;
  uVar1 = local_37f & 0xf | 7;
  uVar7 = (ulonglong)uVar1;
  local_53c._0_4_ = CONCAT13((char)uVar1,(undefined3)local_53c);
  local_372 = FUN_18020ba90(0xe4);
  uVar5 = FUN_18020ba90(0xe4,uVar7 & 0xffffffff);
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
  local_51a = (byte)(param_4 >> 0x30) & 1;
  uVar7 = FUN_18016d1f8(uVar5,&local_5e8,local_580);
  lVar8 = local_5e8;
  if ((uVar7 & 1) != 0) {
    local_590 = 1;
    local_598 = 0x200;
    local_5a8 = FUN_18021c090(0x200);
    lStack_5a0 = local_5a8;
    uVar4 = FUN_18020b8d0(&local_5a8,param_6);
    local_5c8 = 0;
    uStack_5c0 = 0;
    local_5b8 = 0x80;
    local_5b0 = 1;
    local_5c8 = FUN_18021c090(0x80);
    uStack_5c0 = local_5c8;
    uVar7 = FUN_1801741a8(param_1 + 0x38,param_1 + 0x48,local_580,&local_5a8,&local_5c8,param_4);
    if ((uVar7 & 1) == 0) {
      FUN_18021c0c0(local_5c8);
      FUN_18021c0c0(local_5a8);
      lVar8 = local_5e8;
    }
    else {
      FUN_18020b930(&local_5a8,&local_5c8,uVar4);
      lVar3 = local_5a8;
      FUN_18020d770(&local_5e8,local_5a8,lStack_5a0 - local_5a8);
      lVar2 = lStack_5e0;
      lVar8 = local_5e8;
      if (*(int *)(param_1 + 0x40) != 0) {
        uVar7 = (ulonglong)(lStack_5e0 - local_5e8) >> 1;
        *(byte *)(uVar7 + local_5e8) = *(byte *)(uVar7 + local_5e8) ^ 0x2a;
      }
      FUN_18020b710(&local_5e8);
      FUN_18021c0c0(local_5c8);
      FUN_18021c0c0(lVar3);
      uVar5 = (*(code *)__hybrid_os_arm64x_dispatch_icall)
                        (0x18021e000,
                         *(undefined8 *)(param_2 + (param_3 & 0xffffffff) * 0x18c0 + 0x6b0),
                         extraout_x1,lVar2 - lVar8);
      (*extraout_x11)(uVar5,lVar8);
    }
  }
  FUN_18021c0c0(lVar8);
  return 0;
}

