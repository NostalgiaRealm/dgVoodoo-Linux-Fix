/*
 * FUN_10074900 at 10074900
 * undefined FUN_10074900(void)
 * Address ranges: 10074900-10074963
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_10074900(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar1 = param_1 + 3;
  *puVar1 = 0;
  param_1[4] = 0;
  (*(code *)PTR_FUN_100a9058)(puVar1);
  param_1[4] = *puVar1;
  return param_1;
}

