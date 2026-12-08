/*
 * FUN_180046e08 at 180046e08
 * undefined8 * __cdecl FUN_180046e08(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180046e08-180046e0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180046e08(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180064ec8;
  if ((param_2 & 1) != 0) {
    FUN_18005fcd8(param_1);
  }
  return param_1;
}

