/*
 * FUN_1005258f at 1005258f
 * LPCSTR __cdecl FUN_1005258f(LPCSTR param_1)
 * Address ranges: 1005258f-100525a9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR __cdecl FUN_1005258f(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

