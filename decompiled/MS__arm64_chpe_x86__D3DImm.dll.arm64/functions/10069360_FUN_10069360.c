/*
 * FUN_10069360 at 10069360
 * undefined FUN_10069360(void)
 * Address ranges: 10069360-100693b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10069360(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = FUN_10069a68(iVar1 + 4,&DAT_1009c400);
  uVar2 = FUN_10062810(iVar1,param_2,param_3,uVar2);
  return uVar2;
}

