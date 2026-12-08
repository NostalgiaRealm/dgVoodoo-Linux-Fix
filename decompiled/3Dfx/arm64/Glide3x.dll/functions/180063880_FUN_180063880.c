/*
 * FUN_180063880 at 180063880
 * LPCSTR __cdecl FUN_180063880(LPCSTR param_1)
 * Address ranges: 180063880-1800638bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR FUN_180063880(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

