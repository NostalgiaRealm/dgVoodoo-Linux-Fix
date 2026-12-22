/*
 * FUN_180060570 at 180060570
 * LPCSTR __cdecl FUN_180060570(LPCSTR param_1)
 * Address ranges: 180060570-1800605af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR FUN_180060570(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

