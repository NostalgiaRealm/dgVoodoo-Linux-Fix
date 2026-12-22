/*
 * FUN_1006c5d0 at 1006c5d0
 * undefined FUN_1006c5d0(void)
 * Address ranges: 1006c5d0-1006c627
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006c5d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = FUN_1006ccd8(iVar1 + 4,&DAT_100a4420);
  uVar2 = FUN_10066200(iVar1,param_2,param_3,uVar2);
  return uVar2;
}

