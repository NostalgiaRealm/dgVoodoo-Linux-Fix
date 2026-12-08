/*
 * FUN_140013220 at 140013220
 * undefined8 * __cdecl FUN_140013220(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 140013220-140013223
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140013220(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_140028c68;
  FUN_140012d58(param_1);
  FUN_140013fc8(param_1);
  if ((param_2 & 1) != 0) {
    FUN_140024c28(param_1);
  }
  return param_1;
}

