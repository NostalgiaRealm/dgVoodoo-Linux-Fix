/*
 * FUN_10052dcf at 10052dcf
 * LPCSTR __cdecl FUN_10052dcf(LPCSTR param_1)
 * Address ranges: 10052dcf-10052de9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR __cdecl FUN_10052dcf(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

