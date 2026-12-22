/*
 * FUN_1006cb00 at 1006cb00
 * undefined FUN_1006cb00(void)
 * Address ranges: 1006cb00-1006cb57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006cb00(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = FUN_1006ccd8(iVar1 + 4,&DAT_100a4440);
  uVar2 = FUN_10066200(iVar1,param_2,param_3,uVar2);
  return uVar2;
}

