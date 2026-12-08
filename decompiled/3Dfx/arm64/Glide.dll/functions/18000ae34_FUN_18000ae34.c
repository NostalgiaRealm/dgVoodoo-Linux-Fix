/*
 * FUN_18000ae34 at 18000ae34
 * undefined8 * __cdecl FUN_18000ae34(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18000ae34-18000ae67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18000ae34(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180063cf8;
  if ((param_2 & 1) != 0) {
    FUN_180060b48(param_1);
  }
  return param_1;
}

