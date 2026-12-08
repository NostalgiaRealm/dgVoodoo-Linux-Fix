/*
 * FUN_180030470 at 180030470
 * undefined8 * __fastcall FUN_180030470(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180030470-18003049a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180030470(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180063a58;
  if ((param_2 & 1) != 0) {
    FUN_18005d7d0(param_1);
  }
  return param_1;
}

