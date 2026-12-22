/*
 * FUN_1009bb38 at 1009bb38
 * undefined FUN_1009bb38(void)
 * Address ranges: 1009bb38-1009bd5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009bb38(undefined8 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  int iStack_84;
  undefined4 local_80;
  int iStack_7c;
  undefined4 local_78;
  int iStack_74;
  undefined4 local_70;
  int iStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 *local_50;
  
  iVar1 = param_3 + 0x18;
  uVar2 = FUN_10142218(iVar1,3,1);
  iStack_7c = *(undefined4 *)(param_3 + 0x4a0);
  local_70 = 0xa6;
  iStack_6c = 0;
  local_78 = 1;
  local_80 = 7;
  local_88 = 0x38;
  local_90 = iVar1;
  uStack_8c = param_2;
  iStack_84 = uVar2;
  iStack_74 = iStack_7c;
  FUN_10143768(&local_90,0x28);
  if (param_4 == 0) {
    param_4 = FUN_10142218(iVar1,4,1);
  }
  local_70 = 0;
  iStack_6c = 0;
  iStack_7c = *(undefined4 *)(param_3 + 0x508);
  local_88 = 0x38;
  local_78 = 0x1a4;
  local_80 = 7;
  local_90 = iVar1;
  uStack_8c = param_2;
  iStack_84 = param_4;
  iStack_74 = uVar2;
  FUN_10143768(&local_90,0x28);
  iStack_7c = *(undefined4 *)(param_3 + 0x50c);
  local_68 = 0x1a4;
  uStack_64 = 0;
  local_70 = 0x55;
  local_78 = 0x1a4;
  local_88 = 0x32;
  local_80 = 7;
  local_90 = iVar1;
  uStack_8c = param_2;
  iStack_84 = param_4;
  iStack_74 = uVar2;
  iStack_6c = param_4;
  FUN_10143768(&local_90,0x30);
  local_70 = 0xaa;
  iStack_7c = *(undefined4 *)(param_3 + 0x504);
  local_68 = 0x1a4;
  uStack_64 = 0;
  local_78 = 0x1a4;
  local_88 = 0x32;
  local_80 = 7;
  local_90 = iVar1;
  uStack_8c = param_2;
  iStack_84 = param_4;
  iStack_74 = uVar2;
  iStack_6c = param_4;
  FUN_10143768(&local_90,0x30);
  local_70 = 0x1a4;
  iStack_6c = 0;
  local_78 = 0x1a4;
  local_80 = 7;
  local_88 = 0;
  local_90 = iVar1;
  uStack_8c = param_2;
  iStack_84 = param_4;
  iStack_7c = param_4;
  iStack_74 = param_4;
  FUN_10143768(&local_90,0x28);
  local_50 = (undefined4 *)(param_3 + 0x4a4);
  iStack_74 = *local_50;
  local_68 = 0x1a4;
  uStack_64 = 0;
  local_70 = 0x55;
  local_88 = 0x32;
  local_78 = 0x1a4;
  iStack_7c = *(undefined4 *)(param_3 + 0x4fc);
  local_80 = 7;
  local_90 = iVar1;
  uStack_8c = param_2;
  iStack_84 = param_4;
  iStack_6c = param_4;
  FUN_10143768(&local_90,0x30);
  local_70 = 0xaa;
  local_68 = 0x1a4;
  uStack_64 = 0;
  local_88 = 0x32;
  iStack_74 = *local_50;
  local_78 = 0x1a4;
  iStack_7c = *(undefined4 *)(param_3 + 0x500);
  local_80 = 7;
  local_90 = iVar1;
  uStack_8c = param_2;
  iStack_84 = param_4;
  iStack_6c = param_4;
  FUN_10143768(&local_90,0x30);
  local_68 = 0x1a4;
  uStack_64 = 0;
  local_70 = 0;
  iStack_74 = *local_50;
  local_78 = 0x1a4;
  iStack_7c = *(undefined4 *)(param_3 + 0x4f8);
  local_80 = 7;
  local_88 = 0x32;
  local_90 = iVar1;
  uStack_8c = param_2;
  iStack_84 = param_4;
  iStack_6c = param_4;
  FUN_10143768(&local_90,0x30);
  FUN_101422d8(iVar1,uVar2);
  return param_4;
}

