/*
 * FUN_10061122 at 10061122
 * LPCSTR __cdecl FUN_10061122(LPCSTR param_1)
 * Address ranges: 10061122-1006113c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR __cdecl FUN_10061122(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

