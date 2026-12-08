/*
 * FUN_180050c90 at 180050c90
 * undefined8 __cdecl FUN_180050c90(undefined8 param_1, ulonglong param_2)
 * Address ranges: 180050c90-180050c93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180050c90(undefined8 *param_1,ulonglong param_2)

{
  FUN_180050c28(param_1);
  if ((param_2 & 1) != 0) {
    FUN_18005fcd8(param_1);
  }
  return param_1;
}

