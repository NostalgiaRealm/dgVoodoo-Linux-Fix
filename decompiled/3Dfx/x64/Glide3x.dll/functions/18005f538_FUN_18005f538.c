/*
 * FUN_18005f538 at 18005f538
 * LPCSTR __fastcall FUN_18005f538(LPCSTR param_1)
 * Address ranges: 18005f538-18005f55a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR FUN_18005f538(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

