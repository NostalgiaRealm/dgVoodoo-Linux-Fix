/*
 * FUN_18005fcf0 at 18005fcf0
 * LPCSTR __cdecl FUN_18005fcf0(LPCSTR param_1)
 * Address ranges: 18005fcf0-18005fd2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR FUN_18005fcf0(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

