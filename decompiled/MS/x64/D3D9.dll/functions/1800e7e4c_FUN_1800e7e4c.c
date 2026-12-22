/*
 * FUN_1800e7e4c at 1800e7e4c
 * undefined __fastcall FUN_1800e7e4c(undefined8 * param_1)
 * Address ranges: 1800e7e4c-1800e7e82
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e7e4c(undefined8 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  FUN_1800f9cf0((LPVOID)param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_1800f9cf0((LPVOID)*param_1);
  return;
}

