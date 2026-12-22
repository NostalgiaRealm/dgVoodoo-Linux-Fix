/*
 * FUN_1009db88 at 1009db88
 * undefined FUN_1009db88(void)
 * Address ranges: 1009db88-1009dd7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1009db88(undefined4 param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  int iVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  int local_90;
  undefined8 *puStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  int local_70;
  int iStack_6c;
  undefined4 local_68;
  undefined1 local_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined1 local_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined1 local_44;
  
  local_68 = 0x200;
  local_64 = 1;
  uVar7 = 0;
  uVar4 = FUN_10156250(0x200);
  local_70 = (int)uVar4;
  iStack_6c = local_70;
  auVar9 = FUN_10098f58(uVar4,&local_70,param_3);
  uVar5 = auVar9._0_8_;
  iVar6 = local_70;
  if (auVar9._0_4_ != 0) {
    iVar6 = 0;
    uVar8 = 0;
    do {
      pcVar1 = (char *)(*(int *)(param_3 + 0x10) + uVar8);
      cVar2 = pcVar1[0x10];
      if ((cVar2 != '\0') && (*pcVar1 != -1)) {
        auVar9 = FUN_101442e0(&local_70,auVar9._8_8_,iVar6,cVar2);
        iVar6 = iVar6 + 1;
      }
      uVar4 = auVar9._0_8_;
      uVar8 = uVar8 + 1;
    } while (uVar8 < 0x10);
    if (*(int *)(param_3 + 0x518) != -1) {
      uVar4 = FUN_101442e0(&local_70,auVar9._8_8_,iVar6,7);
    }
    FUN_100990c0(uVar4,&local_70,param_3);
    local_60 = 0;
    local_58 = 0x80;
    local_54 = 1;
    uVar3 = FUN_10156250(0x80);
    local_60 = CONCAT44(uVar3,uVar3);
    local_50 = 0;
    local_48 = 0x80;
    local_44 = 1;
    uVar3 = FUN_10156250(0x80);
    local_50 = CONCAT44(uVar3,uVar3);
    FUN_10099350(param_1,&local_60,&local_50,param_3);
    local_88 = 0x3e;
    uStack_84 = 0;
    local_90 = param_3 + 0x18;
    puStack_8c = &local_60;
    FUN_10143768(&local_90,0x10);
    uVar4 = FUN_10143a88(&local_60,(int)local_50,local_50._4_4_ - (int)local_50);
    uVar4 = FUN_100ac278(uVar4,&local_70,param_3);
    uVar4 = FUN_100a0398(uVar4,param_3,&local_70);
    FUN_100991f8(uVar4,&local_70,param_3);
    FUN_10143e78(&local_70,&local_60,uVar5 & 0xffffffff);
    iVar6 = local_70;
    FUN_10143a88(param_2,local_70,iStack_6c - local_70);
    uVar7 = 1;
    FUN_10156270((int)local_50);
    FUN_10156270((undefined4)local_60);
  }
  FUN_10156270(iVar6);
  return uVar7;
}

