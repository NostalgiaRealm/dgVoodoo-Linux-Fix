/*
 * FUN_180041914 at 180041914
 * undefined8 * __cdecl FUN_180041914(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180041914-18004195b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180041914(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180064bb0;
  FUN_1800417f0((longlong)param_1);
  FUN_180057be8(param_1);
  if ((param_2 & 1) != 0) {
    FUN_18005fca0(param_1);
  }
  return param_1;
}

