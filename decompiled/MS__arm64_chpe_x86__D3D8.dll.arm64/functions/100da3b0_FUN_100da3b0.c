/*
 * FUN_100da3b0 at 100da3b0
 * undefined FUN_100da3b0(void)
 * Address ranges: 100da3b0-100da40f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_100da3b0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 3;
  *param_1 = 0;
  *puVar1 = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  (*(code *)PTR_FUN_101340e4)(puVar1);
  param_1[4] = *puVar1;
  return param_1;
}

