/*
 * FUN_1004f92f at 1004f92f
 * LPCSTR __cdecl FUN_1004f92f(LPCSTR param_1)
 * Address ranges: 1004f92f-1004f949
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR __cdecl FUN_1004f92f(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

