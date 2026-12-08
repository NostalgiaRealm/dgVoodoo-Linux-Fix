/*
 * FUN_1005599f at 1005599f
 * LPCSTR __cdecl FUN_1005599f(LPCSTR param_1)
 * Address ranges: 1005599f-100559b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR __cdecl FUN_1005599f(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

