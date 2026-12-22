/*
 * FUN_180009fe8 at 180009fe8
 * undefined8 * __cdecl FUN_180009fe8(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180009fe8-180009feb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180009fe8(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180061d40;
  if ((param_2 & 1) != 0) {
    FUN_18005fca0(param_1);
  }
  return param_1;
}

