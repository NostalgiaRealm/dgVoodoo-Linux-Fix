/*
 * FUN_180054304 at 180054304
 * undefined8 * __fastcall FUN_180054304(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180054304-18005432e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180054304(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180063e38;
  if ((param_2 & 1) != 0) {
    FUN_18005c338(param_1);
  }
  return param_1;
}

