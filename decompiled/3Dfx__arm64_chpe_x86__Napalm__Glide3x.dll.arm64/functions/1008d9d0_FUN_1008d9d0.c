/*
 * FUN_1008d9d0 at 1008d9d0
 * undefined FUN_1008d9d0(void)
 * Address ranges: 1008d9d0-1008d9f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_1008d9d0(undefined1 *param_1,undefined1 param_2,int param_3)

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

