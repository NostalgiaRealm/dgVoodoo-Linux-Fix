/*
 * FUN_10086140 at 10086140
 * undefined FUN_10086140(void)
 * Address ranges: 10086140-10086ec7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10086140(int param_1,int param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined8 uVar14;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  int iVar15;
  undefined4 *puVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  uint uVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined4 *puVar20;
  
  piVar1 = (int *)(param_1 + param_2 * 0x28 + 0x24);
  iVar9 = *piVar1 + -1;
  *piVar1 = iVar9;
  if (iVar9 == 0) {
    iVar9 = param_1 + param_2 * 0x18;
    piVar1 = (int *)(iVar9 + 0x520);
    iVar8 = param_1 + param_2 * 0x1700;
    if (*(char *)(iVar8 + 0x19eb) != '\0') {
      *(undefined1 *)(iVar8 + 0x19ea) = 1;
      puVar16 = (undefined4 *)(iVar8 + 0x191c);
      puVar20 = (undefined4 *)(iVar8 + 0x1920);
      (*(code *)PTR_FUN_100c9150)(*puVar20,*puVar16,0xffffffff,0);
      (*(code *)PTR_FUN_100c907c)(*puVar16);
      (*(code *)PTR_FUN_100c907c)(*puVar20);
      uVar17 = 0;
      do {
        (*(code *)PTR_FUN_100c907c)(*(undefined4 *)(iVar8 + 0x1880 + (uVar17 + 9) * 0x14));
        FUN_1009ed30(*(undefined4 *)(iVar8 + 0x1930 + uVar17 * 0x14));
        puVar2 = (undefined8 *)(iVar8 + 0x1924 + uVar17 * 0x14);
        uVar17 = uVar17 + 1;
        puVar2[1] = 0;
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 2) = 0;
      } while (uVar17 < 8);
      *puVar20 = 0;
      *puVar16 = 0;
      (*(code *)PTR_FUN_100c90b8)(*(undefined4 *)(iVar8 + 0x1900));
      *(undefined8 *)(iVar8 + 0x1908) = 0;
      (*(code *)PTR_FUN_100c90b8)(*(undefined4 *)(iVar8 + 0x1904));
      *(undefined8 *)(iVar8 + 0x1900) = 0;
      *(undefined4 *)(iVar8 + 0x1910) = 0;
      FUN_1009ed30(*(undefined4 *)(iVar8 + 0x19d0));
      *(undefined8 *)(iVar8 + 0x19cc) = 0;
      *(undefined8 *)(iVar8 + 0x19c4) = 0;
      *(undefined4 *)(iVar8 + 0x19d4) = 0;
      *(undefined1 *)(iVar8 + 0x19eb) = 0;
    }
    FUN_100881d0(*(int *)(iVar8 + 0x1a04) + 4,0);
    FUN_100881d0(*(int *)(iVar8 + 0x1a0c) + 4,0);
    pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar17 = 0;
    if (*(uint *)(param_1 + 0x518) != 0) {
      do {
        uVar12 = (*pcVar11)();
        (*extraout_w11)(uVar12,param_2);
        uVar17 = uVar17 + 1;
      } while (uVar17 < *(uint *)(param_1 + 0x518));
    }
    puVar3 = (uint *)(iVar8 + 0x1d8c);
    uVar17 = 0;
    if (*puVar3 != 0) {
      do {
        FUN_10080c60((int *)(iVar8 + 0x1d84),
                     *(undefined4 *)(*(int *)(iVar8 + 0x1d84) + uVar17 * 0x40 + 0x3c));
        uVar17 = uVar17 + 1;
      } while (uVar17 < *puVar3);
    }
    *puVar3 = 0;
    FUN_100857a0(param_1,param_2);
    FUN_10095350(iVar8 + 0x1a10);
    FUN_10095350(iVar8 + 0x1a70);
    FUN_10095350(iVar8 + 0x1ad0);
    FUN_10095350(iVar8 + 0x1b30);
    FUN_10095350(iVar8 + 0x1b90);
    iVar4 = iVar8 + 0x1bf0;
    (*(code *)PTR_FUN_100c90b0)(iVar4);
    puVar3 = (uint *)(iVar8 + 0x1c20);
    uVar17 = 0;
    if (*puVar3 != 0) {
      if (*puVar3 == 0) {
        puVar16 = (undefined4 *)&DAT_00000008;
        puVar20 = (undefined4 *)&DAT_00000018;
        puVar18 = (undefined4 *)&DAT_0000001c;
        goto LAB_10086490;
      }
      do {
        iVar5 = *(int *)(iVar8 + 0x1c1c) + uVar17 * 0x38;
        puVar16 = (undefined4 *)(iVar5 + 0x10);
        puVar20 = (undefined4 *)(iVar5 + 0x20);
        puVar18 = (undefined4 *)(iVar5 + 0x24);
LAB_10086490:
        FUN_1009ed30(*puVar16);
        FUN_1009ed30(*puVar20);
        FUN_1009ed30(*puVar18);
        uVar17 = uVar17 + 1;
      } while (uVar17 < *puVar3);
    }
    FUN_1009ed30(*(undefined4 *)(iVar8 + 0x1c18));
    *(undefined8 *)(iVar8 + 0x1c18) = 0;
    *puVar3 = 0;
    *(undefined4 *)(iVar8 + 0x1c24) = 0;
    (*(code *)PTR_FUN_100c9100)(iVar4);
    (*(code *)PTR_FUN_100c90a4)(iVar4);
    puVar3 = (uint *)(iVar8 + 0x1c64);
    uVar17 = 0;
    if (*puVar3 != 0) {
      if (*puVar3 == 0) {
        piVar13 = (int *)&DAT_00000008;
        goto LAB_10086544;
      }
      do {
        piVar13 = (int *)(*(int *)(iVar8 + 0x1c60) + uVar17 * 0x18 + 0x10);
LAB_10086544:
        puVar16 = (undefined4 *)*piVar13;
        if (puVar16[1] != 0) {
          uVar19 = 0;
          do {
            (*pcVar11)();
            (*extraout_w11_00)(iVar8 + 0x1c28,*extraout_w8);
            puVar16 = (undefined4 *)*piVar13;
            uVar19 = uVar19 + 1;
          } while (uVar19 < (uint)puVar16[1]);
        }
        if (puVar16 != (undefined4 *)0x0) {
          FUN_1009ed30(*puVar16);
          FUN_1009ecc0(puVar16,0xc);
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < *puVar3);
    }
    FUN_1009ed30(*(undefined4 *)(iVar8 + 0x1c5c));
    *(undefined8 *)(iVar8 + 0x1c5c) = 0;
    *puVar3 = 0;
    *(undefined4 *)(iVar8 + 0x1c68) = 0;
    FUN_1009ed30(*(undefined4 *)(iVar8 + 0x1c6c));
    *(undefined8 *)(iVar8 + 0x1c6c) = 0;
    *(undefined4 *)(iVar8 + 0x1c74) = 0;
    (*(code *)PTR_FUN_100c90a4)(iVar8 + 0x1c40);
    puVar3 = (uint *)(iVar8 + 0x1cbc);
    uVar17 = 0;
    if (*puVar3 != 0) {
      if (*puVar3 == 0) {
        piVar13 = (int *)&DAT_00000008;
        goto LAB_1008667c;
      }
      do {
        piVar13 = (int *)(*(int *)(iVar8 + 0x1cb8) + uVar17 * 0x18 + 0x10);
LAB_1008667c:
        puVar16 = (undefined4 *)*piVar13;
        if (puVar16[1] != 0) {
          uVar19 = 0;
          do {
            (*pcVar11)();
            (*extraout_w11_01)(iVar8 + 0x1c80,*extraout_w8_00);
            puVar16 = (undefined4 *)*piVar13;
            uVar19 = uVar19 + 1;
          } while (uVar19 < (uint)puVar16[1]);
        }
        if (puVar16 != (undefined4 *)0x0) {
          FUN_1009ed30(*puVar16);
          FUN_1009ecc0(puVar16,0xc);
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < *puVar3);
    }
    FUN_1009ed30(*(undefined4 *)(iVar8 + 0x1cb4));
    *(undefined8 *)(iVar8 + 0x1cb4) = 0;
    *puVar3 = 0;
    *(undefined4 *)(iVar8 + 0x1cc0) = 0;
    FUN_1009ed30(*(undefined4 *)(iVar8 + 0x1cc4));
    *(undefined8 *)(iVar8 + 0x1cc4) = 0;
    *(undefined4 *)(iVar8 + 0x1ccc) = 0;
    (*(code *)PTR_FUN_100c90a4)(iVar8 + 0x1c98);
    iVar5 = *(int *)(iVar8 + 0x1a04);
    piVar13 = (int *)(param_1 + 0x176c0);
    iVar15 = *piVar13;
    iVar4 = iVar15 + 0x1c;
    (*(code *)PTR_FUN_100c90b0)(iVar4);
    FUN_10082f90(iVar15,0,iVar5);
    (*(code *)PTR_FUN_100c9100)(iVar4);
    iVar5 = *piVar13;
    iVar15 = *(int *)(iVar8 + 0x1a0c);
    iVar4 = iVar5 + 0x1c;
    (*(code *)PTR_FUN_100c90b0)(iVar4);
    FUN_10082f90(iVar5,0,iVar15);
    (*(code *)PTR_FUN_100c9100)(iVar4);
    iVar5 = *piVar13;
    uVar12 = *(undefined4 *)(iVar8 + 0x1a00);
    iVar4 = iVar5 + 0x1c;
    (*(code *)PTR_FUN_100c90b0)(iVar4);
    FUN_10082f90(iVar5,uVar12,0);
    (*(code *)PTR_FUN_100c9100)(iVar4);
    iVar5 = *piVar13;
    uVar12 = *(undefined4 *)(iVar8 + 0x1a08);
    iVar4 = iVar5 + 0x1c;
    (*(code *)PTR_FUN_100c90b0)(iVar4);
    FUN_10082f90(iVar5,uVar12,0);
    (*(code *)PTR_FUN_100c9100)(iVar4);
    uVar14 = FUN_1009ecc0(*(undefined4 *)(iVar8 + 0x1864),8);
    *(undefined8 *)(iVar8 + 0x1864) = 0;
    uVar14 = FUN_1007d258(uVar14,0x2b,iVar8 + 0x17b0);
    uVar14 = FUN_1007d258(uVar14,2,iVar8 + 0x185c);
    FUN_1007d258(uVar14,4,iVar8 + 0x17a0);
    puVar3 = (uint *)(iVar8 + 0x1d54);
    uVar17 = *puVar3;
    if (uVar17 != 0) {
      iVar4 = *(int *)(iVar8 + 0x6d0);
      do {
        uVar17 = uVar17 - 1;
        iVar5 = *(int *)(iVar8 + 0x1d4c) + uVar17 * 0x18;
        piVar7 = *(int **)(iVar5 + 0x10);
        if (piVar7[1] != 0) {
          iVar15 = piVar7[1];
          do {
            iVar10 = iVar15 + -1;
            iVar15 = *piVar7 + iVar15 * 0x74;
            if (*(int *)(iVar15 + -0x74) == iVar4) {
              FUN_100831e8(*(undefined4 *)(iVar8 + 0x1d40),*(undefined4 *)(iVar15 + -4),FUN_10081cd0
                           ,1);
              FUN_10081fc0(piVar7,iVar10);
              *(int *)(iVar8 + 0x1d58) = *(int *)(iVar8 + 0x1d58) + -1;
            }
            iVar15 = iVar10;
          } while (iVar10 != 0);
        }
        if (piVar7[1] == 0) {
          FUN_10081dd8((int *)(iVar8 + 0x1d4c),iVar5 + 8);
        }
      } while (uVar17 != 0);
    }
    piVar7 = (int *)(iVar8 + 0x740);
    iVar4 = *piVar7;
    iVar5 = *(int *)(iVar8 + 0x1d64);
    while (iVar5 != 0) {
      iVar10 = iVar5 + -1;
      iVar15 = iVar5 * 0x20;
      iVar5 = iVar10;
      if (*(int *)(*(int *)(iVar8 + 0x1d5c) + iVar15 + -0x18) == iVar4) {
        FUN_10081d10((int *)(iVar8 + 0x1d5c),iVar10);
      }
    }
    if (*(int *)(iVar8 + 0x6d0) != 0) {
      FUN_100831e8(*piVar13,*(int *)(iVar8 + 0x6d0),0,1);
    }
    if (*piVar7 != 0) {
      FUN_100831e8(*piVar13,*piVar7,0,1);
    }
    puVar6 = (uint *)(iVar8 + 0x1cf8);
    uVar17 = 0;
    if (*puVar6 != 0) {
      do {
        uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x1cf0) + uVar17 * 0x40 + 0x3c);
        FUN_10081aa8(*(undefined4 *)(iVar8 + 0x1cfc),uVar12);
        FUN_1009ecc0(uVar12,0x34);
        uVar17 = uVar17 + 1;
      } while (uVar17 < *puVar6);
    }
    *puVar6 = 0;
    puVar6 = (uint *)(iVar8 + 0x1d08);
    uVar17 = 0;
    if (*puVar6 != 0) {
      do {
        uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x1d00) + uVar17 * 0x158 + 0x150);
        FUN_10081888(*(undefined4 *)(iVar8 + 0x1d0c),uVar12);
        FUN_1009ecc0(uVar12,0x148);
        uVar17 = uVar17 + 1;
      } while (uVar17 < *puVar6);
    }
    *puVar6 = 0;
    puVar6 = (uint *)(iVar8 + 0x1d18);
    uVar17 = 0;
    if (*puVar6 != 0) {
      do {
        uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x1d10) + uVar17 * 0x158 + 0x150);
        FUN_10081888(*(undefined4 *)(iVar8 + 0x1d1c),uVar12);
        FUN_1009ecc0(uVar12,0x148);
        uVar17 = uVar17 + 1;
      } while (uVar17 < *puVar6);
    }
    *puVar6 = 0;
    puVar6 = (uint *)(iVar8 + 0x1d28);
    uVar17 = 0;
    if (*puVar6 != 0) {
      do {
        uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x1d20) + uVar17 * 0x38 + 0x34);
        FUN_10081998(*(undefined4 *)(iVar8 + 0x1d2c),uVar12);
        FUN_1009ecc0(uVar12,0x2c);
        uVar17 = uVar17 + 1;
      } while (uVar17 < *puVar6);
    }
    *puVar6 = 0;
    puVar6 = (uint *)(iVar8 + 0x1d38);
    uVar17 = 0;
    if (*puVar6 != 0) {
      do {
        FUN_10080bc8((int *)(iVar8 + 0x1d30),
                     *(undefined4 *)(*(int *)(iVar8 + 0x1d30) + uVar17 * 0x18 + 0x10));
        uVar17 = uVar17 + 1;
      } while (uVar17 < *puVar6);
    }
    *puVar6 = 0;
    uVar17 = 0;
    if (*puVar3 != 0) {
      do {
        uVar19 = 0;
        piVar13 = *(int **)(*(int *)(iVar8 + 0x1d4c) + uVar17 * 0x18 + 0x10);
        puVar6 = (uint *)(piVar13 + 1);
        if (*puVar6 != 0) {
          do {
            FUN_100831e8(*(undefined4 *)(iVar8 + 0x1d40),
                         *(undefined4 *)(*piVar13 + uVar19 * 0x74 + 0x70),0,1);
            uVar12 = (*pcVar11)();
            (*extraout_w11_02)(uVar12);
            uVar19 = uVar19 + 1;
          } while (uVar19 < *puVar6);
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < *puVar3);
      uVar17 = 0;
      if (*puVar3 != 0) {
        do {
          puVar16 = *(undefined4 **)(*(int *)(iVar8 + 0x1d4c) + uVar17 * 0x18 + 0x10);
          if (puVar16 != (undefined4 *)0x0) {
            FUN_1009ed30(*puVar16);
            FUN_1009ecc0(puVar16,0xc);
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 < *(uint *)(iVar8 + 0x1d54));
      }
    }
    *puVar3 = 0;
    *(undefined4 *)(iVar8 + 0x1d58) = 0;
    uVar12 = (*pcVar11)();
    (*extraout_w11_03)(uVar12);
    *piVar7 = 0;
    uVar12 = (*pcVar11)();
    (*extraout_w11_04)(uVar12);
    *(int *)(iVar8 + 0x6d0) = 0;
    *(undefined4 *)(iVar8 + 0x1cfc) = 0;
    *(undefined4 *)(iVar8 + 0x1d0c) = 0;
    *(undefined4 *)(iVar8 + 0x1d1c) = 0;
    *(undefined4 *)(iVar8 + 0x1d2c) = 0;
    *(undefined4 *)(iVar8 + 0x1d3c) = 0;
    FUN_100859f8(param_1,param_2);
    if (*piVar1 != 0) {
      uVar12 = (*pcVar11)();
      (*extraout_w11_05)(uVar12);
      *(undefined4 *)(iVar9 + 0x524) = 0;
      uVar12 = (*pcVar11)();
      (*extraout_w11_06)(uVar12);
      *piVar1 = 0;
    }
  }
  return;
}

