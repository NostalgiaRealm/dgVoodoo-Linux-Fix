/*
 * FUN_101315f8 at 101315f8
 * undefined FUN_101315f8(void)
 * Address ranges: 101315f8-1013165f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_101315f8(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_10161460;
  *(undefined1 *)(param_1 + 2) = 1;
  uVar1 = (*(code *)PTR_FUN_1016d054)(param_2,0x80000000,1,0,3,0x80,0);
  param_1[1] = uVar1;
  return param_1;
}

