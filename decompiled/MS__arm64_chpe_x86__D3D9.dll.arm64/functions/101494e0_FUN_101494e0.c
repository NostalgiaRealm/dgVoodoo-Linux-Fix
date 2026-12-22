/*
 * FUN_101494e0 at 101494e0
 * undefined FUN_101494e0(void)
 * Address ranges: 101494e0-10149607
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101494e0(int param_1,int param_2)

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
        FUN_10138690(param_1,iVar4);
        *piVar2 = 0;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *puVar1);
  }
  iVar4 = *(int *)(param_2 + 0xd84);
  if (iVar4 != -1) {
    iVar5 = *(int *)(iVar6 + 0x1cd8);
    iVar3 = iVar5 + 0x1c;
    (*(code *)PTR_FUN_10191078)(iVar3);
    FUN_10130010(iVar5,iVar4,2);
    (*(code *)PTR_FUN_101910c4)(iVar3);
  }
  iVar4 = *(int *)(param_2 + 0xd88);
  if (iVar4 != -1) {
    iVar3 = *(int *)(iVar6 + 0x1cdc);
    iVar6 = iVar3 + 0x1c;
    (*(code *)PTR_FUN_10191078)(iVar6);
    FUN_10130010(iVar3,iVar4,2);
    (*(code *)PTR_FUN_101910c4)(iVar6);
  }
  *puVar1 = 0;
  return;
}

