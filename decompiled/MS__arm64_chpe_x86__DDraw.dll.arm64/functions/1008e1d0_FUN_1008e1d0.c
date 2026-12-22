/*
 * FUN_1008e1d0 at 1008e1d0
 * undefined FUN_1008e1d0(void)
 * Address ranges: 1008e1d0-1008e35b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008e1d0(int param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  
  puVar1 = (uint *)(param_2 + 0x20);
  uVar10 = 0;
  iVar8 = param_1 + *(int *)(param_2 + 8) * 0x1700;
  if (*puVar1 != 0) {
    do {
      piVar2 = (int *)(param_2 + uVar10 * 4 + 0xd7c);
      iVar6 = *piVar2;
      if (iVar6 != 0) {
        FUN_1007d030(param_1,iVar6);
        *piVar2 = 0;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *puVar1);
  }
  uVar10 = *(uint *)(param_2 + 0xd84);
  if (uVar10 != 0xffffffff) {
    iVar7 = *(int *)(iVar8 + 0x1cd8);
    iVar6 = iVar7 + 0x1c;
    (*(code *)PTR_FUN_100c90b0)(iVar6);
    uVar5 = uVar10 & 0xffff;
    uVar3 = uVar5 + 2;
    if (uVar5 < uVar3) {
      iVar7 = *(int *)(*(int *)(iVar7 + 0x34) + (uVar10 >> 0x10) * 8 + 4);
      do {
        uVar10 = -1 << (ulonglong)(uVar5 & 0x1f);
        uVar9 = uVar5 >> 5;
        uVar5 = (uVar5 & 0xffffffe0) + 0x20;
        puVar4 = (uint *)(iVar7 + uVar9 * 4);
        if (uVar3 < uVar5) {
          uVar10 = 0xffffffffU >> (ulonglong)(0x20 - uVar3 & 0x1f) & uVar10;
        }
        *puVar4 = *puVar4 & (uVar10 ^ 0xffffffff);
      } while (uVar5 < uVar3);
    }
    (*(code *)PTR_FUN_100c9100)(iVar6);
  }
  iVar6 = *(int *)(param_2 + 0xd88);
  if (iVar6 != -1) {
    iVar7 = *(int *)(iVar8 + 0x1cdc);
    iVar8 = iVar7 + 0x1c;
    (*(code *)PTR_FUN_100c90b0)(iVar8);
    FUN_1007d9c0(iVar7,iVar6,2);
    (*(code *)PTR_FUN_100c9100)(iVar8);
  }
  *puVar1 = 0;
  return;
}

