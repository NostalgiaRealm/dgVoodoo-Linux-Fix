/*
 * FUN_100249f9 at 100249f9
 * undefined4 __stdcall FUN_100249f9(int param_1, int param_2)
 * Address ranges: 100249f9-10024be7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100249f9(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  byte bVar6;
  byte bVar7;
  int *piVar8;
  byte bVar9;
  bool bVar10;
  
  bVar9 = 0;
  piVar8 = *(int **)(param_1 + 4);
  piVar4 = (int *)((uint)piVar8 & *(uint *)(param_2 + 4));
  if (piVar4 == piVar8) {
    bVar9 = 1;
    if ((((uint)piVar8 & 1) != 0) &&
       ((((*(int *)(param_1 + 0x68) != *(int *)(param_2 + 0x68) ||
          (*(int *)(param_1 + 0x6c) != *(int *)(param_2 + 0x6c))) ||
         (*(int *)(param_1 + 0x70) != *(int *)(param_2 + 0x70))) ||
        (*(int *)(param_1 + 0x74) != *(int *)(param_2 + 0x74))))) {
      bVar9 = 0;
    }
    bVar6 = bVar9;
    if ((((uint)piVar8 & 2) != 0) && (bVar6 = 0, *(int *)(param_1 + 8) == *(int *)(param_2 + 8))) {
      bVar6 = bVar9;
    }
    bVar7 = bVar6;
    if (((uint)piVar8 & 4) != 0) {
      bVar7 = 0;
      if (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc)) {
        bVar7 = bVar6;
      }
      piVar8 = *(int **)(param_1 + 4);
    }
    bVar9 = bVar7;
    if (((uint)piVar8 & 8) != 0) {
      bVar9 = 0;
      if (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10)) {
        bVar9 = bVar7;
      }
      piVar8 = *(int **)(param_1 + 4);
    }
    if (((uint)piVar8 & 0x20) != 0) {
      bVar9 = bVar9 & *(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14);
    }
    if ((char)piVar8 < '\0') {
      bVar9 = bVar9 & *(int *)(param_1 + 0x1c) == *(int *)(param_2 + 0x1c);
    }
    if (((uint)piVar8 & 0x800) != 0) {
      bVar9 = bVar9 & *(int *)(param_1 + 0x24) == *(int *)(param_2 + 0x24);
    }
    if (((uint)piVar8 & 0x1000) != 0) {
      uVar5 = FUN_100316fa((int *)(param_1 + 0x48),(int *)(param_2 + 0x48),'\0');
      piVar8 = *(int **)(param_1 + 4);
      bVar9 = bVar9 & (byte)uVar5;
    }
    if (((uint)piVar8 & 0x2000) != 0) {
      if ((*(int *)(param_1 + 0x2c) == *(int *)(param_2 + 0x2c)) &&
         (*(int *)(param_1 + 0x28) == *(int *)(param_2 + 0x28))) {
        bVar6 = 1;
      }
      else {
        bVar6 = 0;
      }
      bVar9 = bVar9 & bVar6;
    }
    bVar6 = 1;
    if (((uint)piVar8 & 0x4000) != 0) {
      if ((*(int *)(param_1 + 0x34) == *(int *)(param_2 + 0x34)) &&
         (*(int *)(param_1 + 0x30) == *(int *)(param_2 + 0x30))) {
        bVar7 = 1;
      }
      else {
        bVar7 = 0;
      }
      bVar9 = bVar9 & bVar7;
    }
    if (((uint)piVar8 & 0x8000) != 0) {
      if ((*(int *)(param_1 + 0x3c) == *(int *)(param_2 + 0x3c)) &&
         (*(int *)(param_1 + 0x38) == *(int *)(param_2 + 0x38))) {
        bVar7 = 1;
      }
      else {
        bVar7 = 0;
      }
      bVar9 = bVar9 & bVar7;
    }
    if (((uint)piVar8 & 0x10000) != 0) {
      if ((*(int *)(param_1 + 0x44) != *(int *)(param_2 + 0x44)) ||
         (*(int *)(param_1 + 0x40) != *(int *)(param_2 + 0x40))) {
        bVar6 = 0;
      }
      bVar9 = bVar9 & bVar6;
    }
    piVar1 = (int *)(param_2 + 0x18);
    piVar2 = (int *)(param_1 + 0x18);
    piVar4 = piVar1;
    if (((uint)piVar8 & 0x20000) != 0) {
      iVar3 = *piVar2;
      bVar10 = iVar3 == *(int *)(param_2 + 0x18);
      bVar9 = bVar9 & bVar10;
      piVar4 = (int *)CONCAT31((int3)((uint)iVar3 >> 8),bVar10);
    }
    if (((uint)piVar8 & 0x40000) != 0) {
      iVar3 = *piVar2;
      piVar4 = (int *)CONCAT31((int3)((uint)iVar3 >> 8),iVar3 == *piVar1);
      bVar9 = bVar9 & iVar3 == *piVar1;
    }
    if (((uint)piVar8 & 0x80000) != 0) {
      iVar3 = *(int *)(param_1 + 0x10);
      bVar10 = iVar3 == *(int *)(param_2 + 0x10);
      piVar4 = (int *)CONCAT31((int3)((uint)iVar3 >> 8),bVar10);
      bVar9 = bVar9 & bVar10;
    }
    if (((uint)piVar8 & 0x100000) != 0) {
      iVar3 = *(int *)(param_1 + 0x78);
      bVar10 = iVar3 == *(int *)(param_2 + 0x78);
      piVar4 = (int *)CONCAT31((int3)((uint)iVar3 >> 8),bVar10);
      bVar9 = bVar9 & bVar10;
    }
    if (((uint)piVar8 & 0x200000) != 0) {
      iVar3 = *(int *)(param_1 + 0x48);
      bVar10 = iVar3 == *(int *)(param_2 + 0x48);
      piVar4 = (int *)CONCAT31((int3)((uint)iVar3 >> 8),bVar10);
      bVar9 = bVar9 & bVar10;
    }
    if (((uint)piVar8 & 0x400000) != 0) {
      bVar9 = bVar9 & *piVar2 == *piVar1;
      piVar4 = piVar1;
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),bVar9);
}

