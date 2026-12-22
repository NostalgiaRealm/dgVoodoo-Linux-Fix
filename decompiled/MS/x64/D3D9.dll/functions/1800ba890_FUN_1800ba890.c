/*
 * FUN_1800ba890 at 1800ba890
 * undefined8 * __fastcall FUN_1800ba890(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 1800ba890-1800ba8ba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800ba890(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180102d88;
  if ((param_2 & 1) != 0) {
    FUN_1800f9cf0(param_1);
  }
  return param_1;
}

