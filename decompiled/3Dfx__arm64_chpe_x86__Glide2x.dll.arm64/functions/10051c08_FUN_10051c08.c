/*
 * FUN_10051c08 at 10051c08
 * undefined FUN_10051c08(void)
 * Address ranges: 10051c08-10051d13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10051c08(undefined4 param_1)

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
  local_50 = FUN_10082e20(0x210);
  iStack_4c = local_50;
  FUN_10076778(&local_50,&local_40,0x10);
  local_40 = 0x38;
  uStack_38 = 0x300000000;
  local_30 = 0xf00000000;
  local_28 = 0x100000038;
  uStack_20 = 0x100000000;
  local_18 = 0xe0100000001;
  FUN_10076778(&local_50,&local_40,0x18);
  FUN_10076778(&local_50,&local_28,0x18);
  FUN_10076778(&local_50,s_SV_TARGET_100a8530,10);
  FUN_10076778(&local_50,&DAT_1009ffd4,-(iStack_4c - local_50) & 3);
  iVar1 = local_50;
  *(undefined4 *)(local_50 + 8) = 2;
  *(int *)(local_50 + 4) = (iStack_4c - local_50) + -8;
  FUN_10076778(param_1,local_50,iStack_4c - local_50);
  FUN_10082e40(iVar1);
  return 1;
}

