/*
 * FUN_180058528 at 180058528
 * undefined __cdecl FUN_180058528(longlong param_1, int param_2, int param_3, ulonglong param_4)
 * Address ranges: 180058528-180058837
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180058528(longlong param_1,int param_2,int param_3,ulonglong param_4)

{
  longlong lVar1;
  ulonglong *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  uVar7 = *(uint *)(param_1 + 0x68);
  uVar12 = 0;
  if (uVar7 != 0) {
    lVar14 = *(longlong *)(param_1 + 0x60);
    lVar1 = lVar14 + 0x40;
    uVar13 = uVar7;
    do {
      uVar8 = uVar13 + uVar12 >> 1;
      uVar11 = (ulonglong)uVar8;
      uVar16 = *(ulonglong *)(lVar14 + uVar11 * 0x48);
      if (uVar16 <= param_4) {
        if (param_4 <= uVar16) break;
        uVar12 = uVar8 + 1;
        uVar11 = (ulonglong)uVar12;
        uVar8 = uVar13;
      }
      uVar13 = uVar8;
    } while (uVar13 != uVar12);
    if ((uint)uVar11 != uVar7) {
      lVar17 = uVar11 * 0x48;
      lVar3 = lVar14 + lVar17;
      if ((*(ulonglong *)(lVar14 + lVar17) == param_4) &&
         (puVar2 = (ulonglong *)(lVar3 + 0x10), puVar2 != (ulonglong *)0x0)) {
        uVar7 = *(uint *)(param_1 + 0x40);
        uVar12 = (uVar7 + param_2) - 1 & -uVar7;
        uVar13 = param_3 - (int)param_4;
        if (uVar7 == 0) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(0xf004,0x1800585d8);
          (*pcVar10)();
        }
        uVar8 = 0;
        if (uVar7 != 0) {
          uVar8 = (uVar13 + uVar12) / uVar7;
        }
        uVar9 = 0;
        if (uVar7 != 0) {
          uVar9 = uVar13 / uVar7;
        }
        lVar14 = *(longlong *)(lVar3 + 0x28);
        lVar6 = *(longlong *)(lVar3 + 0x30);
        if (uVar9 < uVar8) {
          uVar11 = (ulonglong)uVar9;
          do {
            uVar16 = -1L << (uVar11 & 0x3f);
            uVar7 = ((uint)uVar11 & 0xffffffc0) + 0x40;
            if (uVar8 < uVar7) {
              uVar16 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar8 & 0x3f) & uVar16;
            }
            *(ulonglong *)(lVar14 + (uVar11 >> 6) * 8) =
                 *(ulonglong *)(lVar14 + (uVar11 >> 6) * 8) & (uVar16 ^ 0xffffffffffffffff);
            uVar11 = (ulonglong)uVar7;
          } while (uVar7 < uVar8);
        }
        uVar11 = (ulonglong)uVar9 + 0x3f >> 6;
        uVar7 = uVar8 >> 6;
        if ((uint)uVar11 < uVar7) {
          do {
            uVar16 = -1L << (uVar11 & 0x3f);
            uVar13 = ((uint)uVar11 & 0xffffffc0) + 0x40;
            if (uVar7 < uVar13) {
              uVar16 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar7 & 0x3f) & uVar16;
            }
            *(ulonglong *)(lVar6 + (uVar11 >> 6) * 8) =
                 *(ulonglong *)(lVar6 + (uVar11 >> 6) * 8) & (uVar16 ^ 0xffffffffffffffff);
            uVar11 = (ulonglong)uVar13;
          } while (uVar13 < uVar7);
        }
        uVar15 = *(ulonglong *)(lVar6 + (ulonglong)(uVar9 >> 0xc) * 8);
        uVar16 = 1L << ((ulonglong)(uVar9 >> 6) & 0x3f);
        uVar11 = uVar15 & (uVar16 ^ 0xffffffffffffffff);
        if (*(longlong *)(lVar14 + (ulonglong)(uVar9 >> 6) * 8) == -1) {
          uVar11 = uVar16 | uVar15;
        }
        *(ulonglong *)(lVar6 + (ulonglong)(uVar9 >> 0xc) * 8) = uVar11;
        uVar13 = uVar7 - 1;
        if ((uVar8 & 0x3f) != 0) {
          uVar13 = uVar7;
        }
        uVar16 = *(ulonglong *)(lVar6 + (ulonglong)(uVar13 >> 6) * 8);
        uVar15 = 1L << ((ulonglong)uVar13 & 0x3f);
        uVar11 = uVar16 & (uVar15 ^ 0xffffffffffffffff);
        if (*(longlong *)(lVar14 + (ulonglong)uVar13 * 8) == -1) {
          uVar11 = uVar16 | uVar15;
        }
        *(ulonglong *)(lVar6 + (ulonglong)(uVar13 >> 6) * 8) = uVar11;
        uVar7 = *(uint *)(param_1 + 0x40);
        if (uVar7 == 0) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(0xf004,0x1800586f4);
          (*pcVar10)();
        }
        uVar13 = 0;
        if (uVar7 != 0) {
          uVar13 = uVar12 / uVar7;
        }
        *(uint *)(lVar1 + lVar17) = *(int *)(lVar1 + lVar17) - uVar13;
        *(uint *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) - uVar12;
        if (((*(int *)(lVar1 + lVar17) == 0) &&
            ((ulonglong)*(uint *)(param_1 + 0x44) < *(ulonglong *)(lVar3 + 0x20))) &&
           (*(int *)(param_1 + 0x48) == 0)) {
          *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) - (int)*(ulonglong *)(lVar3 + 0x20);
          FUN_1800448a8(*(longlong **)(param_1 + 0x38),*puVar2,1);
          (**(code **)(*(longlong *)*puVar2 + 0x10))();
          thunk_FUN_18005fca0(*(LPVOID *)(lVar3 + 0x28));
          thunk_FUN_18005fca0(*(LPVOID *)(lVar3 + 0x30));
          uVar7 = *(uint *)(param_1 + 0x68);
          uVar12 = 0;
          if (uVar7 != 0) {
            uVar13 = uVar7;
            do {
              uVar8 = uVar13 + uVar12 >> 1;
              uVar11 = (ulonglong)uVar8;
              uVar16 = *(ulonglong *)(*(longlong *)(param_1 + 0x60) + uVar11 * 0x48);
              if (uVar16 <= param_4) {
                if (param_4 <= uVar16) break;
                uVar12 = uVar8 + 1;
                uVar11 = (ulonglong)uVar12;
                uVar8 = uVar13;
              }
              uVar13 = uVar8;
            } while (uVar13 != uVar12);
            if (((uint)uVar11 != uVar7) &&
               (*(ulonglong *)(*(longlong *)(param_1 + 0x60) + uVar11 * 0x48) == param_4)) {
              uVar12 = (uint)uVar11 + 1;
              if (uVar12 < uVar7) {
                do {
                  uVar11 = (ulonglong)uVar12;
                  puVar4 = (undefined8 *)
                           (*(longlong *)(param_1 + 0x60) + (ulonglong)(uVar12 - 1) * 0x48);
                  uVar12 = uVar12 + 1;
                  puVar5 = (undefined8 *)(*(longlong *)(param_1 + 0x60) + uVar11 * 0x48);
                  uVar20 = *puVar5;
                  uVar19 = puVar5[3];
                  uVar18 = puVar5[2];
                  puVar4[1] = puVar5[1];
                  *puVar4 = uVar20;
                  puVar4[3] = uVar19;
                  puVar4[2] = uVar18;
                  uVar20 = puVar5[4];
                  uVar19 = puVar5[7];
                  uVar18 = puVar5[6];
                  puVar4[5] = puVar5[5];
                  puVar4[4] = uVar20;
                  puVar4[7] = uVar19;
                  puVar4[6] = uVar18;
                  puVar4[8] = puVar5[8];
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

