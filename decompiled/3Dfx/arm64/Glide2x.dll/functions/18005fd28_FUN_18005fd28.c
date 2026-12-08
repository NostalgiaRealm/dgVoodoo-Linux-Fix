/*
 * FUN_18005fd28 at 18005fd28
 * LPCSTR __cdecl FUN_18005fd28(LPCSTR param_1)
 * Address ranges: 18005fd28-18005fd67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR FUN_18005fd28(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

