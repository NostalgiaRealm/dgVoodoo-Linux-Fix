/*
 * FUN_180033cd8 at 180033cd8
 * undefined8 * __cdecl FUN_180033cd8(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180033cd8-180033cdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180033cd8(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180065a10;
  if ((param_2 & 1) != 0) {
    FUN_180060b48(param_1);
  }
  return param_1;
}

