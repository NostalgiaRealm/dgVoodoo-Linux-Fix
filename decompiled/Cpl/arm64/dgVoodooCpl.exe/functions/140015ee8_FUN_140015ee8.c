/*
 * FUN_140015ee8 at 140015ee8
 * undefined8 * __cdecl FUN_140015ee8(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 140015ee8-140015eeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140015ee8(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1400292e0;
  if ((param_2 & 1) != 0) {
    FUN_140024c28(param_1);
  }
  return param_1;
}

