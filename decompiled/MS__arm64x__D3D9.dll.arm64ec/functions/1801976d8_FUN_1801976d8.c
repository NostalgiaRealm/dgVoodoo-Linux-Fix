/*
 * FUN_1801976d8 at 1801976d8
 * undefined FUN_1801976d8(void)
 * Address ranges: 1801976d8-180197c2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1801976d8(longlong *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5
                  ,uint param_6,undefined4 param_7,int param_8,int param_9,int param_10,
                  undefined4 param_11,uint param_12,undefined4 param_13,undefined4 param_14,
                  undefined8 param_15,char param_16,char param_17)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined *puVar7;
  bool bVar8;
  int iVar9;
  undefined8 uVar10;
  longlong lVar11;
  int *piVar12;
  longlong lVar13;
  longlong extraout_x8;
  longlong extraout_x8_00;
  uint uVar14;
  ulonglong uVar15;
  longlong lVar16;
  uint uVar17;
  uint uVar18;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *pcVar19;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  uint uVar20;
  undefined1 auVar21 [16];
  int local_c0;
  uint uStack_bc;
  uint local_b8;
  uint local_b4 [3];
  int *local_a8;
  int local_a0;
  uint uStack_9c;
  undefined8 local_98;
  longlong lStack_90;
  int local_88;
  uint uStack_84;
  undefined8 local_80;
  uint auStack_78 [3];
  undefined4 uStack_6c;
  uint local_68;
  uint uStack_64;
  undefined4 local_60;
  ulonglong local_5c;
  undefined4 uStack_54;
  uint local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  
  puVar7 = __hybrid_os_arm64x_dispatch_icall;
  lStack_90 = 0;
  local_98 = 0;
  local_5c = (ulonglong)param_6;
  uStack_54 = param_11;
  local_50 = param_12;
  uStack_4c = param_13;
  local_48 = param_14;
  uVar18 = 5;
  if (param_6 != 1 && param_17 != '\0') {
    uVar18 = 6;
  }
  uStack_84 = 5;
  uStack_9c = uStack_84;
  if ((param_12 & 0x40) != 0) {
    uStack_9c = uVar18;
  }
  if (param_16 != '\0') {
    uStack_9c = 9;
  }
  if ((0x210U >> (ulonglong)uStack_9c & 1) == 0) {
    if (uStack_9c == 5) {
      lStack_90 = (ulonglong)param_5 << 0x20;
      goto LAB_180197774;
    }
  }
  else {
LAB_180197774:
    local_98 = 0xffffffff00000000;
  }
  local_b8 = 0;
  local_b4[0] = 0;
  local_b4[1] = 0;
  local_80 = 0;
  auStack_78[0] = 0;
  auStack_78[1] = 0;
  uStack_bc = uStack_84;
  if (param_6 != 1) {
    uStack_bc = 6;
  }
  local_c0 = param_9;
  if (param_6 == 1) {
    uStack_84 = 3;
  }
  local_88 = param_10;
  local_a8 = &local_88;
  if (param_10 == 0) {
    local_a8 = (int *)0x0;
  }
  piVar1 = &local_c0;
  if (param_9 == 0) {
    piVar1 = (int *)0x0;
  }
  piVar12 = &local_a0;
  if (param_8 == 0) {
    piVar12 = (int *)0x0;
  }
  local_a0 = param_8;
  auStack_78[2] = param_2;
  uStack_6c = param_3;
  local_68 = param_4;
  uStack_64 = param_5;
  local_60 = param_7;
  if (param_6 != 1) {
    bVar8 = false;
    uVar10 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    iVar9 = (*extraout_x11)(uVar10,auStack_78 + 2,0,param_1 + 4);
    if (iVar9 < 0) goto LAB_180197bc0;
  }
  local_5c = 1;
  uVar10 = (*(code *)puVar7)(0x18021e000);
  iVar9 = (*extraout_x11_00)(uVar10,auStack_78 + 2,param_15,param_1 + 3);
  if (iVar9 < 0) {
    bVar8 = false;
  }
  else {
    uVar10 = *(undefined8 *)param_1[2];
    param_1[5] = 0;
    if (param_1[6] == 0) {
      uVar15 = CONCAT44(0,param_4 * param_5);
      lVar16 = uVar15 * 0x28;
      auVar21._8_8_ = 0;
      auVar21._0_8_ = uVar15;
      if (SUB168(auVar21 * ZEXT816(0x28),8) != 0) {
        lVar16 = -1;
      }
      lVar16 = FUN_18021c090(lVar16);
      param_1[6] = lVar16;
      if (lVar16 != 0) {
        FUN_18021cd00(lVar16,0,uVar15 * 0x28);
      }
    }
    lVar16 = param_1[6];
    bVar8 = lVar16 != 0;
    if ((lVar16 == 0) || (piVar12 == (int *)0x0)) {
LAB_180197900:
      if (lVar16 == 0) goto LAB_180197ad0;
      if (((piVar1 != (int *)0x0) || (local_a8 != (int *)0x0)) && (uVar18 = 0, param_5 != 0)) {
        puVar2 = &local_b8;
        lVar16 = param_1[4];
        puVar3 = local_b4;
        if (param_9 == 0) {
          puVar2 = (uint *)&DAT_00000008;
          puVar3 = (uint *)&DAT_0000000c;
        }
        puVar4 = (uint *)((longlong)&local_80 + 4);
        puVar5 = auStack_78;
        if (param_10 == 0) {
          puVar4 = (uint *)&DAT_0000000c;
          puVar5 = (uint *)&DAT_00000010;
        }
        do {
          uVar20 = 0;
          if (param_4 != 0) {
            do {
              if (piVar1 == (int *)0x0) {
                if (lVar16 == 0) {
                  puVar6 = auStack_78 + 1;
                  if (param_10 == 0) {
                    puVar6 = (uint *)&DAT_00000014;
                  }
                  *puVar6 = 1;
                  uVar14 = uVar20;
                  uVar17 = uVar18;
                }
                else {
                  uVar14 = uVar18;
                  uVar17 = 1;
                }
                *puVar4 = uVar14;
                *puVar5 = uVar17;
                uVar10 = 0x20;
                if (lVar16 == 0) {
                  uVar10 = 0x18;
                }
                lVar11 = param_1[6] + (ulonglong)(uVar20 + uVar18 * param_4) * 0x28;
                uVar10 = (*(code *)puVar7)(uVar10);
                lVar11 = lVar11 + 8;
                piVar12 = local_a8;
                lVar13 = extraout_x8_00;
                pcVar19 = extraout_x11_03;
              }
              else {
                if (lVar16 == 0) {
                  puVar6 = local_b4 + 1;
                  if (param_9 == 0) {
                    puVar6 = (uint *)&DAT_00000010;
                  }
                  *puVar6 = 1;
                  uVar14 = uVar20;
                  uVar17 = uVar18;
                }
                else {
                  uVar14 = uVar18;
                  uVar17 = 1;
                }
                lVar11 = param_1[6];
                *puVar2 = uVar14;
                *puVar3 = uVar17;
                uVar10 = 0x20;
                if (lVar16 == 0) {
                  uVar10 = 0x18;
                }
                lVar13 = (ulonglong)(uVar20 + uVar18 * param_4) * 5;
                uVar10 = (*(code *)puVar7)(uVar10);
                lVar11 = lVar11 + lVar13 * 8;
                piVar12 = piVar1;
                lVar13 = extraout_x8;
                pcVar19 = extraout_x11_02;
              }
              iVar9 = (*pcVar19)(uVar10,*(undefined8 *)(lVar13 + (longlong)param_1),piVar12,lVar11);
              if (iVar9 < 0) {
                bVar8 = false;
                break;
              }
              uVar20 = uVar20 + 1;
            } while (uVar20 < param_4);
          }
          uVar18 = uVar18 + 1;
        } while (uVar18 < param_5);
        if (bVar8 == false) goto LAB_180197ad0;
      }
LAB_180197b6c:
      if (bVar8 == false) goto LAB_180197b70;
    }
    else {
      lVar11 = param_1[4];
      if ((lVar11 == 0) || (param_17 == '\0')) {
        lVar11 = param_1[3];
      }
      auVar21 = (*(code *)puVar7)(0x18021e000,uVar10,lVar11);
      iVar9 = (*extraout_x11_01)(auVar21._0_8_,auVar21._8_8_,piVar12,param_1 + 5);
      if (-1 < iVar9) goto LAB_180197900;
      bVar8 = false;
LAB_180197ad0:
      uVar18 = 0;
      if (param_5 != 0) {
        do {
          uVar20 = 0;
          if (param_4 != 0) {
            do {
              uVar15 = (ulonglong)(uVar20 + uVar18 * param_4);
              if (*(longlong *)(param_1[6] + uVar15 * 0x28) != 0) {
                (*(code *)puVar7)();
                (*extraout_x11_04)();
                *(undefined8 *)(param_1[6] + uVar15 * 0x28) = 0;
              }
              uVar20 = uVar20 + 1;
            } while (uVar20 < param_4);
          }
          uVar18 = uVar18 + 1;
        } while (uVar18 < param_5);
      }
      if (param_1[5] == 0) goto LAB_180197b6c;
      (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_05)();
      param_1[5] = 0;
LAB_180197b70:
      (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_06)();
      param_1[3] = 0;
    }
    if (bVar8 != false) goto LAB_180197bc0;
  }
  if (param_1[4] != 0) {
    (*(code *)puVar7)(0x18021e000);
    (*extraout_x11_07)();
    param_1[4] = 0;
  }
LAB_180197bc0:
  lVar16 = param_1[4];
  if (lVar16 == 0) {
    if (param_1[3] != 0) {
      param_1[3] = param_1[3] +
                   (ulonglong)*(uint *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x28 + 0x30);
    }
  }
  else {
    param_1[4] = lVar16 + (ulonglong)
                          *(uint *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x28 + 0x30);
  }
  return bVar8;
}

