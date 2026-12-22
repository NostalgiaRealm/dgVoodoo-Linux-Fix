/*
 * FUN_10140f00 at 10140f00
 * undefined FUN_10140f00(void)
 * Address ranges: 10140f00-1014128f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10140f00(int param_1,int param_2,int param_3,uint param_4)

{
  uint *puVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  uint *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  
  uVar17 = (ulonglong)param_4;
  (*(code *)PTR_FUN_10191078)(param_1);
  puVar1 = (uint *)(param_1 + 0x30);
  uVar6 = *puVar1;
  if (uVar6 != 0) {
    uVar15 = 0;
    uVar13 = uVar6;
    do {
      uVar14 = uVar13 + uVar15 >> 1;
      uVar16 = *(ulonglong *)(*(int *)(param_1 + 0x2c) + uVar14 * 0x38);
      uVar9 = uVar14;
      if (uVar16 <= uVar17) {
        if (uVar17 <= uVar16) break;
        uVar15 = uVar14 + 1;
        uVar14 = uVar15;
        uVar9 = uVar13;
      }
      uVar13 = uVar9;
    } while (uVar13 != uVar15);
    if (((uVar14 != uVar6) &&
        (puVar3 = (ulonglong *)(*(int *)(param_1 + 0x2c) + uVar14 * 0x38), *puVar3 == uVar17)) &&
       (puVar3 + 2 != (ulonglong *)0x0)) {
      uVar15 = *(uint *)(param_1 + 0x18);
      puVar2 = puVar3 + 6;
      uVar6 = (uVar15 + param_2) - 1 & -uVar15;
      if (uVar6 != 0) {
        if (uVar15 == 0) {
                    /* WARNING: Does not return */
          uVar12 = SoftwareBreakpoint(0xf004,0x10140ff8);
          (*(code *)uVar12)();
        }
        uVar13 = 0;
        if (uVar15 != 0) {
          uVar13 = ((uVar6 - param_4) + param_3) / uVar15;
        }
        iVar7 = *(int *)((int)puVar3 + 0x24);
        iVar8 = (int)puVar3[4];
        uVar14 = 0;
        if (uVar15 != 0) {
          uVar14 = (param_3 - param_4) / uVar15;
        }
        if (uVar14 < uVar13) {
          uVar15 = uVar14;
          do {
            uVar9 = -1 << (ulonglong)(uVar15 & 0x1f);
            uVar10 = uVar15 >> 5;
            uVar15 = (uVar15 & 0xffffffe0) + 0x20;
            puVar4 = (uint *)(iVar8 + uVar10 * 4);
            if (uVar13 < uVar15) {
              uVar9 = 0xffffffffU >> (ulonglong)(0x20 - uVar13 & 0x1f) & uVar9;
            }
            *puVar4 = *puVar4 & (uVar9 ^ 0xffffffff);
          } while (uVar15 < uVar13);
        }
        uVar15 = uVar14 + 0x1f >> 5;
        uVar9 = uVar13 >> 5;
        if (uVar15 < uVar9) {
          do {
            uVar10 = -1 << (ulonglong)(uVar15 & 0x1f);
            uVar11 = uVar15 >> 5;
            uVar15 = (uVar15 & 0xffffffe0) + 0x20;
            puVar4 = (uint *)(iVar7 + uVar11 * 4);
            if (uVar9 < uVar15) {
              uVar10 = 0xffffffffU >> (ulonglong)(0x20 - uVar9 & 0x1f) & uVar10;
            }
            *puVar4 = *puVar4 & (uVar10 ^ 0xffffffff);
          } while (uVar15 < uVar9);
        }
        uVar15 = uVar9 - 1;
        if ((uVar13 & 0x1f) != 0) {
          uVar15 = uVar9;
        }
        puVar4 = (uint *)(iVar7 + (uVar14 >> 10) * 4);
        uVar10 = 1 << (ulonglong)(uVar14 >> 5 & 0x1f);
        uVar9 = *puVar4;
        uVar13 = uVar9 & (uVar10 ^ 0xffffffff);
        if (*(int *)(iVar8 + (uVar14 >> 5) * 4) == -1) {
          uVar13 = uVar9 | uVar10;
        }
        *puVar4 = uVar13;
        uVar9 = 1 << (ulonglong)(uVar15 & 0x1f);
        puVar4 = (uint *)(iVar7 + (uVar15 >> 5) * 4);
        uVar14 = *puVar4;
        uVar13 = uVar14 & (uVar9 ^ 0xffffffff);
        if (*(int *)(iVar8 + uVar15 * 4) == -1) {
          uVar13 = uVar14 | uVar9;
        }
        *puVar4 = uVar13;
        uVar15 = *(uint *)(param_1 + 0x18);
        if (uVar15 == 0) {
                    /* WARNING: Does not return */
          uVar12 = SoftwareBreakpoint(0xf004,0x10141134);
          (*(code *)uVar12)();
        }
        uVar13 = 0;
        if (uVar15 != 0) {
          uVar13 = uVar6 / uVar15;
        }
        *(uint *)puVar2 = (int)*puVar2 - uVar13;
      }
      if ((((int)*puVar2 == 0) && ((ulonglong)*(uint *)(param_1 + 0x1c) < puVar3[3])) &&
         (*(int *)(param_1 + 0x20) == 0)) {
        FUN_10156270((int)puVar3[2]);
        FUN_10156270((int)puVar3[4]);
        FUN_10156270(*(int *)((int)puVar3 + 0x24));
        uVar6 = *puVar1;
        if (uVar6 != 0) {
          uVar15 = 0;
          uVar13 = uVar6;
          do {
            uVar14 = uVar13 + uVar15 >> 1;
            uVar16 = *(ulonglong *)(*(int *)(param_1 + 0x2c) + uVar14 * 0x38);
            uVar9 = uVar14;
            if (uVar16 <= uVar17) {
              if (uVar17 <= uVar16) break;
              uVar15 = uVar14 + 1;
              uVar14 = uVar15;
              uVar9 = uVar13;
            }
            uVar13 = uVar9;
          } while (uVar13 != uVar15);
          if ((uVar14 != uVar6) &&
             (*(ulonglong *)(*(int *)(param_1 + 0x2c) + uVar14 * 0x38) == (ulonglong)param_4)) {
            uVar14 = uVar14 + 1;
            if (uVar14 < uVar6) {
              do {
                uVar6 = uVar14 + 1;
                puVar5 = (undefined8 *)(*(int *)(param_1 + 0x2c) + uVar14 * 0x38);
                puVar5[-6] = puVar5[1];
                puVar5[-7] = *puVar5;
                puVar5[-4] = puVar5[3];
                puVar5[-5] = puVar5[2];
                puVar5[-2] = puVar5[5];
                puVar5[-3] = puVar5[4];
                puVar5[-1] = puVar5[6];
                uVar14 = uVar6;
              } while (uVar6 < *puVar1);
            }
            *puVar1 = *puVar1 - 1;
          }
        }
      }
    }
  }
  (*(code *)PTR_FUN_101910c4)(param_1);
  return;
}

