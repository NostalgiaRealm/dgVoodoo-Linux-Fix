/*
 * FUN_180044a08 at 180044a08
 * undefined __cdecl FUN_180044a08(undefined8 * param_1)
 * Address ranges: 180044a08-180044a4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180044a08(undefined8 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  thunk_FUN_180060520((LPVOID)param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  thunk_FUN_180060520((LPVOID)*param_1);
  return;
}

