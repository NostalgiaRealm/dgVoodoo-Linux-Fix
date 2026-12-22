/*
 * FUN_10130760 at 10130760
 * undefined FUN_10130760(void)
 * Address ranges: 10130760-10130c73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10130760(int param_1,uint param_2,int param_3,int param_4,ulonglong param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  ulonglong *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  code *extraout_w11;
  ulonglong uVar18;
  int *piVar19;
  undefined8 uVar20;
  undefined4 uStack_4c;
  
  if (param_2 == 0xffffffff) {
    return;
  }
  (*(code *)PTR_FUN_10191078)(param_1 + 0x1c);
  if (param_4 != 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar12 = (*extraout_w11)(param_4);
    if (uVar12 < param_5) {
      puVar1 = (uint *)(param_1 + 0x48);
      uVar13 = *puVar1;
      uVar12 = (ulonglong)param_4;
      if (uVar13 == 0) {
LAB_10130878:
        piVar9 = (int *)FUN_10156160(0x14);
        if (piVar9 == (int *)0x0) goto LAB_10130c48;
        piVar9[0] = 0;
        piVar9[1] = 0;
        piVar9[2] = 0;
        piVar9[3] = -1;
        piVar9[4] = -1;
        uVar13 = *puVar1;
        uVar14 = 0;
        if (uVar13 != 0) {
          uVar15 = 0;
          uVar17 = uVar13;
          do {
            uVar14 = uVar17 + uVar15 >> 1;
            uVar18 = *(ulonglong *)(*(int *)(param_1 + 0x44) + uVar14 * 0x10);
            uVar8 = uVar14;
            if (uVar18 <= uVar12) {
              if (uVar12 <= uVar18) break;
              uVar15 = uVar14 + 1;
              uVar14 = uVar15;
              uVar8 = uVar17;
            }
            uVar17 = uVar8;
          } while (uVar17 != uVar15);
          if ((uVar14 != uVar13) &&
             (puVar5 = (ulonglong *)(*(int *)(param_1 + 0x44) + uVar14 * 0x10), *puVar5 == uVar12))
          {
            *(int **)((int)puVar5 + 0xc) = piVar9;
            goto LAB_10130a70;
          }
        }
        piVar19 = (int *)(param_1 + 0x44);
        uVar15 = *(uint *)(param_1 + 0x4c);
        if (uVar15 == uVar13) {
          iVar11 = 0x10;
          if (uVar15 != 0) {
            iVar11 = uVar15 << 1;
          }
          iVar10 = 0x100;
          if (uVar15 != 0) {
            iVar10 = uVar15 << 5;
          }
          iVar10 = FUN_10156250(iVar10);
          if (iVar10 != 0) {
            uVar13 = 0;
            if (*puVar1 != 0) {
              do {
                puVar7 = (undefined8 *)(*(int *)(param_1 + 0x44) + uVar13 * 0x10);
                puVar6 = (undefined8 *)(iVar10 + uVar13 * 0x10);
                uVar13 = uVar13 + 1;
                uVar20 = *puVar7;
                puVar6[1] = puVar7[1];
                *puVar6 = uVar20;
              } while (uVar13 < *(uint *)(param_1 + 0x48));
            }
            FUN_10156270(*(int *)(param_1 + 0x40));
            *(int *)(param_1 + 0x40) = iVar10;
            *(int *)(param_1 + 0x44) = iVar10;
            *(int *)(param_1 + 0x4c) = iVar11;
          }
        }
        uVar13 = *(uint *)(param_1 + 0x48);
        if (*(uint *)(param_1 + 0x4c) != uVar13) {
          if (uVar14 < uVar13) {
            do {
              puVar7 = (undefined8 *)(*(int *)(param_1 + 0x44) + uVar13 * 0x10);
              uVar13 = uVar13 - 1;
              puVar7[1] = puVar7[-1];
              *puVar7 = puVar7[-2];
            } while (uVar14 < uVar13);
          }
          *puVar1 = *puVar1 + 1;
          *(int *)(*piVar19 + uVar14 * 0x10 + 8) = param_4;
          *(int **)(*piVar19 + uVar14 * 0x10 + 0xc) = piVar9;
          *(ulonglong *)(*piVar19 + uVar14 * 0x10) = uVar12;
        }
      }
      else {
        uVar14 = 0;
        uVar15 = uVar13;
        do {
          uVar17 = uVar15 + uVar14 >> 1;
          uVar18 = *(ulonglong *)(*(int *)(param_1 + 0x44) + uVar17 * 0x10);
          uVar8 = uVar17;
          if (uVar18 <= uVar12) {
            if (uVar12 <= uVar18) break;
            uVar14 = uVar17 + 1;
            uVar17 = uVar14;
            uVar8 = uVar15;
          }
          uVar15 = uVar8;
        } while (uVar15 != uVar14);
        if (uVar17 == uVar13) goto LAB_10130878;
        if ((*(ulonglong *)(uVar17 * 0x10 + *(int *)(param_1 + 0x44)) != uVar12) ||
           (puVar4 = (undefined4 *)((uVar17 * 0x10 | 0xc) + *(int *)(param_1 + 0x44)),
           puVar4 == (undefined4 *)0x0)) goto LAB_10130878;
        piVar9 = (int *)*puVar4;
        if (piVar9 == (int *)0x0) goto LAB_10130c48;
      }
LAB_10130a70:
      puVar1 = (uint *)(piVar9 + 4);
      uVar13 = *puVar1;
      if (uVar13 != 0xffffffff) {
        piVar19 = (int *)(*piVar9 + uVar13 * 0x18);
        if ((*piVar19 == -1) || (uVar13 = piVar19[4], uVar13 != 0xffffffff)) {
          *(uint *)(*piVar9 + uVar13 * 0x18) = param_2;
          *(int *)(*piVar9 + uVar13 * 0x18 + 4) = param_3;
          *(ulonglong *)(*piVar9 + uVar13 * 0x18 + 8) = param_5;
          *puVar1 = uVar13;
          goto LAB_10130c48;
        }
      }
      puVar2 = (uint *)(piVar9 + 1);
      puVar3 = (uint *)(piVar9 + 2);
      uVar13 = *puVar2;
      uVar14 = *puVar3;
      if (uVar13 == uVar14) {
        uVar15 = uVar14 << 1;
        if (uVar14 == 0) {
          uVar15 = 0x10;
        }
        uVar16 = (undefined4)((ulonglong)uVar15 * 0x18);
        if ((ulonglong)uVar15 * 0x18 >> 0x20 != 0) {
          uVar16 = 0xffffffff;
        }
        iVar11 = FUN_10156250(uVar16);
        if (iVar11 == 0) goto LAB_10130c48;
        FUN_10156540(iVar11,*piVar9,((ulonglong)(*puVar3 * 3) & 0x1fffffff) << 3);
        FUN_10156270(*piVar9);
        *piVar9 = iVar11;
        *puVar3 = uVar15;
      }
      puVar7 = (undefined8 *)(*piVar9 + *puVar2 * 0x18);
      puVar7[1] = param_5;
      *puVar7 = CONCAT44(param_3,param_2);
      puVar7[2] = CONCAT44(uStack_4c,0xffffffff);
      *puVar2 = *puVar2 + 1;
      if (*puVar1 != 0xffffffff) {
        *(uint *)(*piVar9 + *puVar1 * 0x18 + 0x10) = uVar13;
      }
      *puVar1 = uVar13;
      if (piVar9[3] == 0xffffffff) {
        piVar9[3] = uVar13;
      }
      goto LAB_10130c48;
    }
  }
  uVar13 = param_2 & 0xffff;
  uVar14 = uVar13 + param_3;
  if (uVar13 < uVar14) {
    iVar11 = *(int *)(*(int *)(param_1 + 0x34) + (param_2 >> 0x10) * 8 + 4);
    do {
      uVar15 = -1 << (ulonglong)(uVar13 & 0x1f);
      uVar17 = uVar13 >> 5;
      uVar13 = (uVar13 & 0xffffffe0) + 0x20;
      puVar1 = (uint *)(iVar11 + uVar17 * 4);
      if (uVar14 < uVar13) {
        uVar15 = 0xffffffffU >> (ulonglong)(0x20 - uVar14 & 0x1f) & uVar15;
      }
      *puVar1 = *puVar1 & (uVar15 ^ 0xffffffff);
    } while (uVar13 < uVar14);
  }
LAB_10130c48:
  (*(code *)PTR_FUN_101910c4)(param_1 + 0x1c);
  return;
}

