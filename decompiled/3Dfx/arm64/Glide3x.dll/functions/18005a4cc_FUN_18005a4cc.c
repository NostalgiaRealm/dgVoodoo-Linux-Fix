/*
 * FUN_18005a4cc at 18005a4cc
 * undefined8 * __cdecl FUN_18005a4cc(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18005a4cc-18005a4ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18005a4cc(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &DAT_180069108;
  if ((param_2 & 1) != 0) {
    FUN_180063220(param_1);
  }
  return param_1;
}

