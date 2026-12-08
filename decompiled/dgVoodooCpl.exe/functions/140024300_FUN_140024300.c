/*
 * FUN_140024300 at 140024300
 * undefined8 * __fastcall FUN_140024300(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 140024300-14002434e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140024300(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_140026370;
  if (((HANDLE)param_1[1] != (HANDLE)0x0) && (*(char *)(param_1 + 2) != '\0')) {
    CloseHandle((HANDLE)param_1[1]);
  }
  if ((param_2 & 1) != 0) {
    FUN_140024510(param_1);
  }
  return param_1;
}

