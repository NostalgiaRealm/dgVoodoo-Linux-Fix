/*
 * FUN_180044810 at 180044810
 * undefined8 * __cdecl FUN_180044810(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180044810-180044813
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180044810(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180065d30;
  FUN_1800442c0((longlong)param_1);
  FUN_180058a68(param_1);
  if ((param_2 & 1) != 0) {
    FUN_180060b48(param_1);
  }
  return param_1;
}

