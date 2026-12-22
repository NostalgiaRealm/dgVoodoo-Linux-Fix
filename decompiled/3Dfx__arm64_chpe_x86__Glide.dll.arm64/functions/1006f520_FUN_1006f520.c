/*
 * FUN_1006f520 at 1006f520
 * undefined FUN_1006f520(void)
 * Address ranges: 1006f520-1006f583
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1006f520(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar1 = param_1 + 3;
  *puVar1 = 0;
  param_1[4] = 0;
  (*(code *)PTR_FUN_100a70b0)(puVar1);
  param_1[4] = *puVar1;
  return param_1;
}

