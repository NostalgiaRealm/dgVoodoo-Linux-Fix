/*
 * FUN_180034254 at 180034254
 * undefined8 * __fastcall FUN_180034254(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180034254-18003427e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180034254(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1800ffe00;
  if ((param_2 & 1) != 0) {
    FUN_1800f9cf0(param_1);
  }
  return param_1;
}

