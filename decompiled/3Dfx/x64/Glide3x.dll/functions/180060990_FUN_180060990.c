/*
 * FUN_180060990 at 180060990
 * undefined8 * __fastcall FUN_180060990(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180060990-1800609de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180060990(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1800624b8;
  if (((HANDLE)param_1[1] != (HANDLE)0x0) && (*(char *)(param_1 + 2) != '\0')) {
    CloseHandle((HANDLE)param_1[1]);
  }
  if ((param_2 & 1) != 0) {
    FUN_180060c00(param_1);
  }
  return param_1;
}

