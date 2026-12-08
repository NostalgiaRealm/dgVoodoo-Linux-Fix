/*
 * FUN_1800ea24c at 1800ea24c
 * undefined __fastcall FUN_1800ea24c(undefined8 * param_1)
 * Address ranges: 1800ea24c-1800ea282
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ea24c(undefined8 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  FUN_1800fc3d0((LPVOID)param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_1800fc3d0((LPVOID)*param_1);
  return;
}

