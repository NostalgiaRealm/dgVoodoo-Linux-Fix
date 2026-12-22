/*
 * FUN_1800d2dd0 at 1800d2dd0
 * undefined FUN_1800d2dd0(void)
 * Address ranges: 1800d2dd0-1800d2e4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800d2dd0(undefined8 param_1,longlong *param_2)

{
  int iVar1;
  undefined8 extraout_x13;
  int local_230 [2];
  undefined8 local_228;
  undefined1 auStack_220 [528];
  
  FUN_1800ccde0(auStack_220);
  local_228 = 0x28745474544;
  thunk_FUN_1800013f0(auStack_220,extraout_x13,0x20c);
  local_230[0] = 0;
  iVar1 = (**(code **)(*param_2 + 0x10))(param_2,0x214,&local_228,local_230);
  return iVar1 == 0 && local_230[0] == 0x214;
}

