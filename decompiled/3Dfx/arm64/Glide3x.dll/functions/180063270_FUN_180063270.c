/*
 * FUN_180063270 at 180063270
 * LPCSTR __cdecl FUN_180063270(LPCSTR param_1)
 * Address ranges: 180063270-1800632af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR FUN_180063270(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

