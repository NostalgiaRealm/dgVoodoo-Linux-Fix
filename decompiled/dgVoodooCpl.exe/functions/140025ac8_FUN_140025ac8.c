/*
 * FUN_140025ac8 at 140025ac8
 * undefined1 * __fastcall FUN_140025ac8(undefined1 * param_1, undefined1 param_2, longlong param_3)
 * Address ranges: 140025ac8-140025ae9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_140025ac8(undefined1 *param_1,undefined1 param_2,longlong param_3)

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

