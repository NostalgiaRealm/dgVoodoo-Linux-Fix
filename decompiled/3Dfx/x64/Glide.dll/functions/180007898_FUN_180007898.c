/*
 * FUN_180007898 at 180007898
 * undefined8 * __fastcall FUN_180007898(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180007898-1800078c2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180007898(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_18005fdb8;
  if ((param_2 & 1) != 0) {
    FUN_18005c7e8(param_1);
  }
  return param_1;
}

