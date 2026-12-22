/*
 * FUN_1002e030 at 1002e030
 * undefined FUN_1002e030(void)
 * Address ranges: 1002e030-1002eaeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002e030(int param_1,int *param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  bool bVar13;
  ulonglong uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  int iVar21;
  undefined4 *puVar22;
  undefined8 uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int *extraout_w12;
  undefined4 *puVar27;
  ulonglong uVar28;
  undefined4 *puVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  uint local_10c;
  int local_108;
  uint *local_104;
  uint uStack_100;
  uint *local_fc;
  uint *local_f8;
  int local_f4;
  int local_f0;
  uint *local_ec;
  int *local_e8;
  int *local_e4;
  int *local_e0;
  undefined4 *local_dc;
  uint local_d0;
  undefined4 uStack_cc;
  ulonglong uStack_c8;
  int local_c0;
  int local_bc;
  uint uStack_b8;
  uint local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  uint local_a0;
  uint local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  int local_88;
  undefined8 local_84;
  undefined8 local_7c;
  undefined8 local_74;
  undefined8 local_6c;
  undefined8 local_64;
  undefined4 local_5c;
  undefined2 local_58;
  undefined8 local_54;
  undefined4 local_4c;
  
  local_84 = 0;
  local_e0 = (int *)(param_1 + -0x80);
  local_7c = 0;
  local_74 = 0;
  local_6c = 0;
  local_64 = 0;
  local_5c = 0;
  local_58 = 0;
  iVar11 = *local_e0 + *(int *)(*(int *)(param_1 + 0x24) + 8) * 0x1700;
  local_e4 = (int *)(param_1 + 0x20);
  uStack_8c = *(undefined4 *)(param_1 + -0xb0);
  local_88 = *local_e4;
  local_90 = 0;
  local_54 = 0xffffffff00000000;
  local_4c = 0xffffffff;
  local_108 = FUN_10078900(*local_e0,&local_90);
  local_11c = param_2[5];
  local_118 = param_2[6];
  local_114 = param_2[7];
  local_110 = param_2[8];
  local_dc = (undefined4 *)(iVar11 + 0x1880);
  FUN_1009d0f0(local_dc);
  iVar32 = 0;
  uVar33 = 0;
  if (*(char *)(iVar11 + 0x19e8) == '\0') {
    iVar16 = 0;
  }
  else {
    local_e8 = param_2 + 1;
    iVar21 = *extraout_w12;
    iVar16 = 0;
    iVar17 = *local_e8 * *param_2;
    uVar7 = iVar17 * 4;
    if (iVar21 != 0) {
      uVar7 = iVar17 * 8;
    }
    iVar1 = iVar11 + 0x1bf0;
    uVar23 = (*(code *)PTR_FUN_100c90b0)(iVar1);
    puVar2 = (uint *)(iVar11 + 0x1c20);
    uVar31 = 0;
    if (*puVar2 != 0) {
      if (*puVar2 == 0) goto LAB_1002e234;
      do {
        iVar32 = *(int *)(iVar11 + 0x1c1c) + uVar31 * 0x38;
        if ((iVar32 != -8) && ((ulonglong)uVar7 <= *(ulonglong *)(iVar32 + 0x18))) {
          uVar33 = *(uint *)(iVar11 + 0x1c08);
          if (uVar33 == 0) {
                    /* WARNING: Does not return */
            uVar23 = SoftwareBreakpoint(0xf004,0x1002e204);
            (*(code *)uVar23)();
          }
          uVar19 = 0;
          if (uVar33 != 0) {
            uVar19 = ((uVar33 + uVar7) - 1 & -uVar33) / uVar33;
          }
          if (uVar19 == 0) {
            iVar16 = 0;
          }
          else {
            uVar23 = FUN_10096d18(uVar23,*(undefined4 *)(iVar32 + 0x20),
                                  *(undefined4 *)(iVar32 + 0x24),*(undefined4 *)(iVar32 + 0x2c));
            iVar16 = (int)uVar23;
            if (iVar16 == -1) goto LAB_1002e234;
            *(int *)(iVar32 + 0x30) = *(int *)(iVar32 + 0x30) + uVar19;
          }
          iVar32 = *(int *)(iVar32 + 0x10);
          iVar16 = iVar32 + *(uint *)(iVar11 + 0x1c08) * iVar16;
          uVar33 = uVar7;
          if (iVar16 != 0) goto LAB_1002e784;
          goto LAB_1002e24c;
        }
