/*
 * FUN_180045778 at 180045778
 * undefined8 * __cdecl FUN_180045778(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180045778-18004577b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180045778(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180064e18;
  if ((param_2 & 1) != 0) {
    FUN_18005fca0(param_1);
  }
  return param_1;
}

