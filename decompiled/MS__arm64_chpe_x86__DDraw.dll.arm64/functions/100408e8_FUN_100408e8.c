/*
 * FUN_100408e8 at 100408e8
 * undefined FUN_100408e8(void)
 * Address ranges: 100408e8-10041cf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100408e8(int param_1,undefined8 *param_2)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  longlong lVar9;
  ulonglong *puVar10;
  char cVar11;
  bool bVar12;
  code *pcVar13;
  char *pcVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  ulonglong extraout_x1_08;
  undefined *puVar22;
  int iVar23;
  int extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  code *extraout_w11_11;
  code *extraout_w11_12;
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  ulonglong extraout_x12_01;
  ulonglong extraout_x12_02;
  ulonglong extraout_x12_03;
  ulonglong extraout_x12_04;
  ulonglong extraout_x13;
  uint uVar24;
  undefined1 auVar25 [16];
  undefined1 auStack_8c [4];
  uint *local_88;
  char *local_84;
  char *local_80;
  uint *local_7c;
  int *local_78;
  undefined1 auStack_74 [4];
  int *local_70;
  undefined4 *local_6c;
  undefined1 auStack_68 [8];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  FUN_1003c948(auStack_8c);
  uVar18 = 0x88760082;
  if (param_1 == 0) goto LAB_1004142c;
  local_80 = (char *)(param_1 + 0x14f);
  uVar18 = 0x88760005;
  if (*local_80 != '\0') goto LAB_1004142c;
  uVar18 = 0x80004005;
  uVar20 = FUN_10001cc8();
  if ((uVar20 & 1) == 0) goto LAB_1004142c;
  iVar15 = FUN_10099c18();
  if (iVar15 != 0) {
    puVar1 = (uint *)(iVar15 + 0x58);
    uVar24 = *puVar1;
    piVar2 = (int *)(iVar15 + 0x54);
    if (uVar24 != 0) {
      uVar17 = 0;
      do {
        if (*(undefined ***)(*piVar2 + uVar17 * 4) == &PTR_PTR_100cc0d0) {
          if (uVar17 != 0xffffffff) goto LAB_10040a18;
          break;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < uVar24);
    }
    puVar3 = (uint *)(iVar15 + 0x5c);
    uVar17 = *puVar3;
    if (uVar24 == uVar17) {
      uVar24 = uVar17 << 1;
      if (uVar17 == 0) {
        uVar24 = 0x10;
      }
      iVar23 = uVar24 * 4;
      if (uVar24 >> 0x1e != 0) {
        iVar23 = -1;
      }
      iVar23 = FUN_1009ed10(iVar23);
      if (iVar23 != 0) {
        FUN_1009f000(iVar23,*piVar2,((ulonglong)*puVar3 & 0x3fffffff) << 2);
        FUN_1009ed30(*piVar2);
        *piVar2 = iVar23;
        *puVar3 = uVar24;
        goto LAB_100409fc;
      }
    }
    else {
LAB_100409fc:
      *(undefined ***)(*piVar2 + *puVar1 * 4) = &PTR_PTR_100cc0d0;
      *puVar1 = *puVar1 + 1;
    }
LAB_10040a18:
    FUN_1009a610(iVar15);
  }
  FUN_10003250();
  uVar18 = 0x80004005;
  if (*(char *)(param_1 + 0x150) == '\0') goto LAB_1004142c;
  uStack_58 = 0;
  local_60 = 0;
  if ((undefined8 *)0x2 < param_2) {
    uStack_58 = param_2[1];
    local_60 = *param_2;
  }
  uStack_48 = 0;
  local_50 = 0;
  iVar15 = FUN_1009efb0(&local_60,&local_50,0x10);
  if (iVar15 != 0) {
    uVar18 = 0x88760231;
    uVar24 = 0;
    do {
      iVar15 = FUN_1009efb0(&DAT_100cac50 + uVar24 * 0xa4,&local_60,0x10);
      if ((iVar15 == 0) && ((&DAT_100cd340)[uVar24 * 0x230] != '\0')) goto LAB_10040b1c;
      uVar24 = uVar24 + 1;
    } while (uVar24 < 0x20);
    goto LAB_1004142c;
  }
  uVar24 = 0xffffffff;
  uVar17 = 0;
  do {
    uVar19 = uVar24;
    if (((&DAT_100cd2a8)[uVar17 * 0x8c] != 0) && ((&DAT_100cd340)[uVar17 * 0x230] != '\0')) {
      if (uVar24 == 0xffffffff) {
        uVar19 = uVar17;
      }
      uVar24 = uVar17;
      if ((&DAT_100cd341)[uVar17 * 0x230] != '\0') break;
    }
    uVar24 = uVar19;
    uVar17 = uVar17 + 1;
  } while (uVar17 < 0x20);
LAB_10040b1c:
  if (uVar24 == 0xffffffff) goto LAB_1004142c;
  local_84 = (char *)(param_1 + 0x14c);
  *local_84 = param_2 == (undefined8 *)0x2;
  local_78 = (int *)(param_1 + 0x14d);
  *(bool *)local_78 = param_2 == (undefined8 *)0x1;
  if (DAT_100cd0c0 != 0) {
    do {
      iVar15 = DAT_100cd0b0 + 1;
      cVar11 = '\x01';
      bVar12 = (bool)ExclusiveMonitorPass(0x100cd0b0,0x10);
      if (bVar12) {
        cVar11 = ExclusiveMonitorsStatus();
        DAT_100cd0b0 = iVar15;
      }
    } while (cVar11 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar15 == 1) {
      DAT_100cd0b8 = (*(code *)PTR_FUN_100c9078)(1,FUN_10002f70);
      DAT_100cd0bc = (*(code *)PTR_FUN_100c9074)(1,FUN_10002f70);
    }
    do {
      iVar15 = DAT_100cd0c8 + 1;
      cVar11 = '\x01';
      bVar12 = (bool)ExclusiveMonitorPass(0x100cd0c8,0x10);
      if (bVar12) {
        cVar11 = ExclusiveMonitorsStatus();
        DAT_100cd0c8 = iVar15;
      }
    } while (cVar11 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar15 == 1) {
      puVar16 = (undefined4 *)FUN_1009ec20(0x5c);
      iVar15 = DAT_100cd0c0;
      uVar21 = 0;
      if (puVar16 == (undefined4 *)0x0) {
        DAT_100cd0b4 = (undefined4 *)0x0;
      }
      else {
        *puVar16 = &PTR_FUN_100bfad0;
        piVar2 = puVar16 + 5;
        puVar16[1] = iVar15;
        piVar4 = puVar16 + 1;
        *(undefined8 *)(puVar16 + 2) = 0;
        puVar16[4] = 0;
        *(undefined8 *)(puVar16 + 7) = 0;
        *(undefined8 *)(puVar16 + 5) = 0;
        *(undefined8 *)(puVar16 + 0xb) = 0;
        *(undefined8 *)(puVar16 + 9) = 0;
        puVar16[0xd] = 0;
        *(undefined8 *)(puVar16 + 0x10) = 0;
        *(undefined8 *)(puVar16 + 0xe) = 0;
        *(undefined8 *)(puVar16 + 0x14) = 0;
        *(undefined8 *)(puVar16 + 0x12) = 0;
        puVar16[0x16] = 0;
        local_7c = puVar16 + 0xe;
        DAT_100cd0b4 = puVar16;
        *(undefined8 *)(puVar16 + 7) = 0;
        piVar2[0] = 0;
        piVar2[1] = 0;
        *(undefined8 *)(puVar16 + 0xb) = 0;
        *(undefined8 *)(puVar16 + 9) = 0;
        puVar16[0xd] = 0;
        *(undefined8 *)(puVar16 + 0x10) = 0;
        local_7c[0] = 0;
        local_7c[1] = 0;
        *(undefined8 *)(puVar16 + 0x14) = 0;
        *(undefined8 *)(puVar16 + 0x12) = 0;
        puVar16[0x16] = 0;
        iVar15 = *piVar4;
        if ((*(uint *)(iVar15 + 0x846) & 1) == 0) {
          bVar12 = true;
        }
        else {
          iVar15 = FUN_1009a908(iVar15 + 0x60,0,0x100c12f8,1,puVar16);
          *piVar2 = iVar15;
          uVar21 = extraout_x1;
          if (iVar15 != 0) {
            iVar15 = FUN_1009a908(*piVar4 + 0x60,extraout_x1,0x100c1310,3,puVar16);
            piVar5 = puVar16 + 6;
            *piVar5 = iVar15;
            if (iVar15 != 0) {
              iVar15 = FUN_1009a908(*piVar4 + 0x60,extraout_x1_00,s_GetWindowDC_100c1318,1,puVar16);
              piVar6 = puVar16 + 7;
              *piVar6 = iVar15;
              if (iVar15 != 0) {
                uVar17 = FUN_1009a908(*piVar4 + 0x60,extraout_x1_01,s_ReleaseDC_100c1328,2,puVar16);
                local_88 = puVar16 + 8;
                *local_88 = uVar17;
                if (uVar17 != 0) {
                  iVar15 = FUN_1009a908(*piVar4 + 0x60,extraout_x1_02,s_BeginPaint_100c1338,2,
                                        puVar16);
                  piVar7 = puVar16 + 9;
                  *piVar7 = iVar15;
                  if (iVar15 != 0) {
                    iVar15 = FUN_1009a908(*piVar4 + 0x60,extraout_x1_03,s_EndPaint_100c1348,2,
                                          puVar16);
                    puVar16[10] = iVar15;
                    if (iVar15 != 0) {
                      uVar17 = FUN_1009ae48(*piVar4 + 0x60,*piVar2);
                      iVar15 = *piVar5;
                      *local_7c = uVar17;
                      uVar18 = FUN_1009ae48(extraout_x12 & 0xffffffff,iVar15);
                      puVar16[0xf] = uVar18;
                      uVar18 = FUN_1009ae48(extraout_x12_00 & 0xffffffff,*piVar6);
                      puVar16[0x10] = uVar18;
                      uVar18 = FUN_1009ae48(extraout_x12_01 & 0xffffffff,*local_88);
                      puVar16[0x11] = uVar18;
                      uVar18 = FUN_1009ae48(extraout_x12_02 & 0xffffffff,*piVar7);
                      puVar16[0x12] = uVar18;
                      uVar18 = FUN_1009ae48(extraout_x12_03 & 0xffffffff,extraout_x13 & 0xffffffff);
                      puVar16[0x13] = uVar18;
                      bVar12 = true;
                      uVar21 = extraout_x1_04;
                      iVar15 = extraout_w11;
                      goto LAB_10040e80;
                    }
                    FUN_1009ac98(*piVar4 + 0x60,*piVar7,puVar16);
                  }
                  FUN_1009ac98(*piVar4 + 0x60,*local_88,puVar16);
                }
                FUN_1009ac98(*piVar4 + 0x60,*piVar6,puVar16);
              }
              FUN_1009ac98(*piVar4 + 0x60,*piVar5,puVar16);
            }
            FUN_1009ac98(*piVar4 + 0x60,*piVar2,puVar16);
            uVar21 = extraout_x1_05;
          }
          iVar15 = *piVar4;
          bVar12 = false;
        }
LAB_10040e80:
        if ((*(uint *)(iVar15 + 0x846) >> 1 & 1) == 0) {
LAB_10040f84:
          if (bVar12) goto LAB_10040fa4;
        }
        else if (bVar12) {
          iVar15 = FUN_1009a908(iVar15 + 0x60,uVar21,s_SetCursor_100c1358,1,puVar16);
          piVar2 = puVar16 + 0xb;
          *piVar2 = iVar15;
          if (iVar15 != 0) {
            iVar15 = FUN_1009a908(*piVar4 + 0x60,extraout_x1_06,s_DefWindowProcA_100c1368,4,puVar16)
            ;
            piVar5 = puVar16 + 0xc;
            *piVar5 = iVar15;
            if (iVar15 != 0) {
              iVar15 = FUN_1009a908(*piVar4 + 0x60,extraout_x1_07,s_DefWindowProcW_100c1378,4,
                                    puVar16);
              puVar16[0xd] = iVar15;
              if (iVar15 != 0) {
                uVar18 = FUN_1009ae48(*piVar4 + 0x60,*piVar2);
                puVar16[0x14] = uVar18;
                uVar18 = FUN_1009ae48(extraout_x11 & 0xffffffff,*piVar5);
                puVar16[0x15] = uVar18;
                uVar18 = FUN_1009ae48(extraout_x11_00 & 0xffffffff,extraout_x12_04 & 0xffffffff);
                puVar16[0x16] = uVar18;
                bVar12 = true;
                goto LAB_10040f84;
              }
              FUN_1009ac98(*piVar4 + 0x60,*piVar5,puVar16);
            }
            FUN_1009ac98(*piVar4 + 0x60,*piVar2,puVar16);
          }
          bVar12 = false;
          goto LAB_10040f84;
        }
        FUN_100014e8(puVar16);
      }
    }
LAB_10040fa4:
    do {
      iVar15 = DAT_100d1a98 + 1;
      cVar11 = '\x01';
      bVar12 = (bool)ExclusiveMonitorPass(0x100d1a98,0x10);
      if (bVar12) {
        cVar11 = ExclusiveMonitorsStatus();
        DAT_100d1a98 = iVar15;
      }
    } while (cVar11 != '\0');
    DataMemoryBarrier(2,3);
    if (((iVar15 == 1) && (DAT_100d1a90 = (*(code *)PTR_FUN_100c9084)(0,0,0,0), DAT_100d1a90 != 0))
       && (DAT_100d1a94 = (*(code *)PTR_FUN_100c9098)(0,0,FUN_10048a50,0,0,0), DAT_100d1a94 == 0)) {
      (*(code *)PTR_FUN_100c907c)(DAT_100d1a90);
    }
    *(uint *)(param_1 + 0x1c) = *(uint *)(DAT_100cd0c0 + 0x826) >> 2 & 1;
    *(uint *)(param_1 + 0x20) = *(uint *)(DAT_100cd0c0 + 0x82a) & 1;
    iVar23 = DAT_100cd0c0;
    iVar15 = *(int *)(DAT_100cd0c0 + 0xf8);
    *(int *)(DAT_100cd0c0 + 0xf8) = iVar15 + 1;
    if ((iVar15 == 0) && (*(char *)(iVar23 + 0x789) != '\0')) {
      uVar18 = (*(code *)PTR_FUN_100c9148)(0x80000002);
      *(undefined4 *)(iVar23 + 0xf4) = uVar18;
    }
    if (*(int *)(DAT_100cd0c0 + 0x7bc) == 0) {
      *local_84 = '\x01';
    }
    local_88 = (uint *)(param_1 + 0x11c);
    cVar11 = *local_84;
    *local_88 = uVar24;
    if (cVar11 == '\0') {
      uVar17 = *(uint *)(DAT_100cd0c0 + 0x7bc);
    }
    else {
      uVar17 = 0;
    }
    local_7c = (uint *)(param_1 + 0x40);
    *local_7c = uVar17;
    *(undefined4 *)(param_1 + 0x120) = (&DAT_100cd164)[uVar24 * 0x8c];
    *(int *)(param_1 + 0x18) = (&DAT_100cd164)[uVar24 * 0x8c] + 1;
    if ((cVar11 == '\0') || (uVar18 = 0x80004001, (char)*local_78 == '\0')) {
      uVar21 = FUN_100b7c10(auStack_74);
      uVar24 = *local_88;
      puVar1 = &DAT_100cd150 + uVar24 * 0x8c;
      local_6c = (undefined4 *)(param_1 + 0x3c);
      local_70 = &DAT_100cd154 + uVar24 * 0x8c;
      do {
        cVar11 = '\x01';
        bVar12 = (bool)ExclusiveMonitorPass(ZEXT48(local_70),0x10);
        if (bVar12) {
          *local_70 = *local_70 + 1;
          cVar11 = ExclusiveMonitorsStatus();
        }
        iVar15 = DAT_100cd0c0;
        pcVar13 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      } while (cVar11 != '\0');
      DataMemoryBarrier(2,3);
      if (*puVar1 == 0) {
        if (*local_7c < 7) {
          piVar2 = &DAT_100cd160 + uVar24 * 0x8c;
          uVar17 = 0;
          do {
            if (((&DAT_100cd160)[uVar17 * 0x8c] == *piVar2) &&
               (uVar19 = (&DAT_100cd150)[uVar17 * 0x8c], uVar19 != 0)) goto LAB_100411f4;
            uVar17 = uVar17 + 1;
          } while (uVar17 < 0x20);
          uVar19 = 0;
LAB_100411f4:
          puVar10 = (ulonglong *)(&DAT_100cd348 + uVar24 * 0x230);
          *puVar10 = *(ulonglong *)(DAT_100cd0c0 + 0x7c0);
          if ((int *)*local_6c != (int *)0x0) {
            *(int *)*local_6c = iVar15 + 0x9c;
          }
          if (uVar19 == 0) {
            local_78 = piVar2;
            uVar18 = (*pcVar13)();
            iVar15 = (*extraout_w11_00)(uVar18);
            local_84 = (char *)*piVar2;
            if (iVar15 == 2) {
              iVar15 = FUN_1009ec20(0xd0b4);
              puVar16 = (undefined4 *)(iVar15 + 0x13U & 0xfffffff0);
              puVar16[-1] = iVar15;
              FUN_10034b68(puVar16,local_84);
              *puVar16 = &PTR_FUN_100bff40;
              *(undefined8 *)(puVar16 + 0x33c8) = 0;
              puVar16[0x33ca] = 0;
              puVar16[3] = &PTR_FUN_100bfbbc;
              puVar16[4] = &PTR_FUN_100bfbb0;
              *(undefined8 *)(puVar16 + 0x33e7) = 0;
              *(undefined8 *)(puVar16 + 0x3413) = 0;
              *(undefined8 *)(puVar16 + 0x3415) = 0;
              *(undefined8 *)(puVar16 + 0x3417) = 0;
              *(undefined8 *)(puVar16 + 0x3419) = 0xffffffff00000000;
              *(undefined8 *)(puVar16 + 0x341b) = 0;
              *(undefined8 *)(puVar16 + 0x341d) = 0;
              puVar16[0x341f] = 0;
              puVar16[0x3420] = 0;
              uVar18 = FUN_1009ed10(0x5000);
              puVar16[0x3421] = uVar18;
              puVar16[0x3426] = 0;
              *(undefined8 *)(puVar16 + 0x3422) = 0x100;
              *(undefined8 *)(puVar16 + 0x3424) = 0;
              *(undefined8 *)(puVar16 + 0x33cd) = 0;
              *(undefined8 *)(puVar16 + 0x33cb) = 0;
              *(undefined8 *)(puVar16 + 0x33d1) = 0;
              *(undefined8 *)(puVar16 + 0x33cf) = 0;
              *(undefined8 *)(puVar16 + 0x33d5) = 0;
              *(undefined8 *)(puVar16 + 0x33d3) = 0;
              *(undefined8 *)(puVar16 + 0x33d9) = 0;
              *(undefined8 *)(puVar16 + 0x33d7) = 0;
              *(undefined8 *)(puVar16 + 0x33dd) = 0;
              *(undefined8 *)(puVar16 + 0x33db) = 0;
              *(undefined8 *)(puVar16 + 0x33e1) = 0;
              *(undefined8 *)(puVar16 + 0x33df) = 0;
              *(undefined8 *)(puVar16 + 0x33e5) = 0;
              *(undefined8 *)(puVar16 + 0x33e3) = 0;
              *(undefined8 *)(puVar16 + 0x33eb) = 0;
              *(undefined8 *)(puVar16 + 0x33e9) = 0;
              *(undefined8 *)(puVar16 + 0x33ef) = 0;
              *(undefined8 *)(puVar16 + 0x33ed) = 0;
              *(undefined8 *)(puVar16 + 0x33f3) = 0;
              *(undefined8 *)(puVar16 + 0x33f1) = 0;
              *(undefined8 *)(puVar16 + 0x33f7) = 0;
              *(undefined8 *)(puVar16 + 0x33f5) = 0;
              *(undefined8 *)(puVar16 + 0x33fb) = 0;
              *(undefined8 *)(puVar16 + 0x33f9) = 0;
              *(undefined8 *)(puVar16 + 0x33ff) = 0;
              *(undefined8 *)(puVar16 + 0x33fd) = 0;
              *(undefined8 *)(puVar16 + 0x3403) = 0;
              *(undefined8 *)(puVar16 + 0x3401) = 0;
              *(undefined8 *)(puVar16 + 0x3407) = 0;
              *(undefined8 *)(puVar16 + 0x3405) = 0;
              *(undefined8 *)(puVar16 + 0x340b) = 0;
              *(undefined8 *)(puVar16 + 0x3409) = 0;
              *(undefined8 *)(puVar16 + 0x340f) = 0;
              *(undefined8 *)(puVar16 + 0x340d) = 0;
              *(undefined8 *)(puVar16 + 0x3411) = 0;
            }
            else {
              iVar15 = FUN_1009ec20(0xd244);
              puVar16 = (undefined4 *)(iVar15 + 0x13U & 0xfffffff0);
              puVar16[-1] = iVar15;
              FUN_10034b68(puVar16,local_84);
              *puVar16 = &PTR_FUN_100bfbc0;
              *(undefined8 *)(puVar16 + 0x33c8) = 0;
              *(undefined8 *)(puVar16 + 0x33f8) = 0;
              puVar16[3] = &PTR_FUN_100bfbbc;
              puVar16[4] = &PTR_FUN_100bfbb0;
              *(undefined8 *)(puVar16 + 0x33f4) = 0;
              *(undefined8 *)(puVar16 + 0x33f6) = 0;
              uVar18 = FUN_1009ed10(0x80);
              puVar16[0x33fa] = uVar18;
              puVar16[0x33fd] = 0;
              *(undefined8 *)(puVar16 + 0x33fb) = 8;
              *(undefined1 *)(puVar16 + 0x33fe) = 0;
              *(undefined8 *)(puVar16 + 0x347f) = 0;
              uVar18 = FUN_1009ed10(0x4000);
              puVar16[0x3481] = uVar18;
              *(undefined8 *)(puVar16 + 0x3482) = 0x100;
              *(undefined8 *)(puVar16 + 0x3484) = 0;
              *(undefined8 *)(puVar16 + 0x3486) = 0;
              puVar16[0x3488] = 0;
              *(undefined8 *)(puVar16 + 0x33cc) = 0;
              *(undefined8 *)(puVar16 + 0x33ca) = 0;
              *(undefined8 *)(puVar16 + 0x33d0) = 0;
              *(undefined8 *)(puVar16 + 0x33ce) = 0;
              *(undefined8 *)(puVar16 + 0x33d4) = 0;
              *(undefined8 *)(puVar16 + 0x33d2) = 0;
              *(undefined8 *)(puVar16 + 0x33d8) = 0;
              *(undefined8 *)(puVar16 + 0x33d6) = 0;
              *(undefined8 *)(puVar16 + 0x33dc) = 0;
              *(undefined8 *)(puVar16 + 0x33da) = 0;
              *(undefined8 *)(puVar16 + 0x33e0) = 0;
              *(undefined8 *)(puVar16 + 0x33de) = 0;
              *(undefined8 *)(puVar16 + 0x33e4) = 0;
              *(undefined8 *)(puVar16 + 0x33e2) = 0;
              *(undefined8 *)(puVar16 + 0x33e8) = 0;
              *(undefined8 *)(puVar16 + 0x33e6) = 0;
              *(undefined8 *)(puVar16 + 0x33ec) = 0;
              *(undefined8 *)(puVar16 + 0x33ea) = 0;
              *(undefined8 *)(puVar16 + 0x33f0) = 0;
              *(undefined8 *)(puVar16 + 0x33ee) = 0;
              *(undefined8 *)(puVar16 + 0x33f2) = 0;
              *(undefined8 *)(puVar16 + 0x3401) = 0;
              *(undefined8 *)(puVar16 + 0x33ff) = 0;
              *(undefined8 *)(puVar16 + 0x3405) = 0;
              *(undefined8 *)(puVar16 + 0x3403) = 0;
              *(undefined8 *)(puVar16 + 0x3409) = 0;
              *(undefined8 *)(puVar16 + 0x3407) = 0;
              *(undefined8 *)(puVar16 + 0x340d) = 0;
              *(undefined8 *)(puVar16 + 0x340b) = 0;
              *(undefined8 *)(puVar16 + 0x3411) = 0;
              *(undefined8 *)(puVar16 + 0x340f) = 0;
              *(undefined8 *)(puVar16 + 0x3415) = 0;
              *(undefined8 *)(puVar16 + 0x3413) = 0;
              *(undefined8 *)(puVar16 + 0x3419) = 0;
              *(undefined8 *)(puVar16 + 0x3417) = 0;
              *(undefined8 *)(puVar16 + 0x341d) = 0;
              *(undefined8 *)(puVar16 + 0x341b) = 0;
              *(undefined8 *)(puVar16 + 0x3421) = 0;
              *(undefined8 *)(puVar16 + 0x341f) = 0;
              *(undefined8 *)(puVar16 + 0x3425) = 0;
              *(undefined8 *)(puVar16 + 0x3423) = 0;
              *(undefined8 *)(puVar16 + 0x3429) = 0;
              *(undefined8 *)(puVar16 + 0x3427) = 0;
              *(undefined8 *)(puVar16 + 0x342d) = 0;
              *(undefined8 *)(puVar16 + 0x342b) = 0;
              *(undefined8 *)(puVar16 + 0x3431) = 0;
              *(undefined8 *)(puVar16 + 0x342f) = 0;
              *(undefined8 *)(puVar16 + 0x3435) = 0;
              *(undefined8 *)(puVar16 + 0x3433) = 0;
              *(undefined8 *)(puVar16 + 0x3439) = 0;
              *(undefined8 *)(puVar16 + 0x3437) = 0;
              *(undefined8 *)(puVar16 + 0x343d) = 0;
              *(undefined8 *)(puVar16 + 0x343b) = 0;
              *(undefined8 *)(puVar16 + 0x3441) = 0;
              *(undefined8 *)(puVar16 + 0x343f) = 0;
              *(undefined8 *)(puVar16 + 0x3445) = 0;
              *(undefined8 *)(puVar16 + 0x3443) = 0;
              *(undefined8 *)(puVar16 + 0x3449) = 0;
              *(undefined8 *)(puVar16 + 0x3447) = 0;
              *(undefined8 *)(puVar16 + 0x344d) = 0;
              *(undefined8 *)(puVar16 + 0x344b) = 0;
              *(undefined8 *)(puVar16 + 0x3451) = 0;
              *(undefined8 *)(puVar16 + 0x344f) = 0;
              *(undefined8 *)(puVar16 + 0x3455) = 0;
              *(undefined8 *)(puVar16 + 0x3453) = 0;
              *(undefined8 *)(puVar16 + 0x3459) = 0;
              *(undefined8 *)(puVar16 + 0x3457) = 0;
              *(undefined8 *)(puVar16 + 0x345d) = 0;
              *(undefined8 *)(puVar16 + 0x345b) = 0;
              *(undefined8 *)(puVar16 + 0x3461) = 0;
              *(undefined8 *)(puVar16 + 0x345f) = 0;
              *(undefined8 *)(puVar16 + 0x3465) = 0;
              *(undefined8 *)(puVar16 + 0x3463) = 0;
              *(undefined8 *)(puVar16 + 0x3469) = 0;
              *(undefined8 *)(puVar16 + 0x3467) = 0;
              *(undefined8 *)(puVar16 + 0x346d) = 0;
              *(undefined8 *)(puVar16 + 0x346b) = 0;
              *(undefined8 *)(puVar16 + 0x3471) = 0;
              *(undefined8 *)(puVar16 + 0x346f) = 0;
              *(undefined8 *)(puVar16 + 0x3475) = 0;
              *(undefined8 *)(puVar16 + 0x3473) = 0;
              *(undefined8 *)(puVar16 + 0x3479) = 0;
              *(undefined8 *)(puVar16 + 0x3477) = 0;
              *(undefined8 *)(puVar16 + 0x347d) = 0;
              *(undefined8 *)(puVar16 + 0x347b) = 0;
              FUN_1009f030(puVar16 + 0x32,0,0xc180);
            }
            *puVar1 = (uint)puVar16;
            if (puVar16 != (undefined4 *)0x0) {
              iVar15 = *(int *)(DAT_100cd0c0 + 0x93f);
              if (iVar15 == 0) {
                iVar15 = *(int *)(DAT_100cd0c0 + 0x836);
                if (iVar15 == 0) {
                  uVar20 = 0x1c;
                }
                else {
                  if (((iVar15 == 2) || (iVar15 == 3)) || (iVar15 == 4)) goto LAB_10041750;
LAB_10041784:
                  uVar20 = 6;
                }
              }
              else if (iVar15 == 2) {
                uVar20 = 0x15;
              }
              else {
                if (iVar15 != 3) goto LAB_10041784;
LAB_10041750:
                uVar20 = 0x16;
              }
              (*pcVar13)();
              uVar20 = (*extraout_w11_01)(puVar16,extraout_x1_08 & 0xffffffff,&DAT_100ca2c4,
                                          uVar20 & 0xffffffff);
              if ((uVar20 & 0xff) != 0) {
                uVar20 = FUN_100035e0(uVar20,uVar24,(&DAT_100cd164)[uVar24 * 0x8c]);
                if ((uVar20 & 1) != 0) {
                  uVar17 = *(uint *)(&DAT_100cd2cc + uVar24 * 0x46);
                  uVar19 = *(uint *)((int)&DAT_100cd2cc + uVar24 * 0x230 + 4);
                  if (0x500 < uVar17) {
                    uVar17 = 0x500;
                  }
                  if (0x400 < uVar19) {
                    uVar19 = 0x400;
                  }
                  uVar17 = (*(uint *)((int)&DAT_100cd2dc + uVar24 * 0x230 + 4) >> 3) * uVar19 *
                           uVar17;
                  lVar9 = 0;
                  if ((ulonglong)uVar17 < *puVar10) {
                    lVar9 = *puVar10 - (ulonglong)uVar17;
                  }
                  *(longlong *)(&DAT_100cd350 + uVar24 * 0x230) = lVar9;
                  uVar18 = (*pcVar13)();
                  piVar2 = local_78;
                  uVar18 = (*extraout_w11_02)(uVar18,*local_78);
                  *(undefined4 *)(&DAT_100cd328 + uVar24 * 0x230) = uVar18;
                  uVar18 = (*pcVar13)();
                  puVar16 = (undefined4 *)(*extraout_w11_03)(uVar18,auStack_68,*piVar2);
                  *(undefined4 *)(&DAT_100cd33c + uVar24 * 0x230) = *puVar16;
                  if (*(int *)(DAT_100cd0c0 + 0x93b) == 1) {
                    uVar18 = 0x18;
                  }
                  else {
                    uVar18 = 0;
                    if (*(int *)(DAT_100cd0c0 + 0x93b) == 2) {
                      uVar18 = 0x20;
                    }
                  }
                  auVar25 = (*pcVar13)(*puVar1,uVar18);
                  (*extraout_w11_04)(auVar25._0_8_ & 0xffffffff,auVar25._8_8_ & 0xffffffff);
                  goto LAB_100412b8;
                }
                uVar18 = (*pcVar13)();
                (*extraout_w11_05)(uVar18);
              }
              uVar18 = (*pcVar13)();
              (*extraout_w11_06)(uVar18);
            }
            *puVar1 = 0;
          }
          else {
            *puVar1 = uVar19;
            bVar12 = false;
            uVar20 = FUN_100035e0(uVar21,uVar24,(&DAT_100cd164)[uVar24 * 0x8c]);
            if ((uVar20 & 1) != 0) {
              bVar12 = true;
              uVar17 = *(uint *)(&DAT_100cd2cc + uVar24 * 0x46);
              uVar19 = *(uint *)((int)&DAT_100cd2cc + uVar24 * 0x230 + 4);
              if (0x500 < uVar17) {
                uVar17 = 0x500;
              }
              if (0x400 < uVar19) {
                uVar19 = 0x400;
              }
              uVar17 = (*(uint *)((int)&DAT_100cd2dc + uVar24 * 0x230 + 4) >> 3) * uVar19 * uVar17;
              lVar9 = 0;
              if ((ulonglong)uVar17 < *puVar10) {
                lVar9 = *puVar10 - (ulonglong)uVar17;
              }
              *(longlong *)(&DAT_100cd350 + uVar24 * 0x230) = lVar9;
            }
            if (bVar12) goto LAB_100412b8;
          }
        }
        do {
          cVar11 = '\x01';
          bVar12 = (bool)ExclusiveMonitorPass(ZEXT48(local_70),0x10);
          if (bVar12) {
            *local_70 = *local_70 + -1;
            cVar11 = ExclusiveMonitorsStatus();
          }
        } while (cVar11 != '\0');
        DataMemoryBarrier(2,3);
      }
      else {
LAB_100412b8:
        puVar1 = local_88;
        uVar24 = *local_88;
        *(undefined4 *)(param_1 + 0x118) = (&DAT_100cd150)[uVar24 * 0x8c];
        if ((*(int *)((int)&DAT_100cd358 + uVar24 * 0x230 + 4) != 0) ||
           (uVar20 = FUN_10002430(local_6c,uVar24), (uVar20 & 1) != 0)) {
          puVar1 = local_7c;
          pcVar14 = local_80;
          iVar23 = DAT_100cd0c0;
          iVar15 = *(int *)(DAT_100cd0c0 + 0x308);
          *(int *)(DAT_100cd0c0 + 0x308) = iVar15 + 1;
          if (iVar15 == 0) {
            *(undefined1 *)(iVar23 + 0x758) = 0;
            DAT_100d1ba0 = (*(code *)PTR_FUN_100c9084)(0,0,0,0);
            if (DAT_100d1ba0 != 0) {
              (*(code *)PTR_FUN_100c90fc)(iVar23 + 0x318);
              uVar18 = (*(code *)PTR_FUN_100c9098)(0,0,FUN_1009b980,iVar23,0,iVar23 + 0x30c);
              *(undefined4 *)(iVar23 + 0x310) = uVar18;
              (*(code *)PTR_FUN_100c917c)(DAT_100d1ba0,0xffffffff);
            }
          }
          if (DAT_100cd0b4 != (undefined4 *)0x0) {
            piVar2 = DAT_100cd0b4 + 2;
            puVar3 = DAT_100cd0b4 + 4;
            puVar8 = DAT_100cd0b4 + 3;
            uVar24 = *puVar3;
            if (*puVar8 == uVar24) {
              local_80 = (char *)(uVar24 << 1);
              if (uVar24 == 0) {
                local_80 = &DAT_00000010;
              }
              iVar15 = (int)local_80 * 4;
              if ((uint)local_80 >> 0x1e != 0) {
                iVar15 = -1;
              }
              iVar15 = FUN_1009ed10(iVar15);
              if (iVar15 == 0) goto LAB_10041ae8;
              FUN_1009f000(iVar15,*piVar2,((ulonglong)*puVar3 & 0x3fffffff) << 2);
              FUN_1009ed30(*piVar2);
              *piVar2 = iVar15;
              *puVar3 = (uint)local_80;
            }
            *(int *)(*piVar2 + *puVar8 * 4) = param_1 + 0x38;
            *puVar8 = *puVar8 + 1;
          }
LAB_10041ae8:
          puVar22 = &DAT_100cc694 + *puVar1 * 0x1a8;
          uVar18 = (*pcVar13)();
          (*extraout_w11_07)(uVar18,*puVar22);
          uVar18 = (*pcVar13)();
          iVar15 = (*extraout_w11_08)(uVar18);
          *(bool *)(param_1 + 0x35) = iVar15 == 1;
          puVar16 = (undefined4 *)(param_1 + 0x158);
          *(undefined1 *)(param_1 + 0x36) = 0;
          *pcVar14 = '\x01';
          iVar15 = DAT_100cd0c0;
          (*pcVar13)();
          uVar17 = (*extraout_w11_09)(iVar15,&DAT_100bf820);
          for (uVar24 = 0; uVar24 < uVar17; uVar24 = uVar24 + 1) {
            (*pcVar13)();
            local_80 = (char *)(*extraout_w11_10)(iVar15,&DAT_100bf820,uVar24);
            if ((local_80 == (char *)0x0) ||
               (uVar20 = FUN_100013c8(puVar16,&local_80), (uVar20 & 1) == 0)) goto LAB_10041ce4;
          }
          uVar17 = 1;
          for (uVar24 = 0; uVar24 < *(uint *)(param_1 + 0x15c); uVar24 = uVar24 + 1) {
            uVar18 = (*pcVar13)();
            uVar19 = (*extraout_w11_11)(uVar18,param_1 + 0x154);
            uVar17 = uVar19 & 0xff & uVar17;
            if (uVar17 == 0) goto joined_r0x10041c80;
          }
          goto LAB_10041ce4;
        }
        FUN_10002278(uVar20,*puVar1);
        *(undefined4 *)(param_1 + 0x118) = 0;
      }
      uVar18 = 0x80004005;
      FUN_100b7b60(auStack_74);
    }
    iVar23 = DAT_100cd0c0;
    iVar15 = *(int *)(DAT_100cd0c0 + 0xf8) + -1;
    *(int *)(DAT_100cd0c0 + 0xf8) = iVar15;
    if ((iVar15 == 0) && (*(char *)(iVar23 + 0x789) != '\0')) {
      puVar16 = (undefined4 *)(iVar23 + 0xf4);
      (*(code *)PTR_FUN_100c9148)(*puVar16);
      *puVar16 = 0;
    }
  }
  do {
    iVar15 = DAT_100cd0b0 + -1;
    cVar11 = '\x01';
    bVar12 = (bool)ExclusiveMonitorPass(0x100cd0b0,0x10);
    if (bVar12) {
      cVar11 = ExclusiveMonitorsStatus();
      DAT_100cd0b0 = iVar15;
    }
  } while (cVar11 != '\0');
  DataMemoryBarrier(2,3);
  if ((iVar15 == 0) && (DAT_100cd0b8 != 0)) {
    (*(code *)PTR_FUN_100c9138)(DAT_100cd0b8);
    (*(code *)PTR_FUN_100c9134)(DAT_100cd0bc);
  }
  FUN_10003948();
  do {
    iVar15 = DAT_100d1a98 + -1;
    cVar11 = '\x01';
    bVar12 = (bool)ExclusiveMonitorPass(0x100d1a98,0x10);
    if (bVar12) {
      cVar11 = ExclusiveMonitorsStatus();
      DAT_100d1a98 = iVar15;
    }
  } while (cVar11 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar15 == 0) {
    if (DAT_100d1a94 != 0) {
      DAT_100d1a84 = 1;
      (*(code *)PTR_FUN_100c917c)(DAT_100d1a94,0xffffffff);
      (*(code *)PTR_FUN_100c907c)(DAT_100d1a94);
    }
    DAT_100d1a90 = 0;
    DAT_100d1a94 = 0;
    DAT_100d1a84 = 0;
  }
  goto LAB_1004142c;
joined_r0x10041c80:
  for (; uVar24 != 0; uVar24 = uVar24 - 1) {
    uVar18 = (*pcVar13)();
    (*extraout_w11_12)(uVar18,param_1 + 0x154);
  }
  FUN_1009ed30(*puVar16);
  *puVar16 = 0;
  *(uint *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
LAB_10041ce4:
  FUN_100b7b60(auStack_74);
  uVar18 = 0;
LAB_1004142c:
  FUN_1003c9c0(auStack_8c);
  return uVar18;
}

