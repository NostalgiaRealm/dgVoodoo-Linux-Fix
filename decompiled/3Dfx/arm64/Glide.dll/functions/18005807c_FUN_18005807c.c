/*
 * FUN_18005807c at 18005807c
 * undefined8 * __cdecl FUN_18005807c(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18005807c-1800580af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18005807c(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &DAT_180066f18;
  if ((param_2 & 1) != 0) {
    FUN_180060b48(param_1);
  }
  return param_1;
}

