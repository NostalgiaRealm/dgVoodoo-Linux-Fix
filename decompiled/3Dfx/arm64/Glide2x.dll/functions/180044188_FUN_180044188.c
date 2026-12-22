/*
 * FUN_180044188 at 180044188
 * undefined __cdecl FUN_180044188(undefined8 * param_1)
 * Address ranges: 180044188-1800441cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180044188(undefined8 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  thunk_FUN_18005fca0((LPVOID)param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  thunk_FUN_18005fca0((LPVOID)*param_1);
  return;
}

