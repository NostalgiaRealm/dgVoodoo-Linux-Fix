/*
 * FUN_1009cae8 at 1009cae8
 * undefined FUN_1009cae8(void)
 * Address ranges: 1009cae8-1009cc8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1009cae8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 *local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  int local_60;
  int iStack_5c;
  undefined4 local_58;
  undefined1 local_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined1 local_44;
  
  local_58 = 0x200;
  local_54 = 1;
  uVar6 = 0;
  uVar2 = FUN_10156250(0x200);
  local_60 = (int)uVar2;
  iStack_5c = local_60;
  auVar7 = FUN_10098f58(uVar2,&local_60,param_3);
  uVar2 = auVar7._8_8_;
  iVar4 = local_60;
  if (auVar7._0_4_ != 0) {
    uVar5 = 0;
    uVar3 = auVar7._0_8_;
    if (*(uint *)(param_3 + 0x148) != 0) {
      do {
        auVar8 = FUN_101442e0(&local_60,uVar2,uVar5,
                              *(undefined1 *)
                               ((uint)*(byte *)(uVar5 + param_3 + 0x136) + param_3 + 0x124));
        uVar2 = auVar8._8_8_;
        uVar3 = auVar8._0_8_;
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_3 + 0x148));
    }
    FUN_100990c0(uVar3,&local_60,param_3);
    local_50 = 0;
    local_48 = 0x80;
    local_44 = 1;
    uVar1 = FUN_10156250(0x80);
    local_50 = CONCAT44(uVar1,uVar1);
    FUN_10099350(param_1,&local_50,0,param_3);
    local_78 = 0x100003e;
    local_80 = &local_50;
    uStack_7c = 1;
    uVar2 = FUN_10143b10(&local_80,0xc);
    uVar2 = FUN_100a2818(uVar2,&local_60,param_3);
    if ((*(uint *)(param_3 + 0x20) >> 3 & 1) != 0) {
      uVar2 = FUN_101441a0(*(undefined4 *)(param_3 + 0x18),&local_60,3,2,0x2f0,
                           *(uint *)(param_3 + 0x1c) >> 3 & 1);
    }
    FUN_100991f8(uVar2,&local_60,param_3);
    FUN_10143e78(&local_60,&local_50,auVar7._0_8_ & 0xffffffff);
    iVar4 = local_60;
    FUN_10143a88(param_2,local_60,iStack_5c - local_60);
    uVar6 = 1;
    FUN_10156270((undefined4)local_50);
  }
  FUN_10156270(iVar4);
  return uVar6;
}

