/*
 * FUN_1400174b8 at 1400174b8
 * uint __cdecl FUN_1400174b8(longlong param_1, LPCWSTR param_2, undefined4 param_3)
 * Address ranges: 1400174b8-140017537
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1400174b8(longlong param_1,LPCWSTR param_2,undefined4 param_3)

{
  uint uVar1;
  undefined **local_30;
  HANDLE local_28;
  undefined1 local_20;
  
  local_30 = &PTR_FUN_140028828;
  local_20 = 1;
  local_28 = CreateFileW(param_2,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  uVar1 = FUN_140016028(param_1,&local_30,param_3);
  FUN_14000f580(&local_30);
  return uVar1;
}

