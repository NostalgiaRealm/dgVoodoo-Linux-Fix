/*
 * FUN_180057a34 at 180057a34
 * undefined8 * __cdecl FUN_180057a34(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180057a34-180057a67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180057a34(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &DAT_180066e68;
  if ((param_2 & 1) != 0) {
    FUN_180060520(param_1);
  }
  return param_1;
}

