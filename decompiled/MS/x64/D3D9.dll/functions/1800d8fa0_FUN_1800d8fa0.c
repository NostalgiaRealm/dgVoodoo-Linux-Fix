/*
 * FUN_1800d8fa0 at 1800d8fa0
 * undefined8 * __fastcall FUN_1800d8fa0(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 1800d8fa0-1800d8fca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800d8fa0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1801071b8;
  if ((param_2 & 1) != 0) {
    FUN_1800fc3d0(param_1);
  }
  return param_1;
}

