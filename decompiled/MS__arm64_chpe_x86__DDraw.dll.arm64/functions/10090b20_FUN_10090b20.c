/*
 * FUN_10090b20 at 10090b20
 * undefined FUN_10090b20(void)
 * Address ranges: 10090b20-10090bc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10090b20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  
  iVar1 = (*(code *)PTR_FUN_100ba0a4)(param_1,param_2,param_3);
  if ((iVar1 != 0) && (iVar1 = (*(code *)PTR_FUN_100ba140)(param_1,iVar1), iVar1 != 0)) {
    uVar2 = FUN_10091600(iVar1);
    uVar3 = FUN_10090a68(param_1,param_2,param_3,uVar2);
    if ((uVar3 & 1) != 0) {
      return uVar2;
    }
    FUN_10091620(uVar2);
  }
  return 0;
}

