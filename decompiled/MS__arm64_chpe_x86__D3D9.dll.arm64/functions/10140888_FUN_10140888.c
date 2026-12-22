/*
 * FUN_10140888 at 10140888
 * undefined FUN_10140888(void)
 * Address ranges: 10140888-10140eff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10140888(int param_1,uint param_2,int *param_3)

{
  uint *puVar1;
  int *piVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  ulonglong uVar19;
  uint uVar20;
  undefined4 *puVar21;
  uint uVar22;
  ulonglong uVar23;
  undefined4 *puVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  uint local_80;
  int local_7c;
  int local_78;
  uint *local_74;
  uint local_70;
  undefined4 uStack_6c;
  ulonglong uStack_68;
  int local_60;
  int local_5c;
  uint uStack_58;
  uint local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  
  param_3[0] = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  uVar14 = (*(code *)PTR_FUN_10191078)(param_1);
  puVar1 = (uint *)(param_1 + 0x30);
  if (*puVar1 != 0) {
    uVar22 = 0;
    if (*puVar1 == 0) goto LAB_10140968;
    do {
      iVar13 = *(int *)(param_1 + 0x2c) + uVar22 * 0x38;
      if ((iVar13 != -8) && ((ulonglong)param_2 <= *(ulonglong *)(iVar13 + 0x18))) {
        uVar10 = *(uint *)(param_1 + 0x18);
        if (uVar10 == 0) {
                    /* WARNING: Does not return */
          uVar14 = SoftwareBreakpoint(0xf004,0x10140938);
          (*(code *)uVar14)();
        }
        uVar16 = 0;
        if (uVar10 != 0) {
          uVar16 = ((uVar10 + param_2) - 1 & -uVar10) / uVar10;
        }
        if (uVar16 == 0) {
          iVar11 = 0;
        }
        else {
          uVar14 = FUN_1014be88(uVar14,*(undefined4 *)(iVar13 + 0x20),*(undefined4 *)(iVar13 + 0x24)
                                ,*(undefined4 *)(iVar13 + 0x2c));
          iVar11 = (int)uVar14;
          if (iVar11 == -1) goto LAB_10140968;
          *(int *)(iVar13 + 0x30) = *(int *)(iVar13 + 0x30) + uVar16;
        }
        *param_3 = *(int *)(iVar13 + 0x10) + *(uint *)(param_1 + 0x18) * iVar11;
        param_3[1] = *(int *)(iVar13 + 0x10);
        param_3[2] = param_2;
        break;
      }
