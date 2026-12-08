/*
 * FUN_180045808 at 180045808
 * undefined __cdecl FUN_180045808(undefined8 * param_1)
 * Address ranges: 180045808-18004584b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180045808(undefined8 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  thunk_FUN_18005fcd8((LPVOID)param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  thunk_FUN_18005fcd8((LPVOID)*param_1);
  return;
}

