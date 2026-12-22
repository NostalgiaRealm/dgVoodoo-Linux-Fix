/*
 * FUN_140009378 at 140009378
 * bool __cdecl FUN_140009378(undefined8 param_1, int param_2, LPWSTR param_3, int param_4)
 * Address ranges: 140009378-1400093a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_140009378(undefined8 param_1,int param_2,LPWSTR param_3,int param_4)

{
  int iVar1;
  
  iVar1 = LoadStringW((HINSTANCE)0x0,param_2 + 0x4100,param_3,param_4);
  return iVar1 != 0;
}

