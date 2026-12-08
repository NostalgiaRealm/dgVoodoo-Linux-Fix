/*
 * FUN_18005dcb0 at 18005dcb0
 * LPCSTR __fastcall FUN_18005dcb0(LPCSTR param_1)
 * Address ranges: 18005dcb0-18005dcd2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR FUN_18005dcb0(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

