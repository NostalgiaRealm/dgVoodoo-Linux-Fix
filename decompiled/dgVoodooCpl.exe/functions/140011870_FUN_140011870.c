/*
 * FUN_140011870 at 140011870
 * undefined8 * __fastcall FUN_140011870(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 140011870-14001189a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140011870(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_140028cf8;
  if ((param_2 & 1) != 0) {
    FUN_140024510(param_1);
  }
  return param_1;
}

