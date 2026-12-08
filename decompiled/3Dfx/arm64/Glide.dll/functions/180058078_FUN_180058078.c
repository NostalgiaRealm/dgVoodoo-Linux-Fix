/*
 * FUN_180058078 at 180058078
 * undefined8 * __cdecl FUN_180058078(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180058078-18005807b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180058078(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &DAT_180066f18;
  if ((param_2 & 1) != 0) {
    FUN_180060b48(param_1);
  }
  return param_1;
}

