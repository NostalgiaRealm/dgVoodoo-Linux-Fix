/*
 * FUN_10083708 at 10083708
 * undefined FUN_10083708(void)
 * Address ranges: 10083708-1008382f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10083708(int param_1,int param_2)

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
        FUN_100680b0(param_1,iVar4);
        *piVar2 = 0;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *puVar1);
  }
  iVar4 = *(int *)(param_2 + 0xd84);
  if (iVar4 != -1) {
    iVar5 = *(int *)(iVar6 + 0x1cd8);
    iVar3 = iVar5 + 0x1c;
    (*(code *)PTR_FUN_100aa03c)(iVar3);
    FUN_100691b0(iVar5,iVar4,2);
    (*(code *)PTR_FUN_100aa090)(iVar3);
  }
  iVar4 = *(int *)(param_2 + 0xd88);
  if (iVar4 != -1) {
    iVar3 = *(int *)(iVar6 + 0x1cdc);
    iVar6 = iVar3 + 0x1c;
    (*(code *)PTR_FUN_100aa03c)(iVar6);
    FUN_100691b0(iVar3,iVar4,2);
    (*(code *)PTR_FUN_100aa090)(iVar6);
  }
  *puVar1 = 0;
  return;
}

