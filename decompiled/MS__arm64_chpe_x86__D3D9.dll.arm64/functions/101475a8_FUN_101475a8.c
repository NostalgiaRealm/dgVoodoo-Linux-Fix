/*
 * FUN_101475a8 at 101475a8
 * undefined FUN_101475a8(void)
 * Address ranges: 101475a8-10147b8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_101475a8(int param_1,int param_2)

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
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  ulonglong uVar16;
  
  iVar13 = param_1 + param_2 * 0x1700;
  uVar11 = *(uint *)(param_1 + param_2 * 0x18 + 0x52c);
  if (((uVar11 & 1) != 0) || ((uVar11 & 4) != 0)) {
    iVar12 = 0;
    if (param_1 != 0) {
      iVar12 = param_1 + 0x520;
    }
    uVar14 = FUN_1014c200(iVar12,param_2);
    *(undefined4 *)(iVar13 + 0x1cec) = uVar14;
  }
  iVar12 = 0;
  if (param_1 != 0) {
    iVar12 = param_1 + 0x520;
  }
  iVar15 = FUN_1013aea0(iVar12,param_2,0,&DAT_1018b3b8);
  piVar2 = (int *)(iVar13 + 0x1a00);
  *piVar2 = iVar15;
  if (iVar15 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x176c0);
    iVar15 = FUN_101317a8(iVar12,param_2,iVar15,0,*puVar1);
    piVar3 = (int *)(iVar13 + 0x1a04);
    *piVar3 = iVar15;
    if (iVar15 != 0) {
      iVar15 = FUN_1013aea0(iVar12,param_2,3,&DAT_1018b418);
      piVar4 = (int *)(iVar13 + 0x1a08);
      *piVar4 = iVar15;
      if (iVar15 != 0) {
        iVar15 = FUN_101317a8(iVar12,param_2,iVar15,3,*puVar1);
        piVar5 = (int *)(iVar13 + 0x1a0c);
        *piVar5 = iVar15;
        if (iVar15 != 0) {
          uVar16 = FUN_101447f0(param_1,param_2);
          if ((uVar16 & 1) != 0) {
            iVar15 = FUN_10130088(iVar12,param_2,0);
            piVar6 = (int *)(iVar13 + 0x1cd8);
            *piVar6 = iVar15;
            if (iVar15 != 0) {
              iVar15 = FUN_10130088(iVar12,param_2,2);
              piVar7 = (int *)(iVar13 + 0x1cdc);
              *piVar7 = iVar15;
              if (iVar15 != 0) {
                iVar15 = FUN_10130088(iVar12,param_2,3);
                piVar8 = (int *)(iVar13 + 0x1ce0);
                *piVar8 = iVar15;
                if (iVar15 != 0) {
                  iVar15 = FUN_10130088(iVar12,param_2,1);
                  piVar9 = (int *)(iVar13 + 0x1ce4);
                  *piVar9 = iVar15;
                  if (iVar15 != 0) {
                    iVar15 = FUN_1013fff0(iVar12,param_2,0,0x100,1);
                    *(int *)(iVar13 + 0x1ce8) = iVar15;
                    if (iVar15 != 0) {
                      puVar10 = (undefined4 *)(iVar13 + 0x1d40);
                      *puVar10 = *puVar1;
                      *(int *)(iVar13 + 0x1d44) = iVar12;
                      *(int *)(iVar13 + 0x1d48) = param_2;
                      *(undefined4 *)(iVar13 + 0x1d68) = *puVar1;
                      *(int *)(iVar13 + 0x1d6c) = iVar12;
                      *(int *)(iVar13 + 0x1d70) = param_2;
                      FUN_1013c2b0(iVar13 + 0x1a10,iVar12,param_2,0,0x800,0x200000,0xc00000);
                      FUN_1013c2b0(iVar13 + 0x1a70,iVar12,param_2,0,0x400,0x800000,0x8000000);
                      FUN_1013c2b0(iVar13 + 0x1ad0,iVar12,param_2,0,0x400,0x400000,0x4000000);
                      FUN_1013c2b0(iVar13 + 0x1b30,iVar12,param_2,0,0x400,0x800000,0x4000000);
                      FUN_1013c2b0(iVar13 + 0x1b90,iVar12,param_2,1,0x400,0x800000,0x8000000);
                      *(undefined8 *)(iVar13 + 0x1c30) = 0x2000000;
                      (*(code *)PTR_FUN_101910c0)(iVar13 + 0x1c40);
                      *(undefined8 *)(iVar13 + 0x1c78) = 0xffffffffffffffff;
                      *(undefined8 *)(iVar13 + 0x1c88) = 0x4000000;
                      (*(code *)PTR_FUN_101910c0)(iVar13 + 0x1c98);
                      *(undefined8 *)(iVar13 + 0x1cd0) = 0xffffffffffffffff;
                      *(undefined8 *)(iVar13 + 0x1c08) = 0x80000000000400;
                      *(undefined4 *)(iVar13 + 0x1c10) = 0;
                      (*(code *)PTR_FUN_101910c0)(iVar13 + 0x1bf0);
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
                    iVar12 = *piVar9;
                    if (iVar12 != 0) {
                      FUN_1012fd60(iVar12);
                      FUN_10156200(iVar12,0x50);
                    }
                    *piVar9 = 0;
                  }
                  iVar12 = *piVar8;
                  if (iVar12 != 0) {
                    FUN_1012fd60(iVar12);
                    FUN_10156200(iVar12,0x50);
                  }
                  *piVar8 = 0;
                }
                iVar12 = *piVar7;
                if (iVar12 != 0) {
                  FUN_1012fd60(iVar12);
                  FUN_10156200(iVar12,0x50);
                }
                *piVar7 = 0;
              }
              iVar12 = *piVar6;
              if (iVar12 != 0) {
                FUN_1012fd60(iVar12);
                FUN_10156200(iVar12,0x50);
              }
              *piVar6 = 0;
            }
            iVar12 = *(int *)(iVar13 + 0x6c8);
            if (iVar12 != 0) {
              FUN_1005c340(iVar12,1);
            }
            *(int *)(iVar13 + 0x6c8) = 0;
            iVar12 = *(int *)(iVar13 + 0x6cc);
            if (iVar12 != 0) {
              FUN_1005c340(iVar12,1);
            }
            *(int *)(iVar13 + 0x6cc) = 0;
          }
          iVar13 = *piVar5;
          if (iVar13 != 0) {
            FUN_101313e0(iVar13);
            FUN_10156200(iVar13,0x968);
          }
          *piVar5 = 0;
        }
        iVar13 = *piVar4;
        if (iVar13 != 0) {
          FUN_1013ac10(iVar13);
          FUN_10156200(iVar13,0x28);
        }
        *piVar4 = 0;
      }
      iVar13 = *piVar3;
      if (iVar13 != 0) {
        FUN_101313e0(iVar13);
        FUN_10156200(iVar13,0x968);
      }
      *piVar3 = 0;
    }
    iVar13 = *piVar2;
    if (iVar13 != 0) {
      FUN_1013ac10(iVar13);
      FUN_10156200(iVar13,0x28);
    }
    *piVar2 = 0;
  }
  return 0;
}

