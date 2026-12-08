/*
 * FUN_180009f00 at 180009f00
 * undefined8 * __cdecl FUN_180009f00(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180009f00-180009f03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180009f00(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180062cf8;
  if ((param_2 & 1) != 0) {
    FUN_18005fcd8(param_1);
  }
  return param_1;
}

