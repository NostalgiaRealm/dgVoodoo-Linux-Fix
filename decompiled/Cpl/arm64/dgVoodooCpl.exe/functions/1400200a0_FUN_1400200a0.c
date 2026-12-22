/*
 * FUN_1400200a0 at 1400200a0
 * bool __cdecl FUN_1400200a0(undefined8 param_1, longlong * param_2)
 * Address ranges: 1400200a0-14002011f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1400200a0(undefined8 param_1,longlong *param_2)

{
  int iVar1;
  undefined8 *extraout_x13;
  int local_230 [2];
  undefined8 local_228;
  undefined8 auStack_220 [66];
  
  FUN_14000a7e0(auStack_220);
  local_228 = 0x28745474544;
  thunk_FUN_140001000(auStack_220,extraout_x13,0x20c);
  local_230[0] = 0;
  iVar1 = (**(code **)(*param_2 + 0x10))(param_2,0x214,&local_228,local_230);
  return iVar1 == 0 && local_230[0] == 0x214;
}

