/*
 * FUN_1800a8a70 at 1800a8a70
 * undefined __fastcall FUN_1800a8a70(undefined8 * param_1)
 * Address ranges: 1800a8a70-1800a8afe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a8a70(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180101f38;
  param_1[3] = &PTR_FUN_180100f80;
  param_1[4] = &PTR_D3DPERF_SetMarker_180100f70;
  FUN_1800f9cf0((LPVOID)param_1[0x201f]);
  param_1[0x201f] = 0;
  param_1[0x2020] = 0;
  FUN_1800f9cf0((LPVOID)0x0);
  param_1[4] = &PTR_D3DPERF_SetMarker_180101f28;
  DeleteObject((HGDIOBJ)param_1[9]);
  DeleteObject((HGDIOBJ)param_1[8]);
  UnmapViewOfFile((LPCVOID)param_1[6]);
  CloseHandle((HANDLE)param_1[5]);
  *param_1 = &PTR_FUN_1801020d0;
  return;
}

