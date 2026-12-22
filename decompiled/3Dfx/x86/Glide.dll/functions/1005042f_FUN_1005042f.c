/*
 * FUN_1005042f at 1005042f
 * LPCSTR __cdecl FUN_1005042f(LPCSTR param_1)
 * Address ranges: 1005042f-10050449
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR __cdecl FUN_1005042f(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

