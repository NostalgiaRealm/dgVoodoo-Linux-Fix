/*
 * FUN_140016204 at 140016204
 * undefined8 * __cdecl FUN_140016204(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 140016204-140016237
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140016204(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_14002a2e0;
  if ((param_2 & 1) != 0) {
    FUN_1400257c0(param_1);
  }
  return param_1;
}

