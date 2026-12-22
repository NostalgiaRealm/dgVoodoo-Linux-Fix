/*
 * FUN_10089020 at 10089020
 * undefined FUN_10089020(void)
 * Address ranges: 10089020-10089123
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10089020(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*(code *)PTR_FUN_100a9018)(param_1,param_2,&DAT_100a6828);
  if ((iVar1 != 0) && (iVar1 = (*(code *)PTR_FUN_100a9070)(param_1,iVar1), iVar1 != 0)) {
    uVar2 = FUN_100895c0(iVar1);
    iVar1 = (*(code *)PTR_FUN_100a9018)(param_1,param_2,&DAT_100a6828);
    if (iVar1 != 0) {
      iVar3 = (*(code *)PTR_FUN_100a9070)(param_1,iVar1);
      if (((iVar3 != 0) && (iVar1 = (*(code *)PTR_FUN_100a904c)(param_1,iVar1), iVar1 != 0)) &&
         (iVar1 = (*(code *)PTR_FUN_100a9050)(iVar1), iVar1 != 0)) {
        FUN_10089700(uVar2,iVar1,iVar3);
        return uVar2;
      }
    }
    FUN_100895e0(uVar2);
  }
  return 0;
}

