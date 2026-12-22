/*
 * FUN_1801f92a8 at 1801f92a8
 * undefined FUN_1801f92a8(void)
 * Address ranges: 1801f92a8-1801f9677
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801f92a8(longlong *param_1,ulonglong *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  code *extraout_x11;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 local_80 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong uStack_48;
  undefined4 local_40;
  
  uVar13 = param_2[1];
  uVar11 = *param_2;
  local_40 = (undefined4)param_2[6];
  uVar16 = 0;
  uVar15 = 0;
  local_70._0_4_ = (int)uVar11;
  local_70._4_4_ = (uint)(uVar11 >> 0x20);
  uStack_48 = param_2[5];
  local_50 = param_2[4];
  uStack_60._4_4_ = (int)(param_2[2] >> 0x20);
  uStack_58._0_4_ = (int)param_2[3];
  iVar5 = 0;
  if (((int)local_70 - 0x55U & 0xffffff7f) == 0) {
    iVar5 = uStack_60._4_4_;
  }
  if ((int)local_70 < 0x80) {
    uStack_58._0_4_ = 1;
  }
  uStack_60 = CONCAT44(iVar5,(int)param_2[2]);
  uStack_58._4_4_ = (undefined4)(param_2[3] >> 0x20);
  uStack_68._0_4_ = (uint)uVar13;
  uStack_68._4_4_ = (uint)(uVar13 >> 0x20);
  uVar6 = *(uint *)((longlong)param_1 + 0xc);
  uVar17 = ((ulonglong)
            (local_70._4_4_ |
            ((uint)uStack_68 |
            (uStack_68._4_4_ | (iVar5 - 1U | ((int)uStack_58 + -1) * 0x10) << 3) << 3) << 3) &
           0xffffff) << 8 | uVar11 & 0xffffffff;
  uVar9 = 0;
  if (uVar6 != 0) {
    uVar10 = uVar6;
    do {
      uVar7 = uVar10 + uVar9 >> 1;
      uVar15 = (ulonglong)uVar7;
      uVar14 = *(ulonglong *)(*param_1 + uVar15 * 0x48);
      if (uVar14 <= uVar17) {
        if (uVar17 <= uVar14) break;
        uVar9 = uVar7 + 1;
        uVar15 = (ulonglong)uVar9;
        uVar7 = uVar10;
      }
      uVar10 = uVar7;
    } while (uVar10 != uVar9);
  }
  local_70 = uVar11;
  uStack_68 = uVar13;
  if (((uint)uVar15 == uVar6) || (*(ulonglong *)(*param_1 + uVar15 * 0x48) != uVar17)) {
    if (uVar6 == *(uint *)(param_1 + 1)) {
      uVar11 = CONCAT44(0,*(uint *)(param_1 + 1) << 1);
      lVar12 = uVar11 * 0x48;
      auVar8._8_8_ = 0;
      auVar8._0_8_ = uVar11;
      if (SUB168(auVar8 * ZEXT816(0x48),8) != 0) {
        lVar12 = -1;
      }
      lVar12 = FUN_18021c090(lVar12);
      if (lVar12 != 0) {
        uVar11 = 0;
        if ((int)param_1[1] != 0) {
          do {
            uVar9 = (int)uVar11 + 1;
            puVar1 = (undefined8 *)(*param_1 + uVar11 * 0x48);
            puVar2 = (undefined8 *)(lVar12 + uVar11 * 0x48);
            uVar18 = *puVar1;
            uVar20 = puVar1[3];
            uVar19 = puVar1[2];
            puVar2[1] = puVar1[1];
            *puVar2 = uVar18;
            puVar2[3] = uVar20;
            puVar2[2] = uVar19;
            uVar18 = puVar1[4];
            uVar20 = puVar1[7];
            uVar19 = puVar1[6];
            puVar2[5] = puVar1[5];
            puVar2[4] = uVar18;
            puVar2[7] = uVar20;
            puVar2[6] = uVar19;
            puVar2[8] = puVar1[8];
            uVar11 = (ulonglong)uVar9;
          } while (uVar9 < *(uint *)(param_1 + 1));
        }
        FUN_18021c0c0(*param_1);
        *param_1 = lVar12;
        *(int *)(param_1 + 1) = (int)param_1[1] << 1;
      }
    }
    uVar11 = (ulonglong)*(uint *)((longlong)param_1 + 0xc);
    while ((uint)uVar15 < (uint)uVar11) {
      uVar13 = (ulonglong)((uint)uVar11 - 1);
      puVar1 = (undefined8 *)(*param_1 + uVar11 * 0x48);
      puVar2 = (undefined8 *)(*param_1 + uVar13 * 0x48);
      uVar18 = *puVar2;
      uVar20 = puVar2[3];
      uVar19 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar18;
      puVar1[3] = uVar20;
      puVar1[2] = uVar19;
      uVar18 = puVar2[4];
      uVar20 = puVar2[7];
      uVar19 = puVar2[6];
      puVar1[5] = puVar2[5];
      puVar1[4] = uVar18;
      puVar1[7] = uVar20;
      puVar1[6] = uVar19;
      puVar1[8] = puVar2[8];
      uVar11 = uVar13;
    }
    *(ulonglong *)(*param_1 + uVar15 * 0x48) = uVar17;
    lVar12 = *param_1 + uVar15 * 0x48;
    *(ulonglong *)(lVar12 + 0x10) = uStack_68;
    *(ulonglong *)(lVar12 + 8) = local_70;
    *(undefined8 *)(lVar12 + 0x20) = uStack_58;
    *(undefined8 *)(lVar12 + 0x18) = uStack_60;
    *(ulonglong *)(lVar12 + 0x30) = uStack_48;
    *(ulonglong *)(lVar12 + 0x28) = local_50;
    *(undefined4 *)(lVar12 + 0x38) = local_40;
    lVar12 = FUN_18021c090(0x3c0);
    if (lVar12 != 0) {
      FUN_18021cd00(lVar12,0,0x3c0);
    }
    *(longlong *)(*param_1 + uVar15 * 0x48 + 0x40) = lVar12;
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  lVar12 = *(longlong *)(*param_1 + uVar15 * 0x48 + 0x40);
  if (lVar12 != 0) {
    uVar11 = 0xffffffff;
    uVar15 = 0;
    do {
      piVar3 = (int *)(lVar12 + uVar15 * 0x30);
      uVar9 = (uint)uVar15;
      if (*(longlong *)(piVar3 + 8) == 0) {
        uVar6 = uVar9;
        if ((uint)uVar11 != 0xffffffff) {
          uVar6 = (uint)uVar11;
        }
        uVar11 = (ulonglong)uVar6;
      }
      else if (((((int)param_2[2] == *piVar3) && (*(int *)((longlong)param_2 + 0x1c) == piVar3[1]))
               && (*(int *)((longlong)param_2 + 0x24) == piVar3[3])) &&
              ((int)param_2[6] == piVar3[5])) goto LAB_1801f9568;
      uVar15 = (ulonglong)(uVar9 + 1);
    } while (uVar9 + 1 < 0x14);
    if (uVar9 == 0x13) {
      if ((int)uVar11 == -1) {
        uVar11 = 0;
        do {
          if (*(char *)(lVar12 + 0x28 + uVar11 * 0x30) == '\0') goto LAB_1801f95b8;
          uVar9 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar9;
        } while (uVar9 < 0x14);
      }
      else {
LAB_1801f95b8:
        puVar4 = (undefined4 *)(lVar12 + (longlong)(int)uVar11 * 0x30);
        *puVar4 = (int)param_2[2];
        puVar4[1] = *(undefined4 *)((longlong)param_2 + 0x1c);
        puVar4[2] = (int)param_2[4];
        puVar4[3] = *(undefined4 *)((longlong)param_2 + 0x24);
        puVar4[4] = (int)param_2[5];
        puVar4[5] = (int)param_2[6];
        puVar4[6] = *(undefined4 *)((longlong)param_2 + 0x2c);
        if (*(longlong *)(puVar4 + 8) != 0) {
          FUN_1801f7280(param_1[2],(int)param_1[3]);
        }
        local_80[0] = 0;
        uVar16 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
        (*extraout_x11)(uVar16,param_2,local_80);
        *(undefined1 *)(puVar4 + 10) = 1;
        *(undefined8 *)(puVar4 + 8) = local_80[0];
        uVar16 = local_80[0];
      }
    }
    else {
LAB_1801f9568:
      lVar12 = lVar12 + uVar15 * 0x30;
      *(undefined1 *)(lVar12 + 0x28) = 1;
      uVar16 = *(undefined8 *)(lVar12 + 0x20);
    }
  }
  return uVar16;
}

