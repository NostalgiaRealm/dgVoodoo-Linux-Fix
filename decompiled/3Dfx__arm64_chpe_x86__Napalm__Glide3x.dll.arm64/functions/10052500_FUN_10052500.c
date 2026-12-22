/*
 * FUN_10052500 at 10052500
 * undefined FUN_10052500(void)
 * Address ranges: 10052500-10052567
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10052500(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_100a9144;
  *(undefined1 *)(param_1 + 2) = 1;
  uVar1 = (*(code *)PTR_FUN_100b2018)(param_2,0x80000000,1,0,3,0x80,0);
  param_1[1] = uVar1;
  return param_1;
}

