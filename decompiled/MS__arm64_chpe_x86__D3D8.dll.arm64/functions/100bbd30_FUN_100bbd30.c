/*
 * FUN_100bbd30 at 100bbd30
 * undefined FUN_100bbd30(void)
 * Address ranges: 100bbd30-100bbd6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100bbd30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = 0;
  if (**(int **)(param_1 + -0x4e10) != 0) {
    iVar1 = **(int **)(param_1 + -0x4e10) + -8;
  }
  uVar2 = FUN_100bfbf0(iVar1,param_2,param_3,param_4);
  return uVar2;
}

