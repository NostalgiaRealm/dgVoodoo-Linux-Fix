/*
 * FUN_140014b34 at 140014b34
 * undefined8 * __fastcall FUN_140014b34(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 140014b34-140014b5e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140014b34(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_140029288;
  if ((param_2 & 1) != 0) {
    FUN_140024510(param_1);
  }
  return param_1;
}

