/*
 * FUN_180208130 at 180208130
 * undefined FUN_180208130(void)
 * Address ranges: 180208130-180208453
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180208130(longlong param_1,int param_2,int param_3,ulonglong param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  code *extraout_x11;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar6 = *(uint *)(param_1 + 0x68);
  uVar12 = 0;
  if (uVar6 != 0) {
    lVar14 = *(longlong *)(param_1 + 0x60);
    lVar1 = lVar14 + 0x40;
    uVar13 = uVar6;
    do {
      uVar7 = uVar13 + uVar12 >> 1;
      uVar11 = (ulonglong)uVar7;
      uVar15 = *(ulonglong *)(lVar14 + uVar11 * 0x48);
      if (uVar15 <= param_4) {
        if (param_4 <= uVar15) break;
        uVar12 = uVar7 + 1;
        uVar11 = (ulonglong)uVar12;
        uVar7 = uVar13;
      }
      uVar13 = uVar7;
    } while (uVar13 != uVar12);
    if ((uint)uVar11 != uVar6) {
      lVar10 = uVar11 * 0x48;
      lVar2 = lVar14 + lVar10;
      if ((*(ulonglong *)(lVar14 + lVar10) == param_4) &&
         ((undefined8 *)(lVar2 + 0x10) != (undefined8 *)0x0)) {
        uVar6 = *(uint *)(param_1 + 0x40);
        uVar12 = (uVar6 + param_2) - 1 & -uVar6;
        uVar13 = param_3 - (int)param_4;
        if (uVar6 == 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x1802081e0);
          (*pcVar9)();
        }
        uVar7 = 0;
        if (uVar6 != 0) {
          uVar7 = (uVar13 + uVar12) / uVar6;
        }
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = uVar13 / uVar6;
        }
        lVar14 = *(longlong *)(lVar2 + 0x28);
        lVar5 = *(longlong *)(lVar2 + 0x30);
        if (uVar8 < uVar7) {
          uVar11 = (ulonglong)uVar8;
          do {
            uVar15 = -1L << (uVar11 & 0x3f);
            uVar6 = ((uint)uVar11 & 0xffffffc0) + 0x40;
            if (uVar7 < uVar6) {
              uVar15 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar7 & 0x3f) & uVar15;
            }
            *(ulonglong *)(lVar14 + (uVar11 >> 6) * 8) =
                 *(ulonglong *)(lVar14 + (uVar11 >> 6) * 8) & (uVar15 ^ 0xffffffffffffffff);
            uVar11 = (ulonglong)uVar6;
          } while (uVar6 < uVar7);
        }
        uVar11 = (ulonglong)uVar8 + 0x3f >> 6;
        uVar6 = uVar7 >> 6;
        if ((uint)uVar11 < uVar6) {
          do {
            uVar15 = -1L << (uVar11 & 0x3f);
            uVar13 = ((uint)uVar11 & 0xffffffc0) + 0x40;
            if (uVar6 < uVar13) {
              uVar15 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar6 & 0x3f) & uVar15;
            }
            *(ulonglong *)(lVar5 + (uVar11 >> 6) * 8) =
                 *(ulonglong *)(lVar5 + (uVar11 >> 6) * 8) & (uVar15 ^ 0xffffffffffffffff);
            uVar11 = (ulonglong)uVar13;
          } while (uVar13 < uVar6);
        }
        uVar16 = *(ulonglong *)(lVar5 + (ulonglong)(uVar8 >> 0xc) * 8);
        uVar15 = 1L << ((ulonglong)(uVar8 >> 6) & 0x3f);
        uVar11 = uVar16 & (uVar15 ^ 0xffffffffffffffff);
        if (*(longlong *)(lVar14 + (ulonglong)(uVar8 >> 6) * 8) == -1) {
          uVar11 = uVar15 | uVar16;
        }
        *(ulonglong *)(lVar5 + (ulonglong)(uVar8 >> 0xc) * 8) = uVar11;
        uVar13 = uVar6 - 1;
        if ((uVar7 & 0x3f) != 0) {
          uVar13 = uVar6;
        }
        uVar15 = *(ulonglong *)(lVar5 + (ulonglong)(uVar13 >> 6) * 8);
        uVar16 = 1L << ((ulonglong)uVar13 & 0x3f);
        uVar11 = uVar15 & (uVar16 ^ 0xffffffffffffffff);
        if (*(longlong *)(lVar14 + (ulonglong)uVar13 * 8) == -1) {
          uVar11 = uVar15 | uVar16;
        }
        *(ulonglong *)(lVar5 + (ulonglong)(uVar13 >> 6) * 8) = uVar11;
        uVar6 = *(uint *)(param_1 + 0x40);
        if (uVar6 == 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x1802082fc);
          (*pcVar9)();
        }
        uVar13 = 0;
        if (uVar6 != 0) {
          uVar13 = uVar12 / uVar6;
        }
        *(uint *)(lVar1 + lVar10) = *(int *)(lVar1 + lVar10) - uVar13;
        *(uint *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) - uVar12;
        if (((*(int *)(lVar1 + lVar10) == 0) &&
            ((ulonglong)*(uint *)(param_1 + 0x44) < *(ulonglong *)(lVar2 + 0x20))) &&
           (*(int *)(param_1 + 0x48) == 0)) {
          *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) - (int)*(ulonglong *)(lVar2 + 0x20);
          FUN_180206180(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(lVar2 + 0x10),1);
          (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          (*extraout_x11)();
          FUN_18021c0c0(*(undefined8 *)(lVar2 + 0x28));
          FUN_18021c0c0(*(undefined8 *)(lVar2 + 0x30));
          uVar6 = *(uint *)(param_1 + 0x68);
          uVar12 = 0;
          if (uVar6 != 0) {
            uVar13 = uVar6;
            do {
              uVar7 = uVar13 + uVar12 >> 1;
              uVar11 = (ulonglong)uVar7;
              uVar15 = *(ulonglong *)(*(longlong *)(param_1 + 0x60) + uVar11 * 0x48);
              if (uVar15 <= param_4) {
                if (param_4 <= uVar15) break;
                uVar12 = uVar7 + 1;
                uVar11 = (ulonglong)uVar12;
                uVar7 = uVar13;
              }
              uVar13 = uVar7;
            } while (uVar13 != uVar12);
            if (((uint)uVar11 != uVar6) &&
               (*(ulonglong *)(*(longlong *)(param_1 + 0x60) + uVar11 * 0x48) == param_4)) {
              uVar12 = (uint)uVar11 + 1;
              if (uVar12 < uVar6) {
                do {
                  uVar11 = (ulonglong)uVar12;
                  puVar3 = (undefined8 *)
                           (*(longlong *)(param_1 + 0x60) + (ulonglong)(uVar12 - 1) * 0x48);
                  uVar12 = uVar12 + 1;
                  puVar4 = (undefined8 *)(*(longlong *)(param_1 + 0x60) + uVar11 * 0x48);
                  uVar17 = *puVar4;
                  uVar19 = puVar4[3];
                  uVar18 = puVar4[2];
                  puVar3[1] = puVar4[1];
                  *puVar3 = uVar17;
                  puVar3[3] = uVar19;
                  puVar3[2] = uVar18;
                  uVar17 = puVar4[4];
                  uVar19 = puVar4[7];
                  uVar18 = puVar4[6];
                  puVar3[5] = puVar4[5];
                  puVar3[4] = uVar17;
                  puVar3[7] = uVar19;
                  puVar3[6] = uVar18;
                  puVar3[8] = puVar4[8];
                } while (uVar12 < *(uint *)(param_1 + 0x68));
              }
              *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
            }
          }
        }
      }
    }
  }
  return;
}

