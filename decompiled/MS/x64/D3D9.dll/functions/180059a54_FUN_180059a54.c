/*
 * FUN_180059a54 at 180059a54
 * undefined8 * __fastcall FUN_180059a54(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180059a54-180059a7e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180059a54(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1801033a0;
  if ((param_2 & 1) != 0) {
    FUN_1800fc3d0(param_1);
  }
  return param_1;
}

