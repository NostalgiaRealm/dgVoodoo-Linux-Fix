/*
 * FUN_100500af at 100500af
 * LPCSTR __cdecl FUN_100500af(LPCSTR param_1)
 * Address ranges: 100500af-100500c9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR __cdecl FUN_100500af(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

