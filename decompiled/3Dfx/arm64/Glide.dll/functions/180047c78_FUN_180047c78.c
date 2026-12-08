/*
 * FUN_180047c78 at 180047c78
 * undefined8 * __cdecl FUN_180047c78(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180047c78-180047c7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180047c78(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180065ec8;
  if ((param_2 & 1) != 0) {
    FUN_180060b48(param_1);
  }
  return param_1;
}

