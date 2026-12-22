/*
 * FUN_18005c368 at 18005c368
 * LPCSTR __fastcall FUN_18005c368(LPCSTR param_1)
 * Address ranges: 18005c368-18005c38a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR FUN_18005c368(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

