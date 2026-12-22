/*
 * FUN_10088230 at 10088230
 * undefined FUN_10088230(void)
 * Address ranges: 10088230-10088253
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_10088230(undefined1 *param_1,undefined1 param_2,int param_3)

{
  undefined1 *puVar1;
  
  if (param_3 != 0) {
    puVar1 = param_1;
    do {
      *puVar1 = param_2;
      puVar1 = puVar1 + 1;
    } while (puVar1 != param_1 + param_3);
  }
  return param_1;
}

