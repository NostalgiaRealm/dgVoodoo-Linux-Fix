/*
 * FUN_18002fe10 at 18002fe10
 * undefined __fastcall FUN_18002fe10(undefined8 * param_1)
 * Address ranges: 18002fe10-18002fe66
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002fe10(undefined8 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_1800ff510;
  if ((HGDIOBJ)param_1[0xb] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0xb]);
    param_1[0xb] = 0;
    param_1[0x10] = 0;
  }
  (**(code **)(*(longlong *)param_1[2] + 0x20))();
  *param_1 = &PTR_LAB_1800ffa80;
  FUN_1800f9cf0((LPVOID)param_1[3]);
  return;
}

