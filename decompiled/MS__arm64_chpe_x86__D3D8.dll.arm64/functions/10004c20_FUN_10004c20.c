/*
 * FUN_10004c20 at 10004c20
 * undefined FUN_10004c20(void)
 * Address ranges: 10004c20-10005e07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10004c20(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined8 *puVar6;
  double *pdVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  code *pcVar12;
  char cVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined4 *puVar18;
  int iVar19;
  ulonglong uVar20;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  ulonglong uVar21;
  uint uVar22;
  int iVar23;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  uint uVar24;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  code *extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  code *extraout_w11_14;
  code *extraout_w11_15;
  code *extraout_w11_16;
  uint uVar25;
  uint uVar26;
  code *pcVar27;
  uint uVar28;
  uint *puVar29;
  uint *puVar30;
  undefined4 extraout_s0;
  float extraout_s0_00;
  double extraout_d0;
  double dVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  double dVar37;
  double dVar38;
  double extraout_d21;
  undefined1 auVar39 [16];
  uint *local_40c;
  uint *local_408;
  int local_404;
  code *local_400;
  uint *local_3fc;
  undefined4 *local_3f8;
  code *local_3f4;
  code *local_3f0 [4];
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined4 local_3c0;
  undefined8 local_3bc;
  undefined8 uStack_3b4;
  undefined4 local_39c;
  undefined1 auStack_398 [520];
  undefined1 auStack_190 [320];
  uint local_50;
  
  if (*(char *)(param_1 + 0x25) != '\0') {
    local_404 = param_1;
    if (DAT_1015cfcc == 0) {
      (*(code *)PTR_FUN_10154094)(DAT_1015d110,auStack_398,0x104);
      (*(code *)PTR_FUN_10154164)(auStack_398);
      (*(code *)PTR_FUN_1015415c)(auStack_398,0x10149e90);
      DAT_1015cfcc = (*(code *)PTR_FUN_101540c8)(auStack_398);
      if (DAT_1015cfcc == 0) {
        (*(code *)PTR_FUN_10154094)(0,auStack_398,0x104);
        (*(code *)PTR_FUN_10154164)(auStack_398);
        (*(code *)PTR_FUN_1015415c)(auStack_398,0x10149e90);
        DAT_1015cfcc = (*(code *)PTR_FUN_101540c8)(auStack_398);
      }
    }
    local_3fc = (uint *)(local_404 + 8);
    *local_3fc = *(uint *)(DAT_1015cfec + 0x7bc);
    pcVar27 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar20 = (*extraout_w11)(uVar14);
    if ((uVar20 & 0xff) != 0) {
      uVar28 = 0;
      do {
        cVar13 = FUN_10033898((&DAT_10158918)[uVar28 * 0x8c],0);
        (&DAT_101589b0)[uVar28 * 0x230] = cVar13;
        if ((&DAT_101587c0)[uVar28 * 0x8c] == 0 && cVar13 == '\0') {
          FUN_1011ec60(&DAT_101587c0 + uVar28 * 0x8c,0,0x230);
        }
        uVar28 = uVar28 + 1;
      } while (uVar28 < 0x20);
      uVar28 = 0;
      puVar29 = (uint *)0x0;
      uVar14 = (*pcVar27)();
      uVar20 = (*extraout_w11_00)(uVar14);
      uVar17 = 0;
      pcVar1 = (code *)(uint)uVar20;
      if ((uint)uVar20 != 0) {
        do {
          local_400 = pcVar1;
          uVar14 = (*pcVar27)();
          uVar20 = (*extraout_w11_01)(uVar14,uVar17);
          uVar22 = 0;
          puVar30 = (uint *)(uint)uVar20;
          if ((uint)uVar20 != 0) {
            do {
              local_408 = puVar30;
              if (((0x1f < uVar28) ||
                  ((1 << (ulonglong)(uVar28 & 0x1f) & *(uint *)(DAT_1015cfec + 0x953)) != 0)) &&
                 ((*(int *)(DAT_1015cfec + 0x76c) == 0 ||
                  (*(int *)(DAT_1015cfec + 0x76c) - 1U == uVar22)))) {
                uVar14 = (*pcVar27)();
                iVar15 = (*extraout_w11_02)(uVar14,uVar17);
                uVar14 = (*pcVar27)();
                uVar20 = (*extraout_w11_03)(uVar14,auStack_190,uVar17,uVar22);
                uVar26 = 0;
                do {
                  if (((iVar15 == (&DAT_101587d0)[uVar26 * 0x8c]) &&
                      (uVar22 == (&DAT_101587d4)[uVar26 * 0x8c])) &&
                     (uVar20 = FUN_10033898((&DAT_10158918)[uVar26 * 0x8c],0), (uVar20 & 1) != 0))
                  break;
                  uVar26 = uVar26 + 1;
                } while (uVar26 < 0x20);
                if ((uVar26 == 0x20) && (uVar20 = (ulonglong)local_50, local_50 != 0)) {
                  local_3c0 = 0x28;
                  uVar20 = (*(code *)PTR_FUN_101541dc)(local_50,&local_3c0);
                  puVar30 = puVar29;
                  if (puVar29 < (uint *)0x20 && (int)uVar20 != 0) {
                    do {
                      puVar29 = (uint *)((int)puVar30 + 1);
                      if ((&DAT_10158918)[(int)puVar30 * 0x8c] == 0) {
                        local_40c = puVar29;
                        local_3f8 = &DAT_101587c0 + (int)puVar30 * 0x8c;
                        uVar14 = (*pcVar27)();
                        (*extraout_w11_04)(uVar14,&local_3e0,iVar15,uVar22);
                        puVar18 = local_3f8;
                        (&DAT_101587c0)[(int)puVar30 * 0x8c] = 0;
                        local_3f8[1] = 0;
                        local_3f8[4] = iVar15;
                        local_3f8[5] = uVar22;
                        FUN_1011ec30((int)puVar30 * 0x230 + 0x101587d8,auStack_190,0x14c);
                        *(undefined1 *)((int)puVar18 + 0x1f2) = 0;
                        (&DAT_1015892c)[(int)puVar30 * 0x46] = uStack_3d8;
                        (&DAT_10158924)[(int)puVar30 * 0x46] = local_3e0;
                        (&DAT_10158934)[(int)puVar30 * 0x46] = local_3d0;
                        *(undefined8 *)(puVar18 + 0x74) = 0x100000001;
                        *(undefined8 *)(puVar18 + 0x76) = 0;
                        *(undefined1 *)(puVar18 + 0x7c) = 1;
                        *(undefined8 *)(puVar18 + 0x72) = uStack_3b4;
                        *(undefined8 *)(puVar18 + 0x70) = local_3bc;
                        *(byte *)((int)puVar18 + 0x1f1) = (byte)local_39c & 1;
                        uVar14 = (*pcVar27)();
                        uVar20 = (*extraout_w11_05)(uVar14,uVar17);
                        *(char *)((int)puVar18 + 499) = (char)uVar20;
                        puVar29 = local_40c;
                        break;
                      }
                      puVar30 = puVar29;
                    } while (puVar29 < (uint *)0x20);
                  }
                }
              }
              uVar22 = uVar22 + 1;
              uVar28 = uVar28 + 1;
              puVar30 = local_408;
            } while (uVar22 < local_408);
          }
          uVar17 = uVar17 + 1;
          pcVar1 = local_400;
        } while (uVar17 < local_400);
      }
    }
    do {
      iVar15 = DAT_1015cff0 + 1;
      cVar13 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(0x1015cff0,0x10);
      if (bVar11) {
        cVar13 = ExclusiveMonitorsStatus();
        DAT_1015cff0 = iVar15;
      }
    } while (cVar13 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar15 == 1) {
      DAT_1015cff8 = (*(code *)PTR_FUN_10154044)(1,FUN_10033920);
      uVar20 = (*(code *)PTR_FUN_10154040)(1,FUN_10033920);
      DAT_1015cffc = (undefined4)uVar20;
    }
    local_408 = (uint *)0x0;
    pcVar1 = (code *)(local_404 + 0x48);
    local_3f8 = (undefined4 *)(local_404 + 4);
    local_400 = pcVar1;
    do {
      puVar29 = local_408;
      iVar15 = (int)local_408 * 0x230;
      if ((&DAT_101589b0)[iVar15] != '\0') {
        puVar30 = &DAT_101587c0 + (int)local_408 * 0x8c;
        piVar2 = &DAT_101587c4 + (int)local_408 * 0x8c;
        do {
          cVar13 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
          if (bVar11) {
            *piVar2 = *piVar2 + 1;
            cVar13 = ExclusiveMonitorsStatus();
          }
          iVar19 = DAT_1015cfec;
        } while (cVar13 != '\0');
        DataMemoryBarrier(2,3);
        local_40c = local_408;
        if (*puVar30 == 0) {
          if (*local_3fc < 7) {
            uVar28 = 0;
            do {
              if (((&DAT_101587d0)[uVar28 * 0x8c] == (&DAT_101587d0)[(int)local_408 * 0x8c]) &&
                 (uVar17 = (&DAT_101587c0)[uVar28 * 0x8c], uVar17 != 0)) goto LAB_10005194;
              uVar28 = uVar28 + 1;
            } while (uVar28 < 0x20);
            uVar17 = 0;
LAB_10005194:
            (&DAT_101589b8)[(int)local_408 * 0x46] = *(undefined8 *)(DAT_1015cfec + 0x7c0);
            if ((int *)*local_3f8 != (int *)0x0) {
              *(int *)*local_3f8 = iVar19 + 0x9c;
            }
            if (uVar17 == 0) {
              uVar14 = (*pcVar27)();
              iVar19 = (*extraout_w11_08)(uVar14);
              uVar14 = (&DAT_101587d0)[(int)puVar29 * 0x8c];
              if (iVar19 == 2) {
                iVar19 = FUN_1011e1a0(0x1d0a4);
                puVar18 = (undefined4 *)(iVar19 + 0x13U & 0xfffffff0);
                puVar18[-1] = iVar19;
                uVar20 = FUN_100bca68(puVar18,uVar14);
                *puVar18 = &PTR_FUN_10148d34;
                puVar18[3] = &PTR_FUN_10148980;
                puVar18[4] = &PTR_FUN_10148974;
                *(undefined8 *)(puVar18 + 0x73c8) = 0;
                puVar18[0x73ca] = 0;
                *(undefined8 *)(puVar18 + 0x73e7) = 0;
                *(undefined8 *)(puVar18 + 0x7413) = 0;
                *(undefined8 *)(puVar18 + 0x7415) = 0;
                *(undefined8 *)(puVar18 + 0x7417) = 0;
                *(undefined8 *)(puVar18 + 0x7419) = 0xffffffff00000000;
                *(undefined8 *)(puVar18 + 0x741b) = 0;
                *(undefined8 *)(puVar18 + 0x741d) = 0;
                puVar18[0x741f] = 0;
                puVar18[0x7420] = 0;
                *(undefined8 *)(puVar18 + 0x73cd) = 0;
                *(undefined8 *)(puVar18 + 0x73cb) = 0;
                *(undefined8 *)(puVar18 + 0x73d1) = 0;
                *(undefined8 *)(puVar18 + 0x73cf) = 0;
                *(undefined8 *)(puVar18 + 0x73d5) = 0;
                *(undefined8 *)(puVar18 + 0x73d3) = 0;
                *(undefined8 *)(puVar18 + 0x73d9) = 0;
                *(undefined8 *)(puVar18 + 0x73d7) = 0;
                *(undefined8 *)(puVar18 + 0x73dd) = 0;
                *(undefined8 *)(puVar18 + 0x73db) = 0;
                *(undefined8 *)(puVar18 + 0x73e1) = 0;
                *(undefined8 *)(puVar18 + 0x73df) = 0;
                *(undefined8 *)(puVar18 + 0x73e5) = 0;
                *(undefined8 *)(puVar18 + 0x73e3) = 0;
                *(undefined8 *)(puVar18 + 0x73eb) = 0;
                *(undefined8 *)(puVar18 + 0x73e9) = 0;
                *(undefined8 *)(puVar18 + 0x73ef) = 0;
                *(undefined8 *)(puVar18 + 0x73ed) = 0;
                *(undefined8 *)(puVar18 + 0x73f3) = 0;
                *(undefined8 *)(puVar18 + 0x73f1) = 0;
                *(undefined8 *)(puVar18 + 0x73f7) = 0;
                *(undefined8 *)(puVar18 + 0x73f5) = 0;
                *(undefined8 *)(puVar18 + 0x73fb) = 0;
                *(undefined8 *)(puVar18 + 0x73f9) = 0;
                *(undefined8 *)(puVar18 + 0x73ff) = 0;
                *(undefined8 *)(puVar18 + 0x73fd) = 0;
                *(undefined8 *)(puVar18 + 0x7403) = 0;
                *(undefined8 *)(puVar18 + 0x7401) = 0;
                *(undefined8 *)(puVar18 + 0x7407) = 0;
                *(undefined8 *)(puVar18 + 0x7405) = 0;
                *(undefined8 *)(puVar18 + 0x740b) = 0;
                *(undefined8 *)(puVar18 + 0x7409) = 0;
                *(undefined8 *)(puVar18 + 0x740f) = 0;
                *(undefined8 *)(puVar18 + 0x740d) = 0;
                puVar18[0x7411] = 0;
                puVar18[0x7412] = 0;
              }
              else {
                iVar19 = FUN_1011e1a0(0x1d244);
                puVar18 = (undefined4 *)(iVar19 + 0x13U & 0xfffffff0);
                puVar18[-1] = iVar19;
                FUN_100bca68(puVar18,uVar14);
                *puVar18 = &PTR_FUN_10148984;
                puVar18[3] = &PTR_FUN_10148980;
                puVar18[4] = &PTR_FUN_10148974;
                *(undefined8 *)(puVar18 + 0x73c8) = 0;
                *(undefined8 *)(puVar18 + 0x73f4) = 0;
                *(undefined8 *)(puVar18 + 0x73f6) = 0;
                *(undefined8 *)(puVar18 + 0x73f8) = 0;
                uVar14 = FUN_1011e290(0x80);
                puVar18[0x73fa] = uVar14;
                *(undefined8 *)(puVar18 + 0x73fb) = 8;
                puVar18[0x73fd] = 0;
                *(undefined1 *)(puVar18 + 0x73fe) = 0;
                *(undefined8 *)(puVar18 + 0x747f) = 0;
                uVar14 = FUN_1011e290(0x4000);
                puVar18[0x7481] = uVar14;
                *(undefined8 *)(puVar18 + 0x7482) = 0x100;
                *(undefined8 *)(puVar18 + 0x7484) = 0;
                *(undefined8 *)(puVar18 + 0x7486) = 0;
                puVar18[0x7488] = 0;
                *(undefined8 *)(puVar18 + 0x73cc) = 0;
                *(undefined8 *)(puVar18 + 0x73ca) = 0;
                *(undefined8 *)(puVar18 + 0x73d0) = 0;
                *(undefined8 *)(puVar18 + 0x73ce) = 0;
                *(undefined8 *)(puVar18 + 0x73d4) = 0;
                *(undefined8 *)(puVar18 + 0x73d2) = 0;
                *(undefined8 *)(puVar18 + 0x73d8) = 0;
                *(undefined8 *)(puVar18 + 0x73d6) = 0;
                *(undefined8 *)(puVar18 + 0x73dc) = 0;
                *(undefined8 *)(puVar18 + 0x73da) = 0;
                *(undefined8 *)(puVar18 + 0x73e0) = 0;
                *(undefined8 *)(puVar18 + 0x73de) = 0;
                *(undefined8 *)(puVar18 + 0x73e4) = 0;
                *(undefined8 *)(puVar18 + 0x73e2) = 0;
                *(undefined8 *)(puVar18 + 0x73e8) = 0;
                *(undefined8 *)(puVar18 + 0x73e6) = 0;
                *(undefined8 *)(puVar18 + 0x73ec) = 0;
                *(undefined8 *)(puVar18 + 0x73ea) = 0;
                *(undefined8 *)(puVar18 + 0x73f0) = 0;
                *(undefined8 *)(puVar18 + 0x73ee) = 0;
                puVar18[0x73f2] = 0;
                puVar18[0x73f3] = 0;
                *(undefined8 *)(puVar18 + 0x7401) = 0;
                *(undefined8 *)(puVar18 + 0x73ff) = 0;
                *(undefined8 *)(puVar18 + 0x7405) = 0;
                *(undefined8 *)(puVar18 + 0x7403) = 0;
                *(undefined8 *)(puVar18 + 0x7409) = 0;
                *(undefined8 *)(puVar18 + 0x7407) = 0;
                *(undefined8 *)(puVar18 + 0x740d) = 0;
                *(undefined8 *)(puVar18 + 0x740b) = 0;
                *(undefined8 *)(puVar18 + 0x7411) = 0;
                *(undefined8 *)(puVar18 + 0x740f) = 0;
                *(undefined8 *)(puVar18 + 0x7415) = 0;
                *(undefined8 *)(puVar18 + 0x7413) = 0;
                *(undefined8 *)(puVar18 + 0x7419) = 0;
                *(undefined8 *)(puVar18 + 0x7417) = 0;
                *(undefined8 *)(puVar18 + 0x741d) = 0;
                *(undefined8 *)(puVar18 + 0x741b) = 0;
                *(undefined8 *)(puVar18 + 0x7421) = 0;
                *(undefined8 *)(puVar18 + 0x741f) = 0;
                *(undefined8 *)(puVar18 + 0x7425) = 0;
                *(undefined8 *)(puVar18 + 0x7423) = 0;
                *(undefined8 *)(puVar18 + 0x7429) = 0;
                *(undefined8 *)(puVar18 + 0x7427) = 0;
                *(undefined8 *)(puVar18 + 0x742d) = 0;
                *(undefined8 *)(puVar18 + 0x742b) = 0;
                *(undefined8 *)(puVar18 + 0x7431) = 0;
                *(undefined8 *)(puVar18 + 0x742f) = 0;
                *(undefined8 *)(puVar18 + 0x7435) = 0;
                *(undefined8 *)(puVar18 + 0x7433) = 0;
                *(undefined8 *)(puVar18 + 0x7439) = 0;
                *(undefined8 *)(puVar18 + 0x7437) = 0;
                *(undefined8 *)(puVar18 + 0x743d) = 0;
                *(undefined8 *)(puVar18 + 0x743b) = 0;
                *(undefined8 *)(puVar18 + 0x7441) = 0;
                *(undefined8 *)(puVar18 + 0x743f) = 0;
                *(undefined8 *)(puVar18 + 0x7445) = 0;
                *(undefined8 *)(puVar18 + 0x7443) = 0;
                *(undefined8 *)(puVar18 + 0x7449) = 0;
                *(undefined8 *)(puVar18 + 0x7447) = 0;
                *(undefined8 *)(puVar18 + 0x744d) = 0;
                *(undefined8 *)(puVar18 + 0x744b) = 0;
                *(undefined8 *)(puVar18 + 0x7451) = 0;
                *(undefined8 *)(puVar18 + 0x744f) = 0;
                *(undefined8 *)(puVar18 + 0x7455) = 0;
                *(undefined8 *)(puVar18 + 0x7453) = 0;
                *(undefined8 *)(puVar18 + 0x7459) = 0;
                *(undefined8 *)(puVar18 + 0x7457) = 0;
                *(undefined8 *)(puVar18 + 0x745d) = 0;
                *(undefined8 *)(puVar18 + 0x745b) = 0;
                *(undefined8 *)(puVar18 + 0x7461) = 0;
                *(undefined8 *)(puVar18 + 0x745f) = 0;
                *(undefined8 *)(puVar18 + 0x7465) = 0;
                *(undefined8 *)(puVar18 + 0x7463) = 0;
                *(undefined8 *)(puVar18 + 0x7469) = 0;
                *(undefined8 *)(puVar18 + 0x7467) = 0;
                *(undefined8 *)(puVar18 + 0x746d) = 0;
                *(undefined8 *)(puVar18 + 0x746b) = 0;
                *(undefined8 *)(puVar18 + 0x7471) = 0;
                *(undefined8 *)(puVar18 + 0x746f) = 0;
                *(undefined8 *)(puVar18 + 0x7475) = 0;
                *(undefined8 *)(puVar18 + 0x7473) = 0;
                *(undefined8 *)(puVar18 + 0x7479) = 0;
                *(undefined8 *)(puVar18 + 0x7477) = 0;
                *(undefined8 *)(puVar18 + 0x747d) = 0;
                *(undefined8 *)(puVar18 + 0x747b) = 0;
                uVar20 = FUN_1011ec60(puVar18 + 0x4032,0,0xc180);
              }
              *puVar30 = (uint)puVar18;
              if (puVar18 != (undefined4 *)0x0) {
                iVar19 = *(int *)(DAT_1015cfec + 0x93f);
                if (iVar19 == 0) {
                  iVar19 = *(int *)(DAT_1015cfec + 0x836);
                  if (iVar19 == 0) {
                    uVar20 = 0x1c;
                  }
                  else {
                    if (((iVar19 != 2) && (iVar19 != 3)) && (iVar19 != 4)) goto LAB_10005884;
LAB_10005850:
                    uVar20 = 0x16;
                  }
                }
                else if (iVar19 == 2) {
                  uVar20 = 0x15;
                }
                else {
                  if (iVar19 == 3) goto LAB_10005850;
LAB_10005884:
                  uVar20 = 6;
                }
                (*pcVar27)();
                uVar20 = (*extraout_w11_09)(puVar18,extraout_x1 & 0xffffffff,&DAT_10155d80,
                                            uVar20 & 0xffffffff);
                if ((uVar20 & 0xff) != 0) {
                  uVar20 = FUN_10033a60(uVar20,puVar29,(&DAT_101587d4)[(int)puVar29 * 0x8c]);
                  if ((uVar20 & 1) != 0) {
                    uVar28 = *(uint *)(&DAT_1015893c + (int)puVar29 * 0x46);
                    uVar17 = *(uint *)((int)&DAT_1015893c + iVar15 + 4);
                    if (0x500 < uVar28) {
                      uVar28 = 0x500;
                    }
                    if (0x400 < uVar17) {
                      uVar17 = 0x400;
                    }
                    uVar28 = (*(uint *)((int)&DAT_1015894c + iVar15 + 4) >> 3) * uVar17 * uVar28;
                    lVar8 = 0;
                    if ((ulonglong)uVar28 < (ulonglong)(&DAT_101589b8)[(int)puVar29 * 0x46]) {
                      lVar8 = (&DAT_101589b8)[(int)puVar29 * 0x46] - (ulonglong)uVar28;
                    }
                    (&DAT_101589c0)[(int)puVar29 * 0x46] = lVar8;
                    uVar14 = (*pcVar27)();
                    uVar14 = (*extraout_w11_10)(uVar14,(&DAT_101587d0)[(int)puVar29 * 0x8c]);
                    (&DAT_10158998)[(int)puVar29 * 0x8c] = uVar14;
                    uVar14 = (*pcVar27)();
                    puVar18 = (undefined4 *)
                              (*extraout_w11_11)(uVar14,&local_3f4,
                                                 (&DAT_101587d0)[(int)puVar29 * 0x8c]);
                    (&DAT_101589ac)[(int)puVar29 * 0x8c] = *puVar18;
                    if (*(int *)(DAT_1015cfec + 0x93b) == 1) {
                      uVar14 = 0x18;
                    }
                    else {
                      uVar14 = 0;
                      if (*(int *)(DAT_1015cfec + 0x93b) == 2) {
                        uVar14 = 0x20;
                      }
                    }
                    auVar39 = (*pcVar27)(*puVar30,uVar14);
                    (*extraout_w11_12)(auVar39._0_8_ & 0xffffffff,auVar39._8_8_ & 0xffffffff);
                    goto LAB_10005224;
                  }
                  uVar14 = (*pcVar27)();
                  (*extraout_w11_13)(uVar14);
                }
                uVar14 = (*pcVar27)();
                uVar20 = (*extraout_w11_14)(uVar14);
              }
              *puVar30 = 0;
            }
            else {
              bVar11 = false;
              *puVar30 = uVar17;
              uVar20 = FUN_10033a60(uVar20,local_408,(&DAT_101587d4)[(int)local_408 * 0x8c]);
              if ((uVar20 & 1) != 0) {
                uVar28 = *(uint *)(&DAT_1015893c + (int)puVar29 * 0x46);
                uVar17 = *(uint *)((int)&DAT_1015893c + iVar15 + 4);
                bVar11 = true;
                if (0x500 < uVar28) {
                  uVar28 = 0x500;
                }
                if (0x400 < uVar17) {
                  uVar17 = 0x400;
                }
                uVar28 = (*(uint *)((int)&DAT_1015894c + iVar15 + 4) >> 3) * uVar17 * uVar28;
                lVar8 = 0;
                if ((ulonglong)uVar28 < (ulonglong)(&DAT_101589b8)[(int)puVar29 * 0x46]) {
                  lVar8 = (&DAT_101589b8)[(int)puVar29 * 0x46] - (ulonglong)uVar28;
                }
                (&DAT_101589c0)[(int)puVar29 * 0x46] = lVar8;
              }
              if (bVar11) goto LAB_10005224;
            }
          }
          do {
            cVar13 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
            if (bVar11) {
              *piVar2 = *piVar2 + -1;
              cVar13 = ExclusiveMonitorsStatus();
            }
          } while (cVar13 != '\0');
          DataMemoryBarrier(2,3);
        }
        else {
LAB_10005224:
          uVar20 = FUN_10006ca8(local_400,&local_40c);
        }
      }
      local_40c = (uint *)((int)local_408 + 1);
      local_408 = local_40c;
    } while (local_40c < &DAT_00000020);
    puVar29 = (uint *)(local_404 + 0x4c);
    uVar28 = 0;
    local_408 = puVar29;
    if (*puVar29 != 0) {
      local_40c = (uint *)(local_404 + 0x5c);
      piVar2 = (int *)(local_404 + 0x54);
      local_400 = (code *)(local_404 + 0x58);
      uVar17 = 0;
      local_3f4 = pcVar27;
      uVar28 = *puVar29;
      local_3fc = local_40c;
      local_3f0[0] = local_400;
      do {
        local_3e0 = 0;
        uStack_3d8 = 0;
        if (uVar28 != 0) {
          uVar22 = 0;
          uStack_3d8._0_4_ = 0;
          uStack_3d8._4_4_ = 0;
          uVar26 = 0x7fffffff;
          iVar23 = *(int *)(*(uint *)pcVar1 + uVar17 * 4);
          local_3e0._0_4_ = 0;
          local_3e0._4_4_ = 0;
          iVar15 = (int)uStack_3d8;
          uVar25 = uStack_3d8._4_4_;
          uVar24 = (uint)local_3e0;
          iVar19 = local_3e0._4_4_;
          do {
            iVar9 = *(int *)(*(uint *)pcVar1 + uVar22 * 4);
            if ((&DAT_101587d0)[iVar23 * 0x8c] == (&DAT_101587d0)[iVar9 * 0x8c]) {
              uVar10 = (&DAT_101587d4)[iVar9 * 0x8c];
              iVar15 = iVar15 + 1;
              uStack_3d8 = CONCAT44(uStack_3d8._4_4_,iVar15);
              if (uVar10 < uVar26) {
                uVar26 = uVar10;
                uVar24 = uVar22;
              }
              if (uVar10 < (uint)(&DAT_101587d4)[iVar23 * 0x8c]) {
                iVar19 = iVar19 + 1;
              }
              local_3e0 = CONCAT44(iVar19,uVar24);
              if (uVar17 != uVar22) {
                uVar25 = 1 << (ulonglong)(uVar22 & 0x1f) | uVar25;
                uStack_3d8 = CONCAT44(uVar25,iVar15);
              }
            }
            uVar22 = uVar22 + 1;
          } while (uVar22 < uVar28);
        }
        uVar28 = *local_3fc;
        if (*(uint *)local_400 == uVar28) {
          uVar22 = uVar28 << 1;
          if (uVar28 == 0) {
            uVar22 = 0x10;
          }
          iVar15 = uVar22 * 0x10;
          if (uVar22 >> 0x1c != 0) {
            iVar15 = -1;
          }
          iVar15 = FUN_1011e290(iVar15);
          puVar30 = local_40c;
          if (iVar15 != 0) {
            FUN_1011ec30(iVar15,*piVar2,((ulonglong)*local_40c & 0xfffffff) << 4);
            FUN_1011e2b0(*piVar2);
            *piVar2 = iVar15;
            *puVar30 = uVar22;
            goto LAB_100053a4;
          }
        }
        else {
LAB_100053a4:
          puVar6 = (undefined8 *)(*piVar2 + *(uint *)local_3f0[0] * 0x10);
          puVar6[1] = uStack_3d8;
          *puVar6 = local_3e0;
          *(uint *)local_3f0[0] = *(uint *)local_3f0[0] + 1;
        }
        uVar28 = *puVar29;
        uVar17 = uVar17 + 1;
        pcVar27 = local_3f4;
      } while (uVar17 < uVar28);
    }
    if (uVar28 != 0) {
      puVar29 = (uint *)0x0;
      pcVar12 = pcVar1;
      if (uVar28 != 0) {
        while (local_3f4 = pcVar12,
              uVar20 = FUN_10033108(local_3f8,*(undefined4 *)(*(uint *)local_3f4 + (int)puVar29 * 4)
                                   ), (uVar20 & 1) != 0) {
          iVar15 = *(int *)(*(uint *)pcVar1 + (int)puVar29 * 4);
          local_3fc = &DAT_101587c0 + iVar15 * 0x8c;
          FUN_1011e2b0(*(undefined4 *)(&DAT_101589e0 + iVar15 * 0x46));
          *(undefined4 *)(&DAT_101589e0 + iVar15 * 0x46) = 0;
          *(undefined8 *)((int)&DAT_101589e0 + iVar15 * 0x230 + 4) = 0;
          uVar14 = (&DAT_101587d0)[iVar15 * 0x8c];
          uVar16 = (*pcVar27)();
          uVar17 = (*extraout_w11_06)(uVar16,uVar14);
          uVar28 = 0;
          if (uVar17 != 0) {
            do {
              local_40c = puVar29;
              uVar16 = (*pcVar27)();
              local_3f0[0] = (code *)(*extraout_w11_07)(uVar16,uVar14,uVar28);
              uVar20 = FUN_10006ca8(&DAT_101589e0 + iVar15 * 0x46,local_3f0);
              puVar30 = local_3fc;
              puVar29 = local_40c;
              if ((uVar20 & 1) == 0) {
                FUN_1011e2b0(local_3fc[0x88]);
                puVar30[0x88] = 0;
                puVar30[0x89] = 0;
                puVar30[0x8a] = 0;
                goto LAB_10005a78;
              }
              uVar28 = uVar28 + 1;
            } while (uVar28 < uVar17);
          }
          puVar29 = (uint *)((int)puVar29 + 1);
          pcVar12 = local_3f4;
          if ((uint *)*local_408 <= puVar29) break;
        }
      }
LAB_10005a78:
      iVar15 = local_404;
      if (puVar29 == (uint *)*local_408) {
        piVar2 = (int *)(local_404 + 0xc);
        iVar19 = FUN_1011e290(0x1004);
        *piVar2 = iVar19;
        if (iVar19 != 0) {
          iVar19 = FUN_1011e290(0x1004);
          piVar3 = (int *)(iVar15 + 0x10);
          *piVar3 = iVar19;
          if (iVar19 != 0) {
            iVar19 = FUN_1011e290(0x1004);
            piVar4 = (int *)(iVar15 + 0x14);
            *piVar4 = iVar19;
            if (iVar19 != 0) {
              iVar19 = FUN_1011e290(0x1004);
              piVar5 = (int *)(iVar15 + 0x18);
              *piVar5 = iVar19;
              if (iVar19 != 0) {
                iVar19 = FUN_1011e290(0x1004);
                *(int *)(iVar15 + 0x1cU) = iVar19;
                if (iVar19 != 0) {
                  fVar34 = 1.0;
                  fVar35 = 0.0009765625;
                  uVar21 = ZEXT48((int *)(iVar15 + 0x1cU));
                  dVar31 = 1.0;
                  fVar32 = 1.0;
                  uVar28 = 0;
                  uVar20 = ZEXT48(&DAT_101575e0);
                  do {
                    dVar37 = (double)((float)uVar28 * fVar35);
                    if (0.0 < dVar37) {
                      iVar15 = 0;
                      if (dVar37 < dVar31) {
                        dVar37 = dVar31 / dVar37;
                      }
                      iVar19 = (int)uVar20;
                      if (*(double *)(iVar19 + 8) != dVar31) {
                        do {
                          pdVar7 = (double *)(iVar19 + 8 + iVar15 * 0x10);
                          while (dVar37 < *pdVar7) {
                            iVar23 = iVar15 * 0x10;
                            iVar15 = iVar15 + 1;
                            pdVar7 = (double *)(iVar19 + 0x18 + iVar23);
                          }
                          dVar38 = *(double *)(iVar19 + 8 + iVar15 * 0x10);
                          dVar37 = dVar37 / dVar38;
                        } while (dVar38 != dVar31);
                      }
                    }
                    iVar15 = FUN_1011d760(0x4000000000000000);
                    *(float *)(*piVar2 + iVar15 * 4) = (float)extraout_d21 / (float)extraout_d0;
                    iVar15 = FUN_1011d3e0(0x40000000);
                    *(undefined4 *)(*piVar3 + iVar15 * 4) = extraout_s0;
                    uVar28 = iVar15 + 1;
                    *(float *)(*piVar4 + iVar15 * 4) = fVar32;
                    fVar32 = fVar32 + fVar32;
                    uVar20 = extraout_x1_00;
                  } while (uVar28 < 0x401);
                  uVar28 = 0;
                  fVar33 = 2.7182817;
                  fVar32 = fVar34;
                  do {
                    iVar15 = FUN_1011d3e0(fVar33,(float)uVar28 * fVar35);
                    *(float *)(*piVar5 + iVar15 * 4) = fVar34 / extraout_s0_00;
                    fVar36 = fVar34 / fVar32;
                    fVar32 = fVar32 * fVar33;
                    uVar28 = iVar15 + 1;
                    *(float *)(*(int *)uVar21 + iVar15 * 4) = fVar36;
                  } while (uVar28 < 0x401);
                  *(undefined1 *)(local_404 + 0x24) = 1;
                  return 1;
                }
                FUN_1011e2b0(*piVar5);
                *piVar5 = 0;
              }
              FUN_1011e2b0(*piVar4);
              *piVar4 = 0;
            }
            FUN_1011e2b0(*piVar3);
            *piVar3 = 0;
          }
          FUN_1011e2b0(*piVar2);
          *piVar2 = 0;
        }
      }
      for (; puVar29 != (uint *)0x0; puVar29 = (uint *)((int)puVar29 + -1)) {
        iVar15 = *(int *)(*(uint *)pcVar1 + (int)puVar29 * 4 + -4);
        piVar2 = &DAT_101587c4 + iVar15 * 0x8c;
        iVar19 = iVar15 * 0x230;
        do {
          iVar23 = *piVar2;
          cVar13 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
          if (bVar11) {
            *piVar2 = iVar23 + -1;
            cVar13 = ExclusiveMonitorsStatus();
          }
        } while (cVar13 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar23 + -1 == 0) {
          iVar23 = *(int *)(&DAT_101589a0 + iVar19);
          if (iVar23 != 0) {
            FUN_10034430(iVar23);
            FUN_1011e240(iVar23,0x88);
          }
          *(undefined4 *)(&DAT_101589a0 + iVar19) = 0;
          iVar23 = 0;
          uVar28 = 0;
          do {
            if ((&DAT_101587c0)[uVar28 * 0x8c] == (&DAT_101587c0)[iVar15 * 0x8c]) {
              iVar23 = (&DAT_101587c4)[uVar28 * 0x8c] + iVar23;
            }
            uVar28 = uVar28 + 1;
          } while (uVar28 < 0x20);
          if (iVar23 == 0) {
            uVar14 = (*pcVar27)();
            (*extraout_w11_15)(uVar14);
            uVar14 = (*pcVar27)();
            (*extraout_w11_16)(uVar14);
          }
          (&DAT_101587c0)[iVar15 * 0x8c] = 0;
          FUN_1011e2b0(*(undefined4 *)(&DAT_101589c8 + iVar15 * 0x46));
          *(undefined4 *)(&DAT_101589c8 + iVar15 * 0x46) = 0;
          *(undefined8 *)((int)&DAT_101589c8 + iVar19 + 4) = 0;
          FUN_1011e2b0(*(undefined4 *)((int)&DAT_101589d0 + iVar19 + 4));
          *(undefined4 *)((int)&DAT_101589d0 + iVar19 + 4) = 0;
          (&DAT_101589d8)[iVar15 * 0x46] = 0;
          FUN_1011e2b0(*(undefined4 *)(&DAT_101589e0 + iVar15 * 0x46));
          *(undefined4 *)(&DAT_101589e0 + iVar15 * 0x46) = 0;
          *(undefined8 *)((int)&DAT_101589e0 + iVar19 + 4) = 0;
        }
      }
    }
    FUN_10033fb0();
  }
  return 0;
}

