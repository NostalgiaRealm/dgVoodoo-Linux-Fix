/*
 * FUN_1008ca41 at 1008ca41
 * undefined __fastcall FUN_1008ca41(undefined4 * param_1)
 * Address ranges: 1008ca41-1008ca6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1008ca41(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_100d7c80;
  DeleteObject((HGDIOBJ)param_1[5]);
  DeleteObject((HGDIOBJ)param_1[4]);
  UnmapViewOfFile((LPCVOID)param_1[2]);
  CloseHandle((HANDLE)param_1[1]);
  return;
}

