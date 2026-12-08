/*
 * FUN_10060fb2 at 10060fb2
 * LPCSTR __cdecl FUN_10060fb2(LPCSTR param_1)
 * Address ranges: 10060fb2-10060fcc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPCSTR __cdecl FUN_10060fb2(LPCSTR param_1)

{
  DWORD cchLength;
  
  cchLength = lstrlenA(param_1);
  CharLowerBuffA(param_1,cchLength);
  return param_1;
}

