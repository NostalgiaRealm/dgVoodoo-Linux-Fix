/*
 * FUN_10074180 at 10074180
 * undefined FUN_10074180(void)
 * Address ranges: 10074180-100745b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10074180(int *param_1,ulonglong *param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  code *extraout_w11;
  ulonglong uVar13;
  int iVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  int local_90 [4];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  undefined4 local_50;
  
  uVar20 = param_2[1];
  uVar13 = *param_2;
  local_50 = (undefined4)param_2[6];
  puVar1 = (uint *)(param_1 + 2);
  iVar14 = 0;
  uVar15 = 0;
  local_80._0_4_ = (int)uVar13;
  local_80._4_4_ = (uint)(uVar13 >> 0x20);
  uStack_58 = param_2[5];
  local_60 = param_2[4];
  uStack_70._4_4_ = (int)(param_2[2] >> 0x20);
  uStack_68._0_4_ = (int)param_2[3];
  iVar12 = 0;
  if (((int)local_80 - 0x55U & 0xffffff7f) == 0) {
    iVar12 = uStack_70._4_4_;
  }
  if ((int)local_80 < 0x80) {
    uStack_68._0_4_ = 1;
  }
  uStack_70 = CONCAT44(iVar12,(int)param_2[2]);
  uStack_68._4_4_ = (undefined4)(param_2[3] >> 0x20);
  uStack_78._0_4_ = (uint)uVar20;
  uStack_78._4_4_ = (uint)(uVar20 >> 0x20);
  uVar10 = *puVar1;
  uVar16 = ((ulonglong)
            (local_80._4_4_ |
            ((uint)uStack_78 |
            (uStack_78._4_4_ | (iVar12 - 1U | ((int)uStack_68 + -1) * 0x10) << 3) << 3) << 3) &
           0xffffff) << 8 | uVar13 & 0xffffffff;
  local_80 = uVar13;
  uStack_78 = uVar20;
  if (uVar10 != 0) {
    uVar11 = 0;
    uVar9 = uVar10;
    do {
      uVar15 = uVar9 + uVar11 >> 1;
      uVar13 = *(ulonglong *)(*param_1 + uVar15 * 0x40);
      uVar6 = uVar15;
      if (uVar13 <= uVar16) {
        if (uVar16 <= uVar13) break;
        uVar11 = uVar15 + 1;
        uVar15 = uVar11;
        uVar6 = uVar9;
      }
      uVar9 = uVar6;
    } while (uVar9 != uVar11);
    if ((uVar15 != uVar10) && (iVar12 = uVar15 * 0x40, *(ulonglong *)(iVar12 + *param_1) == uVar16))
    goto LAB_100743a8;
  }
  puVar2 = (uint *)(param_1 + 1);
  uVar11 = *puVar2;
  if (uVar10 == uVar11) {
    iVar12 = uVar11 << 7;
    if ((uVar11 & 0x7fffffff) >> 0x19 != 0) {
      iVar12 = -1;
    }
    iVar12 = FUN_100895c0(iVar12);
    if (iVar12 != 0) {
      uVar10 = 0;
      if (*puVar2 != 0) {
        do {
          puVar3 = (undefined8 *)(*param_1 + uVar10 * 0x40);
          puVar4 = (undefined8 *)(iVar12 + uVar10 * 0x40);
          uVar10 = uVar10 + 1;
          uVar19 = *puVar3;
          uVar18 = puVar3[3];
          uVar17 = puVar3[2];
          puVar4[1] = puVar3[1];
          *puVar4 = uVar19;
          puVar4[3] = uVar18;
          puVar4[2] = uVar17;
          uVar19 = puVar3[4];
          uVar18 = puVar3[7];
          uVar17 = puVar3[6];
          puVar4[5] = puVar3[5];
          puVar4[4] = uVar19;
          puVar4[7] = uVar18;
          puVar4[6] = uVar17;
        } while (uVar10 < *puVar2);
      }
      FUN_100895e0(*param_1);
      *param_1 = iVar12;
      *puVar2 = *puVar2 << 1;
    }
  }
  for (uVar10 = *puVar1; uVar15 < uVar10; uVar10 = uVar10 - 1) {
    puVar3 = (undefined8 *)(*param_1 + uVar10 * 0x40);
    puVar3[1] = puVar3[-7];
    *puVar3 = puVar3[-8];
    puVar3[3] = puVar3[-5];
    puVar3[2] = puVar3[-6];
    puVar3[5] = puVar3[-3];
    puVar3[4] = puVar3[-4];
    puVar3[7] = puVar3[-1];
    puVar3[6] = puVar3[-2];
  }
  iVar12 = uVar15 * 0x40;
  *(ulonglong *)(iVar12 + *param_1) = uVar16;
  iVar7 = iVar12 + *param_1;
  *(ulonglong *)(iVar7 + 0x10) = uStack_78;
  *(ulonglong *)(iVar7 + 8) = local_80;
  *(undefined8 *)(iVar7 + 0x20) = uStack_68;
  *(undefined8 *)(iVar7 + 0x18) = uStack_70;
  *(ulonglong *)(iVar7 + 0x30) = uStack_58;
  *(ulonglong *)(iVar7 + 0x28) = local_60;
  *(undefined4 *)(iVar7 + 0x38) = local_50;
  iVar7 = FUN_100894d0(0x2d0);
  if (iVar7 != 0) {
    FUN_10089730(iVar7,0,0x2d0);
  }
  *(int *)(iVar12 + *param_1 + 0x3c) = iVar7;
  *puVar1 = *puVar1 + 1;
LAB_100743a8:
  iVar12 = *(int *)(iVar12 + *param_1 + 0x3c);
  if (iVar12 != 0) {
    uVar10 = 0xffffffff;
    uVar15 = 0;
    do {
      piVar5 = (int *)(iVar12 + uVar15 * 0x24);
      if (piVar5[7] == 0) {
        if (uVar10 == 0xffffffff) {
          uVar10 = uVar15;
        }
      }
      else if (((((int)param_2[2] == *piVar5) && (*(int *)((int)param_2 + 0x1c) == piVar5[1])) &&
               (*(int *)((int)param_2 + 0x24) == piVar5[3])) && ((int)param_2[6] == piVar5[5]))
      break;
      uVar15 = uVar15 + 1;
    } while (uVar15 < 0x14);
    if (uVar15 == 0x14) {
      if (uVar10 == 0xffffffff) {
        uVar10 = 0;
        while (*(char *)(iVar12 + uVar10 * 0x24 + 0x20) != '\0') {
          uVar10 = uVar10 + 1;
          if (0x13 < uVar10) {
            return 0;
          }
        }
      }
      piVar5 = (int *)(iVar12 + uVar10 * 0x24);
      *piVar5 = (int)param_2[2];
      piVar5[1] = *(int *)((int)param_2 + 0x1c);
      piVar5[2] = (int)param_2[4];
      piVar5[3] = *(int *)((int)param_2 + 0x24);
      piVar5[4] = (int)param_2[5];
      iVar12 = piVar5[7];
      piVar5[5] = (int)param_2[6];
      piVar5[6] = *(int *)((int)param_2 + 0x2c);
      if (iVar12 != 0) {
        FUN_100728d0(param_1[3],param_1[4],iVar12);
      }
      local_90[0] = 0;
      uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar8,param_2,local_90);
      piVar5[7] = local_90[0];
      iVar14 = local_90[0];
    }
    else {
      piVar5 = (int *)(iVar12 + uVar15 * 0x24);
      iVar14 = piVar5[7];
    }
    *(undefined1 *)(piVar5 + 8) = 1;
  }
  return iVar14;
}

