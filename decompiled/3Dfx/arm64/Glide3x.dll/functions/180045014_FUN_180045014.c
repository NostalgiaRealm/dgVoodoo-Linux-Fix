/*
 * FUN_180045014 at 180045014
 * undefined8 * __cdecl FUN_180045014(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180045014-18004505b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180045014(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180067e48;
  FUN_180044ef0((longlong)param_1);
  FUN_18005af00(param_1);
  if ((param_2 & 1) != 0) {
    FUN_180063220(param_1);
  }
  return param_1;
}

