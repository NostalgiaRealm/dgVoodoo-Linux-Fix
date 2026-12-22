/*
 * FUN_180043bc4 at 180043bc4
 * undefined __fastcall FUN_180043bc4(undefined8 * param_1)
 * Address ranges: 180043bc4-180043bfa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180043bc4(undefined8 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  FUN_18005f508((LPVOID)param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_18005f508((LPVOID)*param_1);
  return;
}

