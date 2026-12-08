/*
 * FUN_180034408 at 180034408
 * undefined8 * __fastcall FUN_180034408(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180034408-180034432
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180034408(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1801029e0;
  if ((param_2 & 1) != 0) {
    FUN_1800fc3d0(param_1);
  }
  return param_1;
}

