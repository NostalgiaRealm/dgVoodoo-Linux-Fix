/*
 * FUN_180009fec at 180009fec
 * undefined8 * __cdecl FUN_180009fec(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180009fec-18000a01f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180009fec(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180061d40;
  if ((param_2 & 1) != 0) {
    FUN_18005fca0(param_1);
  }
  return param_1;
}

