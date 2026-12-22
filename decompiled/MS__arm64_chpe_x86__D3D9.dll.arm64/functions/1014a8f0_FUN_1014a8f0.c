/*
 * FUN_1014a8f0 at 1014a8f0
 * undefined FUN_1014a8f0(void)
 * Address ranges: 1014a8f0-1014aa33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1014a8f0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  iVar5 = *(int *)(param_2 + 8);
  uVar8 = 0;
  do {
    piVar1 = (int *)(param_2 + uVar8 * 4 + 0xd8c);
    iVar6 = *piVar1;
    if (iVar6 != 0) {
      FUN_1014f0e8(param_1 + iVar5 * 0x1700 + 0x1c80,iVar6);
      *piVar1 = 0;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 2);
  uVar8 = *(uint *)(param_2 + 0xd94);
  if (uVar8 != 0xffffffff) {
    iVar6 = *(int *)(param_1 + *(int *)(param_2 + 8) * 0x1700 + 0x1cd8);
    iVar5 = iVar6 + 0x1c;
    (*(code *)PTR_FUN_10191078)(iVar5);
    uVar4 = uVar8 & 0xffff;
    uVar2 = uVar4 + 2;
    if (uVar4 < uVar2) {
      iVar6 = *(int *)(*(int *)(iVar6 + 0x34) + (uVar8 >> 0x10) * 8 + 4);
      do {
        uVar8 = -1 << (ulonglong)(uVar4 & 0x1f);
        uVar7 = uVar4 >> 5;
        uVar4 = (uVar4 & 0xffffffe0) + 0x20;
        puVar3 = (uint *)(iVar6 + uVar7 * 4);
        if (uVar2 < uVar4) {
          uVar8 = 0xffffffffU >> (ulonglong)(0x20 - uVar2 & 0x1f) & uVar8;
        }
        *puVar3 = *puVar3 & (uVar8 ^ 0xffffffff);
      } while (uVar4 < uVar2);
    }
    (*(code *)PTR_FUN_101910c4)(iVar5);
    *(uint *)(param_2 + 0xd94) = 0xffffffff;
  }
  return;
}

