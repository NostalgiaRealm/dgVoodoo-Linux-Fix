/*
 * FUN_1012b850 at 1012b850
 * undefined FUN_1012b850(void)
 * Address ranges: 1012b850-1012b8b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1012b850(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar1 = param_1 + 3;
  *puVar1 = 0;
  param_1[4] = 0;
  (*(code *)PTR_FUN_101910e8)(puVar1);
  param_1[4] = *puVar1;
  return param_1;
}

