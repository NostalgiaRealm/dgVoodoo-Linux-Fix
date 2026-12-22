/*
 * FUN_180045ff8 at 180045ff8
 * undefined8 * __cdecl FUN_180045ff8(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180045ff8-180045ffb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180045ff8(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180065e18;
  if ((param_2 & 1) != 0) {
    FUN_180060520(param_1);
  }
  return param_1;
}

