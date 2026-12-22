/*
 * FUN_1006b178 at 1006b178
 * undefined FUN_1006b178(void)
 * Address ranges: 1006b178-1006b733
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1006b178(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  ulonglong uVar16;
  
  iVar13 = param_1 + param_2 * 0x1700;
  uVar12 = *(uint *)(param_1 + param_2 * 0x18 + 0x52c);
  if (((uVar12 & 1) != 0) || ((uVar12 & 4) != 0)) {
    iVar11 = 0;
    if (param_1 != 0) {
      iVar11 = param_1 + 0x520;
    }
    uVar14 = FUN_10087690(iVar11,param_2);
    *(undefined4 *)(iVar13 + 0x1cec) = uVar14;
  }
  iVar11 = 0;
  if (param_1 != 0) {
    iVar11 = param_1 + 0x520;
  }
  iVar15 = FUN_10066890(iVar11,param_2,0,&DAT_100ab9e0);
  piVar2 = (int *)(iVar13 + 0x1a00);
  *piVar2 = iVar15;
  if (iVar15 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x176c0);
    iVar15 = FUN_1006fc88(iVar11,param_2,iVar15,0,*puVar1);
    piVar3 = (int *)(iVar13 + 0x1a04);
    *piVar3 = iVar15;
    if (iVar15 != 0) {
      iVar15 = FUN_10066890(iVar11,param_2,3,&DAT_100aba40);
      piVar4 = (int *)(iVar13 + 0x1a08);
      *piVar4 = iVar15;
      if (iVar15 != 0) {
        iVar15 = FUN_1006fc88(iVar11,param_2,iVar15,3,*puVar1);
        piVar5 = (int *)(iVar13 + 0x1a0c);
        *piVar5 = iVar15;
        if (iVar15 != 0) {
          uVar16 = FUN_1007cb48(param_1,param_2);
          if ((uVar16 & 1) != 0) {
            iVar15 = FUN_1006e9c8(iVar11,param_2,0);
            piVar6 = (int *)(iVar13 + 0x1cd8);
            *piVar6 = iVar15;
            if (iVar15 != 0) {
              iVar15 = FUN_1006e9c8(iVar11,param_2,2);
              piVar7 = (int *)(iVar13 + 0x1cdc);
              *piVar7 = iVar15;
              if (iVar15 != 0) {
                iVar15 = FUN_1006e9c8(iVar11,param_2,3);
                piVar8 = (int *)(iVar13 + 0x1ce0);
                *piVar8 = iVar15;
                if (iVar15 != 0) {
                  iVar15 = FUN_1006e9c8(iVar11,param_2,1);
                  piVar9 = (int *)(iVar13 + 0x1ce4);
                  *piVar9 = iVar15;
                  if (iVar15 != 0) {
                    iVar15 = FUN_1006e330(iVar11,param_2,0,0x100,1);
                    *(int *)(iVar13 + 0x1ce8) = iVar15;
                    if (iVar15 != 0) {
                      puVar10 = (undefined4 *)(iVar13 + 0x1d40);
                      *puVar10 = *puVar1;
                      *(int *)(iVar13 + 0x1d44) = iVar11;
                      *(int *)(iVar13 + 0x1d48) = param_2;
                      *(undefined4 *)(iVar13 + 0x1d68) = *puVar1;
                      *(int *)(iVar13 + 0x1d6c) = iVar11;
                      *(int *)(iVar13 + 0x1d70) = param_2;
                      FUN_10082620(iVar13 + 0x1a10,iVar11,param_2,0,0x800,0x200000,0xc00000);
                      FUN_10082620(iVar13 + 0x1a70,iVar11,param_2,0,0x400,0x800000,0x8000000);
                      FUN_10082620(iVar13 + 0x1ad0,iVar11,param_2,0,0x400,0x400000,0x4000000);
                      FUN_10082620(iVar13 + 0x1b30,iVar11,param_2,0,0x400,0x800000,0x4000000);
                      FUN_10082620(iVar13 + 0x1b90,iVar11,param_2,1,0x400,0x800000,0x8000000);
                      *(undefined8 *)(iVar13 + 0x1c30) = 0x2000000;
                      (*(code *)PTR_FUN_100b208c)(iVar13 + 0x1c40);
                      *(undefined8 *)(iVar13 + 0x1c78) = 0xffffffffffffffff;
                      *(undefined8 *)(iVar13 + 0x1c88) = 0x4000000;
                      (*(code *)PTR_FUN_100b208c)(iVar13 + 0x1c98);
                      *(undefined8 *)(iVar13 + 0x1cd0) = 0xffffffffffffffff;
                      *(undefined8 *)(iVar13 + 0x1c08) = 0x80000000000400;
                      *(undefined4 *)(iVar13 + 0x1c10) = 0;
                      (*(code *)PTR_FUN_100b208c)(iVar13 + 0x1bf0);
                      *(undefined4 **)(iVar13 + 0x1cfc) = puVar10;
                      *(undefined4 **)(iVar13 + 0x1d0c) = puVar10;
                      *(undefined4 **)(iVar13 + 0x1d1c) = puVar10;
                      *(undefined4 **)(iVar13 + 0x1d2c) = puVar10;
                      *(undefined4 **)(iVar13 + 0x1d3c) = puVar10;
                      *(int *)(iVar13 + 0x1d90) = *piVar9;
                      *(undefined8 *)(iVar13 + 0x730) = 1;
                      *(undefined4 *)(iVar13 + 0x6f0) = 0xffffffff;
                      *(undefined8 *)(iVar13 + 0x700) = 0x300000000;
                      *(undefined8 *)(iVar13 + 0x738) = 1;
                      *(undefined8 *)(iVar13 + 0x748) = 1;
                      *(undefined1 *)(param_1 + 0x4e4) = 1;
                      return 1;
                    }
                    iVar13 = *piVar9;
                    if (iVar13 != 0) {
                      FUN_1006e6a0(iVar13);
                      FUN_1008d1f0(iVar13,0x50);
                    }
                    *piVar9 = 0;
                  }
                  iVar13 = *piVar8;
                  if (iVar13 != 0) {
                    FUN_1006e6a0(iVar13);
                    FUN_1008d1f0(iVar13,0x50);
                  }
                  *piVar8 = 0;
                }
                iVar13 = *piVar7;
                if (iVar13 != 0) {
                  FUN_1006e6a0(iVar13);
                  FUN_1008d1f0(iVar13,0x50);
                }
                *piVar7 = 0;
              }
              iVar13 = *piVar6;
              if (iVar13 != 0) {
                FUN_1006e6a0(iVar13);
                FUN_1008d1f0(iVar13,0x50);
              }
              *piVar6 = 0;
            }
            FUN_1007ce90(param_1,param_2);
          }
          iVar13 = *piVar5;
          if (iVar13 != 0) {
            FUN_1006f8c0(iVar13);
            FUN_1008d1f0(iVar13,0x968);
          }
          *piVar5 = 0;
        }
        iVar13 = *piVar4;
        if (iVar13 != 0) {
          FUN_10066600(iVar13);
          FUN_1008d1f0(iVar13,0x28);
        }
        *piVar4 = 0;
      }
      iVar13 = *piVar3;
      if (iVar13 != 0) {
        FUN_1006f8c0(iVar13);
        FUN_1008d1f0(iVar13,0x968);
      }
      *piVar3 = 0;
    }
    iVar13 = *piVar2;
    if (iVar13 != 0) {
      FUN_10066600(iVar13);
      FUN_1008d1f0(iVar13,0x28);
    }
    *piVar2 = 0;
  }
  return 0;
}

