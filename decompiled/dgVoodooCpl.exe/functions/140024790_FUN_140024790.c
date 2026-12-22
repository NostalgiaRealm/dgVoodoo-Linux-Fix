/*
 * FUN_140024790 at 140024790
 * bool __fastcall FUN_140024790(HINSTANCE param_1, UINT param_2, LPWSTR param_3, int param_4)
 * Address ranges: 140024790-1400247a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_140024790(HINSTANCE param_1,UINT param_2,LPWSTR param_3,int param_4)

{
  int iVar1;
  
  iVar1 = LoadStringW(param_1,param_2,param_3,param_4);
  return iVar1 != 0;
}

