/*
 * FUN_1001a0e8 at 1001a0e8
 * undefined FUN_1001a0e8(void)
 * Address ranges: 1001a0e8-1001a43b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1001a0e8(int param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  int *piVar13;
  uint uVar14;
  undefined8 local_58;
  undefined8 uStack_50;
  
  puVar1 = (uint *)(param_1 + 0xbc);
  uVar5 = *puVar1;
  uVar7 = (ulonglong)param_2;
  if (uVar5 != 0) {
    uVar9 = 0;
    uVar10 = uVar5;
    do {
      uVar11 = uVar10 + uVar9 >> 1;
      uVar12 = *(ulonglong *)(*(int *)(param_1 + 0xb8) + uVar11 * 0x20);
      uVar14 = uVar11;
      if (uVar12 <= uVar7) {
        if (uVar7 <= uVar12) break;
        uVar9 = uVar11 + 1;
        uVar11 = uVar9;
        uVar14 = uVar10;
      }
      uVar10 = uVar14;
    } while (uVar10 != uVar9);
    if (uVar11 != uVar5) {
      if ((*(ulonglong *)(uVar11 * 0x20 + *(int *)(param_1 + 0xb8)) == uVar7) &&
         (iVar8 = (uVar11 * 0x20 | 0xc) + *(int *)(param_1 + 0xb8), iVar8 != 0)) {
        return iVar8;
      }
    }
  }
  piVar13 = (int *)(param_1 + 0xb8);
  local_58 = 0;
  uStack_50 = 0;
  uVar9 = 0;
  if (uVar5 != 0) {
    uVar10 = 0;
    uVar11 = uVar5;
    do {
      uVar9 = uVar11 + uVar10 >> 1;
      uVar12 = *(ulonglong *)(*piVar13 + uVar9 * 0x20);
      uVar14 = uVar9;
      if (uVar12 <= uVar7) {
        if (uVar7 <= uVar12) break;
        uVar10 = uVar9 + 1;
        uVar9 = uVar10;
        uVar14 = uVar11;
      }
      uVar11 = uVar14;
    } while (uVar11 != uVar10);
  }
  uVar10 = uVar9 * 0x20;
  if ((uVar9 == uVar5) || (*(ulonglong *)(uVar10 + *piVar13) != uVar7)) {
    puVar2 = (uint *)(param_1 + 0xc0);
    uVar11 = *puVar2;
    if (uVar11 == uVar5) {
      uVar5 = 0x10;
      if (uVar11 != 0) {
        uVar5 = uVar11 << 1;
      }
      iVar8 = 0x200;
      if (uVar11 != 0) {
        iVar8 = uVar11 << 6;
      }
      iVar8 = FUN_10156250(iVar8);
      if (iVar8 != 0) {
        if (*puVar1 == 0) {
          uVar11 = 0;
        }
        else {
          uVar14 = 0;
          do {
            uVar11 = uVar14 * 0x20;
            puVar3 = (undefined8 *)(uVar11 + iVar8);
            puVar3[2] = 0;
            *(undefined4 *)(puVar3 + 3) = 0;
            iVar6 = *piVar13;
            puVar4 = (undefined8 *)(iVar6 + uVar11);
            *puVar3 = *puVar4;
            *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar4 + 1);
            FUN_1001c600((uVar11 | 0xc) + iVar8,iVar6 + (uVar11 | 0xc));
            FUN_10156270(*(undefined4 *)(*piVar13 + uVar11 + 0x10));
            uVar11 = *puVar1;
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar11);
        }
        for (; uVar11 < uVar5; uVar11 = uVar11 + 1) {
          iVar6 = iVar8 + uVar11 * 0x20;
          *(undefined8 *)(iVar6 + 0x10) = 0;
          *(undefined4 *)(iVar6 + 0x18) = 0;
        }
        FUN_10156270(*(int *)(param_1 + 0xb4));
        *(int *)(param_1 + 0xb4) = iVar8;
        *piVar13 = iVar8;
        *puVar2 = uVar5;
      }
    }
    uVar5 = *puVar1;
    if (*puVar2 != uVar5) {
      for (; uVar9 < uVar5; uVar5 = uVar5 - 1) {
        iVar8 = *piVar13;
        puVar3 = (undefined8 *)(uVar5 * 0x20 + iVar8);
        *puVar3 = puVar3[-4];
        *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar3 + -3);
        FUN_1001c600((uVar5 * 0x20 | 0xc) + iVar8,(int)puVar3 + -0x14);
      }
      *puVar1 = *puVar1 + 1;
      *(uint *)(uVar10 + *piVar13 + 8) = param_2;
      FUN_1001c600(*piVar13 + (uVar10 | 0xc),&local_58);
      *(ulonglong *)(uVar10 + *piVar13) = uVar7;
    }
  }
  else {
    FUN_1001c600((uVar10 | 0xc) + *piVar13,&local_58);
  }
  iVar8 = *piVar13;
  FUN_10156270(local_58._4_4_);
  return iVar8 + (uVar10 | 0xc);
}

