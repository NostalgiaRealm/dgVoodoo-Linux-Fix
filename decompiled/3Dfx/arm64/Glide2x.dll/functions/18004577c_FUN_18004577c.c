/*
 * FUN_18004577c at 18004577c
 * undefined8 * __cdecl FUN_18004577c(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18004577c-1800457af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18004577c(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180064e18;
  if ((param_2 & 1) != 0) {
    FUN_18005fca0(param_1);
  }
  return param_1;
}

