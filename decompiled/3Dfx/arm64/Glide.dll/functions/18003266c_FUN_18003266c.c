/*
 * FUN_18003266c at 18003266c
 * undefined8 * __cdecl FUN_18003266c(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18003266c-18003269f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18003266c(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180065960;
  if ((param_2 & 1) != 0) {
    FUN_180060520(param_1);
  }
  return param_1;
}

