/*
 * FUN_1004fce0 at 1004fce0
 * undefined FUN_1004fce0(void)
 * Address ranges: 1004fce0-1004ff9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1004fce0(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int local_60;
  ulonglong local_5c;
  undefined8 local_54;
  undefined8 local_4c;
  
  local_60 = FUN_10050298(param_1,*(undefined4 *)(param_1 + 0x34),*(int *)(param_1 + 0x38));
  bVar8 = local_60 != -1;
  if (local_60 == -1) {
    return false;
  }
  piVar1 = (int *)(param_1 + 0x50);
  piVar2 = (int *)(param_1 + 0x5c);
  iVar9 = *piVar1;
  iVar11 = *piVar2;
  uVar13 = 0;
  if (*(int *)(iVar11 + iVar9 * 0x10 + 8) != 0) {
    do {
      iVar9 = FUN_10087ba0(*(int *)(*(int *)(iVar11 + iVar9 * 0x10 + 4) + uVar13 * 0x1c) +
                           *(int *)(param_1 + 0x44),*(int *)(param_1 + 0x44) + local_60);
      if (iVar9 == 0) {
        *(int *)(param_1 + 0x4c) = (*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x38)) + -1;
        break;
      }
      iVar9 = *piVar1;
      uVar13 = uVar13 + 1;
      iVar11 = *piVar2;
    } while (uVar13 < *(uint *)(iVar11 + iVar9 * 0x10 + 8));
  }
  iVar9 = *piVar2 + *piVar1 * 0x10;
  puVar3 = (uint *)(iVar9 + 8);
  if (uVar13 != *puVar3) goto LAB_1004ff70;
  puVar4 = (uint *)(iVar9 + 0xc);
  uVar12 = *puVar4;
  local_5c = 0;
  piVar1 = (int *)(iVar9 + 4);
  local_54 = 0;
  local_4c = 0;
  if (*puVar3 == uVar12) {
    uVar7 = uVar12 << 1;
    if (uVar12 == 0) {
      uVar7 = 0x10;
    }
    uVar12 = (uint)((ulonglong)uVar7 * 0x1c);
    if ((ulonglong)uVar7 * 0x1c >> 0x20 != 0) {
      uVar12 = 0xffffffff;
    }
    iVar9 = uVar12 + 4;
    if (0xfffffffb < uVar12) {
      iVar9 = -1;
    }
    puVar10 = (uint *)FUN_10087aa0(iVar9);
    if (puVar10 != (uint *)0x0) {
      puVar5 = puVar10 + 1;
      *puVar10 = uVar7;
      puVar10 = puVar5;
      for (uVar12 = uVar7; uVar12 != 0; uVar12 = uVar12 - 1) {
        puVar10[1] = 0;
        puVar10[2] = 0;
        puVar10[3] = 0;
        puVar10[4] = 0;
        puVar10[5] = 0;
        puVar10[6] = 0;
        puVar10 = puVar10 + 7;
      }
      if (puVar5 != (uint *)0x0) {
        iVar9 = *piVar1;
        uVar6 = *puVar4;
        uVar12 = 0;
        if (uVar6 != 0) {
          do {
            FUN_10050cb8(puVar5 + uVar12 * 7,iVar9 + uVar12 * 0x1c);
            uVar12 = uVar12 + 1;
          } while (uVar12 < uVar6);
        }
        iVar9 = *piVar1;
        if (iVar9 != 0) {
          piVar2 = (int *)(iVar9 + -4);
          iVar11 = *piVar2;
          iVar9 = iVar9 + iVar11 * 0x1c;
          for (; iVar11 != 0; iVar11 = iVar11 + -1) {
            FUN_10087ac0(*(undefined4 *)(iVar9 + -0xc));
            FUN_10087ac0(*(undefined4 *)(iVar9 + -0x18));
            iVar9 = iVar9 + -0x1c;
          }
          FUN_10087ad0(piVar2,*piVar2 * 0x1c + 4);
        }
        *piVar1 = (int)puVar5;
        *puVar4 = uVar7;
        goto LAB_1004ff30;
      }
    }
    bVar8 = false;
  }
  else {
LAB_1004ff30:
    uVar12 = *puVar3;
    *puVar3 = uVar12 + 1;
    FUN_10050cb8(*piVar1 + uVar12 * 0x1c,&local_60);
    bVar8 = true;
  }
  FUN_10087ac0(local_54._4_4_);
  FUN_10087ac0(local_5c & 0xffffffff);
LAB_1004ff70:
  *(uint *)(param_1 + 0x54) = uVar13;
  return bVar8;
}

