/*
 * FUN_180058a40 at 180058a40
 * undefined8 * __fastcall FUN_180058a40(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180058a40-180058a6a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180058a40(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1800ffe00;
  if ((param_2 & 1) != 0) {
    FUN_1800f9cf0(param_1);
  }
  return param_1;
}

