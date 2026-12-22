/*
 * FUN_1800df470 at 1800df470
 * undefined FUN_1800df470(void)
 * Address ranges: 1800df470-1800df82b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800df470(longlong *param_1,ulonglong *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  longlong *plVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 local_80 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong uStack_48;
  undefined4 local_40;
  
  uVar14 = param_2[1];
  uVar12 = *param_2;
  local_40 = (undefined4)param_2[6];
  uVar17 = 0;
  uVar16 = 0;
  local_70._0_4_ = (int)uVar12;
  local_70._4_4_ = (uint)(uVar12 >> 0x20);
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
  uStack_68._0_4_ = (uint)uVar14;
  uStack_68._4_4_ = (uint)(uVar14 >> 0x20);
  uVar6 = *(uint *)((longlong)param_1 + 0xc);
  uVar18 = ((ulonglong)
            (local_70._4_4_ |
            ((uint)uStack_68 |
            (uStack_68._4_4_ | (iVar5 - 1U | ((int)uStack_58 + -1) * 0x10) << 3) << 3) << 3) &
           0xffffff) << 8 | uVar12 & 0xffffffff;
  uVar10 = 0;
  if (uVar6 != 0) {
    uVar11 = uVar6;
    do {
      uVar7 = uVar11 + uVar10 >> 1;
      uVar16 = (ulonglong)uVar7;
      uVar15 = *(ulonglong *)(*param_1 + uVar16 * 0x48);
      if (uVar15 <= uVar18) {
        if (uVar18 <= uVar15) break;
        uVar10 = uVar7 + 1;
        uVar16 = (ulonglong)uVar10;
        uVar7 = uVar11;
      }
      uVar11 = uVar7;
    } while (uVar11 != uVar10);
  }
  local_70 = uVar12;
  uStack_68 = uVar14;
  if (((uint)uVar16 == uVar6) || (*(ulonglong *)(*param_1 + uVar16 * 0x48) != uVar18)) {
    if (uVar6 == *(uint *)(param_1 + 1)) {
      uVar12 = CONCAT44(0,*(uint *)(param_1 + 1) << 1);
      lVar13 = uVar12 * 0x48;
      auVar8._8_8_ = 0;
      auVar8._0_8_ = uVar12;
      if (SUB168(auVar8 * ZEXT816(0x48),8) != 0) {
        lVar13 = -1;
      }
      lVar13 = thunk_FUN_1800ffaf8(lVar13);
      if (lVar13 != 0) {
        uVar12 = 0;
        if ((int)param_1[1] != 0) {
          do {
            uVar10 = (int)uVar12 + 1;
            puVar1 = (undefined8 *)(*param_1 + uVar12 * 0x48);
            puVar2 = (undefined8 *)(lVar13 + uVar12 * 0x48);
            uVar21 = *puVar1;
            uVar20 = puVar1[3];
            uVar19 = puVar1[2];
            puVar2[1] = puVar1[1];
            *puVar2 = uVar21;
            puVar2[3] = uVar20;
            puVar2[2] = uVar19;
            uVar21 = puVar1[4];
            uVar20 = puVar1[7];
            uVar19 = puVar1[6];
            puVar2[5] = puVar1[5];
            puVar2[4] = uVar21;
            puVar2[7] = uVar20;
            puVar2[6] = uVar19;
            puVar2[8] = puVar1[8];
            uVar12 = (ulonglong)uVar10;
          } while (uVar10 < *(uint *)(param_1 + 1));
        }
        thunk_FUN_1800ffb38(*param_1);
        *param_1 = lVar13;
        *(int *)(param_1 + 1) = (int)param_1[1] << 1;
      }
    }
    uVar12 = (ulonglong)*(uint *)((longlong)param_1 + 0xc);
    while ((uint)uVar16 < (uint)uVar12) {
      uVar14 = (ulonglong)((uint)uVar12 - 1);
      puVar1 = (undefined8 *)(*param_1 + uVar12 * 0x48);
      puVar2 = (undefined8 *)(*param_1 + uVar14 * 0x48);
      uVar21 = *puVar2;
      uVar20 = puVar2[3];
      uVar19 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar21;
      puVar1[3] = uVar20;
      puVar1[2] = uVar19;
      uVar21 = puVar2[4];
      uVar20 = puVar2[7];
      uVar19 = puVar2[6];
      puVar1[5] = puVar2[5];
      puVar1[4] = uVar21;
      puVar1[7] = uVar20;
      puVar1[6] = uVar19;
      puVar1[8] = puVar2[8];
      uVar12 = uVar14;
    }
    *(ulonglong *)(*param_1 + uVar16 * 0x48) = uVar18;
    lVar13 = *param_1 + uVar16 * 0x48;
    *(ulonglong *)(lVar13 + 0x10) = uStack_68;
    *(ulonglong *)(lVar13 + 8) = local_70;
    *(undefined8 *)(lVar13 + 0x20) = uStack_58;
    *(undefined8 *)(lVar13 + 0x18) = uStack_60;
    *(ulonglong *)(lVar13 + 0x30) = uStack_48;
    *(ulonglong *)(lVar13 + 0x28) = local_50;
    *(undefined4 *)(lVar13 + 0x38) = local_40;
    lVar13 = FUN_1800ffaf8(0x3c0);
    if (lVar13 != 0) {
      func_0x00018021cd00(lVar13,0,0x3c0);
    }
    *(longlong *)(*param_1 + uVar16 * 0x48 + 0x40) = lVar13;
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  lVar13 = *(longlong *)(*param_1 + uVar16 * 0x48 + 0x40);
  if (lVar13 != 0) {
    uVar12 = 0xffffffff;
    uVar16 = 0;
    do {
      piVar3 = (int *)(lVar13 + uVar16 * 0x30);
      uVar10 = (uint)uVar16;
      if (*(longlong *)(piVar3 + 8) == 0) {
        uVar6 = uVar10;
        if ((uint)uVar12 != 0xffffffff) {
          uVar6 = (uint)uVar12;
        }
        uVar12 = (ulonglong)uVar6;
      }
      else if (((((int)param_2[2] == *piVar3) && (*(int *)((longlong)param_2 + 0x1c) == piVar3[1]))
               && (*(int *)((longlong)param_2 + 0x24) == piVar3[3])) &&
              ((int)param_2[6] == piVar3[5])) goto LAB_1800df730;
      uVar16 = (ulonglong)(uVar10 + 1);
    } while (uVar10 + 1 < 0x14);
    if (uVar10 == 0x13) {
      if ((int)uVar12 == -1) {
        uVar12 = 0;
        do {
          if (*(char *)(lVar13 + 0x28 + uVar12 * 0x30) == '\0') goto LAB_1800df780;
          uVar10 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar10;
        } while (uVar10 < 0x14);
      }
      else {
LAB_1800df780:
        puVar4 = (undefined4 *)(lVar13 + (longlong)(int)uVar12 * 0x30);
        *puVar4 = (int)param_2[2];
        puVar4[1] = *(undefined4 *)((longlong)param_2 + 0x1c);
        puVar4[2] = (int)param_2[4];
        puVar4[3] = *(undefined4 *)((longlong)param_2 + 0x24);
        puVar4[4] = (int)param_2[5];
        puVar4[5] = (int)param_2[6];
        puVar4[6] = *(undefined4 *)((longlong)param_2 + 0x2c);
        if (*(longlong *)(puVar4 + 8) != 0) {
          FUN_1800dd3a8(param_1[2],(int)param_1[3]);
        }
        local_80[0] = 0;
        plVar9 = *(longlong **)(param_1[2] + (ulonglong)*(uint *)(param_1 + 3) * 0x18c0 + 0x6b0);
        (**(code **)(*plVar9 + 0xb8))(plVar9,param_2,local_80);
        *(undefined1 *)(puVar4 + 10) = 1;
        *(undefined8 *)(puVar4 + 8) = local_80[0];
        uVar17 = local_80[0];
      }
    }
    else {
LAB_1800df730:
      lVar13 = lVar13 + uVar16 * 0x30;
      *(undefined1 *)(lVar13 + 0x28) = 1;
      uVar17 = *(undefined8 *)(lVar13 + 0x20);
    }
  }
  return uVar17;
}