LAB_10140968:
      uVar22 = uVar22 + 1;
    } while (uVar22 < *puVar1);
  }
  if (*param_3 == 0) {
    piVar2 = (int *)(param_1 + 0x28);
    local_74 = (uint *)(param_1 + 0x18);
    do {
      uVar22 = *(uint *)(param_1 + 0x1c);
      if (uVar22 < param_2 << 1) {
        iVar13 = 2;
        if (param_2 <= uVar22 * 3) {
          iVar13 = 3;
        }
        uVar22 = iVar13 * param_2;
      }
      uVar10 = *(uint *)(param_1 + 0x18);
      uVar22 = (uVar10 + uVar22) - 1 & -uVar10;
      uVar23 = (ulonglong)uVar22;
      if ((*(uint *)(param_1 + 0x20) == 0) ||
         (*(int *)(param_1 + 0x24) + uVar22 <= *(uint *)(param_1 + 0x20))) {
        uStack_68 = uVar23;
        if (uVar10 == 0) {
                    /* WARNING: Does not return */
          uVar14 = SoftwareBreakpoint(0xf004,0x10140a5c);
          (*(code *)uVar14)();
        }
        uVar16 = 0;
        if (uVar10 != 0) {
          uVar16 = uVar22 / uVar10;
        }
        iVar13 = -1 << (ulonglong)(uVar16 & 0x1f);
        if ((uVar16 & 0x1f) == 0) {
          iVar13 = 0;
        }
        uVar16 = uVar16 + 0x1f;
        uVar10 = uVar16 >> 5;
        uVar20 = (uVar16 & 0xffffffe0) >> 3;
        iVar11 = -1 << (ulonglong)(uVar10 & 0x1f);
        if ((uVar16 & 0x3e0) == 0) {
          iVar11 = 0;
        }
        uVar16 = uVar10 + 0x1f >> 3 & 0x1ffffffc;
        iVar8 = FUN_10156250(uVar20);
        local_7c = iVar8;
        local_60 = iVar8;
        iVar9 = FUN_10156250(uVar16);
        local_50 = 0;
        local_78 = iVar9;
        local_5c = iVar9;
        uStack_58 = uVar20;
        local_54 = uVar16;
        if ((iVar8 != 0) && (iVar9 != 0)) {
          FUN_10156570(iVar8,0,uVar20);
          FUN_10156570(iVar9,0,uVar16);
          *(int *)(iVar8 + uVar10 * 4 + -4) = iVar13;
          *(int *)(iVar9 + (uVar10 + 0x1f >> 5) * 4 + -4) = iVar11;
          uVar10 = FUN_10156250(uVar23);
          uVar23 = (ulonglong)uVar10;
          local_70 = uVar10;
          if (uVar10 != 0) {
            uVar16 = *puVar1;
            uVar20 = 0;
            local_80 = uVar10;
            if (uVar16 == 0) {
LAB_10140bd4:
              piVar12 = (int *)(param_1 + 0x2c);
              uVar17 = *(uint *)(param_1 + 0x34);
              if (uVar17 == uVar16) {
                iVar13 = 0x10;
                if (uVar17 != 0) {
                  iVar13 = uVar17 << 1;
                }
                iVar11 = 0x380;
                if (uVar17 != 0) {
                  iVar11 = uVar17 * 0x70;
                }
                iVar11 = FUN_10156250(iVar11);
                if (iVar11 != 0) {
                  if (*puVar1 != 0) {
                    uVar16 = 0;
                    do {
                      uVar17 = uVar16 + 1;
                      puVar5 = (undefined8 *)(*(int *)(param_1 + 0x2c) + uVar16 * 0x38);
                      puVar4 = (undefined8 *)(iVar11 + uVar16 * 0x38);
                      uVar26 = *puVar5;
                      uVar25 = puVar5[3];
                      uVar14 = puVar5[2];
                      puVar4[1] = puVar5[1];
                      *puVar4 = uVar26;
                      puVar4[3] = uVar25;
                      puVar4[2] = uVar14;
                      uVar14 = puVar5[4];
                      puVar4[5] = puVar5[5];
                      puVar4[4] = uVar14;
                      puVar4[6] = puVar5[6];
                      uVar16 = uVar17;
                    } while (uVar17 < *(uint *)(param_1 + 0x30));
                  }
                  FUN_10156270(*piVar2);
                  *piVar2 = iVar11;
                  *(int *)(param_1 + 0x2c) = iVar11;
                  *(int *)(param_1 + 0x34) = iVar13;
                }
              }
              uVar16 = *(uint *)(param_1 + 0x30);
              if (*(uint *)(param_1 + 0x34) != uVar16) {
                if (uVar20 < uVar16) {
                  do {
                    uVar17 = uVar16 - 1;
                    puVar5 = (undefined8 *)(*(int *)(param_1 + 0x2c) + uVar16 * 0x38);
                    puVar5[1] = puVar5[-6];
                    *puVar5 = puVar5[-7];
                    puVar5[3] = puVar5[-4];
                    puVar5[2] = puVar5[-5];
                    puVar5[5] = puVar5[-2];
                    puVar5[4] = puVar5[-3];
                    puVar5[6] = puVar5[-1];
                    uVar16 = uVar17;
                  } while (uVar20 < uVar17);
                }
                *puVar1 = *puVar1 + 1;
                *(uint *)(*piVar12 + uVar20 * 0x38 + 8) = uVar10;
                iVar13 = *piVar12 + uVar20 * 0x38;
                *(ulonglong *)(iVar13 + 0x18) = uStack_68;
                *(ulonglong *)(iVar13 + 0x10) = CONCAT44(uStack_6c,local_70);
                *(ulonglong *)(iVar13 + 0x28) = CONCAT44(local_54,uStack_58);
                *(ulonglong *)(iVar13 + 0x20) = CONCAT44(local_5c,local_60);
                *(ulonglong *)(iVar13 + 0x30) = CONCAT44(uStack_4c,local_50);
                *(ulonglong *)(*piVar12 + uVar20 * 0x38) = uVar23;
              }
            }
            else {
              uVar17 = 0;
              uVar15 = uVar16;
              do {
                uVar20 = uVar15 + uVar17 >> 1;
                uVar19 = *(ulonglong *)(*(int *)(param_1 + 0x2c) + uVar20 * 0x38);
                uVar7 = uVar20;
                if (uVar19 <= uVar23) {
                  if (uVar23 <= uVar19) break;
                  uVar17 = uVar20 + 1;
                  uVar20 = uVar17;
                  uVar7 = uVar15;
                }
                uVar15 = uVar7;
              } while (uVar15 != uVar17);
              if ((uVar20 == uVar16) ||
                 (puVar3 = (ulonglong *)(*(int *)(param_1 + 0x2c) + uVar20 * 0x38),
                 *puVar3 != uVar23)) goto LAB_10140bd4;
              puVar3[3] = uStack_68;
              puVar3[2] = CONCAT44(uStack_6c,uVar10);
              puVar3[5] = CONCAT44(local_54,uStack_58);
              puVar3[4] = CONCAT44(local_5c,local_60);
              puVar3[6] = CONCAT44(uStack_4c,local_50);
            }
            piVar12 = (int *)FUN_10141290(piVar2,&local_80);
            if (piVar12 != (int *)0x0) {
              *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + uVar22;
              iVar13 = FUN_10140800(param_1,piVar12,param_2);
              if (iVar13 != -1) {
                *param_3 = *piVar12 + *local_74 * iVar13;
                param_3[1] = *piVar12;
                param_3[2] = param_2;
              }
              break;
            }
            FUN_10156270(uVar10);
          }
        }
        FUN_10156270(local_7c);
        FUN_10156270(local_78);
      }
      uVar22 = *puVar1;
      if (uVar22 == 0) break;
      bVar6 = false;
      uVar10 = uVar22;
      do {
        uVar16 = uVar10 - 1;
        if (uVar16 < uVar22) {
          iVar13 = *(int *)(param_1 + 0x2c) + uVar16 * 0x38;
          puVar18 = (undefined4 *)(iVar13 + 0x10);
          piVar12 = (int *)(iVar13 + 0x30);
          puVar24 = (undefined4 *)(iVar13 + 0x20);
          puVar21 = (undefined4 *)(iVar13 + 0x24);
        }
        else {
          puVar18 = (undefined4 *)&DAT_00000008;
          piVar12 = (int *)&DAT_00000028;
          puVar24 = (undefined4 *)&DAT_00000018;
          puVar21 = (undefined4 *)&DAT_0000001c;
        }
        if (*piVar12 == 0) {
          FUN_10156270(*puVar18);
          FUN_10156270(*puVar24);
          FUN_10156270(*puVar21);
          uVar22 = *puVar1;
          if (uVar10 < uVar22) {
            do {
              uVar20 = uVar10 + 1;
              puVar5 = (undefined8 *)(*(int *)(param_1 + 0x2c) + uVar10 * 0x38);
              puVar5[-6] = puVar5[1];
              puVar5[-7] = *puVar5;
              puVar5[-4] = puVar5[3];
              puVar5[-5] = puVar5[2];
              puVar5[-2] = puVar5[5];
              puVar5[-3] = puVar5[4];
              puVar5[-1] = puVar5[6];
              uVar22 = *puVar1;
              uVar10 = uVar20;
            } while (uVar20 < uVar22);
          }
          uVar22 = uVar22 - 1;
          *puVar1 = uVar22;
          bVar6 = true;
        }
        uVar10 = uVar16;
      } while (uVar16 != 0);
    } while (bVar6);
  }
  iVar13 = *param_3;
  (*(code *)PTR_FUN_101910c4)(param_1);
  return iVar13 != 0;
}

