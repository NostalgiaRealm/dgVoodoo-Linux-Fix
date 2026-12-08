/*
 * FUN_180057c94 at 180057c94
 * undefined8 * __fastcall FUN_180057c94(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180057c94-180057cbe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180057c94(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180067198;
  if ((param_2 & 1) != 0) {
    FUN_180060c00(param_1);
  }
  return param_1;
}

