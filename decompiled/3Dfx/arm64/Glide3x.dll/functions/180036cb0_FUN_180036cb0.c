/*
 * FUN_180036cb0 at 180036cb0
 * undefined8 * __cdecl FUN_180036cb0(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180036cb0-180036cb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180036cb0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180066cd8;
  if (((HANDLE)param_1[1] != (HANDLE)0x0) && (*(char *)(param_1 + 2) != '\0')) {
    CloseHandle((HANDLE)param_1[1]);
  }
  if ((param_2 & 1) != 0) {
    FUN_180063220(param_1);
  }
  return param_1;
}

