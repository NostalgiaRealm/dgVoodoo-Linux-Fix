/*
 * FUN_10079808 at 10079808
 * undefined FUN_10079808(void)
 * Address ranges: 10079808-10079bb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10079808(int param_1,int param_2,int param_3,ulonglong param_4)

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
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  code *extraout_w11;
  ulonglong uVar17;
  
  puVar1 = (uint *)(param_1 + 0x44);
  uVar6 = *puVar1;
  if (uVar6 != 0) {
    uVar16 = 0;
    uVar14 = uVar6;
    do {
      uVar15 = uVar14 + uVar16 >> 1;
      uVar17 = *(ulonglong *)(*(int *)(param_1 + 0x40) + uVar15 * 0x38);
      uVar10 = uVar15;
      if (uVar17 <= param_4) {
        if (param_4 <= uVar17) break;
        uVar16 = uVar15 + 1;
        uVar15 = uVar16;
        uVar10 = uVar14;
      }
      uVar14 = uVar10;
    } while (uVar14 != uVar16);
    if (((uVar15 != uVar6) &&
        (puVar3 = (ulonglong *)(*(int *)(param_1 + 0x40) + uVar15 * 0x38), *puVar3 == param_4)) &&
       (puVar3 + 2 != (ulonglong *)0x0)) {
      uVar16 = *(uint *)(param_1 + 0x28);
      uVar14 = param_3 - (int)param_4;
      puVar2 = puVar3 + 6;
      uVar6 = (uVar16 + param_2) - 1 & -uVar16;
      if (uVar16 == 0) {
                    /* WARNING: Does not return */
        uVar12 = SoftwareBreakpoint(0xf004,0x100798dc);
        (*(code *)uVar12)();
      }
      uVar15 = 0;
      if (uVar16 != 0) {
        uVar15 = (uVar14 + uVar6) / uVar16;
      }
      iVar7 = *(int *)((int)puVar3 + 0x24);
      uVar10 = 0;
      if (uVar16 != 0) {
        uVar10 = uVar14 / uVar16;
      }
      iVar8 = (int)puVar3[4];
      if (uVar10 < uVar15) {
        uVar16 = uVar10;
        do {
          uVar14 = -1 << (ulonglong)(uVar16 & 0x1f);
          uVar9 = uVar16 >> 5;
          uVar16 = (uVar16 & 0xffffffe0) + 0x20;
          puVar4 = (uint *)(iVar8 + uVar9 * 4);
          if (uVar15 < uVar16) {
            uVar14 = 0xffffffffU >> (ulonglong)(0x20 - uVar15 & 0x1f) & uVar14;
          }
          *puVar4 = *puVar4 & (uVar14 ^ 0xffffffff);
        } while (uVar16 < uVar15);
      }
      uVar16 = uVar10 + 0x1f >> 5;
      uVar14 = uVar15 >> 5;
      if (uVar16 < uVar14) {
        do {
          uVar9 = -1 << (ulonglong)(uVar16 & 0x1f);
          uVar11 = uVar16 >> 5;
          uVar16 = (uVar16 & 0xffffffe0) + 0x20;
          puVar4 = (uint *)(iVar7 + uVar11 * 4);
          if (uVar14 < uVar16) {
            uVar9 = 0xffffffffU >> (ulonglong)(0x20 - uVar14 & 0x1f) & uVar9;
          }
          *puVar4 = *puVar4 & (uVar9 ^ 0xffffffff);
        } while (uVar16 < uVar14);
      }
      uVar16 = uVar14 - 1;
      if ((uVar15 & 0x1f) != 0) {
        uVar16 = uVar14;
      }
      puVar4 = (uint *)(iVar7 + (uVar10 >> 10) * 4);
      uVar9 = 1 << (ulonglong)(uVar10 >> 5 & 0x1f);
      uVar15 = *puVar4;
      uVar14 = uVar15 & (uVar9 ^ 0xffffffff);
      if (*(int *)(iVar8 + (uVar10 >> 5) * 4) == -1) {
        uVar14 = uVar15 | uVar9;
      }
      *puVar4 = uVar14;
      uVar10 = 1 << (ulonglong)(uVar16 & 0x1f);
      puVar4 = (uint *)(iVar7 + (uVar16 >> 5) * 4);
      uVar15 = *puVar4;
      uVar14 = uVar15 & (uVar10 ^ 0xffffffff);
      if (*(int *)(iVar8 + uVar16 * 4) == -1) {
        uVar14 = uVar15 | uVar10;
      }
      *puVar4 = uVar14;
      uVar16 = *(uint *)(param_1 + 0x28);
      if (uVar16 == 0) {
                    /* WARNING: Does not return */
        uVar12 = SoftwareBreakpoint(0xf004,0x10079a14);
        (*(code *)uVar12)();
      }
      uVar14 = 0;
      if (uVar16 != 0) {
        uVar14 = uVar6 / uVar16;
      }
      *(uint *)puVar2 = (int)*puVar2 - uVar14;
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - uVar6;
      if ((((int)*puVar2 == 0) && ((ulonglong)*(uint *)(param_1 + 0x2c) < puVar3[3])) &&
         (*(int *)(param_1 + 0x30) == 0)) {
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) - (int)puVar3[3];
        FUN_10060228(*(undefined4 *)(param_1 + 0x24),(int)puVar3[2],1);
        uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(uVar13);
        FUN_10083f80((int)puVar3[4]);
        FUN_10083f80(*(int *)((int)puVar3 + 0x24));
        uVar6 = *puVar1;
        if (uVar6 != 0) {
          uVar16 = 0;
          uVar14 = uVar6;
          do {
            uVar15 = uVar14 + uVar16 >> 1;
            uVar17 = *(ulonglong *)(*(int *)(param_1 + 0x40) + uVar15 * 0x38);
            uVar10 = uVar15;
            if (uVar17 <= param_4) {
              if (param_4 <= uVar17) break;
              uVar16 = uVar15 + 1;
              uVar15 = uVar16;
              uVar10 = uVar14;
            }
            uVar14 = uVar10;
          } while (uVar14 != uVar16);
          if ((uVar15 != uVar6) &&
             (*(ulonglong *)(*(int *)(param_1 + 0x40) + uVar15 * 0x38) == param_4)) {
            uVar15 = uVar15 + 1;
            if (uVar15 < uVar6) {
              do {
                uVar6 = uVar15 + 1;
                puVar5 = (undefined8 *)(*(int *)(param_1 + 0x40) + uVar15 * 0x38);
                puVar5[-6] = puVar5[1];
                puVar5[-7] = *puVar5;
                puVar5[-4] = puVar5[3];
                puVar5[-5] = puVar5[2];
                puVar5[-2] = puVar5[5];
                puVar5[-3] = puVar5[4];
                puVar5[-1] = puVar5[6];
                uVar15 = uVar6;
              } while (uVar6 < *puVar1);
            }
            *puVar1 = *puVar1 - 1;
          }
        }
      }
    }
  }
  return;
}

