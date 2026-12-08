/*
 * FUN_1007ad10 at 1007ad10
 * undefined FUN_1007ad10(void)
 * Address ranges: 1007ad10-1007ad3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_1007ad10(undefined1 *param_1,undefined1 param_2,int param_3)

{
  undefined1 *puVar1;
  
  if (param_3 != 0) {
    puVar1 = param_1;
    do {
      *puVar1 = param_2;
      puVar1 = puVar1 + 1;
    } while (puVar1 != param_1 + param_3);
    do {
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return param_1;
}

