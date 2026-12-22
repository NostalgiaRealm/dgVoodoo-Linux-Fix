/*
 * FUN_100d0b84 at 100d0b84
 * LPCSTR __cdecl FUN_100d0b84(LPCSTR param_1)
 * Address ranges: 100d0b84-100d0b9e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR __cdecl FUN_100d0b84(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

