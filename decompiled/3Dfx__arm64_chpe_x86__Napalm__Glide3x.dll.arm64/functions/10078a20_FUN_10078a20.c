/*
 * FUN_10078a20 at 10078a20
 * undefined FUN_10078a20(void)
 * Address ranges: 10078a20-10078a83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_10078a20(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar1 = param_1 + 3;
  *puVar1 = 0;
  param_1[4] = 0;
  (*(code *)PTR_FUN_100b20b0)(puVar1);
  param_1[4] = *puVar1;
  return param_1;
}

