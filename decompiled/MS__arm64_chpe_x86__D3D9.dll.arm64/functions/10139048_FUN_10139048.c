/*
 * FUN_10139048 at 10139048
 * undefined FUN_10139048(void)
 * Address ranges: 10139048-10139723
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10139048(int *param_1,ulonglong *param_2)

{
  uint *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint *puVar5;
  ulonglong *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 extraout_x1;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  code *extraout_w11;
  ulonglong uVar16;
  uint uVar17;
  int *piVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  undefined8 uVar23;
  ulonglong uVar24;
  uint *local_88;
  uint *local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  ulonglong uStack_68;
  
  uVar24 = param_2[1];
  uVar22 = *param_2;
  uStack_68 = param_2[3];
  uVar16 = param_2[2];
  puVar5 = (uint *)(param_1 + 6);
  piVar2 = param_1 + 4;
  uStack_70._4_4_ = (int)(uVar16 >> 0x20);
  uVar17 = 0;
  uStack_78._0_4_ = (uint)uVar24;
  uStack_78._4_4_ = (uint)(uVar24 >> 0x20);
  local_80._4_4_ = (uint)(uVar22 >> 0x20);
  uVar13 = *puVar5;
  uVar19 = ((ulonglong)
            (local_80._4_4_ |
            ((uint)uStack_78 |
            (uStack_78._4_4_ | (uStack_70._4_4_ - 1U | ((int)uStack_68 + -1) * 0x10) << 3) << 3) <<
            3) & 0xffffff) << 8 | uVar22 & 0xffffffff;
  local_80 = uVar22;
  uStack_78 = uVar24;
  uStack_70 = uVar16;
  if (uVar13 == 0) {
LAB_10139120:
    puVar1 = (uint *)(param_1 + 5);
    uVar14 = *puVar1;
    if (uVar13 == uVar14) {
      iVar15 = uVar14 << 7;
      if ((uVar14 & 0x7fffffff) >> 0x19 != 0) {
        iVar15 = -1;
      }
      iVar15 = FUN_10156250(iVar15);
      if (iVar15 != 0) {
        uVar13 = 0;
        if (*puVar1 != 0) {
          do {
            puVar3 = (undefined8 *)(*piVar2 + uVar13 * 0x40);
            puVar4 = (undefined8 *)(iVar15 + uVar13 * 0x40);
            uVar13 = uVar13 + 1;
            uVar23 = *puVar3;
            uVar21 = puVar3[3];
            uVar20 = puVar3[2];
            puVar4[1] = puVar3[1];
            *puVar4 = uVar23;
            puVar4[3] = uVar21;
            puVar4[2] = uVar20;
            uVar23 = puVar3[4];
            uVar21 = puVar3[7];
            uVar20 = puVar3[6];
            puVar4[5] = puVar3[5];
            puVar4[4] = uVar23;
            puVar4[7] = uVar21;
            puVar4[6] = uVar20;
          } while (uVar13 < *puVar1);
        }
        local_88 = puVar1;
        FUN_10156270(*piVar2);
        *piVar2 = iVar15;
        *local_88 = *local_88 << 1;
      }
    }
    for (uVar13 = *puVar5; uVar17 < uVar13; uVar13 = uVar13 - 1) {
      puVar3 = (undefined8 *)(*piVar2 + uVar13 * 0x40);
      puVar3[1] = puVar3[-7];
      *puVar3 = puVar3[-8];
      puVar3[3] = puVar3[-5];
      puVar3[2] = puVar3[-6];
      puVar3[5] = puVar3[-3];
      puVar3[4] = puVar3[-4];
      puVar3[7] = puVar3[-1];
      puVar3[6] = puVar3[-2];
    }
    iVar15 = uVar17 * 0x40;
    *(ulonglong *)(iVar15 + *piVar2) = uVar19;
    uVar22 = *param_2;
    uVar16 = param_2[3];
    uVar19 = param_2[2];
    iVar10 = iVar15 + *piVar2;
    *(ulonglong *)(iVar10 + 0x10) = param_2[1];
    *(ulonglong *)(iVar10 + 8) = uVar22;
    *(ulonglong *)(iVar10 + 0x20) = uVar16;
    *(ulonglong *)(iVar10 + 0x18) = uVar19;
    uVar19 = param_2[4];
    *(ulonglong *)(iVar10 + 0x30) = param_2[5];
    *(ulonglong *)(iVar10 + 0x28) = uVar19;
    *(int *)(iVar10 + 0x38) = (int)param_2[6];
    iVar10 = FUN_10156160(0x2d0);
    if (iVar10 != 0) {
      FUN_10156570(iVar10,0,0x2d0);
      uVar13 = 0;
      do {
        uVar17 = uVar13 + 1;
        *(undefined4 *)(iVar10 + uVar13 * 0x24 + 0x1c) = 0xffffffff;
        uVar13 = uVar17;
      } while (uVar17 < 0x14);
    }
    *(int *)(iVar15 + *piVar2 + 0x3c) = iVar10;
    *puVar5 = *puVar5 + 1;
  }
  else {
    uVar14 = 0;
    uVar12 = uVar13;
    do {
      uVar17 = uVar12 + uVar14 >> 1;
      uVar16 = *(ulonglong *)(*piVar2 + uVar17 * 0x40);
      uVar9 = uVar17;
      if (uVar16 <= uVar19) {
        if (uVar19 <= uVar16) break;
        uVar14 = uVar17 + 1;
        uVar17 = uVar14;
        uVar9 = uVar12;
      }
      uVar12 = uVar9;
    } while (uVar12 != uVar14);
    if ((uVar17 == uVar13) || (iVar15 = uVar17 * 0x40, *(ulonglong *)(iVar15 + *piVar2) != uVar19))
    goto LAB_10139120;
  }
  piVar2 = (int *)(iVar15 + *piVar2 + 0x3c);
  if (piVar2 == (int *)0x0) {
    return -1;
  }
  iVar15 = *piVar2;
  uVar13 = 0;
  uVar17 = 0xffffffff;
  do {
    piVar2 = (int *)(iVar15 + uVar13 * 0x24);
    if (piVar2[7] == -1) {
      if (uVar17 == 0xffffffff) {
        uVar17 = uVar13;
      }
    }
    else if (((((int)param_2[2] == *piVar2) && (*(int *)((int)param_2 + 0x1c) == piVar2[1])) &&
             (*(int *)((int)param_2 + 0x24) == piVar2[3])) && ((int)param_2[6] == piVar2[5])) break;
    uVar13 = uVar13 + 1;
  } while (uVar13 < 0x14);
  if (uVar13 == 0x14) {
    if (uVar17 == 0xffffffff) {
      uVar17 = 0;
      while (*(char *)(iVar15 + uVar17 * 0x24 + 0x20) != '\0') {
        uVar17 = uVar17 + 1;
        if (0x13 < uVar17) {
          return -1;
        }
      }
    }
    piVar2 = (int *)(iVar15 + uVar17 * 0x24);
    *piVar2 = (int)param_2[2];
    piVar2[1] = *(int *)((int)param_2 + 0x1c);
    piVar2[2] = (int)param_2[4];
    piVar2[3] = *(int *)((int)param_2 + 0x24);
    piVar2[4] = (int)param_2[5];
    uVar13 = piVar2[7];
    piVar2[5] = (int)param_2[6];
    piVar2[6] = *(int *)((int)param_2 + 0x2c);
    if (uVar13 != 0xffffffff) {
      iVar10 = param_1[7];
      iVar15 = iVar10 + 0x1c;
      (*(code *)PTR_FUN_10191078)(iVar15);
      uVar14 = uVar13 & 0xffff;
      uVar17 = uVar14 + 1;
      if (uVar14 < uVar17) {
        iVar10 = *(int *)(*(int *)(iVar10 + 0x34) + (uVar13 >> 0x10) * 8 + 4);
        do {
          uVar13 = -1 << (ulonglong)(uVar14 & 0x1f);
          uVar12 = uVar14 >> 5;
          uVar14 = (uVar14 & 0xffffffe0) + 0x20;
          puVar5 = (uint *)(iVar10 + uVar12 * 4);
          if (uVar17 < uVar14) {
            uVar13 = 0xffffffffU >> (ulonglong)(0x20 - uVar17 & 0x1f) & uVar13;
          }
          *puVar5 = *puVar5 & (uVar13 ^ 0xffffffff);
        } while (uVar14 < uVar17);
      }
      (*(code *)PTR_FUN_101910c4)(iVar15);
      FUN_1013aaa8(param_1,piVar2 + 7);
    }
    iVar15 = FUN_101301d0(param_1[7],1);
    piVar2[7] = iVar15;
    if (iVar15 != -1) {
      iVar10 = param_1[7];
      iVar7 = *(int *)(iVar10 + 4);
      iVar8 = *(int *)(iVar10 + 8);
      FUN_10130d40(iVar10,&local_88,iVar15,0);
      uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                         (*(undefined4 *)(iVar7 + iVar8 * 0x18),extraout_x1,local_88);
      (*extraout_w11)(uVar11,param_2);
      puVar5 = (uint *)(param_1 + 2);
      uVar13 = *puVar5;
      local_84 = (uint *)(piVar2 + 7);
      uVar19 = (ulonglong)*local_84;
      uVar17 = 0;
      if (uVar13 != 0) {
        uVar14 = 0;
        uVar12 = uVar13;
        do {
          uVar17 = uVar12 + uVar14 >> 1;
          uVar16 = *(ulonglong *)(param_1[1] + uVar17 * 0x10);
          uVar9 = uVar17;
          if (uVar16 <= uVar19) {
            if (uVar19 <= uVar16) break;
            uVar14 = uVar17 + 1;
            uVar17 = uVar14;
            uVar9 = uVar12;
          }
          uVar12 = uVar9;
        } while (uVar12 != uVar14);
        if ((uVar17 != uVar13) &&
           (puVar6 = (ulonglong *)(param_1[1] + uVar17 * 0x10), *puVar6 == uVar19)) {
          *(int **)((int)puVar6 + 0xc) = piVar2;
          goto LAB_101396fc;
        }
      }
      piVar18 = param_1 + 1;
      puVar1 = (uint *)(param_1 + 3);
      uVar14 = *puVar1;
      if (uVar14 == uVar13) {
        uVar13 = 0x10;
        if (uVar14 != 0) {
          uVar13 = uVar14 << 1;
        }
        iVar10 = 0x100;
        if (uVar14 != 0) {
          iVar10 = uVar14 << 5;
        }
        iVar10 = FUN_10156250(iVar10);
        if (iVar10 != 0) {
          uVar14 = 0;
          if (*puVar5 != 0) {
            do {
              puVar3 = (undefined8 *)(param_1[1] + uVar14 * 0x10);
              puVar4 = (undefined8 *)(iVar10 + uVar14 * 0x10);
              uVar14 = uVar14 + 1;
              uVar20 = *puVar3;
              puVar4[1] = puVar3[1];
              *puVar4 = uVar20;
            } while (uVar14 < (uint)param_1[2]);
          }
          FUN_10156270(*param_1);
          *param_1 = iVar10;
          param_1[1] = iVar10;
          *puVar1 = uVar13;
        }
      }
      uVar13 = *puVar5;
      if (*puVar1 != uVar13) {
        for (; uVar17 < uVar13; uVar13 = uVar13 - 1) {
          puVar3 = (undefined8 *)(*piVar18 + uVar13 * 0x10);
          puVar3[1] = puVar3[-1];
          *puVar3 = puVar3[-2];
        }
        *puVar5 = *puVar5 + 1;
        *(uint *)(*piVar18 + uVar17 * 0x10 + 8) = *local_84;
        *(int **)(*piVar18 + uVar17 * 0x10 + 0xc) = piVar2;
        *(ulonglong *)(*piVar18 + uVar17 * 0x10) = uVar19;
      }
    }
  }
  else {
    piVar2 = (int *)(iVar15 + uVar13 * 0x24);
    iVar15 = piVar2[7];
  }
LAB_101396fc:
  *(undefined1 *)(piVar2 + 8) = 1;
  return iVar15;
}

