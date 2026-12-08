/*
 * FUN_101319e0 at 101319e0
 * undefined FUN_101319e0(void)
 * Address ranges: 101319e0-10131a83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_101319e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  
  iVar1 = (*(code *)PTR_FUN_1016d078)(param_1,param_2,param_3);
  if ((iVar1 != 0) && (iVar1 = (*(code *)PTR_FUN_1016d110)(param_1,iVar1), iVar1 != 0)) {
    uVar2 = FUN_10132720(iVar1);
    uVar3 = FUN_10131928(param_1,param_2,param_3,uVar2);
    if ((uVar3 & 1) != 0) {
      return uVar2;
    }
    FUN_10132740(uVar2);
  }
  return 0;
}

