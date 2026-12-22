/*
 * FUN_1800571b4 at 1800571b4
 * undefined8 * __cdecl FUN_1800571b4(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 1800571b4-1800571e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800571b4(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &DAT_180065e68;
  if ((param_2 & 1) != 0) {
    FUN_18005fca0(param_1);
  }
  return param_1;
}

