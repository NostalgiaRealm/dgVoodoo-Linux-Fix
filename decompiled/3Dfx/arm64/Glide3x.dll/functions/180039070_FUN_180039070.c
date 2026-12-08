/*
 * FUN_180039070 at 180039070
 * DWORD __cdecl FUN_180039070(longlong param_1)
 * Address ranges: 180039070-1800390af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

DWORD FUN_180039070(longlong param_1)

{
  BOOL BVar1;
  LARGE_INTEGER local_10 [2];
  
  BVar1 = GetFileSizeEx(*(HANDLE *)(param_1 + 8),local_10);
  if ((BVar1 != 0) && (local_10[0].s.HighPart == 0)) {
    return local_10[0].s.LowPart;
  }
  return 0;
}

