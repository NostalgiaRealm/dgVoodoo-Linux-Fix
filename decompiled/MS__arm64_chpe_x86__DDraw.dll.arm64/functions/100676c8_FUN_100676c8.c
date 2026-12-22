/*
 * FUN_100676c8 at 100676c8
 * undefined FUN_100676c8(void)
 * Address ranges: 100676c8-10067887
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100676c8(int param_1,undefined8 param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  iVar7 = FUN_10067888(param_1,*(int *)(param_1 + 0x34) + 0x1000,param_3);
  bVar6 = iVar7 != -1;
  if (iVar7 == -1) {
    return false;
  }
  uVar10 = 0;
  iVar9 = *(int *)(*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x50) * 0x10 + 4) +
          *(int *)(param_1 + 0x54) * 0x1c;
  puVar1 = (uint *)(iVar9 + 0x14);
  if (*puVar1 != 0) {
    do {
      iVar8 = FUN_1009f0d0(*(int *)(*(int *)(iVar9 + 0x10) + uVar10 * 8) + *(int *)(param_1 + 0x44),
                           *(int *)(param_1 + 0x44) + iVar7);
      if (iVar8 == 0) {
        *(int *)(param_1 + 0x4c) = (*(int *)(param_1 + 0x4c) - param_3) + -1;
        break;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *puVar1);
  }
  if (uVar10 == *puVar1) {
    puVar2 = (uint *)(iVar9 + 0x18);
    uVar4 = *puVar2;
    piVar3 = (int *)(iVar9 + 0x10);
    if (*puVar1 == uVar4) {
      uVar5 = uVar4 << 1;
      if (uVar4 == 0) {
        uVar5 = 0x10;
      }
      iVar9 = uVar5 * 8;
      if (uVar5 >> 0x1d != 0) {
        iVar9 = -1;
      }
      iVar9 = FUN_1009ed10(iVar9);
      if (iVar9 == 0) {
        bVar6 = false;
        goto LAB_10067858;
      }
      FUN_1009f000(iVar9,*piVar3,*puVar2 << 3);
      FUN_1009ed30(*piVar3);
      *piVar3 = iVar9;
      *puVar2 = uVar5;
    }
    bVar6 = true;
    *(ulonglong *)(*piVar3 + *puVar1 * 8) = CONCAT44(0xffffffff,iVar7);
    *puVar1 = *puVar1 + 1;
  }
LAB_10067858:
  *(uint *)(param_1 + 0x58) = uVar10;
  return bVar6;
}

