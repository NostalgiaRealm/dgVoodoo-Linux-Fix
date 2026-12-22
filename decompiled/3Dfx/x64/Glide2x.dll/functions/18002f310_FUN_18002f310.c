/*
 * FUN_18002f310 at 18002f310
 * undefined8 * __fastcall FUN_18002f310(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18002f310-18002f33a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18002f310(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180062988;
  if ((param_2 & 1) != 0) {
    FUN_18005c338(param_1);
  }
  return param_1;
}

