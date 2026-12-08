/*
 * FUN_180043d20 at 180043d20
 * undefined8 * __fastcall FUN_180043d20(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180043d20-180043d4a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180043d20(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180063eb0;
  if ((param_2 & 1) != 0) {
    FUN_18005d7d0(param_1);
  }
  return param_1;
}

