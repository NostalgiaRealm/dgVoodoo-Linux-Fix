/*
 * FUN_180048dac at 180048dac
 * undefined8 * __cdecl FUN_180048dac(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180048dac-180048ddf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180048dac(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1800680b0;
  if ((param_2 & 1) != 0) {
    FUN_180063220(param_1);
  }
  return param_1;
}

