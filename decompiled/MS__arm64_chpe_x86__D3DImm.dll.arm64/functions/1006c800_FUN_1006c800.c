/*
 * FUN_1006c800 at 1006c800
 * undefined FUN_1006c800(void)
 * Address ranges: 1006c800-1006c857
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006c800(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = FUN_1006ccd8(iVar1 + 4,&DAT_100a4430);
  uVar2 = FUN_10066200(iVar1,param_2,param_3,uVar2);
  return uVar2;
}