LAB_1002e234:
        uVar31 = uVar31 + 1;
      } while (uVar31 < *puVar2);
      iVar16 = 0;
      iVar32 = 0;
      uVar33 = 0;
    }
LAB_1002e24c:
    piVar3 = (int *)(iVar11 + 0x1c18);
    local_104 = (uint *)(iVar11 + 0x1c0c);
    uStack_100 = iVar17 * 8;
    if (iVar21 != 0) {
      uStack_100 = iVar17 * 0x10;
    }
    local_fc = (uint *)(iVar11 + 0x1c08);
    local_f8 = (uint *)(iVar11 + 0x1c10);
    local_ec = local_fc;
    do {
      uVar31 = *local_104;
      if (uVar31 < uStack_100) {
        iVar21 = 2;
        if (uVar7 <= uVar31 * 3) {
          iVar21 = 3;
        }
        uVar31 = iVar21 * uVar7;
      }
      uVar19 = *local_fc;
      uVar31 = (uVar19 + uVar31) - 1 & -uVar19;
      if ((*local_f8 == 0) || (*(int *)(iVar11 + 0x1c14) + uVar31 <= *local_f8)) {
        uStack_c8 = (ulonglong)uVar31;
        local_98 = uVar31;
        if (uVar19 == 0) {
                    /* WARNING: Does not return */
          uVar23 = SoftwareBreakpoint(0xf004,0x1002e364);
          (*(code *)uVar23)();
        }
        uVar25 = 0;
        if (uVar19 != 0) {
          uVar25 = uVar31 / uVar19;
        }
        iVar21 = -1 << (ulonglong)(uVar25 & 0x1f);
        if ((uVar25 & 0x1f) == 0) {
          iVar21 = 0;
        }
        uVar25 = uVar25 + 0x1f;
        uVar19 = uVar25 >> 5;
        uVar30 = (uVar25 & 0xffffffe0) >> 3;
        local_10c = -1 << (ulonglong)(uVar19 & 0x1f);
        if ((uVar25 & 0x3e0) == 0) {
          local_10c = 0;
        }
        uVar25 = uVar19 + 0x1f >> 3 & 0x1ffffffc;
        local_a0 = uVar30;
        iVar17 = FUN_1009ed10(uVar30);
        local_f4 = iVar17;
        local_c0 = iVar17;
        iVar18 = FUN_1009ed10(uVar25);
        local_b0 = 0;
        local_f0 = iVar18;
        local_bc = iVar18;
        uStack_b8 = uVar30;
        local_b4 = uVar25;
        if ((iVar17 != 0) && (iVar18 != 0)) {
          FUN_1009f030(iVar17,0,uVar30);
          FUN_1009f030(iVar18,0,uVar25);
          *(int *)(iVar17 + uVar19 * 4 + -4) = iVar21;
          *(uint *)(iVar18 + (uVar19 + 0x1f >> 5) * 4 + -4) = local_10c;
          uVar19 = FUN_1009ed10(local_98);
          local_d0 = uVar19;
          if (uVar19 != 0) {
            uVar25 = *puVar2;
            uVar14 = (ulonglong)uVar19;
            uVar30 = 0;
            local_10c = uVar19;
            if (uVar25 == 0) {
LAB_1002e4e0:
              piVar20 = (int *)(iVar11 + 0x1c1c);
              uVar26 = *(uint *)(iVar11 + 0x1c24);
              if (uVar26 == uVar25) {
                iVar21 = 0x10;
                if (uVar26 != 0) {
                  iVar21 = uVar26 << 1;
                }
                iVar17 = 0x380;
                if (uVar26 != 0) {
                  iVar17 = uVar26 * 0x70;
                }
                iVar17 = FUN_1009ed10(iVar17);
                if (iVar17 != 0) {
                  if (*puVar2 != 0) {
                    uVar25 = 0;
                    do {
                      uVar26 = uVar25 + 1;
                      puVar6 = (undefined8 *)(*(int *)(iVar11 + 0x1c1c) + uVar25 * 0x38);
                      puVar5 = (undefined8 *)(iVar17 + uVar25 * 0x38);
                      uVar35 = *puVar6;
                      uVar34 = puVar6[3];
                      uVar23 = puVar6[2];
                      puVar5[1] = puVar6[1];
                      *puVar5 = uVar35;
                      puVar5[3] = uVar34;
                      puVar5[2] = uVar23;
                      uVar23 = puVar6[4];
                      puVar5[5] = puVar6[5];
                      puVar5[4] = uVar23;
                      puVar5[6] = puVar6[6];
                      uVar25 = uVar26;
                    } while (uVar26 < *(uint *)(iVar11 + 0x1c20));
                  }
                  FUN_1009ed30(*piVar3);
                  *piVar3 = iVar17;
                  *(int *)(iVar11 + 0x1c1c) = iVar17;
                  *(int *)(iVar11 + 0x1c24) = iVar21;
                }
              }
              uVar25 = *(uint *)(iVar11 + 0x1c20);
              if (*(uint *)(iVar11 + 0x1c24) != uVar25) {
                if (uVar30 < uVar25) {
                  do {
                    uVar26 = uVar25 - 1;
                    puVar6 = (undefined8 *)(*(int *)(iVar11 + 0x1c1c) + uVar25 * 0x38);
                    puVar6[1] = puVar6[-6];
                    *puVar6 = puVar6[-7];
                    puVar6[3] = puVar6[-4];
                    puVar6[2] = puVar6[-5];
                    puVar6[5] = puVar6[-2];
                    puVar6[4] = puVar6[-3];
                    puVar6[6] = puVar6[-1];
                    uVar25 = uVar26;
                  } while (uVar30 < uVar26);
                }
                *puVar2 = *puVar2 + 1;
                *(uint *)(*piVar20 + uVar30 * 0x38 + 8) = uVar19;
                iVar21 = *piVar20 + uVar30 * 0x38;
                *(ulonglong *)(iVar21 + 0x18) = uStack_c8;
                *(ulonglong *)(iVar21 + 0x10) = CONCAT44(uStack_cc,local_d0);
                *(ulonglong *)(iVar21 + 0x28) = CONCAT44(local_b4,uStack_b8);
                *(ulonglong *)(iVar21 + 0x20) = CONCAT44(local_bc,local_c0);
                *(ulonglong *)(iVar21 + 0x30) = CONCAT44(uStack_ac,local_b0);
                *(ulonglong *)(*piVar20 + uVar30 * 0x38) = uVar14;
              }
            }
            else {
              uVar26 = 0;
              uVar24 = uVar25;
              do {
                uVar30 = uVar24 + uVar26 >> 1;
                uVar28 = *(ulonglong *)(*(int *)(iVar11 + 0x1c1c) + uVar30 * 0x38);
                uVar15 = uVar30;
                if (uVar28 <= uVar14) {
                  if (uVar14 <= uVar28) break;
                  uVar26 = uVar30 + 1;
                  uVar30 = uVar26;
                  uVar15 = uVar24;
                }
                uVar24 = uVar15;
              } while (uVar24 != uVar26);
              if ((uVar30 == uVar25) ||
                 (puVar4 = (ulonglong *)(*(int *)(iVar11 + 0x1c1c) + uVar30 * 0x38),
                 *puVar4 != uVar14)) goto LAB_1002e4e0;
              puVar4[3] = uStack_c8;
              puVar4[2] = CONCAT44(uStack_cc,uVar19);
              puVar4[5] = CONCAT44(local_b4,uStack_b8);
              puVar4[4] = CONCAT44(local_bc,local_c0);
              puVar4[6] = CONCAT44(uStack_ac,local_b0);
            }
            piVar20 = (int *)FUN_1008f340(piVar3,&local_10c);
            if (piVar20 != (int *)0x0) {
              *(int *)(iVar11 + 0x1c14) = *(int *)(iVar11 + 0x1c14) + uVar31;
              iVar21 = FUN_1008f2b8(iVar1,piVar20,uVar7);
              if (iVar21 != -1) {
                iVar32 = *piVar20;
                iVar16 = iVar32 + *local_ec * iVar21;
                uVar33 = uVar7;
              }
              break;
            }
            FUN_1009ed30(uVar19);
          }
        }
        FUN_1009ed30(local_f4);
        FUN_1009ed30(local_f0);
      }
      uVar31 = *puVar2;
      if (uVar31 == 0) break;
      bVar13 = false;
      uVar19 = uVar31;
      do {
        uVar25 = uVar19 - 1;
        if (uVar25 < uVar31) {
          iVar21 = *(int *)(iVar11 + 0x1c1c) + uVar25 * 0x38;
          puVar27 = (undefined4 *)(iVar21 + 0x10);
          piVar20 = (int *)(iVar21 + 0x30);
          puVar22 = (undefined4 *)(iVar21 + 0x20);
          puVar29 = (undefined4 *)(iVar21 + 0x24);
        }
        else {
          puVar27 = (undefined4 *)&DAT_00000008;
          piVar20 = (int *)&DAT_00000028;
          puVar22 = (undefined4 *)&DAT_00000018;
          puVar29 = (undefined4 *)&DAT_0000001c;
        }
        if (*piVar20 == 0) {
          FUN_1009ed30(*puVar27);
          FUN_1009ed30(*puVar22);
          FUN_1009ed30(*puVar29);
          uVar31 = *puVar2;
          if (uVar19 < uVar31) {
            do {
              uVar30 = uVar19 + 1;
              puVar6 = (undefined8 *)(*(int *)(iVar11 + 0x1c1c) + uVar19 * 0x38);
              puVar6[-6] = puVar6[1];
              puVar6[-7] = *puVar6;
              puVar6[-4] = puVar6[3];
              puVar6[-5] = puVar6[2];
              puVar6[-2] = puVar6[5];
              puVar6[-3] = puVar6[4];
              puVar6[-1] = puVar6[6];
              uVar31 = *puVar2;
              uVar19 = uVar30;
            } while (uVar30 < uVar31);
          }
          uVar31 = uVar31 - 1;
          *puVar2 = uVar31;
          bVar13 = true;
        }
        uVar19 = uVar25;
      } while (uVar25 != 0);
    } while (bVar13);
