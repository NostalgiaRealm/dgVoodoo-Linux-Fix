/*
 * FUN_1007da58 at 1007da58
 * undefined FUN_1007da58(void)
 * Address ranges: 1007da58-1007dc7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007da58(undefined8 param_1,undefined4 param_2,int param_3,int param_4)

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
  uVar2 = FUN_1010a3b8(iVar1,3,1);
  iStack_7c = *(undefined4 *)(param_3 + 0x410);
  local_70 = 0xa6;
  iStack_6c = 0;
  local_78 = 1;
  local_80 = 7;
  local_88 = 0x38;
  local_90 = iVar1;
  uStack_8c = param_2;
  iStack_84 = uVar2;
  iStack_74 = iStack_7c;
  FUN_1010b750(&local_90,0x28);
  if (param_4 == 0) {
    param_4 = FUN_1010a3b8(iVar1,4,1);
  }
  local_70 = 0;
  iStack_6c = 0;
  iStack_7c = *(undefined4 *)(param_3 + 0x478);
  local_88 = 0x38;
  local_78 = 0x1a4;
  local_80 = 7;
  local_90 = iVar1;
  uStack_8c = param_2;
  iStack_84 = param_4;
  iStack_74 = uVar2;
  FUN_1010b750(&local_90,0x28);
  iStack_7c = *(undefined4 *)(param_3 + 0x47c);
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
  FUN_1010b750(&local_90,0x30);
  local_70 = 0xaa;
  iStack_7c = *(undefined4 *)(param_3 + 0x474);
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
  FUN_1010b750(&local_90,0x30);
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
  FUN_1010b750(&local_90,0x28);
  local_50 = (undefined4 *)(param_3 + 0x414);
  iStack_74 = *local_50;
  local_68 = 0x1a4;
  uStack_64 = 0;
  local_70 = 0x55;
  local_88 = 0x32;
  local_78 = 0x1a4;
  iStack_7c = *(undefined4 *)(param_3 + 0x46c);
  local_80 = 7;
  local_90 = iVar1;
  uStack_8c = param_2;
  iStack_84 = param_4;
  iStack_6c = param_4;
  FUN_1010b750(&local_90,0x30);
  local_70 = 0xaa;
  local_68 = 0x1a4;
  uStack_64 = 0;
  local_88 = 0x32;
  iStack_74 = *local_50;
  local_78 = 0x1a4;
  iStack_7c = *(undefined4 *)(param_3 + 0x470);
  local_80 = 7;
  local_90 = iVar1;
  uStack_8c = param_2;
  iStack_84 = param_4;
  iStack_6c = param_4;
  FUN_1010b750(&local_90,0x30);
  local_68 = 0x1a4;
  uStack_64 = 0;
  local_70 = 0;
  iStack_74 = *local_50;
  local_78 = 0x1a4;
  iStack_7c = *(undefined4 *)(param_3 + 0x468);
  local_80 = 7;
  local_88 = 0x32;
  local_90 = iVar1;
  uStack_8c = param_2;
  iStack_84 = param_4;
  iStack_6c = param_4;
  FUN_1010b750(&local_90,0x30);
  FUN_1010a478(iVar1,uVar2);
  return param_4;
}

