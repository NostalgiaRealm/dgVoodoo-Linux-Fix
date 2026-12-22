/*
 * FUN_10046038 at 10046038
 * undefined FUN_10046038(void)
 * Address ranges: 10046038-1004615f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10046038(int param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_10045bd0(param_1);
  puVar1 = (undefined4 *)(param_1 + 0xa4);
  FUN_10064350(*puVar1,*(undefined4 *)(param_2 + 1));
  FUN_10064350(*puVar1,*(undefined4 *)param_2);
  FUN_10064350(*puVar1,*(undefined4 *)((int)param_2 + 4));
  *param_2 = 0;
  iVar3 = *(int *)(param_2 + 2);
  if (iVar3 != -1) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xa8) + 0x161c);
    iVar2 = iVar4 + 0x1c;
    (*(code *)PTR_FUN_100a703c)(iVar2);
    FUN_10065450(iVar4,iVar3,2);
    (*(code *)PTR_FUN_100a7090)(iVar2);
  }
  iVar3 = *(int *)((int)param_2 + 0xc);
  if (iVar3 != -1) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xa8) + 0x1618);
    iVar2 = iVar4 + 0x1c;
    (*(code *)PTR_FUN_100a703c)(iVar2);
    FUN_10065450(iVar4,iVar3,2);
    (*(code *)PTR_FUN_100a7090)(iVar2);
  }
  *(int *)((int)param_2 + 0xc) = -1;
  *(int *)(param_2 + 2) = -1;
  return;
}

