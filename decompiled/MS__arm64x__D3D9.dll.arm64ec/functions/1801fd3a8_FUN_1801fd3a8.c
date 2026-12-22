/*
 * FUN_1801fd3a8 at 1801fd3a8
 * undefined FUN_1801fd3a8(void)
 * Address ranges: 1801fd3a8-1801fd997
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801fd3a8(longlong *param_1,ulonglong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  ulonglong *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  int iVar11;
  undefined8 uVar12;
  undefined8 extraout_x1;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  code *extraout_x11;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 local_90 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  ulonglong uStack_68;
  
  uVar18 = param_2[1];
  uVar15 = *param_2;
  uStack_68 = param_2[3];
  uVar22 = param_2[2];
  iVar11 = -1;
  uVar20 = 0;
  uStack_70._4_4_ = (int)(uVar22 >> 0x20);
  uStack_78._0_4_ = (uint)uVar18;
  uStack_78._4_4_ = (uint)(uVar18 >> 0x20);
  local_80._4_4_ = (uint)(uVar15 >> 0x20);
  uVar8 = *(uint *)((longlong)param_1 + 0x24);
  uVar21 = ((ulonglong)
            (local_80._4_4_ |
            ((uint)uStack_78 |
            (uStack_78._4_4_ | (uStack_70._4_4_ - 1U | ((int)uStack_68 + -1) * 0x10) << 3) << 3) <<
            3) & 0xffffff) << 8 | uVar15 & 0xffffffff;
  uVar13 = 0;
  if (uVar8 != 0) {
    uVar14 = uVar8;
    do {
      uVar9 = uVar14 + uVar13 >> 1;
      uVar20 = (ulonglong)uVar9;
      uVar19 = *(ulonglong *)(param_1[3] + uVar20 * 0x48);
      if (uVar19 <= uVar21) {
        if (uVar21 <= uVar19) break;
        uVar13 = uVar9 + 1;
        uVar20 = (ulonglong)uVar13;
        uVar9 = uVar14;
      }
      uVar14 = uVar9;
    } while (uVar14 != uVar13);
  }
  local_80 = uVar15;
  uStack_78 = uVar18;
  uStack_70 = uVar22;
  if (((uint)uVar20 == uVar8) || (*(ulonglong *)(param_1[3] + uVar20 * 0x48) != uVar21)) {
    if (uVar8 == *(uint *)(param_1 + 4)) {
      uVar15 = CONCAT44(0,*(uint *)(param_1 + 4) << 1);
      lVar16 = uVar15 * 0x48;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = uVar15;
      if (SUB168(auVar10 * ZEXT816(0x48),8) != 0) {
        lVar16 = -1;
      }
      lVar16 = FUN_18021c090(lVar16);
      if (lVar16 != 0) {
        uVar15 = 0;
        if ((int)param_1[4] != 0) {
          do {
            uVar13 = (int)uVar15 + 1;
            puVar3 = (undefined8 *)(param_1[3] + uVar15 * 0x48);
            puVar4 = (undefined8 *)(lVar16 + uVar15 * 0x48);
            uVar12 = *puVar3;
            uVar24 = puVar3[3];
            uVar23 = puVar3[2];
            puVar4[1] = puVar3[1];
            *puVar4 = uVar12;
            puVar4[3] = uVar24;
            puVar4[2] = uVar23;
            uVar12 = puVar3[4];
            uVar24 = puVar3[7];
            uVar23 = puVar3[6];
            puVar4[5] = puVar3[5];
            puVar4[4] = uVar12;
            puVar4[7] = uVar24;
            puVar4[6] = uVar23;
            puVar4[8] = puVar3[8];
            uVar15 = (ulonglong)uVar13;
          } while (uVar13 < *(uint *)(param_1 + 4));
        }
        FUN_18021c0c0(param_1[3]);
        param_1[3] = lVar16;
        *(int *)(param_1 + 4) = (int)param_1[4] << 1;
      }
    }
    uVar15 = (ulonglong)*(uint *)((longlong)param_1 + 0x24);
    while ((uint)uVar20 < (uint)uVar15) {
      uVar18 = (ulonglong)((uint)uVar15 - 1);
      puVar3 = (undefined8 *)(param_1[3] + uVar15 * 0x48);
      puVar4 = (undefined8 *)(param_1[3] + uVar18 * 0x48);
      uVar12 = *puVar4;
      uVar24 = puVar4[3];
      uVar23 = puVar4[2];
      puVar3[1] = puVar4[1];
      *puVar3 = uVar12;
      puVar3[3] = uVar24;
      puVar3[2] = uVar23;
      uVar12 = puVar4[4];
      uVar24 = puVar4[7];
      uVar23 = puVar4[6];
      puVar3[5] = puVar4[5];
      puVar3[4] = uVar12;
      puVar3[7] = uVar24;
      puVar3[6] = uVar23;
      puVar3[8] = puVar4[8];
      uVar15 = uVar18;
    }
    *(ulonglong *)(param_1[3] + uVar20 * 0x48) = uVar21;
    uVar21 = *param_2;
    uVar18 = param_2[3];
    uVar15 = param_2[2];
    lVar16 = param_1[3] + uVar20 * 0x48;
    *(ulonglong *)(lVar16 + 0x10) = param_2[1];
    *(ulonglong *)(lVar16 + 8) = uVar21;
    *(ulonglong *)(lVar16 + 0x20) = uVar18;
    *(ulonglong *)(lVar16 + 0x18) = uVar15;
    uVar21 = param_2[4];
    *(ulonglong *)(lVar16 + 0x30) = param_2[5];
    *(ulonglong *)(lVar16 + 0x28) = uVar21;
    *(int *)(lVar16 + 0x38) = (int)param_2[6];
    lVar16 = FUN_18021c090(0x2d0);
    if (lVar16 != 0) {
      FUN_18021cd00(lVar16,0,0x2d0);
      lVar17 = 0;
      do {
        lVar1 = lVar17 + 1;
        *(undefined4 *)(lVar16 + 0x1c + lVar17 * 0x24) = 0xffffffff;
        lVar17 = lVar1;
      } while (lVar1 != 0x14);
    }
    *(longlong *)(param_1[3] + uVar20 * 0x48 + 0x40) = lVar16;
    *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + 1;
  }
  plVar2 = (longlong *)(param_1[3] + uVar20 * 0x48 + 0x40);
  if (plVar2 != (longlong *)0x0) {
    lVar16 = *plVar2;
    uVar20 = 0;
    uVar21 = 0xffffffff;
    do {
      piVar5 = (int *)(lVar16 + uVar20 * 0x24);
      uVar13 = (uint)uVar20;
      if (piVar5[7] == -1) {
        uVar8 = uVar13;
        if ((uint)uVar21 != 0xffffffff) {
          uVar8 = (uint)uVar21;
        }
        uVar21 = (ulonglong)uVar8;
      }
      else if (((((int)param_2[2] == *piVar5) && (*(int *)((longlong)param_2 + 0x1c) == piVar5[1]))
               && (*(int *)((longlong)param_2 + 0x24) == piVar5[3])) &&
              ((int)param_2[6] == piVar5[5])) goto LAB_1801fd670;
      uVar20 = (ulonglong)(uVar13 + 1);
    } while (uVar13 + 1 < 0x14);
    if (uVar13 == 0x13) {
      if ((int)uVar21 == -1) {
        uVar21 = 0;
        do {
          if (*(char *)(lVar16 + 0x20 + uVar21 * 0x24) == '\0') goto LAB_1801fd6c0;
          uVar13 = (int)uVar21 + 1;
          uVar21 = (ulonglong)uVar13;
        } while (uVar13 < 0x14);
      }
      else {
LAB_1801fd6c0:
        puVar6 = (undefined4 *)(lVar16 + (longlong)(int)uVar21 * 0x24);
        *puVar6 = (int)param_2[2];
        puVar6[1] = *(undefined4 *)((longlong)param_2 + 0x1c);
        puVar6[2] = (int)param_2[4];
        puVar6[3] = *(undefined4 *)((longlong)param_2 + 0x24);
        puVar6[4] = (int)param_2[5];
        uVar13 = puVar6[7];
        puVar6[5] = (int)param_2[6];
        puVar6[6] = *(undefined4 *)((longlong)param_2 + 0x2c);
        if (uVar13 != 0xffffffff) {
          lVar16 = param_1[5];
          thunk_FUN_18021cdd8(lVar16 + 0x28);
          uVar14 = uVar13 & 0xffff;
          uVar8 = uVar14 + 1;
          if (uVar14 < uVar8) {
            lVar17 = *(longlong *)
                      (*(longlong *)(lVar16 + 0x50) + (ulonglong)(uVar13 >> 0x10) * 0x10 + 8);
            do {
              uVar20 = -1L << ((ulonglong)uVar14 & 0x3f);
              uVar13 = (uVar14 & 0xffffffc0) + 0x40;
              if (uVar8 < uVar13) {
                uVar20 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar8 & 0x3f) & uVar20;
              }
              *(ulonglong *)(lVar17 + (ulonglong)(uVar14 >> 6) * 8) =
                   *(ulonglong *)(lVar17 + (ulonglong)(uVar14 >> 6) * 8) &
                   (uVar20 ^ 0xffffffffffffffff);
              uVar14 = uVar13;
            } while (uVar13 < uVar8);
          }
          thunk_FUN_18021cdec(lVar16 + 0x28);
          FUN_1801fe7b8(param_1,puVar6 + 7);
        }
        iVar11 = FUN_180204d28(param_1[5],1);
        puVar6[7] = iVar11;
        if (iVar11 != -1) {
          lVar16 = param_1[5];
          lVar17 = *(longlong *)(lVar16 + 8);
          uVar13 = *(uint *)(lVar16 + 0x10);
          FUN_1802056f0(lVar16,local_90,iVar11,0);
          uVar12 = (*(code *)__hybrid_os_arm64x_dispatch_icall)
                             (0x18021e000,*(undefined8 *)(lVar17 + (ulonglong)uVar13 * 0x20),
                              extraout_x1,local_90[0]);
          (*extraout_x11)(uVar12,param_2);
          uVar8 = *(uint *)(param_1 + 2);
          uVar13 = 0;
          uVar21 = (ulonglong)(uint)puVar6[7];
          uVar20 = 0;
          if (uVar8 != 0) {
            uVar14 = uVar8;
            do {
              uVar9 = uVar14 + uVar13 >> 1;
              uVar20 = (ulonglong)uVar9;
              uVar15 = *(ulonglong *)(param_1[1] + uVar20 * 0x18);
              if (uVar15 <= uVar21) {
                if (uVar21 <= uVar15) break;
                uVar13 = uVar9 + 1;
                uVar20 = (ulonglong)uVar13;
                uVar9 = uVar14;
              }
              uVar14 = uVar9;
            } while (uVar14 != uVar13);
          }
          if (((uint)uVar20 == uVar8) ||
             (puVar7 = (ulonglong *)(param_1[1] + uVar20 * 0x18), *puVar7 != uVar21)) {
            uVar13 = *(uint *)((longlong)param_1 + 0x14);
            if (uVar13 == uVar8) {
              uVar8 = 0x10;
              if (uVar13 != 0) {
                uVar8 = uVar13 << 1;
              }
              lVar16 = FUN_18021c090((ulonglong)uVar8 * 0x18);
              if (lVar16 != 0) {
                uVar15 = 0;
                if ((int)param_1[2] != 0) {
                  do {
                    uVar13 = (int)uVar15 + 1;
                    puVar3 = (undefined8 *)(param_1[1] + uVar15 * 0x18);
                    puVar4 = (undefined8 *)(lVar16 + uVar15 * 0x18);
                    uVar12 = *puVar3;
                    puVar4[1] = puVar3[1];
                    *puVar4 = uVar12;
                    puVar4[2] = puVar3[2];
                    uVar15 = (ulonglong)uVar13;
                  } while (uVar13 < *(uint *)(param_1 + 2));
                }
                FUN_18021c0c0(*param_1);
                *param_1 = lVar16;
                param_1[1] = lVar16;
                *(uint *)((longlong)param_1 + 0x14) = uVar8;
              }
            }
            uVar15 = (ulonglong)*(uint *)(param_1 + 2);
            if (*(uint *)((longlong)param_1 + 0x14) != *(uint *)(param_1 + 2)) {
              while ((uint)uVar20 < (uint)uVar15) {
                uVar18 = (ulonglong)((uint)uVar15 - 1);
                puVar3 = (undefined8 *)(param_1[1] + uVar15 * 0x18);
                puVar4 = (undefined8 *)(param_1[1] + uVar18 * 0x18);
                uVar12 = *puVar4;
                puVar3[1] = puVar4[1];
                *puVar3 = uVar12;
                puVar3[2] = puVar4[2];
                uVar15 = uVar18;
              }
              *(int *)(param_1 + 2) = (int)param_1[2] + 1;
              *(undefined4 *)(param_1[1] + uVar20 * 0x18 + 8) = puVar6[7];
              *(undefined4 **)(param_1[1] + uVar20 * 0x18 + 0x10) = puVar6;
              *(ulonglong *)(param_1[1] + uVar20 * 0x18) = uVar21;
            }
          }
          else {
            puVar7[2] = (ulonglong)puVar6;
          }
        }
        *(undefined1 *)(puVar6 + 8) = 1;
      }
    }
    else {
LAB_1801fd670:
      lVar16 = lVar16 + uVar20 * 0x24;
      iVar11 = *(int *)(lVar16 + 0x1c);
      *(undefined1 *)(lVar16 + 0x20) = 1;
    }
  }
  return iVar11;
}

