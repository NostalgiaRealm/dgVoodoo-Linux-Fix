/*
 * FUN_1005b050 at 1005b050
 * undefined FUN_1005b050(void)
 * Address ranges: 1005b050-1005b153
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005b050(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*(code *)PTR_FUN_100a7040)(param_1,param_2,param_3);
  if ((iVar1 != 0) && (iVar1 = (*(code *)PTR_FUN_100a70d8)(param_1,iVar1), iVar1 != 0)) {
    uVar2 = FUN_10083f60(iVar1);
    iVar1 = (*(code *)PTR_FUN_100a7040)(param_1,param_2,param_3);
    if (iVar1 != 0) {
      iVar3 = (*(code *)PTR_FUN_100a70d8)(param_1,iVar1);
      if (((iVar3 != 0) && (iVar1 = (*(code *)PTR_FUN_100a7098)(param_1,iVar1), iVar1 != 0)) &&
         (iVar1 = (*(code *)PTR_FUN_100a709c)(iVar1), iVar1 != 0)) {
        FUN_100846c0(uVar2,iVar1,iVar3);
        return uVar2;
      }
    }
    FUN_10083f80(uVar2);
  }
  return 0;
}

