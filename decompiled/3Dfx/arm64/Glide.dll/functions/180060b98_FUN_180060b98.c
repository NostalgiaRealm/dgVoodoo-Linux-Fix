/*
 * FUN_180060b98 at 180060b98
 * LPCSTR __cdecl FUN_180060b98(LPCSTR param_1)
 * Address ranges: 180060b98-180060bd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR FUN_180060b98(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

