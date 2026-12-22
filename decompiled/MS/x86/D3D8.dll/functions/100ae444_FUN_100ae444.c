/*
 * FUN_100ae444 at 100ae444
 * LPCSTR __cdecl FUN_100ae444(LPCSTR param_1)
 * Address ranges: 100ae444-100ae45e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR __cdecl FUN_100ae444(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

