/*
 * FUN_14000fb50 at 14000fb50
 * undefined8 * __cdecl FUN_14000fb50(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 14000fb50-14000fb53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_14000fb50(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_140029828;
  if (((HANDLE)param_1[1] != (HANDLE)0x0) && (*(char *)(param_1 + 2) != '\0')) {
    CloseHandle((HANDLE)param_1[1]);
  }
  if ((param_2 & 1) != 0) {
    FUN_1400257c0(param_1);
  }
  return param_1;
}

