/*
 * FUN_18005c0b0 at 18005c0b0
 * undefined8 * __fastcall FUN_18005c0b0(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18005c0b0-18005c0fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18005c0b0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_18005f440;
  if (((HANDLE)param_1[1] != (HANDLE)0x0) && (*(char *)(param_1 + 2) != '\0')) {
    CloseHandle((HANDLE)param_1[1]);
  }
  if ((param_2 & 1) != 0) {
    FUN_18005c338(param_1);
  }
  return param_1;
}

