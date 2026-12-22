/*
 * FUN_180036cb4 at 180036cb4
 * undefined8 * __cdecl FUN_180036cb4(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180036cb4-180036d0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180036cb4(undefined8 *param_1,ulonglong param_2)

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

