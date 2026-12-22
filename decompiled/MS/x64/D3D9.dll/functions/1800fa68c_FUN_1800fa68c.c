/*
 * FUN_1800fa68c at 1800fa68c
 * undefined1 * __fastcall FUN_1800fa68c(undefined1 * param_1, undefined1 param_2, longlong param_3)
 * Address ranges: 1800fa68c-1800fa6ad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_1800fa68c(undefined1 *param_1,undefined1 param_2,longlong param_3)

{
  undefined1 *puVar1;
  
  puVar1 = param_1;
  if (param_3 != 0) {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      *puVar1 = param_2;
      puVar1 = puVar1 + 1;
    }
  }
  return param_1;
}

