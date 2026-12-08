/*
 * FUN_10054d80 at 10054d80
 * undefined FUN_10054d80(void)
 * Address ranges: 10054d80-10054e23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10054d80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  
  iVar1 = (*(code *)PTR_FUN_1009d040)(param_1,param_2,param_3);
  if ((iVar1 != 0) && (iVar1 = (*(code *)PTR_FUN_1009d0d8)(param_1,iVar1), iVar1 != 0)) {
    uVar2 = FUN_1007a130(iVar1);
    uVar3 = FUN_10054cc8(param_1,param_2,param_3,uVar2);
    if ((uVar3 & 1) != 0) {
      return uVar2;
    }
    FUN_1007a150(uVar2);
  }
  return 0;
}

