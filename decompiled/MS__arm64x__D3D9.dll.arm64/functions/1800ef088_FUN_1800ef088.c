/*
 * FUN_1800ef088 at 1800ef088
 * undefined FUN_1800ef088(void)
 * Address ranges: 1800ef088-1800ef39b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ef088(longlong param_1,int param_2,int param_3,ulonglong param_4)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  (*__imp_KERNEL32_dll_EnterCriticalSection)();
  uVar3 = *(uint *)(param_1 + 0x48);
  uVar9 = 0;
  if (uVar3 != 0) {
    lVar8 = *(longlong *)(param_1 + 0x40);
    uVar10 = uVar3;
    do {
      uVar4 = uVar10 + uVar9 >> 1;
      uVar7 = (ulonglong)uVar4;
      uVar13 = *(ulonglong *)(lVar8 + uVar7 * 0x40);
      if (uVar13 <= param_4) {
        if (param_4 <= uVar13) break;
        uVar9 = uVar4 + 1;
        uVar7 = (ulonglong)uVar9;
        uVar4 = uVar10;
      }
      uVar10 = uVar4;
    } while (uVar10 != uVar9);
    if ((uint)uVar7 != uVar3) {
      uVar7 = uVar7 * 0x40;
      lVar1 = lVar8 + uVar7;
      if ((*(ulonglong *)(lVar8 + uVar7) == param_4) &&
         ((undefined8 *)(lVar1 + 0x10) != (undefined8 *)0x0)) {
        uVar3 = *(uint *)(param_1 + 0x28);
        uVar9 = (uVar3 + param_2) - 1 & -uVar3;
        if (uVar9 == 0) {
          piVar11 = (int *)(lVar8 + (uVar7 | 0x38));
          puVar15 = (undefined8 *)(lVar8 + (uVar7 | 0x20));
          puVar14 = (undefined8 *)(lVar8 + (uVar7 | 0x28));
        }
        else {
          uVar10 = param_3 - (int)param_4;
          if (uVar3 == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1800ef144);
            (*pcVar6)();
          }
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = (uVar10 + uVar9) / uVar3;
          }
          uVar5 = 0;
          if (uVar3 != 0) {
            uVar5 = uVar10 / uVar3;
          }
          puVar14 = (undefined8 *)(lVar1 + 0x28);
          lVar8 = *(longlong *)(lVar1 + 0x20);
          lVar2 = *(longlong *)(lVar1 + 0x28);
          puVar15 = (undefined8 *)(lVar1 + 0x20);
          if (uVar5 < uVar4) {
            uVar7 = (ulonglong)uVar5;
            do {
              uVar13 = -1L << (uVar7 & 0x3f);
              uVar3 = ((uint)uVar7 & 0xffffffc0) + 0x40;
              if (uVar4 < uVar3) {
                uVar13 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar4 & 0x3f) & uVar13;
              }
              *(ulonglong *)(lVar8 + (uVar7 >> 6) * 8) =
                   *(ulonglong *)(lVar8 + (uVar7 >> 6) * 8) & (uVar13 ^ 0xffffffffffffffff);
              uVar7 = (ulonglong)uVar3;
            } while (uVar3 < uVar4);
          }
          uVar7 = (ulonglong)uVar5 + 0x3f >> 6;
          uVar3 = uVar4 >> 6;
          if ((uint)uVar7 < uVar3) {
            do {
              uVar13 = -1L << (uVar7 & 0x3f);
              uVar10 = ((uint)uVar7 & 0xffffffc0) + 0x40;
              if (uVar3 < uVar10) {
                uVar13 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar3 & 0x3f) & uVar13;
              }
              *(ulonglong *)(lVar2 + (uVar7 >> 6) * 8) =
                   *(ulonglong *)(lVar2 + (uVar7 >> 6) * 8) & (uVar13 ^ 0xffffffffffffffff);
              uVar7 = (ulonglong)uVar10;
            } while (uVar10 < uVar3);
          }
          uVar12 = *(ulonglong *)(lVar2 + (ulonglong)(uVar5 >> 0xc) * 8);
          uVar13 = 1L << ((ulonglong)(uVar5 >> 6) & 0x3f);
          uVar7 = uVar12 & (uVar13 ^ 0xffffffffffffffff);
          if (*(longlong *)(lVar8 + (ulonglong)(uVar5 >> 6) * 8) == -1) {
            uVar7 = uVar13 | uVar12;
          }
          *(ulonglong *)(lVar2 + (ulonglong)(uVar5 >> 0xc) * 8) = uVar7;
          uVar10 = uVar3 - 1;
          if ((uVar4 & 0x3f) != 0) {
            uVar10 = uVar3;
          }
          uVar13 = *(ulonglong *)(lVar2 + (ulonglong)(uVar10 >> 6) * 8);
          uVar12 = 1L << ((ulonglong)uVar10 & 0x3f);
          uVar7 = uVar13 & (uVar12 ^ 0xffffffffffffffff);
          if (*(longlong *)(lVar8 + (ulonglong)uVar10 * 8) == -1) {
            uVar7 = uVar13 | uVar12;
          }
          *(ulonglong *)(lVar2 + (ulonglong)(uVar10 >> 6) * 8) = uVar7;
          uVar3 = *(uint *)(param_1 + 0x28);
          if (uVar3 == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1800ef268);
            (*pcVar6)();
          }
          uVar10 = 0;
          if (uVar3 != 0) {
            uVar10 = uVar9 / uVar3;
          }
          piVar11 = (int *)(lVar1 + 0x38);
          *(uint *)(lVar1 + 0x38) = *(int *)(lVar1 + 0x38) - uVar10;
        }
        if (((*piVar11 == 0) &&
            ((ulonglong)*(uint *)(param_1 + 0x2c) < *(ulonglong *)(lVar1 + 0x18))) &&
           (*(int *)(param_1 + 0x30) == 0)) {
          thunk_FUN_1800ffb38(*(undefined8 *)(lVar1 + 0x10));
          thunk_FUN_1800ffb38(*puVar15);
          thunk_FUN_1800ffb38(*puVar14);
          uVar3 = *(uint *)(param_1 + 0x48);
          uVar9 = 0;
          if (uVar3 != 0) {
            uVar10 = uVar3;
            do {
              uVar4 = uVar10 + uVar9 >> 1;
              uVar7 = (ulonglong)uVar4;
              uVar13 = *(ulonglong *)(*(longlong *)(param_1 + 0x40) + uVar7 * 0x40);
              if (uVar13 <= param_4) {
                if (param_4 <= uVar13) break;
                uVar9 = uVar4 + 1;
                uVar7 = (ulonglong)uVar9;
                uVar4 = uVar10;
              }
              uVar10 = uVar4;
            } while (uVar10 != uVar9);
            if (((uint)uVar7 != uVar3) &&
               (*(ulonglong *)(*(longlong *)(param_1 + 0x40) + uVar7 * 0x40) == param_4)) {
              uVar9 = (uint)uVar7 + 1;
              if (uVar9 < uVar3) {
                do {
                  puVar14 = (undefined8 *)
                            (*(longlong *)(param_1 + 0x40) + (ulonglong)(uVar9 - 1) * 0x40);
                  puVar15 = (undefined8 *)(*(longlong *)(param_1 + 0x40) + (ulonglong)uVar9 * 0x40);
                  uVar9 = uVar9 + 1;
                  uVar18 = *puVar15;
                  uVar17 = puVar15[3];
                  uVar16 = puVar15[2];
                  puVar14[1] = puVar15[1];
                  *puVar14 = uVar18;
                  puVar14[3] = uVar17;
                  puVar14[2] = uVar16;
                  uVar18 = puVar15[4];
                  uVar17 = puVar15[7];
                  uVar16 = puVar15[6];
                  puVar14[5] = puVar15[5];
                  puVar14[4] = uVar18;
                  puVar14[7] = uVar17;
                  puVar14[6] = uVar16;
                } while (uVar9 < *(uint *)(param_1 + 0x48));
              }
              *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
            }
          }
        }
      }
    }
  }
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(param_1);
  return;
}