LAB_1002e784:
    (*(code *)PTR_FUN_100c9100)(iVar1);
    piVar3 = local_e8;
    if (iVar16 != 0) {
      iVar21 = FUN_1002d710(*local_e8,*param_2 << 2,local_11c,local_118,iVar16,*param_2 << 2);
      local_118 = *param_2 << 2;
      local_11c = iVar16;
      if (local_114 != 0) {
        FUN_1002d710(*piVar3,local_118,local_114,local_110,iVar21,local_118);
        local_110 = *param_2 << 2;
        local_114 = iVar21;
      }
    }
  }
  puVar27 = local_dc;
  iVar21 = *param_2;
  iVar17 = param_2[4];
  iVar1 = param_2[3];
  iVar18 = param_2[2];
  iVar8 = param_2[1];
  iVar9 = *local_e4;
  iVar10 = *local_e0;
  if (*(char *)(iVar11 + 0x19e8) != '\0') {
    puVar22 = (undefined4 *)FUN_1009cfa0(local_dc,0x3c);
    if (puVar22 != (undefined4 *)0x0) {
      piVar3 = (int *)(iVar11 + 0x18c0);
      do {
        cVar12 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
        if (bVar13) {
          *piVar3 = *piVar3 + 1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      DataMemoryBarrier(2,3);
      puVar22[1] = 0x3c;
      puVar22[2] = iVar10;
      puVar22[3] = local_108;
      puVar22[4] = iVar9;
      puVar22[5] = iVar21;
      puVar22[6] = iVar8;
      puVar22[7] = iVar18;
      puVar22[8] = iVar1;
      puVar22[9] = iVar17;
      puVar22[10] = local_11c;
      puVar22[0xb] = local_118;
      puVar22[0xc] = local_114;
      puVar22[0xd] = local_110;
      puVar22[0xe] = iVar16;
      puVar22[0xf] = iVar32;
      puVar22[0x10] = uVar33;
      puVar29 = (undefined4 *)((int)puVar22 + 0x47U & 0xfffffffc);
      *puVar29 = 0;
      *puVar22 = FUN_1002eaf0;
      *(undefined4 **)(iVar11 + *(int *)(iVar11 + 0x19e4) * 0x14 + 0x1928) = puVar29;
      if (*(char *)(iVar11 + 0x19e9) != '\0') {
        *puVar27 = 0;
        (*(code *)PTR_FUN_100c9140)(*(undefined4 *)(iVar11 + 0x1920));
        return;
      }
      goto LAB_1002eac4;
    }
    *puVar27 = 0;
    (*(code *)PTR_FUN_100c9158)(100);
    FUN_1009d0f0(puVar27);
  }
  piVar3 = *(int **)(iVar11 + 0x19d0);
  *piVar3 = iVar10;
  piVar3[1] = local_108;
  piVar3[2] = iVar9;
  piVar3[3] = iVar21;
  piVar3[4] = iVar8;
  piVar3[5] = iVar18;
  piVar3[6] = iVar1;
  piVar3[7] = iVar17;
  piVar3[8] = local_11c;
  piVar3[9] = local_118;
  piVar3[10] = local_114;
  piVar3[0xb] = local_110;
  piVar3[0xc] = iVar16;
  piVar3[0xd] = iVar32;
  piVar3[0xe] = uVar33;
  FUN_1002eaf0(piVar3);
LAB_1002eac4:
  *puVar27 = 0;
  return;
}

