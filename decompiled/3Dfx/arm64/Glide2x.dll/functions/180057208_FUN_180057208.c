/*
 * FUN_180057208 at 180057208
 * undefined8 * __cdecl FUN_180057208(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180057208-18005720b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180057208(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &DAT_180065f18;
  if ((param_2 & 1) != 0) {
    FUN_18005fcd8(param_1);
  }
  return param_1;
}

