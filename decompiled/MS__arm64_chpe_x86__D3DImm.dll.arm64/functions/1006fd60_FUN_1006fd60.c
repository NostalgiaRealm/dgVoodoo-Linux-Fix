/*
 * FUN_1006fd60 at 1006fd60
 * undefined FUN_1006fd60(void)
 * Address ranges: 1006fd60-1006fdbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1006fd60(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 3;
  *param_1 = 0;
  *puVar1 = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  (*(code *)PTR_FUN_100a1058)(puVar1);
  param_1[4] = *puVar1;
  return param_1;
}

