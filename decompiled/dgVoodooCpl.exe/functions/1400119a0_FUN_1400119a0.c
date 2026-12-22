/*
 * FUN_1400119a0 at 1400119a0
 * undefined8 * __fastcall FUN_1400119a0(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 1400119a0-1400119ca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1400119a0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_140028ce8;
  if ((param_2 & 1) != 0) {
    FUN_140024c18(param_1);
  }
  return param_1;
}

