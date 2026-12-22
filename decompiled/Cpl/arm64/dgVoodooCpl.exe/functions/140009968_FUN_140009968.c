/*
 * FUN_140009968 at 140009968
 * bool __cdecl FUN_140009968(undefined8 param_1, int param_2, LPWSTR param_3, int param_4)
 * Address ranges: 140009968-140009993
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_140009968(undefined8 param_1,int param_2,LPWSTR param_3,int param_4)

{
  int iVar1;
  
  iVar1 = LoadStringW((HINSTANCE)0x0,param_2 + 0x2000,param_3,param_4);
  return iVar1 != 0;
}

