/*
 * FUN_10013f50 at 10013f50
 * undefined FUN_10013f50(void)
 * Address ranges: 10013f50-1001478f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10013f50(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  code *extraout_w11;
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
  uint uVar14;
  uint uVar15;
  int *piVar16;
  
  piVar13 = (int *)(param_1 + 0x1d50);
  iVar12 = *piVar13;
  if (iVar12 != 0) {
    (*(code *)PTR_FUN_100a9014)(iVar12 + 0x4a0);
    *(int *)(iVar12 + 0x49c) = param_1;
    pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    puVar11 = (undefined4 *)(param_1 + 0x1d74);
    uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar10,*puVar11,0);
    puVar11 = (undefined4 *)(param_1 + 0x1d70);
    uVar10 = (*pcVar9)();
    (*extraout_w11_00)(uVar10,*puVar11,0);
    (*(code *)PTR_FUN_100a9044)(*piVar13 + 0x4a0);
    piVar13 = (int *)(*piVar13 + 0x49c);
    do {
      iVar12 = *piVar13;
      if (iVar12 == param_1) {
        iVar12 = 0;
      }
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar13),0x10);
      if (bVar8) {
        *piVar13 = iVar12;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    DataMemoryBarrier(2,3);
    uVar10 = (*pcVar9)();
    (*extraout_w11_01)(uVar10);
    *(undefined4 *)(param_1 + 0x1dcc) = 0;
    puVar3 = (uint *)(param_1 + 0x1d9c);
    uVar15 = 0;
    if (*puVar3 != 0) {
      do {
        uVar10 = (*pcVar9)();
        (*extraout_w11_02)(uVar10);
        uVar15 = uVar15 + 1;
      } while (uVar15 < *puVar3);
    }
    *puVar3 = 0;
    puVar3 = (uint *)(param_1 + 0x1dc4);
    uVar15 = 0;
    if (*puVar3 != 0) {
      if (*puVar3 == 0) {
        iVar12 = 0;
        goto LAB_10014168;
      }
      do {
        iVar12 = *(int *)(param_1 + 0x1dc0) + uVar15 * 0x28;
LAB_10014168:
        puVar11 = *(undefined4 **)(iVar12 + 0x20);
        if (puVar11 != (undefined4 *)0x0) {
          *puVar11 = &PTR_FUN_100a47a0;
          iVar12 = puVar11[3];
          puVar1 = (uint *)(iVar12 + 8);
          uVar4 = *puVar1;
          if (uVar4 != 0) {
            uVar14 = 0;
            iVar5 = puVar11[1] + puVar11[2] * 0x1510;
            iVar2 = puVar11[1] + 0x4a0;
            if (uVar4 == 0) {
              piVar13 = (int *)&DAT_00000008;
              piVar16 = (int *)0xc;
              goto LAB_100141f0;
            }
            do {
              iVar6 = *(int *)(iVar12 + 4) + uVar14 * 0x18;
              piVar13 = (int *)(iVar6 + 0x10);
              piVar16 = (int *)(iVar6 + 0x14);
LAB_100141f0:
              iVar6 = *piVar13;
              if (iVar6 != 0) {
                (*(code *)PTR_FUN_100a9014)(iVar2);
                piVar13 = (int *)(iVar5 + 0x7f0);
                if (iVar6 == *piVar13) {
                  *piVar13 = 0;
                }
                (*pcVar9)();
                (*extraout_w11_03)(iVar6);
                (*(code *)PTR_FUN_100a9044)(iVar2);
              }
              iVar6 = *piVar16;
              if (iVar6 != 0) {
                (*(code *)PTR_FUN_100a9014)(iVar2);
                piVar13 = (int *)(iVar5 + 0x7f8);
                if (iVar6 == *piVar13) {
                  *piVar13 = 0;
                }
                (*pcVar9)();
                (*extraout_w11_04)(iVar6);
                (*(code *)PTR_FUN_100a9044)(iVar2);
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 < *puVar1);
          }
          FUN_100895e0(puVar11[0x18]);
          puVar11[0x18] = 0;
          puVar11[0x19] = 0;
          puVar11[0x1b] = 0;
          puVar11[0x1a] = 0;
          puVar11[4] = &PTR_FUN_100a4954;
          *puVar11 = &PTR_FUN_100a4798;
          FUN_10089570(puVar11,0x124);
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *puVar3);
    }
    FUN_100895e0(*(undefined4 *)(param_1 + 0x1dbc));
    *(undefined4 *)(param_1 + 0x1dbc) = 0;
    *puVar3 = 0;
    *(undefined4 *)(param_1 + 0x1dc0) = 0;
    *(undefined4 *)(param_1 + 0x1dc8) = 0;
    puVar3 = (uint *)(param_1 + 0x1d8c);
    uVar15 = 0;
    if (*puVar3 != 0) {
      if (*puVar3 == 0) {
        iVar12 = 0;
        goto LAB_100143ac;
      }
      do {
        iVar12 = *(int *)(param_1 + 0x1d88) + uVar15 * 0x40;
LAB_100143ac:
        puVar11 = *(undefined4 **)(iVar12 + 0x38);
        if (puVar11 != (undefined4 *)0x0) {
          *puVar11 = &PTR_FUN_100a4788;
          FUN_1001b630(puVar11 + 4);
          FUN_10089570(puVar11,0x78);
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *puVar3);
    }
    FUN_100895e0(*(undefined4 *)(param_1 + 0x1d84));
    *(undefined4 *)(param_1 + 0x1d84) = 0;
    *(undefined4 *)(param_1 + 0x1d88) = 0;
    *puVar3 = 0;
    *(undefined4 *)(param_1 + 0x1d90) = 0;
    uVar15 = 0;
    do {
      FUN_100745b8(*(int *)(param_1 + 0x1d54) + 0x39c,*(undefined4 *)(param_1 + uVar15 * 4 + 0x1ec4)
                  );
      uVar15 = uVar15 + 1;
    } while (uVar15 < 8);
    piVar13 = (int *)(param_1 + 0x10);
    FUN_100728d0(*(undefined4 *)(param_1 + 0x1d50),*piVar13,*(undefined4 *)(param_1 + 0x1d78));
    *(undefined4 *)(param_1 + 0x1d78) = 0;
    uVar10 = (*pcVar9)();
    (*extraout_w11_05)(uVar10);
    *(undefined4 *)(param_1 + 0x1d68) = 0;
    uVar10 = (*pcVar9)();
    (*extraout_w11_06)(uVar10);
    *(undefined4 *)(param_1 + 0x1d64) = 0;
    uVar10 = (*pcVar9)();
    (*extraout_w11_07)(uVar10);
    *(undefined4 *)(param_1 + 0x1d6c) = 0;
    iVar2 = *piVar13;
    iVar5 = *(int *)(param_1 + 0x1d70);
    iVar6 = *(int *)(param_1 + 0x1d50);
    iVar12 = iVar6 + 0x4a0;
    (*(code *)PTR_FUN_100a9014)(iVar12);
    piVar16 = (int *)(iVar6 + iVar2 * 0x1510 + 0x7c4);
    if (iVar5 == *piVar16) {
      *piVar16 = 0;
    }
    (*pcVar9)();
    (*extraout_w11_08)(iVar5);
    (*(code *)PTR_FUN_100a9044)(iVar12);
    iVar2 = *piVar13;
    *(undefined4 *)(param_1 + 0x1d70) = 0;
    iVar5 = *(int *)(param_1 + 0x1d74);
    iVar6 = *(int *)(param_1 + 0x1d50);
    iVar12 = iVar6 + 0x4a0;
    (*(code *)PTR_FUN_100a9014)(iVar12);
    iVar6 = iVar6 + iVar2 * 0x1510;
    if (iVar5 == *(int *)(iVar6 + 0x704)) {
      *(int *)(iVar6 + 0x704) = 0;
    }
    if (iVar5 == *(int *)(iVar6 + 0x708)) {
      *(int *)(iVar6 + 0x708) = 0;
    }
    if (iVar5 == *(int *)(iVar6 + 0x70c)) {
      *(int *)(iVar6 + 0x70c) = 0;
    }
    if (iVar5 == *(int *)(iVar6 + 0x710)) {
      *(int *)(iVar6 + 0x710) = 0;
    }
    if (iVar5 == *(int *)(iVar6 + 0x714)) {
      *(int *)(iVar6 + 0x714) = 0;
    }
    if (iVar5 == *(int *)(iVar6 + 0x718)) {
      *(int *)(iVar6 + 0x718) = 0;
    }
    if (iVar5 == *(int *)(iVar6 + 0x71c)) {
      *(int *)(iVar6 + 0x71c) = 0;
    }
    if (iVar5 == *(int *)(iVar6 + 0x720)) {
      *(int *)(iVar6 + 0x720) = 0;
    }
    if (iVar5 == *(int *)(iVar6 + 0x724)) {
      *(int *)(iVar6 + 0x724) = 0;
    }
    if (iVar5 == *(int *)(iVar6 + 0x728)) {
      *(int *)(iVar6 + 0x728) = 0;
    }
    if (iVar5 == *(int *)(iVar6 + 0x72c)) {
      *(int *)(iVar6 + 0x72c) = 0;
    }
    if (iVar5 == *(int *)(iVar6 + 0x730)) {
      *(int *)(iVar6 + 0x730) = 0;
    }
    if (iVar5 == *(int *)(iVar6 + 0x734)) {
      *(int *)(iVar6 + 0x734) = 0;
    }
    if (iVar5 == *(int *)(iVar6 + 0x738)) {
      *(int *)(iVar6 + 0x738) = 0;
    }
    if (iVar5 == *(int *)(iVar6 + 0x73c)) {
      *(int *)(iVar6 + 0x73c) = 0;
    }
    if (iVar5 == *(int *)(iVar6 + 0x740)) {
      *(int *)(iVar6 + 0x740) = 0;
    }
    (*pcVar9)();
    (*extraout_w11_09)(iVar5);
    (*(code *)PTR_FUN_100a9044)(iVar12);
    *(undefined4 *)(param_1 + 0x1d74) = 0;
    FUN_100895e0(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_100895e0(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    FUN_10072550(*(undefined4 *)(param_1 + 0x1d50));
    *(undefined4 *)(param_1 + 0x1d50) = 0;
  }
  return;
}

