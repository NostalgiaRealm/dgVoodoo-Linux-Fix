/*
 * FUN_1007fd08 at 1007fd08
 * undefined FUN_1007fd08(void)
 * Address ranges: 1007fd08-1007fe2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007fd08(int param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  puVar1 = (uint *)(param_2 + 0x20);
  uVar7 = 0;
  iVar6 = param_1 + *(int *)(param_2 + 8) * 0x1700;
  if (*puVar1 != 0) {
    do {
      piVar2 = (int *)(param_2 + uVar7 * 4 + 0xd7c);
      iVar4 = *piVar2;
      if (iVar4 != 0) {
        FUN_10064350(param_1,iVar4);
        *piVar2 = 0;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *puVar1);
  }
  iVar4 = *(int *)(param_2 + 0xd84);
  if (iVar4 != -1) {
    iVar5 = *(int *)(iVar6 + 0x1cd8);
    iVar3 = iVar5 + 0x1c;
    (*(code *)PTR_FUN_100a703c)(iVar3);
    FUN_10065450(iVar5,iVar4,2);
    (*(code *)PTR_FUN_100a7090)(iVar3);
  }
  iVar4 = *(int *)(param_2 + 0xd88);
  if (iVar4 != -1) {
    iVar3 = *(int *)(iVar6 + 0x1cdc);
    iVar6 = iVar3 + 0x1c;
    (*(code *)PTR_FUN_100a703c)(iVar6);
    FUN_10065450(iVar3,iVar4,2);
    (*(code *)PTR_FUN_100a7090)(iVar6);
  }
  *puVar1 = 0;
  return;
}

