/*
 * FUN_140013528 at 140013528
 * undefined8 * __cdecl FUN_140013528(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 140013528-14001352b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140013528(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_140029c68;
  FUN_140013088(param_1);
  FUN_1400142f0(param_1);
  if ((param_2 & 1) != 0) {
    FUN_1400257c0(param_1);
  }
  return param_1;
}

