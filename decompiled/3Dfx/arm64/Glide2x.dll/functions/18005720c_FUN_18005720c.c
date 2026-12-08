/*
 * FUN_18005720c at 18005720c
 * undefined8 * __cdecl FUN_18005720c(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18005720c-18005723f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18005720c(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &DAT_180065f18;
  if ((param_2 & 1) != 0) {
    FUN_18005fcd8(param_1);
  }
  return param_1;
}

