/*
 * FUN_18005c818 at 18005c818
 * LPCSTR __fastcall FUN_18005c818(LPCSTR param_1)
 * Address ranges: 18005c818-18005c83a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR FUN_18005c818(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

