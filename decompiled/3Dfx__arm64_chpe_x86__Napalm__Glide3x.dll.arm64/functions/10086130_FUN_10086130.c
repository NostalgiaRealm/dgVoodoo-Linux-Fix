/*
 * FUN_10086130 at 10086130
 * undefined FUN_10086130(void)
 * Address ranges: 10086130-1008680b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10086130(int param_1,int param_2,ulonglong *param_3)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  ulonglong *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined8 extraout_x1;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  code *extraout_w11;
  ulonglong uVar18;
  uint uVar19;
  int *piVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  uint *local_98;
  uint *local_94;
  int local_90;
  uint *local_8c;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  ulonglong uStack_68;
  
  uVar26 = param_3[1];
  uVar24 = *param_3;
  uStack_68 = param_3[3];
  uVar18 = param_3[2];
  uVar19 = 0;
  iVar9 = *(int *)(param_1 + 4) + param_2 * 0x1700;
  piVar1 = (int *)(iVar9 + 0x1d84);
  uStack_70._4_4_ = (int)(uVar18 >> 0x20);
  uStack_78._0_4_ = (uint)uVar26;
  uStack_78._4_4_ = (uint)(uVar26 >> 0x20);
  local_80._4_4_ = (uint)(uVar24 >> 0x20);
  uVar21 = ((ulonglong)
            (local_80._4_4_ |
            ((uint)uStack_78 |
            (uStack_78._4_4_ | (uStack_70._4_4_ - 1U | ((int)uStack_68 + -1) * 0x10) << 3) << 3) <<
            3) & 0xffffff) << 8 | uVar24 & 0xffffffff;
  puVar2 = (uint *)(iVar9 + 0x1d8c);
  uVar12 = *puVar2;
  local_80 = uVar24;
  uStack_78 = uVar26;
  uStack_70 = uVar18;
  if (uVar12 == 0) {
LAB_1008621c:
    puVar3 = (uint *)(iVar9 + 0x1d88);
    uVar15 = *puVar3;
    if (uVar12 == uVar15) {
      iVar16 = uVar15 << 7;
      if ((uVar15 & 0x7fffffff) >> 0x19 != 0) {
        iVar16 = -1;
      }
      iVar16 = FUN_1008d240(iVar16);
      if (iVar16 != 0) {
        uVar12 = 0;
        if (*puVar3 != 0) {
          do {
            puVar4 = (undefined8 *)(*piVar1 + uVar12 * 0x40);
            puVar5 = (undefined8 *)(iVar16 + uVar12 * 0x40);
            uVar12 = uVar12 + 1;
            uVar25 = *puVar4;
            uVar23 = puVar4[3];
            uVar22 = puVar4[2];
            puVar5[1] = puVar4[1];
            *puVar5 = uVar25;
            puVar5[3] = uVar23;
            puVar5[2] = uVar22;
            uVar25 = puVar4[4];
            uVar23 = puVar4[7];
            uVar22 = puVar4[6];
            puVar5[5] = puVar4[5];
            puVar5[4] = uVar25;
            puVar5[7] = uVar23;
            puVar5[6] = uVar22;
          } while (uVar12 < *puVar3);
        }
        local_98 = puVar3;
        FUN_1008d260(*piVar1);
        *piVar1 = iVar16;
        *local_98 = *local_98 << 1;
      }
    }
    for (uVar12 = *puVar2; uVar19 < uVar12; uVar12 = uVar12 - 1) {
      puVar4 = (undefined8 *)(*piVar1 + uVar12 * 0x40);
      puVar4[1] = puVar4[-7];
      *puVar4 = puVar4[-8];
      puVar4[3] = puVar4[-5];
      puVar4[2] = puVar4[-6];
      puVar4[5] = puVar4[-3];
      puVar4[4] = puVar4[-4];
      puVar4[7] = puVar4[-1];
      puVar4[6] = puVar4[-2];
    }
    iVar16 = uVar19 * 0x40;
    *(ulonglong *)(iVar16 + *piVar1) = uVar21;
    uVar24 = *param_3;
    uVar18 = param_3[3];
    uVar21 = param_3[2];
    iVar11 = iVar16 + *piVar1;
    *(ulonglong *)(iVar11 + 0x10) = param_3[1];
    *(ulonglong *)(iVar11 + 8) = uVar24;
    *(ulonglong *)(iVar11 + 0x20) = uVar18;
    *(ulonglong *)(iVar11 + 0x18) = uVar21;
    uVar21 = param_3[4];
    *(ulonglong *)(iVar11 + 0x30) = param_3[5];
    *(ulonglong *)(iVar11 + 0x28) = uVar21;
    *(int *)(iVar11 + 0x38) = (int)param_3[6];
    iVar11 = FUN_1008d150(0x2d0);
    if (iVar11 != 0) {
      FUN_1008d9d0(iVar11,0,0x2d0);
      uVar12 = 0;
      do {
        uVar19 = uVar12 + 1;
        *(undefined4 *)(iVar11 + uVar12 * 0x24 + 0x1c) = 0xffffffff;
        uVar12 = uVar19;
      } while (uVar19 < 0x14);
    }
    *(int *)(iVar16 + *piVar1 + 0x3c) = iVar11;
    *puVar2 = *puVar2 + 1;
  }
  else {
    uVar15 = 0;
    uVar17 = uVar12;
    do {
      uVar19 = uVar17 + uVar15 >> 1;
      uVar18 = *(ulonglong *)(*piVar1 + uVar19 * 0x40);
      uVar14 = uVar19;
      if (uVar18 <= uVar21) {
        if (uVar21 <= uVar18) break;
        uVar15 = uVar19 + 1;
        uVar19 = uVar15;
        uVar14 = uVar17;
      }
      uVar17 = uVar14;
    } while (uVar17 != uVar15);
    if ((uVar19 == uVar12) || (iVar16 = uVar19 * 0x40, *(ulonglong *)(iVar16 + *piVar1) != uVar21))
    goto LAB_1008621c;
  }
  piVar1 = (int *)(iVar16 + *piVar1 + 0x3c);
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar16 = *piVar1;
  uVar12 = 0;
  uVar19 = 0xffffffff;
  do {
    piVar1 = (int *)(iVar16 + uVar12 * 0x24);
    if (piVar1[7] == -1) {
      if (uVar19 == 0xffffffff) {
        uVar19 = uVar12;
      }
    }
    else if (((((int)param_3[2] == *piVar1) && (*(int *)((int)param_3 + 0x1c) == piVar1[1])) &&
             (*(int *)((int)param_3 + 0x24) == piVar1[3])) && ((int)param_3[6] == piVar1[5])) break;
    uVar12 = uVar12 + 1;
  } while (uVar12 < 0x14);
  if (uVar12 == 0x14) {
    if (uVar19 == 0xffffffff) {
      uVar19 = 0;
      while (*(char *)(iVar16 + uVar19 * 0x24 + 0x20) != '\0') {
        uVar19 = uVar19 + 1;
        if (0x13 < uVar19) {
          return 0xffffffff;
        }
      }
    }
    piVar1 = (int *)(iVar9 + 0x1d74);
    piVar6 = (int *)(iVar16 + uVar19 * 0x24);
    *piVar6 = (int)param_3[2];
    puVar2 = (uint *)(piVar6 + 7);
    piVar6[1] = *(int *)((int)param_3 + 0x1c);
    piVar6[2] = (int)param_3[4];
    piVar6[3] = *(int *)((int)param_3 + 0x24);
    piVar6[4] = (int)param_3[5];
    uVar12 = *puVar2;
    piVar6[5] = (int)param_3[6];
    piVar6[6] = *(int *)((int)param_3 + 0x2c);
    if (uVar12 != 0xffffffff) {
      iVar11 = *(int *)(iVar9 + 0x1d90);
      iVar16 = iVar11 + 0x1c;
      (*(code *)PTR_FUN_100b203c)(iVar16);
      FUN_1006e950(iVar11,uVar12,1);
      (*(code *)PTR_FUN_100b2090)(iVar16);
      FUN_100681a8(piVar1,puVar2);
    }
    uVar12 = FUN_1006eae0(*(int *)(iVar9 + 0x1d90),1);
    *puVar2 = uVar12;
    if (uVar12 != 0xffffffff) {
      iVar16 = *(int *)(iVar9 + 0x1d90);
      iVar11 = *(int *)(iVar16 + 4);
      iVar8 = *(int *)(iVar16 + 8);
      FUN_1006f650(iVar16,&local_98,uVar12,0);
      uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                         (*(undefined4 *)(iVar11 + iVar8 * 0x18),extraout_x1,local_98);
      (*extraout_w11)(uVar13,param_3);
      uVar21 = (ulonglong)*puVar2;
      local_94 = (uint *)(iVar9 + 0x1d7c);
      uVar19 = *local_94;
      uVar15 = 0;
      if (uVar19 != 0) {
        uVar17 = 0;
        uVar14 = uVar19;
        do {
          uVar15 = uVar14 + uVar17 >> 1;
          uVar18 = *(ulonglong *)(*(int *)(iVar9 + 0x1d78) + uVar15 * 0x10);
          uVar10 = uVar15;
          if (uVar18 <= uVar21) {
            if (uVar21 <= uVar18) break;
            uVar17 = uVar15 + 1;
            uVar15 = uVar17;
            uVar10 = uVar14;
          }
          uVar14 = uVar10;
        } while (uVar14 != uVar17);
        if ((uVar15 != uVar19) &&
           (puVar7 = (ulonglong *)(*(int *)(iVar9 + 0x1d78) + uVar15 * 0x10), *puVar7 == uVar21)) {
          *(int **)((int)puVar7 + 0xc) = piVar6;
          goto LAB_100867e4;
        }
      }
      piVar20 = (int *)(iVar9 + 0x1d78);
      uVar17 = *(uint *)(iVar9 + 0x1d80);
      local_8c = local_94;
      if (uVar17 == uVar19) {
        local_90 = 0x10;
        if (uVar17 != 0) {
          local_90 = uVar17 << 1;
        }
        iVar16 = 0x100;
        if (uVar17 != 0) {
          iVar16 = uVar17 << 5;
        }
        iVar16 = FUN_1008d240(iVar16);
        if (iVar16 != 0) {
          uVar19 = 0;
          if (*local_94 != 0) {
            do {
              puVar4 = (undefined8 *)(*(int *)(iVar9 + 0x1d78) + uVar19 * 0x10);
              puVar5 = (undefined8 *)(iVar16 + uVar19 * 0x10);
              uVar19 = uVar19 + 1;
              uVar22 = *puVar4;
              puVar5[1] = puVar4[1];
              *puVar5 = uVar22;
            } while (uVar19 < *(uint *)(iVar9 + 0x1d7c));
          }
          local_94 = (uint *)piVar1;
          FUN_1008d260(*piVar1);
          *local_94 = iVar16;
          *(int *)(iVar9 + 0x1d78) = iVar16;
          *(int *)(iVar9 + 0x1d80) = local_90;
        }
      }
      uVar19 = *(uint *)(iVar9 + 0x1d7c);
      if (*(uint *)(iVar9 + 0x1d80) != uVar19) {
        if (uVar15 < uVar19) {
          do {
            puVar4 = (undefined8 *)(*(int *)(iVar9 + 0x1d78) + uVar19 * 0x10);
            uVar19 = uVar19 - 1;
            puVar4[1] = puVar4[-1];
            *puVar4 = puVar4[-2];
          } while (uVar15 < uVar19);
        }
        *local_8c = *local_8c + 1;
        *(uint *)(*piVar20 + uVar15 * 0x10 + 8) = *puVar2;
        *(int **)(*piVar20 + uVar15 * 0x10 + 0xc) = piVar6;
        *(ulonglong *)(*piVar20 + uVar15 * 0x10) = uVar21;
      }
    }
  }
  else {
    piVar6 = (int *)(iVar16 + uVar12 * 0x24);
    uVar12 = piVar6[7];
  }
LAB_100867e4:
  *(undefined1 *)(piVar6 + 8) = 1;
  return uVar12;
}

