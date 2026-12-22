/*
 * FUN_1008d850 at 1008d850
 * undefined FUN_1008d850(void)
 * Address ranges: 1008d850-1008d977
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008d850(int param_1,int param_2)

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
        FUN_1007d030(param_1,iVar4);
        *piVar2 = 0;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *puVar1);
  }
  iVar4 = *(int *)(param_2 + 0xd84);
  if (iVar4 != -1) {
    iVar5 = *(int *)(iVar6 + 0x1cd8);
    iVar3 = iVar5 + 0x1c;
    (*(code *)PTR_FUN_100c90b0)(iVar3);
    FUN_1007d9c0(iVar5,iVar4,2);
    (*(code *)PTR_FUN_100c9100)(iVar3);
  }
  iVar4 = *(int *)(param_2 + 0xd88);
  if (iVar4 != -1) {
    iVar3 = *(int *)(iVar6 + 0x1cdc);
    iVar6 = iVar3 + 0x1c;
    (*(code *)PTR_FUN_100c90b0)(iVar6);
    FUN_1007d9c0(iVar3,iVar4,2);
    (*(code *)PTR_FUN_100c9100)(iVar6);
  }
  *puVar1 = 0;
  return;
}

