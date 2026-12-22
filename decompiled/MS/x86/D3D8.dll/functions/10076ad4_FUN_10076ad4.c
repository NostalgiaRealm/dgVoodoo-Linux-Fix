/*
 * FUN_10076ad4 at 10076ad4
 * undefined __fastcall FUN_10076ad4(undefined4 * param_1)
 * Address ranges: 10076ad4-10076b02
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10076ad4(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_100b44f0;
  DeleteObject((HGDIOBJ)param_1[5]);
  DeleteObject((HGDIOBJ)param_1[4]);
  UnmapViewOfFile((LPCVOID)param_1[2]);
  CloseHandle((HANDLE)param_1[1]);
  return;
}

