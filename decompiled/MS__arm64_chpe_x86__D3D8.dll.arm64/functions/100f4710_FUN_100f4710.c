/*
 * FUN_100f4710 at 100f4710
 * undefined FUN_100f4710(void)
 * Address ranges: 100f4710-100f4773
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_100f4710(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar1 = param_1 + 3;
  *puVar1 = 0;
  param_1[4] = 0;
  (*(code *)PTR_FUN_101540e8)(puVar1);
  param_1[4] = *puVar1;
  return param_1;
}

