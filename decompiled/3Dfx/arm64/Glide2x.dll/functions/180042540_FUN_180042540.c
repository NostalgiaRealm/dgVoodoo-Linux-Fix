/*
 * FUN_180042540 at 180042540
 * DWORD __cdecl FUN_180042540(HMODULE param_1, LPCWSTR param_2, LPCWSTR param_3)
 * Address ranges: 180042540-18004258f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

DWORD FUN_180042540(HMODULE param_1,LPCWSTR param_2,LPCWSTR param_3)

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

