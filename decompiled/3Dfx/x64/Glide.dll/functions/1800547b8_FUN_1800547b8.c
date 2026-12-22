/*
 * FUN_1800547b8 at 1800547b8
 * undefined8 * __fastcall FUN_1800547b8(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 1800547b8-1800547e2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800547b8(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180063e38;
  if ((param_2 & 1) != 0) {
    FUN_18005c7e8(param_1);
  }
  return param_1;
}

