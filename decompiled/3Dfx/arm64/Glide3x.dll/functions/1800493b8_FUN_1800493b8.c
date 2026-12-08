/*
 * FUN_1800493b8 at 1800493b8
 * undefined __cdecl FUN_1800493b8(undefined8 * param_1)
 * Address ranges: 1800493b8-1800493fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800493b8(undefined8 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  thunk_FUN_180063830((LPVOID)param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  thunk_FUN_180063830((LPVOID)*param_1);
  return;
}

