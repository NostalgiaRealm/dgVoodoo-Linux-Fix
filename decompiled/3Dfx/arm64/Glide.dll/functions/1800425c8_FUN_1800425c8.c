/*
 * FUN_1800425c8 at 1800425c8
 * undefined8 * __cdecl FUN_1800425c8(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 1800425c8-1800425cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800425c8(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180065c80;
  FUN_180042070((longlong)param_1);
  FUN_180058468(param_1);
  if ((param_2 & 1) != 0) {
    FUN_180060520(param_1);
  }
  return param_1;
}

