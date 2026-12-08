/*
 * FUN_140013748 at 140013748
 * undefined8 * __cdecl FUN_140013748(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 140013748-14001374b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140013748(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_140028d50;
  if ((param_2 & 1) != 0) {
    FUN_140024c28(param_1);
  }
  return param_1;
}

