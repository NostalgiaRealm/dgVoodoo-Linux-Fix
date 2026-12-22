/*
 * FUN_10047678 at 10047678
 * undefined FUN_10047678(void)
 * Address ranges: 10047678-1004777f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10047678(undefined4 param_1)

{
  int iVar1;
  int local_50;
  int iStack_4c;
  undefined4 local_48;
  undefined1 local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  local_40 = 0x4e47534f;
  uStack_38 = 0x800000000;
  local_48 = 0x210;
  local_44 = 1;
  local_50 = FUN_1008d240(0x210);
  iStack_4c = local_50;
  FUN_10080a58(&local_50,&local_40,0x10);
  local_40 = 0x38;
  uStack_38 = 0x300000000;
  local_30 = 0xf00000000;
  local_28 = 0x100000038;
  uStack_20 = 0x300000000;
  local_18 = 0xe0100000001;
  FUN_10080a58(&local_50,&local_40,0x18);
  FUN_10080a58(&local_50,&local_28,0x18);
  FUN_10080a58(&local_50,s_SV_TARGET_100b45a0,10);
  FUN_10080a58(&local_50,&DAT_100aa594,-(iStack_4c - local_50) & 3);
  iVar1 = local_50;
  *(undefined4 *)(local_50 + 8) = 2;
  *(int *)(local_50 + 4) = (iStack_4c - local_50) + -8;
  FUN_10080a58(param_1,local_50,iStack_4c - local_50);
  FUN_1008d260(iVar1);
  return 1;
}

