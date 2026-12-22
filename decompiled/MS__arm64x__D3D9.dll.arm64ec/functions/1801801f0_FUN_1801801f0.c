/*
 * FUN_1801801f0 at 1801801f0
 * undefined FUN_1801801f0(void)
 * Address ranges: 1801801f0-18018036b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1801801f0(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  longlong local_80;
  longlong lStack_78;
  undefined8 local_70;
  undefined1 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined1 local_48;
  
  local_70 = 0x200;
  local_68 = 1;
  uVar5 = 0;
  local_80 = FUN_18021c090(0x200);
  lStack_78 = local_80;
  auVar6 = FUN_18017c668(local_80,&local_80,param_3);
  uVar3 = auVar6._8_8_;
  lVar4 = local_80;
  if (auVar6._0_4_ != 0) {
    uVar2 = auVar6._0_8_;
    if (*(int *)(param_3 + 0x158) != 0) {
      do {
        auVar7 = FUN_18020bd10(&local_80,uVar3,uVar5,
                               *(undefined1 *)
                                (param_3 + 0x134 + (ulonglong)*(byte *)(param_3 + 0x146 + uVar5)));
        uVar3 = auVar7._8_8_;
        uVar2 = auVar7._0_8_;
        uVar1 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_3 + 0x158));
    }
    FUN_18017c7a0(uVar2,&local_80,param_3);
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0x80;
    local_48 = 1;
    local_60 = FUN_18021c090(0x80);
    uStack_58 = local_60;
    FUN_18017c9d0(param_1,&local_60,0,param_3);
    uVar3 = FUN_18020d7e0(&local_60,1,0x100003e);
    uVar3 = FUN_180185c50(uVar3,&local_80,param_3);
    if ((*(uint *)(param_3 + 0x28) >> 3 & 1) != 0) {
      uVar3 = FUN_18020bbd0(*(undefined4 *)(param_3 + 0x20),&local_80,3,2,0x2f0,
                            *(uint *)(param_3 + 0x24) >> 3 & 1);
    }
    FUN_18017c8b0(uVar3,&local_80,param_3);
    FUN_18020b930(&local_80,&local_60,auVar6._0_8_ & 0xffffffff);
    lVar4 = local_80;
    FUN_18020d770(param_2,local_80,lStack_78 - local_80);
    uVar5 = 1;
    FUN_18021c0c0(local_60);
  }
  FUN_18021c0c0(lVar4);
  return uVar5;
}

