/*
 * FUN_1001ef97 at 1001ef97
 * undefined __fastcall FUN_1001ef97(undefined4 * param_1)
 * Address ranges: 1001ef97-1001efc5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001ef97(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_1006446c;
  DeleteObject((HGDIOBJ)param_1[5]);
  DeleteObject((HGDIOBJ)param_1[4]);
  UnmapViewOfFile((LPCVOID)param_1[2]);
  CloseHandle((HANDLE)param_1[1]);
  return;
}

