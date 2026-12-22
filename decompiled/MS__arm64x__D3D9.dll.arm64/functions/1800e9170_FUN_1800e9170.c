/*
 * FUN_1800e9170 at 1800e9170
 * undefined FUN_1800e9170(void)
 * Address ranges: 1800e9170-1800e975b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800e9170(longlong *param_1,ulonglong *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  ulonglong *puVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  int iVar10;
  longlong *plVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  ulonglong uVar24;
  undefined8 local_90 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  ulonglong uStack_68;
  
  uVar24 = param_2[1];
  uVar17 = *param_2;
  uStack_68 = param_2[3];
  uVar14 = param_2[2];
  iVar10 = -1;
  uVar19 = 0;
  uStack_70._4_4_ = (int)(uVar14 >> 0x20);
  uStack_78._0_4_ = (uint)uVar24;
  uStack_78._4_4_ = (uint)(uVar24 >> 0x20);
  local_80._4_4_ = (uint)(uVar17 >> 0x20);
  uVar7 = *(uint *)((longlong)param_1 + 0x24);
  uVar20 = ((ulonglong)
            (local_80._4_4_ |
            ((uint)uStack_78 |
            (uStack_78._4_4_ | (uStack_70._4_4_ - 1U | ((int)uStack_68 + -1) * 0x10) << 3) << 3) <<
            3) & 0xffffff) << 8 | uVar17 & 0xffffffff;
  uVar12 = 0;
  if (uVar7 != 0) {
    uVar13 = uVar7;
    do {
      uVar8 = uVar13 + uVar12 >> 1;
      uVar19 = (ulonglong)uVar8;
      uVar18 = *(ulonglong *)(param_1[3] + uVar19 * 0x48);
      if (uVar18 <= uVar20) {
        if (uVar20 <= uVar18) break;
        uVar12 = uVar8 + 1;
        uVar19 = (ulonglong)uVar12;
        uVar8 = uVar13;
      }
      uVar13 = uVar8;
    } while (uVar13 != uVar12);
  }
  local_80 = uVar17;
  uStack_78 = uVar24;
  uStack_70 = uVar14;
  if (((uint)uVar19 == uVar7) || (*(ulonglong *)(param_1[3] + uVar19 * 0x48) != uVar20)) {
    if (uVar7 == *(uint *)(param_1 + 4)) {
      uVar14 = CONCAT44(0,*(uint *)(param_1 + 4) << 1);
      lVar15 = uVar14 * 0x48;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar14;
      if (SUB168(auVar9 * ZEXT816(0x48),8) != 0) {
        lVar15 = -1;
      }
      lVar15 = thunk_FUN_1800ffaf8(lVar15);
      if (lVar15 != 0) {
        uVar14 = 0;
        if ((int)param_1[4] != 0) {
          do {
            uVar12 = (int)uVar14 + 1;
            puVar2 = (undefined8 *)(param_1[3] + uVar14 * 0x48);
            puVar3 = (undefined8 *)(lVar15 + uVar14 * 0x48);
            uVar23 = *puVar2;
            uVar22 = puVar2[3];
            uVar21 = puVar2[2];
            puVar3[1] = puVar2[1];
            *puVar3 = uVar23;
            puVar3[3] = uVar22;
            puVar3[2] = uVar21;
            uVar23 = puVar2[4];
            uVar22 = puVar2[7];
            uVar21 = puVar2[6];
            puVar3[5] = puVar2[5];
            puVar3[4] = uVar23;
            puVar3[7] = uVar22;
            puVar3[6] = uVar21;
            puVar3[8] = puVar2[8];
            uVar14 = (ulonglong)uVar12;
          } while (uVar12 < *(uint *)(param_1 + 4));
        }
        thunk_FUN_1800ffb38(param_1[3]);
        param_1[3] = lVar15;
        *(int *)(param_1 + 4) = (int)param_1[4] << 1;
      }
    }
    uVar14 = (ulonglong)*(uint *)((longlong)param_1 + 0x24);
    while ((uint)uVar19 < (uint)uVar14) {
      uVar17 = (ulonglong)((uint)uVar14 - 1);
      puVar2 = (undefined8 *)(param_1[3] + uVar14 * 0x48);
      puVar3 = (undefined8 *)(param_1[3] + uVar17 * 0x48);
      uVar23 = *puVar3;
      uVar22 = puVar3[3];
      uVar21 = puVar3[2];
      puVar2[1] = puVar3[1];
      *puVar2 = uVar23;
      puVar2[3] = uVar22;
      puVar2[2] = uVar21;
      uVar23 = puVar3[4];
      uVar22 = puVar3[7];
      uVar21 = puVar3[6];
      puVar2[5] = puVar3[5];
      puVar2[4] = uVar23;
      puVar2[7] = uVar22;
      puVar2[6] = uVar21;
      puVar2[8] = puVar3[8];
      uVar14 = uVar17;
    }
    *(ulonglong *)(param_1[3] + uVar19 * 0x48) = uVar20;
    uVar17 = *param_2;
    uVar14 = param_2[3];
    uVar20 = param_2[2];
    lVar15 = param_1[3] + uVar19 * 0x48;
    *(ulonglong *)(lVar15 + 0x10) = param_2[1];
    *(ulonglong *)(lVar15 + 8) = uVar17;
    *(ulonglong *)(lVar15 + 0x20) = uVar14;
    *(ulonglong *)(lVar15 + 0x18) = uVar20;
    uVar20 = param_2[4];
    *(ulonglong *)(lVar15 + 0x30) = param_2[5];
    *(ulonglong *)(lVar15 + 0x28) = uVar20;
    *(int *)(lVar15 + 0x38) = (int)param_2[6];
    lVar15 = FUN_1800ffaf8(0x2d0);
    if (lVar15 != 0) {
      func_0x00018021cd00(lVar15,0,0x2d0);
      lVar16 = 0;
      do {
        lVar1 = lVar16 + 1;
        *(undefined4 *)(lVar15 + 0x1c + lVar16 * 0x24) = 0xffffffff;
        lVar16 = lVar1;
      } while (lVar1 != 0x14);
    }
    *(longlong *)(param_1[3] + uVar19 * 0x48 + 0x40) = lVar15;
    *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + 1;
  }
  plVar11 = (longlong *)(param_1[3] + uVar19 * 0x48 + 0x40);
  if (plVar11 != (longlong *)0x0) {
    lVar15 = *plVar11;
    uVar19 = 0;
    uVar20 = 0xffffffff;
    do {
      piVar4 = (int *)(lVar15 + uVar19 * 0x24);
      uVar12 = (uint)uVar19;
      if (piVar4[7] == -1) {
        uVar7 = uVar12;
        if ((uint)uVar20 != 0xffffffff) {
          uVar7 = (uint)uVar20;
        }
        uVar20 = (ulonglong)uVar7;
      }
      else if (((((int)param_2[2] == *piVar4) && (*(int *)((longlong)param_2 + 0x1c) == piVar4[1]))
               && (*(int *)((longlong)param_2 + 0x24) == piVar4[3])) &&
              ((int)param_2[6] == piVar4[5])) goto LAB_1800e9438;
      uVar19 = (ulonglong)(uVar12 + 1);
    } while (uVar12 + 1 < 0x14);
    if (uVar12 == 0x13) {
      if ((int)uVar20 == -1) {
        uVar20 = 0;
        do {
          if (*(char *)(lVar15 + 0x20 + uVar20 * 0x24) == '\0') goto LAB_1800e9488;
          uVar12 = (int)uVar20 + 1;
          uVar20 = (ulonglong)uVar12;
        } while (uVar12 < 0x14);
      }
      else {
LAB_1800e9488:
        puVar5 = (undefined4 *)(lVar15 + (longlong)(int)uVar20 * 0x24);
        *puVar5 = (int)param_2[2];
        puVar5[1] = *(undefined4 *)((longlong)param_2 + 0x1c);
        puVar5[2] = (int)param_2[4];
        puVar5[3] = *(undefined4 *)((longlong)param_2 + 0x24);
        puVar5[4] = (int)param_2[5];
        uVar12 = puVar5[7];
        puVar5[5] = (int)param_2[6];
        puVar5[6] = *(undefined4 *)((longlong)param_2 + 0x2c);
        if (uVar12 != 0xffffffff) {
          lVar15 = param_1[5];
          (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar15 + 0x28);
          uVar13 = uVar12 & 0xffff;
          uVar7 = uVar13 + 1;
          if (uVar13 < uVar7) {
            lVar16 = *(longlong *)
                      (*(longlong *)(lVar15 + 0x50) + (ulonglong)(uVar12 >> 0x10) * 0x10 + 8);
            do {
              uVar19 = -1L << ((ulonglong)uVar13 & 0x3f);
              uVar12 = (uVar13 & 0xffffffc0) + 0x40;
              if (uVar7 < uVar12) {
                uVar19 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar7 & 0x3f) & uVar19;
              }
              *(ulonglong *)(lVar16 + (ulonglong)(uVar13 >> 6) * 8) =
                   *(ulonglong *)(lVar16 + (ulonglong)(uVar13 >> 6) * 8) &
                   (uVar19 ^ 0xffffffffffffffff);
              uVar13 = uVar12;
            } while (uVar12 < uVar7);
          }
          (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar15 + 0x28);
          FUN_1800ea4b0(param_1,puVar5 + 7);
        }
        iVar10 = FUN_1800e2fc0(param_1[5],1);
        puVar5[7] = iVar10;
        if (iVar10 != -1) {
          lVar15 = param_1[5];
          lVar16 = *(longlong *)(lVar15 + 8);
          uVar12 = *(uint *)(lVar15 + 0x10);
          FUN_1800e3900(lVar15,local_90,iVar10,0);
          plVar11 = *(longlong **)(lVar16 + (ulonglong)uVar12 * 0x20);
          (**(code **)(*plVar11 + 0xb0))(plVar11,param_2,local_90[0]);
          uVar7 = *(uint *)(param_1 + 2);
          uVar12 = 0;
          uVar20 = (ulonglong)(uint)puVar5[7];
          uVar19 = 0;
          if (uVar7 != 0) {
            uVar13 = uVar7;
            do {
              uVar8 = uVar13 + uVar12 >> 1;
              uVar19 = (ulonglong)uVar8;
              uVar14 = *(ulonglong *)(param_1[1] + uVar19 * 0x18);
              if (uVar14 <= uVar20) {
                if (uVar20 <= uVar14) break;
                uVar12 = uVar8 + 1;
                uVar19 = (ulonglong)uVar12;
                uVar8 = uVar13;
              }
              uVar13 = uVar8;
            } while (uVar13 != uVar12);
          }
          if (((uint)uVar19 == uVar7) ||
             (puVar6 = (ulonglong *)(param_1[1] + uVar19 * 0x18), *puVar6 != uVar20)) {
            uVar12 = *(uint *)((longlong)param_1 + 0x14);
            if (uVar12 == uVar7) {
              uVar7 = 0x10;
              if (uVar12 != 0) {
                uVar7 = uVar12 << 1;
              }
              lVar15 = thunk_FUN_1800ffaf8((ulonglong)uVar7 * 0x18);
              if (lVar15 != 0) {
                uVar14 = 0;
                if ((int)param_1[2] != 0) {
                  do {
                    uVar12 = (int)uVar14 + 1;
                    puVar2 = (undefined8 *)(param_1[1] + uVar14 * 0x18);
                    puVar3 = (undefined8 *)(lVar15 + uVar14 * 0x18);
                    uVar21 = *puVar2;
                    puVar3[1] = puVar2[1];
                    *puVar3 = uVar21;
                    puVar3[2] = puVar2[2];
                    uVar14 = (ulonglong)uVar12;
                  } while (uVar12 < *(uint *)(param_1 + 2));
                }
                thunk_FUN_1800ffb38(*param_1);
                *param_1 = lVar15;
                param_1[1] = lVar15;
                *(uint *)((longlong)param_1 + 0x14) = uVar7;
              }
            }
            uVar14 = (ulonglong)*(uint *)(param_1 + 2);
            if (*(uint *)((longlong)param_1 + 0x14) != *(uint *)(param_1 + 2)) {
              while ((uint)uVar19 < (uint)uVar14) {
                uVar17 = (ulonglong)((uint)uVar14 - 1);
                puVar2 = (undefined8 *)(param_1[1] + uVar14 * 0x18);
                puVar3 = (undefined8 *)(param_1[1] + uVar17 * 0x18);
                uVar21 = *puVar3;
                puVar2[1] = puVar3[1];
                *puVar2 = uVar21;
                puVar2[2] = puVar3[2];
                uVar14 = uVar17;
              }
              *(int *)(param_1 + 2) = (int)param_1[2] + 1;
              *(undefined4 *)(param_1[1] + uVar19 * 0x18 + 8) = puVar5[7];
              *(undefined4 **)(param_1[1] + uVar19 * 0x18 + 0x10) = puVar5;
              *(ulonglong *)(param_1[1] + uVar19 * 0x18) = uVar20;
            }
          }
          else {
            puVar6[2] = (ulonglong)puVar5;
          }
        }
        *(undefined1 *)(puVar5 + 8) = 1;
      }
    }
    else {
LAB_1800e9438:
      lVar15 = lVar15 + uVar19 * 0x24;
      iVar10 = *(int *)(lVar15 + 0x1c);
      *(undefined1 *)(lVar15 + 0x20) = 1;
    }
  }
  return iVar10;
}

