/*
 * FUN_1400240a0 at 1400240a0
 * bool __fastcall FUN_1400240a0(HINSTANCE param_1, UINT param_2, LPWSTR param_3, int param_4)
 * Address ranges: 1400240a0-1400240b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1400240a0(HINSTANCE param_1,UINT param_2,LPWSTR param_3,int param_4)

{
  int iVar1;
  
  iVar1 = LoadStringW(param_1,param_2,param_3,param_4);
  return iVar1 != 0;
}

