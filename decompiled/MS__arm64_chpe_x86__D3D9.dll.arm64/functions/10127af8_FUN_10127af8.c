/*
 * FUN_10127af8 at 10127af8
 * undefined FUN_10127af8(void)
 * Address ranges: 10127af8-101283cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10127af8(int param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  
  piVar1 = (int *)(param_1 + param_2 * 0x28 + 0x24);
  iVar8 = *piVar1 + -1;
  *piVar1 = iVar8;
  if (iVar8 == 0) {
    iVar8 = param_1 + param_2 * 0x18;
    piVar1 = (int *)(iVar8 + 0x520);
    iVar7 = param_1 + param_2 * 0x1700;
    FUN_101312d0(iVar7 + 0x1880);
    FUN_10113c90(*(int *)(iVar7 + 0x1a04) + 4,0);
    FUN_10113c90(*(int *)(iVar7 + 0x1a0c) + 4,0);
    pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar14 = 0;
    if (*(uint *)(param_1 + 0x518) != 0) {
      do {
        uVar11 = (*pcVar10)();
        (*extraout_w11)(uVar11,param_2);
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(uint *)(param_1 + 0x518));
    }
    puVar2 = (uint *)(iVar7 + 0x1d8c);
    uVar14 = 0;
    if (*puVar2 != 0) {
      do {
        FUN_10119f40((int *)(iVar7 + 0x1d84),
                     *(undefined4 *)(*(int *)(iVar7 + 0x1d84) + uVar14 * 0x40 + 0x3c));
        uVar14 = uVar14 + 1;
      } while (uVar14 < *puVar2);
    }
    *puVar2 = 0;
    FUN_101261e0(param_1,param_2);
    FUN_1011d020(iVar7 + 0x1a10);
    FUN_1011d020(iVar7 + 0x1a70);
    FUN_1011d020(iVar7 + 0x1ad0);
    FUN_1011d020(iVar7 + 0x1b30);
    FUN_1011d020(iVar7 + 0x1b90);
    iVar4 = iVar7 + 0x1bf0;
    (*(code *)PTR_FUN_1016d074)(iVar4);
    uVar13 = *(uint *)(iVar7 + 0x1c20);
    uVar14 = 0;
    if (uVar13 != 0) {
      if (uVar13 == 0) {
        puVar15 = (undefined4 *)&DAT_00000008;
        goto LAB_10127ce8;
      }
      do {
        puVar15 = (undefined4 *)(*(int *)(iVar7 + 0x1c1c) + uVar14 * 0x38 + 0x10);
LAB_10127ce8:
        FUN_10132740(*puVar15);
        FUN_10132740(puVar15[4]);
        FUN_10132740(puVar15[5]);
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(uint *)(iVar7 + 0x1c20));
    }
    FUN_10132740(*(undefined4 *)(iVar7 + 0x1c18));
    *(undefined8 *)(iVar7 + 0x1c18) = 0;
    *(undefined8 *)(iVar7 + 0x1c20) = 0;
    (*(code *)PTR_FUN_1016d0c0)(iVar4);
    (*(code *)PTR_FUN_1016d06c)(iVar4);
    FUN_1012bf30(iVar7 + 0x1c28);
    FUN_1012bf30(iVar7 + 0x1c80);
    iVar5 = *(int *)(iVar7 + 0x1a04);
    piVar3 = (int *)(param_1 + 0x176c0);
    iVar6 = *piVar3;
    iVar4 = iVar6 + 0x1c;
    (*(code *)PTR_FUN_1016d074)(iVar4);
    FUN_1011e930(iVar6,0,iVar5);
    (*(code *)PTR_FUN_1016d0c0)(iVar4);
    iVar5 = *piVar3;
    iVar6 = *(int *)(iVar7 + 0x1a0c);
    iVar4 = iVar5 + 0x1c;
    (*(code *)PTR_FUN_1016d074)(iVar4);
    FUN_1011e930(iVar5,0,iVar6);
    (*(code *)PTR_FUN_1016d0c0)(iVar4);
    iVar5 = *piVar3;
    uVar11 = *(undefined4 *)(iVar7 + 0x1a00);
    iVar4 = iVar5 + 0x1c;
    (*(code *)PTR_FUN_1016d074)(iVar4);
    FUN_1011e930(iVar5,uVar11,0);
    (*(code *)PTR_FUN_1016d0c0)(iVar4);
    iVar5 = *piVar3;
    uVar11 = *(undefined4 *)(iVar7 + 0x1a08);
    iVar4 = iVar5 + 0x1c;
    (*(code *)PTR_FUN_1016d074)(iVar4);
    FUN_1011e930(iVar5,uVar11,0);
    (*(code *)PTR_FUN_1016d0c0)(iVar4);
    uVar12 = FUN_101326d0(*(undefined4 *)(iVar7 + 0x1864),8);
    *(undefined8 *)(iVar7 + 0x1864) = 0;
    uVar12 = FUN_10119a28(uVar12,0x2b,iVar7 + 0x17b0);
    uVar12 = FUN_10119a28(uVar12,2,iVar7 + 0x185c);
    FUN_10119a28(uVar12,4,iVar7 + 0x17a0);
    FUN_1011b0a0((undefined4 *)(iVar7 + 0x1d40),*(undefined4 *)(iVar7 + 0x6d0));
    iVar4 = *(int *)(iVar7 + 0x740);
    iVar5 = *(int *)(iVar7 + 0x1d64);
    while (iVar5 != 0) {
      iVar9 = iVar5 + -1;
      iVar6 = iVar5 * 0x20;
      iVar5 = iVar9;
      if (*(int *)(*(int *)(iVar7 + 0x1d5c) + iVar6 + -0x18) == iVar4) {
        FUN_1011b760((int *)(iVar7 + 0x1d5c),iVar9);
      }
    }
    if (*(int *)(iVar7 + 0x6d0) != 0) {
      FUN_1011eb80(*(undefined4 *)(param_1 + 0x176c0),*(int *)(iVar7 + 0x6d0),0,1);
    }
    if (*(int *)(iVar7 + 0x740) != 0) {
      FUN_1011eb80(*piVar3,*(int *)(iVar7 + 0x740),0,1);
    }
    puVar2 = (uint *)(iVar7 + 0x1cf8);
    uVar14 = 0;
    if (*puVar2 != 0) {
      do {
        uVar11 = *(undefined4 *)(*(int *)(iVar7 + 0x1cf0) + uVar14 * 0x40 + 0x3c);
        FUN_1011b508(*(undefined4 *)(iVar7 + 0x1cfc),uVar11);
        FUN_101326d0(uVar11,0x34);
        uVar14 = uVar14 + 1;
      } while (uVar14 < *puVar2);
    }
    *puVar2 = 0;
    puVar2 = (uint *)(iVar7 + 0x1d08);
    uVar14 = 0;
    if (*puVar2 != 0) {
      do {
        uVar11 = *(undefined4 *)(*(int *)(iVar7 + 0x1d00) + uVar14 * 0x158 + 0x150);
        FUN_1011b2f8(*(undefined4 *)(iVar7 + 0x1d0c),uVar11);
        FUN_101326d0(uVar11,0x148);
        uVar14 = uVar14 + 1;
      } while (uVar14 < *puVar2);
    }
    *puVar2 = 0;
    puVar2 = (uint *)(iVar7 + 0x1d18);
    uVar14 = 0;
    if (*puVar2 != 0) {
      do {
        uVar11 = *(undefined4 *)(*(int *)(iVar7 + 0x1d10) + uVar14 * 0x158 + 0x150);
        FUN_1011b2f8(*(undefined4 *)(iVar7 + 0x1d1c),uVar11);
        FUN_101326d0(uVar11,0x148);
        uVar14 = uVar14 + 1;
      } while (uVar14 < *puVar2);
    }
    *puVar2 = 0;
    puVar2 = (uint *)(iVar7 + 0x1d28);
    uVar14 = 0;
    if (*puVar2 != 0) {
      do {
        uVar11 = *(undefined4 *)(*(int *)(iVar7 + 0x1d20) + uVar14 * 0x38 + 0x34);
        FUN_1011b400(*(undefined4 *)(iVar7 + 0x1d2c),uVar11);
        FUN_101326d0(uVar11,0x2c);
        uVar14 = uVar14 + 1;
      } while (uVar14 < *puVar2);
    }
    *puVar2 = 0;
    puVar2 = (uint *)(iVar7 + 0x1d38);
    uVar14 = 0;
    if (*puVar2 != 0) {
      do {
        FUN_10119aa8((int *)(iVar7 + 0x1d30),
                     *(undefined4 *)(*(int *)(iVar7 + 0x1d30) + uVar14 * 0x18 + 0x10));
        uVar14 = uVar14 + 1;
      } while (uVar14 < *puVar2);
    }
    *puVar2 = 0;
    uVar14 = 0;
    if (*(uint *)(iVar7 + 0x1d54) != 0) {
      do {
        uVar13 = 0;
        piVar3 = *(int **)(*(int *)(iVar7 + 0x1d4c) + uVar14 * 0x18 + 0x10);
        puVar2 = (uint *)(piVar3 + 1);
        if (*puVar2 != 0) {
          do {
            FUN_1011eb80(*(undefined4 *)(iVar7 + 0x1d40),
                         *(undefined4 *)(*piVar3 + uVar13 * 0x74 + 0x70),0,1);
            uVar11 = (*pcVar10)();
            (*extraout_w11_00)(uVar11);
            uVar13 = uVar13 + 1;
          } while (uVar13 < *puVar2);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(uint *)(iVar7 + 0x1d54));
    }
    puVar2 = (uint *)(iVar7 + 0x1d54);
    uVar14 = 0;
    if (*puVar2 != 0) {
      do {
        puVar15 = *(undefined4 **)(*(int *)(iVar7 + 0x1d4c) + uVar14 * 0x18 + 0x10);
        if (puVar15 != (undefined4 *)0x0) {
          FUN_10132740(*puVar15);
          FUN_101326d0(puVar15,0xc);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *puVar2);
    }
    *puVar2 = 0;
    *(undefined4 *)(iVar7 + 0x1d58) = 0;
    uVar11 = (*pcVar10)();
    (*extraout_w11_01)(uVar11);
    *(int *)(iVar7 + 0x740) = 0;
    uVar11 = (*pcVar10)();
    (*extraout_w11_02)(uVar11);
    *(undefined4 *)(iVar7 + 0x6d0) = 0;
    *(undefined4 *)(iVar7 + 0x1cfc) = 0;
    *(undefined4 *)(iVar7 + 0x1d0c) = 0;
    *(undefined4 *)(iVar7 + 0x1d1c) = 0;
    *(undefined4 *)(iVar7 + 0x1d2c) = 0;
    *(undefined4 *)(iVar7 + 0x1d3c) = 0;
    FUN_10126450(param_1,param_2);
    if (*piVar1 != 0) {
      uVar11 = (*pcVar10)();
      (*extraout_w11_03)(uVar11);
      *(undefined4 *)(iVar8 + 0x524) = 0;
      uVar11 = (*pcVar10)();
      (*extraout_w11_04)(uVar11);
      *piVar1 = 0;
    }
  }
  return;
}

