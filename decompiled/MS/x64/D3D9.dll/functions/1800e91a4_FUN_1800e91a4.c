/*
 * FUN_1800e91a4 at 1800e91a4
 * undefined8 * __fastcall FUN_1800e91a4(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 1800e91a4-1800e91ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800e91a4(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180107f68;
  if ((param_2 & 1) != 0) {
    FUN_1800fc3d0(param_1);
  }
  return param_1;
}

