/*
 * FUN_18021cd00 at 18021cd00
 * undefined FUN_18021cd00(void)
 * Address ranges: 18021cd00-18021cd1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_18021cd00(undefined1 *param_1,undefined1 param_2,longlong param_3)

{
  undefined1 *puVar1;
  
  puVar1 = param_1;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *puVar1 = param_2;
    puVar1 = puVar1 + 1;
  }
  return param_1;
}

