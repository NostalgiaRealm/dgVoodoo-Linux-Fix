/*
 * FUN_18005892c at 18005892c
 * undefined8 * __fastcall FUN_18005892c(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18005892c-180058956
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18005892c(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1801007c0;
  if ((param_2 & 1) != 0) {
    FUN_1800f9cf0(param_1);
  }
  return param_1;
}

