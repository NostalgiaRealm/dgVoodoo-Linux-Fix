/*
 * FUN_180046678 at 180046678
 * undefined __cdecl FUN_180046678(undefined8 * param_1)
 * Address ranges: 180046678-1800466bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180046678(undefined8 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  thunk_FUN_180060b48((LPVOID)param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  thunk_FUN_180060b48((LPVOID)*param_1);
  return;
}

