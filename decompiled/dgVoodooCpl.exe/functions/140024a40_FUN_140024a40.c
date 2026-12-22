/*
 * FUN_140024a40 at 140024a40
 * DWORD __fastcall FUN_140024a40(longlong param_1)
 * Address ranges: 140024a40-140024a6d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

DWORD FUN_140024a40(longlong param_1)

{
  BOOL BVar1;
  LARGE_INTEGER local_res8 [4];
  
  BVar1 = GetFileSizeEx(*(HANDLE *)(param_1 + 8),local_res8);
  if ((BVar1 != 0) && (local_res8[0].s.HighPart == 0)) {
    return local_res8[0].s.LowPart;
  }
  return 0;
}

