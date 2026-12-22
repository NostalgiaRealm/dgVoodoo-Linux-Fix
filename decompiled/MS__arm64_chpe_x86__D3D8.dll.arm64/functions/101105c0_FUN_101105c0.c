/*
 * FUN_101105c0 at 101105c0
 * undefined FUN_101105c0(void)
 * Address ranges: 101105c0-1011123b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101105c0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  undefined8 *puVar4;
  uint *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  code *pcVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined4 *puVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  
  piVar1 = (int *)(param_1 + param_2 * 0x28 + 0x24);
  iVar11 = *piVar1 + -1;
  *piVar1 = iVar11;
  if (iVar11 == 0) {
    iVar11 = param_1 + param_2 * 0x18;
    piVar1 = (int *)(iVar11 + 0x520);
    iVar10 = param_1 + param_2 * 0x1700;
    if (*(char *)(iVar10 + 0x19eb) != '\0') {
      *(undefined1 *)(iVar10 + 0x19ea) = 1;
      puVar16 = (undefined4 *)(iVar10 + 0x191c);
      puVar20 = (undefined4 *)(iVar10 + 0x1920);
      (*(code *)PTR_FUN_10154110)(*puVar20,*puVar16,0xffffffff,0);
      (*(code *)PTR_FUN_10154048)(*puVar16);
      (*(code *)PTR_FUN_10154048)(*puVar20);
      uVar18 = 0;
      do {
        (*(code *)PTR_FUN_10154048)(*(undefined4 *)(iVar10 + 0x1880 + (uVar18 + 9) * 0x14));
        FUN_1011e2b0(*(undefined4 *)(iVar10 + 0x1930 + uVar18 * 0x14));
        puVar4 = (undefined8 *)(iVar10 + 0x1924 + uVar18 * 0x14);
        uVar18 = uVar18 + 1;
        puVar4[1] = 0;
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 2) = 0;
      } while (uVar18 < 8);
      *puVar20 = 0;
      *puVar16 = 0;
      (*(code *)PTR_FUN_1015407c)(*(undefined4 *)(iVar10 + 0x1900));
      *(undefined8 *)(iVar10 + 0x1908) = 0;
      (*(code *)PTR_FUN_1015407c)(*(undefined4 *)(iVar10 + 0x1904));
      *(undefined8 *)(iVar10 + 0x1900) = 0;
      *(undefined4 *)(iVar10 + 0x1910) = 0;
      FUN_1011e2b0(*(undefined4 *)(iVar10 + 0x19d0));
      *(undefined8 *)(iVar10 + 0x19cc) = 0;
      *(undefined8 *)(iVar10 + 0x19c4) = 0;
      *(undefined4 *)(iVar10 + 0x19d4) = 0;
      *(undefined1 *)(iVar10 + 0x19eb) = 0;
    }
    FUN_100fac70(*(int *)(iVar10 + 0x1a04) + 4,0);
    FUN_100fac70(*(int *)(iVar10 + 0x1a0c) + 4,0);
    pcVar13 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar18 = 0;
    if (*(uint *)(param_1 + 0x518) != 0) {
      do {
        uVar14 = (*pcVar13)();
        (*extraout_w11)(uVar14,param_2);
        uVar18 = uVar18 + 1;
      } while (uVar18 < *(uint *)(param_1 + 0x518));
    }
    puVar5 = (uint *)(iVar10 + 0x1d8c);
    uVar18 = 0;
    if (*puVar5 != 0) {
      do {
        FUN_10101be0((int *)(iVar10 + 0x1d84),
                     *(undefined4 *)(*(int *)(iVar10 + 0x1d84) + uVar18 * 0x40 + 0x3c));
        uVar18 = uVar18 + 1;
      } while (uVar18 < *puVar5);
    }
    *puVar5 = 0;
    iVar8 = *(int *)(iVar10 + 0x1ce8);
    if (iVar8 != 0) {
      FUN_1004c840(iVar8);
    }
    *(int *)(iVar10 + 0x1ce8) = 0;
    iVar8 = *(int *)(iVar10 + 0x1ce4);
    if (iVar8 != 0) {
      FUN_100f8c20(iVar8);
      FUN_1011e240(iVar8,0x50);
    }
    *(int *)(iVar10 + 0x1ce4) = 0;
    iVar8 = *(int *)(iVar10 + 0x1ce0);
    if (iVar8 != 0) {
      FUN_100f8c20(iVar8);
      FUN_1011e240(iVar8,0x50);
    }
    *(int *)(iVar10 + 0x1ce0) = 0;
    piVar6 = (int *)(iVar10 + 0x1cdc);
    iVar8 = *piVar6;
    if (iVar8 != 0) {
      FUN_100f8c20(iVar8);
      FUN_1011e240(iVar8,0x50);
    }
    *piVar6 = 0;
    piVar7 = (int *)(iVar10 + 0x1cd8);
    iVar8 = *piVar7;
    if (iVar8 != 0) {
      FUN_100f8c20(iVar8);
      FUN_1011e240(iVar8,0x50);
    }
    *piVar7 = 0;
    iVar8 = *(int *)(iVar10 + 0x1da4);
    if (iVar8 != 0) {
      FUN_10101550(param_1,iVar8);
      FUN_10101550(param_1,*(undefined4 *)(iVar10 + 0x1da0));
      FUN_10101550(param_1,*(undefined4 *)(iVar10 + 0x1db4));
      FUN_10101550(param_1,*(undefined4 *)(iVar10 + 0x1dac));
      FUN_10101550(param_1,*(undefined4 *)(iVar10 + 0x1db0));
      FUN_10101550(param_1,*(undefined4 *)(iVar10 + 0x1da8));
      *(undefined8 *)(iVar10 + 0x1db0) = 0;
      *(int *)(iVar10 + 0x1da4) = 0;
      iVar8 = *(int *)(iVar10 + 0x1d9c);
      *(undefined4 *)(iVar10 + 0x1da0) = 0;
      *(undefined8 *)(iVar10 + 0x1da8) = 0;
      if (iVar8 != -1) {
        iVar9 = *piVar6;
        iVar2 = iVar9 + 0x1c;
        (*(code *)PTR_FUN_10154074)(iVar2);
        FUN_100f8ed0(iVar9,iVar8,2);
        (*(code *)PTR_FUN_101540c0)(iVar2);
      }
      iVar8 = *(int *)(iVar10 + 0x1d98);
      if (iVar8 != -1) {
        iVar9 = *piVar7;
        iVar2 = iVar9 + 0x1c;
        (*(code *)PTR_FUN_10154074)(iVar2);
        FUN_100f8ed0(iVar9,iVar8,2);
        (*(code *)PTR_FUN_101540c0)(iVar2);
      }
      *(int *)(iVar10 + 0x1d98) = -1;
      *(int *)(iVar10 + 0x1d9c) = -1;
    }
    iVar8 = *(int *)(iVar10 + 0x6c8);
    if (iVar8 != 0) {
      FUN_1004c660(iVar8,1);
    }
    *(int *)(iVar10 + 0x6c8) = 0;
    iVar8 = *(int *)(iVar10 + 0x6cc);
    if (iVar8 != 0) {
      FUN_1004c660(iVar8,1);
    }
    *(int *)(iVar10 + 0x6cc) = 0;
    FUN_10104ee0(iVar10 + 0x1a10);
    FUN_10104ee0(iVar10 + 0x1a70);
    FUN_10104ee0(iVar10 + 0x1ad0);
    FUN_10104ee0(iVar10 + 0x1b30);
    FUN_10104ee0(iVar10 + 0x1b90);
    iVar8 = iVar10 + 0x1bf0;
    (*(code *)PTR_FUN_10154074)(iVar8);
    puVar5 = (uint *)(iVar10 + 0x1c20);
    uVar18 = 0;
    if (*puVar5 != 0) {
      if (*puVar5 == 0) {
        puVar16 = (undefined4 *)&DAT_00000008;
        puVar20 = (undefined4 *)&DAT_00000018;
        puVar19 = (undefined4 *)&DAT_0000001c;
        goto LAB_10110b40;
      }
      do {
        iVar2 = *(int *)(iVar10 + 0x1c1c) + uVar18 * 0x38;
        puVar16 = (undefined4 *)(iVar2 + 0x10);
        puVar20 = (undefined4 *)(iVar2 + 0x20);
        puVar19 = (undefined4 *)(iVar2 + 0x24);
LAB_10110b40:
        FUN_1011e2b0(*puVar16);
        FUN_1011e2b0(*puVar20);
        FUN_1011e2b0(*puVar19);
        uVar18 = uVar18 + 1;
      } while (uVar18 < *puVar5);
    }
    FUN_1011e2b0(*(undefined4 *)(iVar10 + 0x1c18));
    *(undefined8 *)(iVar10 + 0x1c18) = 0;
    *puVar5 = 0;
    *(undefined4 *)(iVar10 + 0x1c24) = 0;
    (*(code *)PTR_FUN_101540c0)(iVar8);
    (*(code *)PTR_FUN_1015406c)(iVar8);
    FUN_10116fd0(iVar10 + 0x1c28);
    FUN_10116fd0(iVar10 + 0x1c80);
    iVar2 = *(int *)(iVar10 + 0x1a04);
    piVar6 = (int *)(param_1 + 0x176c0);
    iVar9 = *piVar6;
    iVar8 = iVar9 + 0x1c;
    (*(code *)PTR_FUN_10154074)(iVar8);
    FUN_10106b60(iVar9,0,iVar2);
    (*(code *)PTR_FUN_101540c0)(iVar8);
    iVar2 = *piVar6;
    iVar9 = *(int *)(iVar10 + 0x1a0c);
    iVar8 = iVar2 + 0x1c;
    (*(code *)PTR_FUN_10154074)(iVar8);
    FUN_10106b60(iVar2,0,iVar9);
    (*(code *)PTR_FUN_101540c0)(iVar8);
    iVar2 = *piVar6;
    uVar14 = *(undefined4 *)(iVar10 + 0x1a00);
    iVar8 = iVar2 + 0x1c;
    (*(code *)PTR_FUN_10154074)(iVar8);
    FUN_10106b60(iVar2,uVar14,0);
    (*(code *)PTR_FUN_101540c0)(iVar8);
    iVar2 = *piVar6;
    uVar14 = *(undefined4 *)(iVar10 + 0x1a08);
    iVar8 = iVar2 + 0x1c;
    (*(code *)PTR_FUN_10154074)(iVar8);
    FUN_10106b60(iVar2,uVar14,0);
    (*(code *)PTR_FUN_101540c0)(iVar8);
    uVar15 = FUN_1011e240(*(undefined4 *)(iVar10 + 0x1864),8);
    *(undefined8 *)(iVar10 + 0x1864) = 0;
    uVar15 = FUN_101016e0(uVar15,0x2b,iVar10 + 0x17b0);
    uVar15 = FUN_101016e0(uVar15,2,iVar10 + 0x185c);
    FUN_101016e0(uVar15,4,iVar10 + 0x17a0);
    FUN_10102aa8((undefined4 *)(iVar10 + 0x1d40),*(undefined4 *)(iVar10 + 0x6d0));
    iVar8 = *(int *)(iVar10 + 0x740);
    iVar2 = *(int *)(iVar10 + 0x1d64);
    while (iVar2 != 0) {
      iVar12 = iVar2 + -1;
      iVar9 = iVar2 * 0x20;
      iVar2 = iVar12;
      if (*(int *)(*(int *)(iVar10 + 0x1d5c) + iVar9 + -0x18) == iVar8) {
        FUN_101031a0((int *)(iVar10 + 0x1d5c),iVar12);
      }
    }
    if (*(int *)(iVar10 + 0x6d0) != 0) {
      FUN_10106db8(*piVar6,*(int *)(iVar10 + 0x6d0),0,1);
    }
    if (*(int *)(iVar10 + 0x740) != 0) {
      FUN_10106db8(*piVar6,*(int *)(iVar10 + 0x740),0,1);
    }
    puVar5 = (uint *)(iVar10 + 0x1cf8);
    uVar18 = 0;
    if (*puVar5 != 0) {
      do {
        uVar14 = *(undefined4 *)(*(int *)(iVar10 + 0x1cf0) + uVar18 * 0x40 + 0x3c);
        FUN_10102f30(*(undefined4 *)(iVar10 + 0x1cfc),uVar14);
        FUN_1011e240(uVar14,0x34);
        uVar18 = uVar18 + 1;
      } while (uVar18 < *puVar5);
    }
    *puVar5 = 0;
    puVar5 = (uint *)(iVar10 + 0x1d08);
    uVar18 = 0;
    if (*puVar5 != 0) {
      do {
        uVar14 = *(undefined4 *)(*(int *)(iVar10 + 0x1d00) + uVar18 * 0x158 + 0x150);
        FUN_10102d10(*(undefined4 *)(iVar10 + 0x1d0c),uVar14);
        FUN_1011e240(uVar14,0x148);
        uVar18 = uVar18 + 1;
      } while (uVar18 < *puVar5);
    }
    *puVar5 = 0;
    puVar5 = (uint *)(iVar10 + 0x1d18);
    uVar18 = 0;
    if (*puVar5 != 0) {
      do {
        uVar14 = *(undefined4 *)(*(int *)(iVar10 + 0x1d10) + uVar18 * 0x158 + 0x150);
        FUN_10102d10(*(undefined4 *)(iVar10 + 0x1d1c),uVar14);
        FUN_1011e240(uVar14,0x148);
        uVar18 = uVar18 + 1;
      } while (uVar18 < *puVar5);
    }
    *puVar5 = 0;
    puVar5 = (uint *)(iVar10 + 0x1d28);
    uVar18 = 0;
    if (*puVar5 != 0) {
      do {
        uVar14 = *(undefined4 *)(*(int *)(iVar10 + 0x1d20) + uVar18 * 0x38 + 0x34);
        FUN_10102e20(*(undefined4 *)(iVar10 + 0x1d2c),uVar14);
        FUN_1011e240(uVar14,0x2c);
        uVar18 = uVar18 + 1;
      } while (uVar18 < *puVar5);
    }
    *puVar5 = 0;
    puVar5 = (uint *)(iVar10 + 0x1d38);
    uVar18 = 0;
    if (*puVar5 != 0) {
      do {
        FUN_10101760((int *)(iVar10 + 0x1d30),
                     *(undefined4 *)(*(int *)(iVar10 + 0x1d30) + uVar18 * 0x18 + 0x10));
        uVar18 = uVar18 + 1;
      } while (uVar18 < *puVar5);
    }
    *puVar5 = 0;
    puVar5 = (uint *)(iVar10 + 0x1d54);
    uVar18 = 0;
    if (*puVar5 != 0) {
      do {
        uVar17 = 0;
        piVar6 = *(int **)(*(int *)(iVar10 + 0x1d4c) + uVar18 * 0x18 + 0x10);
        puVar3 = (uint *)(piVar6 + 1);
        if (*puVar3 != 0) {
          do {
            FUN_10106db8(*(undefined4 *)(iVar10 + 0x1d40),
                         *(undefined4 *)(*piVar6 + uVar17 * 0x74 + 0x70),0,1);
            uVar14 = (*pcVar13)();
            (*extraout_w11_00)(uVar14);
            uVar17 = uVar17 + 1;
          } while (uVar17 < *puVar3);
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < *puVar5);
      uVar18 = 0;
      if (*puVar5 != 0) {
        do {
          puVar16 = *(undefined4 **)(*(int *)(iVar10 + 0x1d4c) + uVar18 * 0x18 + 0x10);
          if (puVar16 != (undefined4 *)0x0) {
            FUN_1011e2b0(*puVar16);
            FUN_1011e240(puVar16,0xc);
          }
          uVar18 = uVar18 + 1;
        } while (uVar18 < *(uint *)(iVar10 + 0x1d54));
      }
    }
    *puVar5 = 0;
    *(undefined4 *)(iVar10 + 0x1d58) = 0;
    uVar14 = (*pcVar13)();
    (*extraout_w11_01)(uVar14);
    *(int *)(iVar10 + 0x740) = 0;
    uVar14 = (*pcVar13)();
    (*extraout_w11_02)(uVar14);
    *(undefined4 *)(iVar10 + 0x6d0) = 0;
    *(undefined4 *)(iVar10 + 0x1cfc) = 0;
    *(undefined4 *)(iVar10 + 0x1d0c) = 0;
    *(undefined4 *)(iVar10 + 0x1d1c) = 0;
    *(undefined4 *)(iVar10 + 0x1d2c) = 0;
    *(undefined4 *)(iVar10 + 0x1d3c) = 0;
    FUN_1010fe78(param_1,param_2);
    if (*piVar1 != 0) {
      uVar14 = (*pcVar13)();
      (*extraout_w11_03)(uVar14);
      *(undefined4 *)(iVar11 + 0x524) = 0;
      uVar14 = (*pcVar13)();
      (*extraout_w11_04)(uVar14);
      *piVar1 = 0;
    }
  }
  return;
}

