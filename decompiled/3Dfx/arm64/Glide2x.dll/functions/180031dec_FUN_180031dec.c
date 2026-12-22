/*
 * FUN_180031dec at 180031dec
 * undefined8 * __cdecl FUN_180031dec(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180031dec-180031e1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180031dec(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180064960;
  if ((param_2 & 1) != 0) {
    FUN_18005fca0(param_1);
  }
  return param_1;
}

