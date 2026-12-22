/*
 * FUN_180041140 at 180041140
 * DWORD __cdecl FUN_180041140(HMODULE param_1, LPCWSTR param_2, LPCWSTR param_3)
 * Address ranges: 180041140-18004118f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

DWORD FUN_180041140(HMODULE param_1,LPCWSTR param_2,LPCWSTR param_3)

{
  DWORD DVar1;
  HRSRC hResInfo;
  
  hResInfo = FindResourceW(param_1,param_2,param_3);
  if (hResInfo != (HRSRC)0x0) {
    DVar1 = SizeofResource(param_1,hResInfo);
    return DVar1;
  }
  return 0;
}

