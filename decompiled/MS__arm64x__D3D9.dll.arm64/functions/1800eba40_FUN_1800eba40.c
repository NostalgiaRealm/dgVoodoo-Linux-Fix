/*
 * FUN_1800eba40 at 1800eba40
 * undefined FUN_1800eba40(void)
 * Address ranges: 1800eba40-1800ebd4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800eba40(longlong param_1,int param_2,int param_3,ulonglong param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar6 = *(uint *)(param_1 + 0x68);
  uVar11 = 0;
  if (uVar6 != 0) {
    lVar13 = *(longlong *)(param_1 + 0x60);
    lVar1 = lVar13 + 0x40;
    uVar12 = uVar6;
    do {
      uVar7 = uVar12 + uVar11 >> 1;
      uVar10 = (ulonglong)uVar7;
      uVar15 = *(ulonglong *)(lVar13 + uVar10 * 0x48);
      if (uVar15 <= param_4) {
        if (param_4 <= uVar15) break;
        uVar11 = uVar7 + 1;
        uVar10 = (ulonglong)uVar11;
        uVar7 = uVar12;
      }
      uVar12 = uVar7;
    } while (uVar12 != uVar11);
    if ((uint)uVar10 != uVar6) {
      lVar16 = uVar10 * 0x48;
      lVar3 = lVar13 + lVar16;
      if ((*(ulonglong *)(lVar13 + lVar16) == param_4) &&
         (puVar2 = (undefined8 *)(lVar3 + 0x10), puVar2 != (undefined8 *)0x0)) {
        uVar6 = *(uint *)(param_1 + 0x40);
        uVar11 = (uVar6 + param_2) - 1 & -uVar6;
        uVar12 = param_3 - (int)param_4;
        if (uVar6 == 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x1800ebaf0);
          (*pcVar9)();
        }
        uVar7 = 0;
        if (uVar6 != 0) {
          uVar7 = (uVar12 + uVar11) / uVar6;
        }
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = uVar12 / uVar6;
        }
        lVar13 = *(longlong *)(lVar3 + 0x28);
        lVar5 = *(longlong *)(lVar3 + 0x30);
        if (uVar8 < uVar7) {
          uVar10 = (ulonglong)uVar8;
          do {
            uVar15 = -1L << (uVar10 & 0x3f);
            uVar6 = ((uint)uVar10 & 0xffffffc0) + 0x40;
            if (uVar7 < uVar6) {
              uVar15 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar7 & 0x3f) & uVar15;
            }
            *(ulonglong *)(lVar13 + (uVar10 >> 6) * 8) =
                 *(ulonglong *)(lVar13 + (uVar10 >> 6) * 8) & (uVar15 ^ 0xffffffffffffffff);
            uVar10 = (ulonglong)uVar6;
          } while (uVar6 < uVar7);
        }
        uVar10 = (ulonglong)uVar8 + 0x3f >> 6;
        uVar6 = uVar7 >> 6;
        if ((uint)uVar10 < uVar6) {
          do {
            uVar15 = -1L << (uVar10 & 0x3f);
            uVar12 = ((uint)uVar10 & 0xffffffc0) + 0x40;
            if (uVar6 < uVar12) {
              uVar15 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar6 & 0x3f) & uVar15;
            }
            *(ulonglong *)(lVar5 + (uVar10 >> 6) * 8) =
                 *(ulonglong *)(lVar5 + (uVar10 >> 6) * 8) & (uVar15 ^ 0xffffffffffffffff);
            uVar10 = (ulonglong)uVar12;
          } while (uVar12 < uVar6);
        }
        uVar14 = *(ulonglong *)(lVar5 + (ulonglong)(uVar8 >> 0xc) * 8);
        uVar15 = 1L << ((ulonglong)(uVar8 >> 6) & 0x3f);
        uVar10 = uVar14 & (uVar15 ^ 0xffffffffffffffff);
        if (*(longlong *)(lVar13 + (ulonglong)(uVar8 >> 6) * 8) == -1) {
          uVar10 = uVar15 | uVar14;
        }
        *(ulonglong *)(lVar5 + (ulonglong)(uVar8 >> 0xc) * 8) = uVar10;
        uVar12 = uVar6 - 1;
        if ((uVar7 & 0x3f) != 0) {
          uVar12 = uVar6;
        }
        uVar15 = *(ulonglong *)(lVar5 + (ulonglong)(uVar12 >> 6) * 8);
        uVar14 = 1L << ((ulonglong)uVar12 & 0x3f);
        uVar10 = uVar15 & (uVar14 ^ 0xffffffffffffffff);
        if (*(longlong *)(lVar13 + (ulonglong)uVar12 * 8) == -1) {
          uVar10 = uVar15 | uVar14;
        }
        *(ulonglong *)(lVar5 + (ulonglong)(uVar12 >> 6) * 8) = uVar10;
        uVar6 = *(uint *)(param_1 + 0x40);
        if (uVar6 == 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x1800ebc0c);
          (*pcVar9)();
        }
        uVar12 = 0;
        if (uVar6 != 0) {
          uVar12 = uVar11 / uVar6;
        }
        *(uint *)(lVar1 + lVar16) = *(int *)(lVar1 + lVar16) - uVar12;
        *(uint *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) - uVar11;
        if (((*(int *)(lVar1 + lVar16) == 0) &&
            ((ulonglong)*(uint *)(param_1 + 0x44) < *(ulonglong *)(lVar3 + 0x20))) &&
           (*(int *)(param_1 + 0x48) == 0)) {
          *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) - (int)*(ulonglong *)(lVar3 + 0x20);
          FUN_1800ecdd8(*(undefined8 *)(param_1 + 0x38),*puVar2,1);
          (**(code **)(*(longlong *)*puVar2 + 0x10))();
          thunk_FUN_1800ffb38(*(undefined8 *)(lVar3 + 0x28));
          thunk_FUN_1800ffb38(*(undefined8 *)(lVar3 + 0x30));
          uVar6 = *(uint *)(param_1 + 0x68);
          uVar11 = 0;
          if (uVar6 != 0) {
            uVar12 = uVar6;
            do {
              uVar7 = uVar12 + uVar11 >> 1;
              uVar10 = (ulonglong)uVar7;
              uVar15 = *(ulonglong *)(*(longlong *)(param_1 + 0x60) + uVar10 * 0x48);
              if (uVar15 <= param_4) {
                if (param_4 <= uVar15) break;
                uVar11 = uVar7 + 1;
                uVar10 = (ulonglong)uVar11;
                uVar7 = uVar12;
              }
              uVar12 = uVar7;
            } while (uVar12 != uVar11);
            if (((uint)uVar10 != uVar6) &&
               (*(ulonglong *)(*(longlong *)(param_1 + 0x60) + uVar10 * 0x48) == param_4)) {
              uVar11 = (uint)uVar10 + 1;
              if (uVar11 < uVar6) {
                do {
                  uVar10 = (ulonglong)uVar11;
                  puVar2 = (undefined8 *)
                           (*(longlong *)(param_1 + 0x60) + (ulonglong)(uVar11 - 1) * 0x48);
                  uVar11 = uVar11 + 1;
                  puVar4 = (undefined8 *)(*(longlong *)(param_1 + 0x60) + uVar10 * 0x48);
                  uVar19 = *puVar4;
                  uVar18 = puVar4[3];
                  uVar17 = puVar4[2];
                  puVar2[1] = puVar4[1];
                  *puVar2 = uVar19;
                  puVar2[3] = uVar18;
                  puVar2[2] = uVar17;
                  uVar19 = puVar4[4];
                  uVar18 = puVar4[7];
                  uVar17 = puVar4[6];
                  puVar2[5] = puVar4[5];
                  puVar2[4] = uVar19;
                  puVar2[7] = uVar18;
                  puVar2[6] = uVar17;
                  puVar2[8] = puVar4[8];
                } while (uVar11 < *(uint *)(param_1 + 0x68));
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

