/*
 * FUN_18001e978 at 18001e978
 * undefined __cdecl FUN_18001e978(undefined8 * param_1)
 * Address ranges: 18001e978-18001ec17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001e978(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  byte bVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong *plVar15;
  longlong lVar16;
  longlong *plVar17;
  undefined8 *puVar18;
  longlong lVar19;
  undefined8 *puVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  plVar15 = (longlong *)*param_1;
  uVar12 = *(uint *)(param_1 + 1);
  uVar1 = *(uint *)((longlong)param_1 + 0xc);
  plVar17 = (longlong *)param_1[2];
  bVar6 = *(byte *)(param_1 + 3);
  *(undefined4 *)((longlong)plVar15 + 0x43fc) = *(undefined4 *)((longlong)param_1 + 0x1c);
  (**(code **)(*(longlong *)plVar15[0x660] + 0x50))((longlong *)plVar15[0x660],0,2);
  bVar6 = FUN_18000bab8((longlong *)plVar15[0x661],uVar12,uVar1,plVar17,0,(uint)bVar6);
  if ((bVar6 & 1) != 0) {
    if ((*(uint *)((longlong)plVar15 + 0x2be4) >> 1 & 1) != 0) {
      (**(code **)(*plVar15 + 0x2e0))(plVar15);
    }
    (**(code **)(*(longlong *)plVar15[0x660] + 0x90))();
  }
  lVar19 = param_1[4];
  if (lVar19 != 0) {
    lVar16 = plVar15[0x668];
    uVar21 = param_1[5];
    iVar2 = *(int *)(param_1 + 6);
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar16 + 0x1830));
    uVar1 = *(uint *)(lVar16 + 0x1878);
    uVar12 = 0;
    if (uVar1 != 0) {
      lVar11 = *(longlong *)(lVar16 + 0x1870);
      lVar7 = lVar11 + 0x38;
      uVar13 = uVar1;
      do {
        uVar3 = uVar13 + uVar12 >> 1;
        uVar10 = (ulonglong)uVar3;
        uVar14 = *(ulonglong *)(lVar11 + uVar10 * 0x40);
        if (uVar14 <= uVar21) {
          if (uVar21 <= uVar14) break;
          uVar12 = uVar3 + 1;
          uVar10 = (ulonglong)uVar12;
          uVar3 = uVar13;
        }
        uVar13 = uVar3;
      } while (uVar13 != uVar12);
      if ((uint)uVar10 != uVar1) {
        uVar10 = uVar10 * 0x40;
        lVar8 = lVar11 + uVar10;
        if ((*(ulonglong *)(lVar11 + uVar10) == uVar21) &&
           (puVar9 = (undefined8 *)(lVar8 + 0x10), puVar9 != (undefined8 *)0x0)) {
          uVar1 = *(uint *)(lVar16 + 0x1858);
          uVar12 = (uVar1 + iVar2) - 1 & -uVar1;
          if (uVar12 == 0) {
            puVar18 = (undefined8 *)(lVar11 + (uVar10 | 0x20));
            puVar20 = (undefined8 *)(lVar11 + (uVar10 | 0x28));
          }
          else {
            uVar13 = (int)lVar19 - (int)uVar21;
            if (uVar1 == 0) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x18001eac8);
              (*pcVar5)();
            }
            uVar3 = 0;
            if (uVar1 != 0) {
              uVar3 = (uVar12 + uVar13) / uVar1;
            }
            uVar4 = 0;
            if (uVar1 != 0) {
              uVar4 = uVar13 / uVar1;
            }
            lVar7 = FUN_180060a28(lVar7,*(longlong *)(lVar8 + 0x20),*(longlong *)(lVar8 + 0x28),
                                  uVar4,uVar3);
            uVar1 = *(uint *)(lVar16 + 0x1858);
            if (uVar1 == 0) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x18001eae4);
              (*pcVar5)();
            }
            uVar13 = 0;
            if (uVar1 != 0) {
              uVar13 = uVar12 / uVar1;
            }
            puVar18 = (undefined8 *)(lVar8 + 0x20);
            puVar20 = (undefined8 *)(lVar8 + 0x28);
            *(uint *)(lVar7 + uVar10) = *(int *)(lVar7 + uVar10) - uVar13;
          }
          if (((*(int *)(lVar7 + uVar10) == 0) &&
              ((ulonglong)*(uint *)(lVar16 + 0x185c) < *(ulonglong *)(lVar8 + 0x18))) &&
             (*(int *)(lVar16 + 0x1860) == 0)) {
            thunk_FUN_180063220((LPVOID)*puVar9);
            thunk_FUN_180063220((LPVOID)*puVar18);
            thunk_FUN_180063220((LPVOID)*puVar20);
            uVar1 = *(uint *)(lVar16 + 0x1878);
            uVar12 = 0;
            if (uVar1 != 0) {
              uVar13 = uVar1;
              do {
                uVar3 = uVar13 + uVar12 >> 1;
                uVar10 = (ulonglong)uVar3;
                uVar14 = *(ulonglong *)(*(longlong *)(lVar16 + 0x1870) + uVar10 * 0x40);
                if (uVar14 <= uVar21) {
                  if (uVar21 <= uVar14) break;
                  uVar12 = uVar3 + 1;
                  uVar10 = (ulonglong)uVar12;
                  uVar3 = uVar13;
                }
                uVar13 = uVar3;
              } while (uVar13 != uVar12);
              if (((uint)uVar10 != uVar1) &&
                 (*(ulonglong *)(*(longlong *)(lVar16 + 0x1870) + uVar10 * 0x40) == uVar21)) {
                uVar12 = (uint)uVar10 + 1;
                if (uVar12 < uVar1) {
                  do {
                    puVar9 = (undefined8 *)
                             (*(longlong *)(lVar16 + 0x1870) + (ulonglong)(uVar12 - 1) * 0x40);
                    puVar18 = (undefined8 *)
                              (*(longlong *)(lVar16 + 0x1870) + (ulonglong)uVar12 * 0x40);
                    uVar12 = uVar12 + 1;
                    uVar24 = *puVar18;
                    uVar23 = puVar18[3];
                    uVar22 = puVar18[2];
                    puVar9[1] = puVar18[1];
                    *puVar9 = uVar24;
                    puVar9[3] = uVar23;
                    puVar9[2] = uVar22;
                    uVar24 = puVar18[4];
                    uVar23 = puVar18[7];
                    uVar22 = puVar18[6];
                    puVar9[5] = puVar18[5];
                    puVar9[4] = uVar24;
                    puVar9[7] = uVar23;
                    puVar9[6] = uVar22;
                  } while (uVar12 < *(uint *)(lVar16 + 0x1878));
                }
                *(int *)(lVar16 + 0x1878) = *(int *)(lVar16 + 0x1878) + -1;
              }
            }
          }
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar16 + 0x1830));
  }
  return;
}

