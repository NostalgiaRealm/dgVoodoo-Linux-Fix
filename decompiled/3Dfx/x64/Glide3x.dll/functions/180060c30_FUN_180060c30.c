/*
 * FUN_180060c30 at 180060c30
 * LPCSTR __fastcall FUN_180060c30(LPCSTR param_1)
 * Address ranges: 180060c30-180060c52
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR FUN_180060c30(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

