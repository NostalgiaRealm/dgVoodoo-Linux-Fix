/*
 * FUN_180032e6c at 180032e6c
 * undefined8 * __cdecl FUN_180032e6c(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180032e6c-180032e9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180032e6c(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180064a10;
  if ((param_2 & 1) != 0) {
    FUN_18005fcd8(param_1);
  }
  return param_1;
}

