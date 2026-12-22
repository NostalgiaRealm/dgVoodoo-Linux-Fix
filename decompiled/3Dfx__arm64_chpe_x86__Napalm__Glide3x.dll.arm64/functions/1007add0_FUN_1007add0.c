/*
 * FUN_1007add0 at 1007add0
 * undefined FUN_1007add0(void)
 * Address ranges: 1007add0-1007aeff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007add0(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  (*(code *)PTR_FUN_100b203c)(param_1 + 0x4a0);
  puVar1 = (uint *)(param_1 + 0x4c8);
  if (*puVar1 != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0x4c4) + uVar5 * 4) == param_2) {
        if (uVar5 != 0xffffffff) goto LAB_1007aec8;
        break;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *puVar1);
  }
  piVar4 = (int *)(param_1 + 0x4c4);
  puVar2 = (uint *)(param_1 + 0x4cc);
  uVar5 = *puVar2;
  if (*(uint *)(param_1 + 0x4c8) == uVar5) {
    uVar3 = uVar5 << 1;
    if (uVar5 == 0) {
      uVar3 = 0x10;
    }
    iVar6 = uVar3 * 4;
    if (uVar3 >> 0x1e != 0) {
      iVar6 = -1;
    }
    iVar6 = FUN_1008d240(iVar6);
    if (iVar6 == 0) goto LAB_1007aec8;
    FUN_1008d9a0(iVar6,*piVar4,((ulonglong)*puVar2 & 0x3fffffff) << 2);
    FUN_1008d260(*piVar4);
    *piVar4 = iVar6;
    *puVar2 = uVar3;
  }
  *(int *)(*piVar4 + *puVar1 * 4) = param_2;
  *puVar1 = *puVar1 + 1;
LAB_1007aec8:
  (*(code *)PTR_FUN_100b2090)(param_1 + 0x4a0);
  return;
}

