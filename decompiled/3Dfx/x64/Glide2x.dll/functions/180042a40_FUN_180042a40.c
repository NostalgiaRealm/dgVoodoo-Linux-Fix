/*
 * FUN_180042a40 at 180042a40
 * undefined8 * __fastcall FUN_180042a40(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180042a40-180042a6a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180042a40(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180062de0;
  if ((param_2 & 1) != 0) {
    FUN_18005c338(param_1);
  }
  return param_1;
}

