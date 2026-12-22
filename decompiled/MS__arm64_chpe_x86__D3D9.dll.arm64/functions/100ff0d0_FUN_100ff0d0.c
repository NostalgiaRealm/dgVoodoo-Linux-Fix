/*
 * FUN_100ff0d0 at 100ff0d0
 * undefined FUN_100ff0d0(void)
 * Address ranges: 100ff0d0-100ff0e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100ff0d0(int param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0x6cc);
  param_2[1] = *(undefined8 *)(param_1 + 0x6d4);
  *param_2 = uVar1;
  return 0;
}

