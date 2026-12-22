/*
 * FUN_100be369 at 100be369
 * undefined4 __stdcall FUN_100be369(undefined4 param_1, int * param_2, int * param_3)
 * Address ranges: 100be369-100be3ca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100be369(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_40 [32];
  undefined4 local_20;
  
  (**(code **)(*param_3 + 0x28))(param_3,local_40);
  iVar3 = FUN_100baeea(local_20);
  uVar4 = FUN_100baf2f(local_20);
  iVar1 = param_2[3];
  iVar2 = *param_2;
  iVar5 = FUN_100bae41(local_20);
  if (iVar3 != 0) {
    iVar5 = iVar3;
  }
  return (int)(0x1000000 / (ulonglong)((uint)(iVar5 * (iVar1 - iVar2)) / uVar4 + 0xff & 0xffffff00))
  ;
}

