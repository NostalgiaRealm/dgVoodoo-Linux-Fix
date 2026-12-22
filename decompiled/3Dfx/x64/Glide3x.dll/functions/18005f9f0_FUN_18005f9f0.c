/*
 * FUN_18005f9f0 at 18005f9f0
 * undefined1 * __fastcall FUN_18005f9f0(undefined1 * param_1, undefined1 param_2, longlong param_3)
 * Address ranges: 18005f9f0-18005fa11
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_18005f9f0(undefined1 *param_1,undefined1 param_2,longlong param_3)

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

