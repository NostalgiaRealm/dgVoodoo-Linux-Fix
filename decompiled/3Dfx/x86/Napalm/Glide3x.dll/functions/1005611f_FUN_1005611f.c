/*
 * FUN_1005611f at 1005611f
 * LPCSTR __cdecl FUN_1005611f(LPCSTR param_1)
 * Address ranges: 1005611f-10056139
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR __cdecl FUN_1005611f(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

