/*
 * FUN_18005a4c8 at 18005a4c8
 * undefined8 * __cdecl FUN_18005a4c8(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18005a4c8-18005a4cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18005a4c8(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &DAT_180069108;
  if ((param_2 & 1) != 0) {
    FUN_180063220(param_1);
  }
  return param_1;
}

