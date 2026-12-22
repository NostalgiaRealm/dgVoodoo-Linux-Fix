/*
 * FUN_140013a64 at 140013a64
 * undefined8 * __cdecl FUN_140013a64(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 140013a64-140013a97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140013a64(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_140029d50;
  if ((param_2 & 1) != 0) {
    FUN_1400257c0(param_1);
  }
  return param_1;
}

