/*
 * FUN_180190370 at 180190370
 * undefined FUN_180190370(void)
 * Address ranges: 180190370-180190453
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180190370(longlong param_1,ulonglong param_2,undefined8 param_3,uint param_4)

{
  longlong lVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  code *extraout_x11;
  code *extraout_x11_00;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  uint uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  uStack_68 = 0;
  uStack_5c = param_4 & 0xff;
  local_60 = 0x1000;
  local_58 = 8;
  uStack_50 = 0x1000000040;
  lVar1 = param_1 + (param_2 & 0xffffffff) * 8;
  local_70 = param_3;
  uVar5 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  iVar4 = (*extraout_x11)(uVar5,&local_60,&local_70,lVar1 + 0x1d108);
  if (iVar4 < 0) {
    bVar3 = false;
  }
  else {
    local_38 = 0;
    local_48 = 0x100000000;
    uStack_40 = 0x10000000000;
    lVar6 = param_1 + (param_2 & 0xffffffff) * 8 + 0x1d000;
    uVar5 = (*(code *)puVar2)(0x18021e000);
    iVar4 = (*extraout_x11_00)(uVar5,*(undefined8 *)(lVar1 + 0x1d108),&local_48,lVar6 + 0x308);
    bVar3 = -1 < iVar4;
  }
  return bVar3;
}

