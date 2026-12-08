/*
 * FUN_100828e8 at 100828e8
 * undefined FUN_100828e8(void)
 * Address ranges: 100828e8-10082a17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100828e8(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  puVar1 = (uint *)(param_2 + 0x20);
  uVar6 = 0;
  iVar5 = param_1 + *(int *)(param_2 + 8) * 0x1700;
  if (*puVar1 != 0) {
    do {
      iVar3 = *(int *)(param_2 + 0xd7c + uVar6 * 4);
      if (iVar3 != 0) {
        FUN_10072730(param_1,iVar3);
        *(undefined4 *)(param_2 + uVar6 * 4 + 0xd7c) = 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *puVar1);
  }
  iVar3 = *(int *)(param_2 + 0xd84);
  if (iVar3 != -1) {
    iVar4 = *(int *)(iVar5 + 0x1cd8);
    iVar2 = iVar4 + 0x1c;
    (*(code *)PTR_FUN_100ba0a0)(iVar2);
    FUN_10072f98(iVar4,iVar3,2);
    (*(code *)PTR_FUN_100ba0f0)(iVar2);
  }
  iVar3 = *(int *)(param_2 + 0xd88);
  if (iVar3 != -1) {
    iVar2 = *(int *)(iVar5 + 0x1cdc);
    iVar5 = iVar2 + 0x1c;
    (*(code *)PTR_FUN_100ba0a0)(iVar5);
    FUN_10072f98(iVar2,iVar3,2);
    (*(code *)PTR_FUN_100ba0f0)(iVar5);
  }
  *puVar1 = 0;
  return;
}

