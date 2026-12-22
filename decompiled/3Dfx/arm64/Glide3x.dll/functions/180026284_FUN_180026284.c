/*
 * FUN_180026284 at 180026284
 * undefined8 * __cdecl FUN_180026284(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180026284-1800262b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180026284(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1800667a0;
  if ((param_2 & 1) != 0) {
    FUN_180063220(param_1);
  }
  return param_1;
}

