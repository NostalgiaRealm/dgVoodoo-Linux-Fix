/*
 * FUN_100d1ea0 at 100d1ea0
 * undefined FUN_100d1ea0(void)
 * Address ranges: 100d1ea0-100d1edf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d1ea0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = 0;
  if (**(int **)(param_1 + -0x4e10) != 0) {
    iVar1 = **(int **)(param_1 + -0x4e10) + -8;
  }
  uVar2 = FUN_100d6960(iVar1,param_2,param_3,param_4);
  return uVar2;
}

