/*
 * FUN_18004519c at 18004519c
 * undefined __fastcall FUN_18004519c(undefined8 * param_1)
 * Address ranges: 18004519c-1800451d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004519c(undefined8 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  FUN_180060c00((LPVOID)param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_180060c00((LPVOID)*param_1);
  return;
}

