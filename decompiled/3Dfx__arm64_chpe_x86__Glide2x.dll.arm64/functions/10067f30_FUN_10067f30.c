/*
 * FUN_10067f30 at 10067f30
 * undefined FUN_10067f30(void)
 * Address ranges: 10067f30-10067f8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_10067f30(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 3;
  *param_1 = 0;
  *puVar1 = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  (*(code *)PTR_FUN_1009d0b0)(puVar1);
  param_1[4] = *puVar1;
  return param_1;
}

