/*
 * FUN_10096610 at 10096610
 * undefined FUN_10096610(void)
 * Address ranges: 10096610-10096c5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10096610(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,
                 uint param_6,undefined4 param_7,int param_8,int param_9,undefined4 param_10,
                 int param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
                 uint param_15,undefined4 param_16,undefined4 param_17,undefined4 param_18,
                 undefined4 param_19,undefined4 param_20,undefined4 param_21,undefined4 param_22,
                 char param_23,undefined4 param_24,char param_25)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  code *pcVar12;
  bool bVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  ulonglong uVar17;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  undefined4 *puVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *pcVar22;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  uint uVar23;
  uint uVar24;
  undefined1 auVar25 [16];
  int local_c0;
  int iStack_bc;
  uint local_b8;
  uint local_b4 [3];
  int local_a8;
  int iStack_a4;
  undefined8 local_a0;
  longlong lStack_98;
  int local_90;
  int iStack_8c;
  undefined8 local_88;
  uint auStack_80 [3];
  undefined4 uStack_74;
  uint local_70;
  uint uStack_6c;
  undefined4 local_68;
  ulonglong local_64;
  undefined4 uStack_5c;
  uint local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  
  pcVar12 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  lStack_98 = 0;
  local_a0 = 0;
  local_64 = (ulonglong)param_6;
  uStack_5c = param_13;
  local_58 = param_15;
  uStack_54 = param_17;
  local_50 = param_19;
  iVar14 = 5;
  if (param_6 != 1 && param_25 != '\0') {
    iVar14 = 6;
  }
  iStack_8c = 5;
  iStack_a4 = iStack_8c;
  if ((param_15 & 0x40) != 0) {
    iStack_a4 = iVar14;
  }
  if (param_23 != '\0') {
    iStack_a4 = 9;
  }
  if (iStack_a4 == 5) {
    lStack_98 = (ulonglong)param_5 << 0x20;
LAB_100966b0:
    local_a0 = 0xffffffff00000000;
  }
  else if (iStack_a4 == 9) goto LAB_100966b0;
  local_b8 = 0;
  local_b4[0] = 0;
  local_b4[1] = 0;
  local_88 = 0;
  auStack_80[0] = 0;
  auStack_80[1] = 0;
  iStack_bc = iStack_8c;
  if (param_6 != 1) {
    iStack_bc = 6;
  }
  local_c0 = param_9;
  if (param_6 == 1) {
    iStack_8c = 3;
  }
  local_90 = param_11;
  piVar4 = &local_90;
  if (param_11 == 0) {
    piVar4 = (int *)0x0;
  }
  piVar5 = &local_c0;
  if (param_9 == 0) {
    piVar5 = (int *)0x0;
  }
  piVar6 = &local_a8;
  if (param_8 == 0) {
    piVar6 = (int *)0x0;
  }
  uVar16 = *(undefined4 *)param_1[2];
  local_a8 = param_8;
  auStack_80[2] = param_2;
  uStack_74 = param_3;
  local_70 = param_4;
  uStack_6c = param_5;
  local_68 = param_7;
  if (param_6 == 1) {
LAB_1009676c:
    local_64 = 1;
    piVar1 = param_1 + 3;
    uVar17 = ZEXT48(piVar1);
    (*pcVar12)();
    iVar14 = (*extraout_w11_00)(uVar16,auStack_80 + 2,param_21,uVar17 & 0xffffffff);
    if (-1 < iVar14) {
      piVar2 = param_1 + 6;
      uVar16 = *(undefined4 *)param_1[2];
      piVar3 = param_1 + 5;
      *piVar3 = 0;
      if (*piVar2 == 0) {
        uVar17 = (ulonglong)(param_4 * param_5) * 0x1c;
        uVar19 = (undefined4)uVar17;
        if (uVar17 >> 0x20 != 0) {
          uVar19 = 0xffffffff;
        }
        iVar14 = FUN_1011e290(uVar19);
        *piVar2 = iVar14;
        if (iVar14 != 0) {
          FUN_1011ec60(iVar14,0,((ulonglong)(param_4 * param_5 * 7) & 0x3fffffff) << 2);
        }
      }
      iVar14 = *piVar2;
      bVar13 = iVar14 != 0;
      if ((iVar14 == 0) || (piVar6 == (int *)0x0)) {
LAB_10096898:
        if (iVar14 == 0) goto LAB_10096a9c;
        if (((piVar5 != (int *)0x0) || (piVar4 != (int *)0x0)) && (param_5 != 0)) {
          iVar14 = param_1[4];
          puVar7 = &local_b8;
          uVar24 = 0;
          puVar8 = local_b4;
          if (param_9 == 0) {
            puVar7 = (uint *)&DAT_00000008;
            puVar8 = (uint *)&DAT_0000000c;
          }
          puVar9 = (uint *)((int)&local_88 + 4);
          puVar10 = auStack_80;
          if (param_11 == 0) {
            puVar9 = (uint *)&DAT_0000000c;
            puVar10 = (uint *)&DAT_00000010;
          }
          do {
            if (param_4 != 0) {
              uVar23 = 0;
              do {
                if (piVar5 == (int *)0x0) {
                  if (iVar14 == 0) {
                    puVar11 = auStack_80 + 1;
                    if (param_11 == 0) {
                      puVar11 = (uint *)&DAT_00000014;
                    }
                    *puVar11 = 1;
                    uVar20 = uVar23;
                    uVar21 = uVar24;
                  }
                  else {
                    uVar20 = uVar24;
                    uVar21 = 1;
                  }
                  *puVar9 = uVar20;
                  *puVar10 = uVar21;
                  uVar16 = (*pcVar12)();
                  piVar6 = piVar4;
                  puVar18 = extraout_w8_00;
                  pcVar22 = extraout_w11_03;
                }
                else {
                  if (iVar14 == 0) {
                    puVar11 = local_b4 + 1;
                    if (param_9 == 0) {
                      puVar11 = (uint *)&DAT_00000010;
                    }
                    *puVar11 = 1;
                    uVar20 = uVar23;
                    uVar21 = uVar24;
                  }
                  else {
                    uVar20 = uVar24;
                    uVar21 = 1;
                  }
                  *puVar7 = uVar20;
                  *puVar8 = uVar21;
                  uVar16 = (*pcVar12)();
                  piVar6 = piVar5;
                  puVar18 = extraout_w8;
                  pcVar22 = extraout_w11_02;
                }
                iVar15 = (*pcVar22)(uVar16,*puVar18,piVar6);
                if (iVar15 < 0) {
                  bVar13 = false;
                  break;
                }
                uVar23 = uVar23 + 1;
              } while (uVar23 < param_4);
            }
            uVar24 = uVar24 + 1;
          } while (uVar24 < param_5);
        }
        if (bVar13 == false) goto LAB_10096a9c;
      }
      else {
        iVar15 = param_1[4];
        if ((iVar15 == 0) || (param_25 == '\0')) {
          iVar15 = *piVar1;
        }
        auVar25 = (*pcVar12)(uVar16,iVar15);
        iVar15 = (*extraout_w11_01)(auVar25._0_8_ & 0xffffffff,auVar25._8_8_ & 0xffffffff,piVar6,
                                    piVar3);
        if (-1 < iVar15) goto LAB_10096898;
        bVar13 = false;
LAB_10096a9c:
        uVar24 = 0;
        if (param_5 != 0) {
          do {
            if (param_4 != 0) {
              uVar23 = 0;
              do {
                iVar14 = uVar23 + uVar24 * param_4;
                if (*(int *)(*piVar2 + iVar14 * 0x1c) != 0) {
                  uVar16 = (*pcVar12)();
                  (*extraout_w11_04)(uVar16);
                  *(undefined4 *)(*piVar2 + iVar14 * 0x1c) = 0;
                }
                uVar23 = uVar23 + 1;
              } while (uVar23 < param_4);
            }
            uVar24 = uVar24 + 1;
          } while (uVar24 < param_5);
        }
        if (*piVar3 != 0) {
          uVar16 = (*pcVar12)();
          (*extraout_w11_05)(uVar16);
          *piVar3 = 0;
        }
      }
      if (bVar13 != false) goto LAB_10096bd0;
      uVar16 = (*pcVar12)();
      (*extraout_w11_06)(uVar16);
      *piVar1 = 0;
    }
    if (param_1[4] != 0) {
      uVar16 = (*pcVar12)();
      (*extraout_w11_07)(uVar16);
      param_1[4] = 0;
    }
  }
  else {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar14 = (*extraout_w11)(uVar16,auStack_80 + 2,0,param_1 + 4);
    if (-1 < iVar14) goto LAB_1009676c;
  }
  bVar13 = false;
LAB_10096bd0:
  iVar14 = param_1[4];
  if (iVar14 == 0) {
    iVar14 = param_1[3];
    if (iVar14 != 0) {
      param_1[3] = *(int *)(*param_1 + param_1[1] * 0x28 + 0x30) + iVar14;
    }
  }
  else {
    param_1[4] = *(int *)(*param_1 + param_1[1] * 0x28 + 0x30) + iVar14;
  }
  return bVar13;
}

