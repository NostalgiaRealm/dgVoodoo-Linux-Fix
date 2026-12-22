/*
 * FUN_10111550 at 10111550
 * undefined FUN_10111550(void)
 * Address ranges: 10111550-10111677
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10111550(int param_1,int param_2)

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
        FUN_10101550(param_1,iVar4);
        *piVar2 = 0;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *puVar1);
  }
  iVar4 = *(int *)(param_2 + 0xd84);
  if (iVar4 != -1) {
    iVar5 = *(int *)(iVar6 + 0x1cd8);
    iVar3 = iVar5 + 0x1c;
    (*(code *)PTR_FUN_10154074)(iVar3);
    FUN_100f8ed0(iVar5,iVar4,2);
    (*(code *)PTR_FUN_101540c0)(iVar3);
  }
  iVar4 = *(int *)(param_2 + 0xd88);
  if (iVar4 != -1) {
    iVar3 = *(int *)(iVar6 + 0x1cdc);
    iVar6 = iVar3 + 0x1c;
    (*(code *)PTR_FUN_10154074)(iVar6);
    FUN_100f8ed0(iVar3,iVar4,2);
    (*(code *)PTR_FUN_101540c0)(iVar6);
  }
  *puVar1 = 0;
  return;
}

