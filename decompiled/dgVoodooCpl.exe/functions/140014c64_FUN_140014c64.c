/*
 * FUN_140014c64 at 140014c64
 * undefined8 * __fastcall FUN_140014c64(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 140014c64-140014c8e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140014c64(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_140029278;
  if ((param_2 & 1) != 0) {
    FUN_140024c18(param_1);
  }
  return param_1;
}

