/*
 * FUN_10041db8 at 10041db8
 * undefined FUN_10041db8(void)
 * Address ranges: 10041db8-10041f83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10041db8(undefined8 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  int local_70;
  int iStack_6c;
  undefined4 local_68;
  undefined1 local_64;
  int local_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  int iStack_50;
  undefined4 local_4c;
  
  local_60 = 0x4e47534f;
  uStack_5c = 0;
  uStack_58 = 0;
  local_54 = 8;
  uVar3 = 10;
  uVar2 = (uint)(*(char *)(param_3 + 0x4e) != -1);
  if (*(char *)(param_3 + 0x4d) != -1) {
    uVar2 = uVar2 + 1;
  }
  if (*(char *)(param_3 + 0x4c) != -1) {
    uVar2 = uVar2 + 1;
  }
  if (*(char *)(param_3 + 0x4b) != -1) {
    uVar2 = uVar2 + 1;
  }
  if (*(char *)(param_3 + 0x4a) != -1) {
    uVar2 = uVar2 + 1;
  }
  local_68 = 0x210;
  local_64 = 1;
  local_70 = FUN_100895c0(0x210);
  iStack_6c = local_70;
  FUN_1007fd08(&local_70,&local_60,0x10);
  local_60 = uVar2 * 0x18 + 8;
  uStack_58 = 0;
  local_54 = 3;
  local_4c = 0xf;
  uVar4 = 0;
  do {
    iStack_50 = (int)*(char *)(uVar4 + param_3 + 0x4a);
    if (iStack_50 != -1) {
      uStack_5c = uVar4;
      FUN_1007fd08(&local_70,&local_60,0x18);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  local_60 = uVar2 * 0x18 + 0x12;
  uStack_5c = 0;
  uStack_58 = 0;
  local_54 = 3;
  iStack_50 = 0xffffffff;
  local_4c = 0xe01;
  if (*(char *)(param_3 + 0x4e) != -1) {
    FUN_1007fd08(&local_70,&local_60,0x18);
    uVar3 = 0x13;
  }
  FUN_1007fd08(&local_70,s_SV_TARGET_100aa348,uVar3);
  FUN_1007fd08(&local_70,&DAT_100a6238,-(iStack_6c - local_70) & 3);
  iVar1 = local_70;
  *(uint *)(local_70 + 8) = uVar2;
  *(int *)(local_70 + 4) = (iStack_6c - local_70) + -8;
  FUN_1007fd08(param_2,local_70,iStack_6c - local_70);
  FUN_100895e0(iVar1);
  return 1;
}

