/*
 * FUN_18003cad8 at 18003cad8
 * undefined8 * __fastcall FUN_18003cad8(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18003cad8-18003cb02
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18003cad8(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180100060;
  if ((param_2 & 1) != 0) {
    FUN_1800f9cf0(param_1);
  }
  return param_1;
}

