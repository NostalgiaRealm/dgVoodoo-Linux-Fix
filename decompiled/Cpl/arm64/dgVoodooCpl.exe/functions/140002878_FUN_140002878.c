/*
 * FUN_140002878 at 140002878
 * bool __cdecl FUN_140002878(undefined8 param_1, int param_2, LPWSTR param_3, int param_4)
 * Address ranges: 140002878-1400028a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_140002878(undefined8 param_1,int param_2,LPWSTR param_3,int param_4)

{
  int iVar1;
  
  iVar1 = LoadStringW((HINSTANCE)0x0,param_2 + 0x4200,param_3,param_4);
  return iVar1 != 0;
}

