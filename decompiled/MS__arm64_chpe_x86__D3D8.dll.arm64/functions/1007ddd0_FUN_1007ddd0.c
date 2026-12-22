/*
 * FUN_1007ddd0 at 1007ddd0
 * undefined FUN_1007ddd0(void)
 * Address ranges: 1007ddd0-1007e0cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1007ddd0(undefined8 param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint param_6)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  byte *extraout_w12;
  uint uVar7;
  int *local_c0;
  int *local_bc;
  undefined4 local_b8;
  uint local_b4;
  uint local_b0;
  undefined4 uStack_ac;
  uint local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  int local_80;
  int local_7c;
  uint local_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_68;
  int iStack_64;
  undefined4 local_60;
  undefined1 local_5c;
  int local_58;
  int iStack_54;
  undefined4 local_50;
  undefined1 local_4c;
  
  local_60 = 0x200;
  local_5c = 1;
  local_68 = FUN_1011e290(0x200);
  piVar1 = (int *)(param_3 + 0x18);
  iStack_64 = local_68;
  uVar4 = FUN_1010be80(&local_68,*piVar1);
  local_4c = 1;
  local_50 = 0x80;
  local_58 = FUN_1011e290(0x80);
  iStack_54 = local_58;
  FUN_1010c130(*piVar1,&local_68,0);
  uVar7 = 0;
  if (param_6 != 0) {
    do {
      bVar2 = *(byte *)(uVar7 + param_4);
      if (bVar2 != 0x11) {
        FUN_1010c300(&local_68,*(undefined1 *)(param_3 + (uint)bVar2 * 4 + 0xdc),
                     *(undefined1 *)(param_5 + (uint)bVar2));
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_6);
    uVar7 = 0;
    do {
      uVar6 = FUN_1010c450(&local_68,uVar7,
                           *(undefined1 *)((uint)*(byte *)(uVar7 + param_4) + param_5));
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_6);
    uVar7 = 0;
    local_80 = param_4;
    local_7c = param_5;
    local_78 = param_6;
    local_74 = param_2;
    local_70 = uVar4;
    do {
      bVar2 = *(byte *)(uVar7 + local_80);
      if (bVar2 == 0x11) {
        uVar6 = FUN_1010a3b8(piVar1,1,1);
        uVar4 = (undefined4)uVar6;
        uVar5 = FUN_10081148(uVar6,param_3,3,7);
        local_b8 = 0x10;
        local_bc = &local_58;
        local_a0 = 0xa4;
        uStack_9c = 0;
        local_a8 = 0xa4;
        local_b0 = 1;
        local_c0 = piVar1;
        local_b4 = uVar4;
        uStack_ac = uVar5;
        uStack_a4 = uVar5;
        FUN_1010b750(&local_c0,0x28);
        local_a8 = 0;
        uStack_a4 = 0;
        local_b8 = 0x44;
        local_bc = &local_58;
        local_b0 = 1;
        local_c0 = piVar1;
        local_b4 = uVar4;
        uStack_ac = uVar4;
        FUN_1010b750(&local_c0,0x20);
        local_a0 = 0;
        uStack_9c = 0;
        local_b0 = 7;
        local_b8 = 0x38;
        local_bc = &local_58;
        local_a8 = 0xa4;
        local_c0 = piVar1;
        local_b4 = uVar7 | 0x410200;
        uStack_ac = uVar5;
        uStack_a4 = uVar4;
        FUN_1010b750(&local_c0,0x28);
      }
      else {
        uVar4 = FUN_10081148(uVar6,param_3,bVar2,*(undefined1 *)((uint)bVar2 + local_7c));
        local_b0 = (uint)*extraout_w12;
        local_a8 = (uint)(byte)(&DAT_1014b960)[local_b0];
        uStack_a4 = 0;
        local_b8 = 0x36;
        local_bc = &local_58;
        local_c0 = piVar1;
        local_b4 = uVar7 | 0x410200;
        uStack_ac = uVar4;
        FUN_1010b750(&local_c0,0x20);
      }
      uVar6 = FUN_1010a478(piVar1,uVar4);
      uVar7 = uVar7 + 1;
      param_2 = local_74;
      uVar4 = local_70;
    } while (uVar7 < local_78);
  }
  local_b8 = 0x100003e;
  local_bc = (int *)0x1;
  local_c0 = &local_58;
  FUN_1010bb80(&local_c0,0xc);
  if (*(byte *)(param_3 + 0x4d) != 0) {
    local_b8 = 0x2000068;
    local_bc = (int *)0x2;
    local_c0 = &local_68;
    local_b4 = (uint)*(byte *)(param_3 + 0x4d);
    FUN_1010bb80(&local_c0,0x10);
  }
  FUN_1010bee8(&local_68,&local_58,uVar4);
  iVar3 = local_68;
  FUN_1010baf8(param_2,local_68,iStack_64 - local_68);
  FUN_1011e2b0(local_58);
  FUN_1011e2b0(iVar3);
  return 1;
}

