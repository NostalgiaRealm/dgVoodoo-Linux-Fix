/*
 * FUN_180041cb8 at 180041cb8
 * undefined __fastcall FUN_180041cb8(undefined8 * param_1)
 * Address ranges: 180041cb8-180041cee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180041cb8(undefined8 *param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  FUN_18005c7e8((LPVOID)param_1[2]);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_18005c7e8((LPVOID)*param_1);
  return;
}

