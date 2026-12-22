/*
 * FUN_10101ca0 at 10101ca0
 * undefined FUN_10101ca0(void)
 * Address ranges: 10101ca0-10102093
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10101ca0(int param_1,ulonglong *param_2)

{
  int *piVar1;
  uint *puVar2;
  ulonglong *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 extraout_x1;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  code *extraout_w11;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined4 local_90;
  int *local_8c [3];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  ulonglong uStack_68;
  
  uVar18 = param_2[1];
  uVar17 = *param_2;
  uStack_68 = param_2[3];
  uVar16 = param_2[2];
  piVar1 = (int *)(param_1 + 0x10);
  uStack_70._4_4_ = (int)(uVar16 >> 0x20);
  uVar13 = 0;
  uStack_78._0_4_ = (uint)uVar18;
  uStack_78._4_4_ = (uint)(uVar18 >> 0x20);
  local_80._4_4_ = (uint)(uVar17 >> 0x20);
  uVar10 = ((ulonglong)
            (local_80._4_4_ |
            ((uint)uStack_78 |
            (uStack_78._4_4_ | (uStack_70._4_4_ - 1U | ((int)uStack_68 + -1) * 0x10) << 3) << 3) <<
            3) & 0xffffff) << 8 | uVar17 & 0xffffffff;
  uVar8 = *(uint *)(param_1 + 0x18);
  if (uVar8 != 0) {
    uVar12 = 0;
    uVar14 = uVar8;
    do {
      uVar13 = uVar14 + uVar12 >> 1;
      uVar15 = *(ulonglong *)(*piVar1 + uVar13 * 0x40);
      uVar11 = uVar13;
      if (uVar15 <= uVar10) {
        if (uVar10 <= uVar15) break;
        uVar12 = uVar13 + 1;
        uVar11 = uVar14;
        uVar13 = uVar12;
      }
      uVar14 = uVar11;
    } while (uVar14 != uVar12);
  }
  local_80 = uVar17;
  uStack_78 = uVar18;
  uStack_70 = uVar16;
  if ((uVar13 == uVar8) || (*(ulonglong *)(uVar13 * 0x40 + *piVar1) != uVar10)) {
    FUN_101034e0(piVar1,uVar13,uVar10,param_2);
  }
  piVar1 = (int *)(uVar13 * 0x40 + *piVar1 + 0x3c);
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar4 = *piVar1;
  uVar8 = 0;
  uVar13 = 0xffffffff;
  do {
    piVar1 = (int *)(iVar4 + uVar8 * 0x24);
    if (piVar1[7] == -1) {
      if (uVar13 == 0xffffffff) {
        uVar13 = uVar8;
      }
    }
    else if (((((int)param_2[2] == *piVar1) && (*(int *)((int)param_2 + 0x1c) == piVar1[1])) &&
             (*(int *)((int)param_2 + 0x24) == piVar1[3])) && ((int)param_2[6] == piVar1[5])) break;
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0x14);
  if (uVar8 == 0x14) {
    if (uVar13 == 0xffffffff) {
      uVar13 = 0;
      while (*(char *)(iVar4 + uVar13 * 0x24 + 0x20) != '\0') {
        uVar13 = uVar13 + 1;
        if (0x13 < uVar13) {
          return 0xffffffff;
        }
      }
    }
    piVar1 = (int *)(iVar4 + uVar13 * 0x24);
    *piVar1 = (int)param_2[2];
    puVar2 = (uint *)(piVar1 + 7);
    piVar1[1] = *(int *)((int)param_2 + 0x1c);
    piVar1[2] = (int)param_2[4];
    piVar1[3] = *(int *)((int)param_2 + 0x24);
    piVar1[4] = (int)param_2[5];
    uVar8 = *puVar2;
    piVar1[5] = (int)param_2[6];
    piVar1[6] = *(int *)((int)param_2 + 0x2c);
    if (uVar8 != 0xffffffff) {
      iVar5 = *(int *)(param_1 + 0x1c);
      iVar4 = iVar5 + 0x1c;
      (*(code *)PTR_FUN_10154074)(iVar4);
      FUN_100f8ed0(iVar5,uVar8,1);
      (*(code *)PTR_FUN_101540c0)(iVar4);
      FUN_10103388(param_1,puVar2);
    }
    uVar8 = FUN_100f9090(*(int *)(param_1 + 0x1c),1);
    *puVar2 = uVar8;
    if (uVar8 != 0xffffffff) {
      iVar4 = *(int *)(param_1 + 0x1c);
      iVar5 = *(int *)(iVar4 + 4);
      iVar6 = *(int *)(iVar4 + 8);
      FUN_100f9c00(iVar4,&local_90,uVar8,0);
      uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                        (*(undefined4 *)(iVar5 + iVar6 * 0x18),extraout_x1,local_90);
      (*extraout_w11)(uVar9,param_2);
      uVar10 = (ulonglong)*puVar2;
      uVar13 = *(uint *)(param_1 + 8);
      uVar12 = 0;
      if (uVar13 != 0) {
        uVar14 = 0;
        uVar11 = uVar13;
        do {
          uVar12 = uVar11 + uVar14 >> 1;
          uVar16 = *(ulonglong *)(*(int *)(param_1 + 4) + uVar12 * 0x10);
          uVar7 = uVar12;
          if (uVar16 <= uVar10) {
            if (uVar10 <= uVar16) break;
            uVar14 = uVar12 + 1;
            uVar12 = uVar14;
            uVar7 = uVar11;
          }
          uVar11 = uVar7;
        } while (uVar11 != uVar14);
        if ((uVar12 != uVar13) &&
           (puVar3 = (ulonglong *)(*(int *)(param_1 + 4) + uVar12 * 0x10), *puVar3 == uVar10)) {
          *(int **)((int)puVar3 + 0xc) = piVar1;
          goto LAB_10102070;
        }
      }
      local_8c[0] = piVar1;
      FUN_10103678(param_1,uVar12,uVar10,puVar2,local_8c);
    }
  }
  else {
    piVar1 = (int *)(iVar4 + uVar8 * 0x24);
    uVar8 = piVar1[7];
  }
LAB_10102070:
  *(undefined1 *)(piVar1 + 8) = 1;
  return uVar8;
}

