/*
 * FUN_1800439a4 at 1800439a4
 * undefined8 * __cdecl FUN_1800439a4(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 1800439a4-1800439eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800439a4(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180064d30;
  FUN_180043450((longlong)param_1);
  FUN_180057bf8(param_1);
  if ((param_2 & 1) != 0) {
    FUN_18005fcd8(param_1);
  }
  return param_1;
}

