/*
 * FUN_1011ec60 at 1011ec60
 * undefined FUN_1011ec60(void)
 * Address ranges: 1011ec60-1011ec83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_1011ec60(undefined1 *param_1,undefined1 param_2,int param_3)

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

