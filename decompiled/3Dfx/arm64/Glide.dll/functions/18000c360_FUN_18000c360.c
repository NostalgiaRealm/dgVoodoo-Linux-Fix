/*
 * FUN_18000c360 at 18000c360
 * uint __cdecl FUN_18000c360(longlong param_1, LPCWSTR param_2, undefined4 param_3)
 * Address ranges: 18000c360-18000c3df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18000c360(longlong param_1,LPCWSTR param_2,undefined4 param_3)

{
  uint uVar1;
  undefined **local_30;
  HANDLE local_28;
  undefined1 local_20;
  
  local_30 = &PTR_FUN_180062a40;
  local_20 = 1;
  local_28 = CreateFileW(param_2,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  uVar1 = FUN_18000af70(param_1,&local_30,param_3);
  FUN_180009730(&local_30);
  return uVar1;
}

