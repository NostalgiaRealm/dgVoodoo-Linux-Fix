/*
 * FUN_100d0274 at 100d0274
 * LPCSTR __cdecl FUN_100d0274(LPCSTR param_1)
 * Address ranges: 100d0274-100d028e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR __cdecl FUN_100d0274(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

