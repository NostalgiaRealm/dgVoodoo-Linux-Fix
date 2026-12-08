/*
 * FUN_100ad8c4 at 100ad8c4
 * LPCSTR __cdecl FUN_100ad8c4(LPCSTR param_1)
 * Address ranges: 100ad8c4-100ad8de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR __cdecl FUN_100ad8c4(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

