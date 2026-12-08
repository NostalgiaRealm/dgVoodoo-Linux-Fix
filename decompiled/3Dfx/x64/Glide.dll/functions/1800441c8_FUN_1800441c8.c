/*
 * FUN_1800441c8 at 1800441c8
 * undefined8 * __fastcall FUN_1800441c8(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 1800441c8-1800441f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800441c8(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180063eb0;
  if ((param_2 & 1) != 0) {
    FUN_18005dc80(param_1);
  }
  return param_1;
}

