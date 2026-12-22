/*
 * FUN_100718d0 at 100718d0
 * undefined FUN_100718d0(void)
 * Address ranges: 100718d0-100719ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100718d0(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  (*(code *)PTR_FUN_100a703c)(param_1 + 0x4a0);
  puVar1 = (uint *)(param_1 + 0x4c8);
  if (*puVar1 != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0x4c4) + uVar5 * 4) == param_2) {
        if (uVar5 != 0xffffffff) goto LAB_100719c8;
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
    iVar6 = FUN_10083f60(iVar6);
    if (iVar6 == 0) goto LAB_100719c8;
    FUN_100846c0(iVar6,*piVar4,((ulonglong)*puVar2 & 0x3fffffff) << 2);
    FUN_10083f80(*piVar4);
    *piVar4 = iVar6;
    *puVar2 = uVar3;
  }
  *(int *)(*piVar4 + *puVar1 * 4) = param_2;
  *puVar1 = *puVar1 + 1;
LAB_100719c8:
  (*(code *)PTR_FUN_100a7090)(param_1 + 0x4a0);
  return;
}

