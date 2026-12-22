/*
 * FUN_140014b28 at 140014b28
 * undefined8 * __cdecl FUN_140014b28(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 140014b28-140014b2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140014b28(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_140029ee0;
  FUN_1400148e0(param_1);
  FUN_1400142f0(param_1);
  if ((param_2 & 1) != 0) {
    FUN_1400257c0(param_1);
  }
  return param_1;
}

