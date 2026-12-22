/*
 * FUN_18000a948 at 18000a948
 * undefined8 * __cdecl FUN_18000a948(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18000a948-18000a94b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18000a948(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180062d40;
  if ((param_2 & 1) != 0) {
    FUN_180060520(param_1);
  }
  return param_1;
}

