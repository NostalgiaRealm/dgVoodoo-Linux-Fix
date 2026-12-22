/*
 * FUN_18001f1a8 at 18001f1a8
 * undefined __cdecl FUN_18001f1a8(undefined8 * param_1)
 * Address ranges: 18001f1a8-18001f453
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001f1a8(undefined8 *param_1)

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
  undefined8 *puVar17;
  longlong lVar18;
  undefined8 *puVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  longlong local_40 [2];
  
  local_40[0] = param_1[2];
  plVar15 = (longlong *)*param_1;
  uVar12 = *(uint *)(param_1 + 1);
  uVar1 = *(uint *)((longlong)param_1 + 0xc);
  uVar13 = *(uint *)(param_1 + 3);
  bVar6 = *(byte *)((longlong)param_1 + 0x1c);
  *(undefined4 *)((longlong)plVar15 + 0x43fc) = *(undefined4 *)(param_1 + 4);
  if (uVar13 != 0) {
    (**(code **)(*(longlong *)plVar15[0x660] + 0x50))((longlong *)plVar15[0x660],0,2);
    bVar6 = FUN_18000bab8((longlong *)plVar15[0x661],uVar12,uVar1,local_40,uVar13,(uint)bVar6);
    if ((bVar6 & 1) != 0) {
      if ((*(uint *)((longlong)plVar15 + 0x2be4) >> 1 & 1) != 0) {
        (**(code **)(*plVar15 + 0x2e0))(plVar15);
      }
      (**(code **)(*(longlong *)plVar15[0x660] + 0x90))();
    }
  }
  lVar18 = *(longlong *)((longlong)param_1 + 0x24);
  if (lVar18 != 0) {
    lVar16 = plVar15[0x668];
    uVar20 = *(ulonglong *)((longlong)param_1 + 0x2c);
    iVar2 = *(int *)((longlong)param_1 + 0x34);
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
        if (uVar14 <= uVar20) {
          if (uVar20 <= uVar14) break;
          uVar12 = uVar3 + 1;
          uVar10 = (ulonglong)uVar12;
          uVar3 = uVar13;
        }
        uVar13 = uVar3;
      } while (uVar13 != uVar12);
      if ((uint)uVar10 != uVar1) {
        uVar10 = uVar10 * 0x40;
        lVar8 = lVar11 + uVar10;
        if ((*(ulonglong *)(lVar11 + uVar10) == uVar20) &&
           (puVar9 = (undefined8 *)(lVar8 + 0x10), puVar9 != (undefined8 *)0x0)) {
          uVar1 = *(uint *)(lVar16 + 0x1858);
          uVar12 = (uVar1 + iVar2) - 1 & -uVar1;
          if (uVar12 == 0) {
            puVar17 = (undefined8 *)(lVar11 + (uVar10 | 0x20));
            puVar19 = (undefined8 *)(lVar11 + (uVar10 | 0x28));
          }
          else {
            uVar13 = (int)lVar18 - (int)uVar20;
            if (uVar1 == 0) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x18001f304);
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
              pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x18001f320);
              (*pcVar5)();
            }
            uVar13 = 0;
            if (uVar1 != 0) {
              uVar13 = uVar12 / uVar1;
            }
            puVar17 = (undefined8 *)(lVar8 + 0x20);
            puVar19 = (undefined8 *)(lVar8 + 0x28);
            *(uint *)(lVar7 + uVar10) = *(int *)(lVar7 + uVar10) - uVar13;
          }
          if (((*(int *)(lVar7 + uVar10) == 0) &&
              ((ulonglong)*(uint *)(lVar16 + 0x185c) < *(ulonglong *)(lVar8 + 0x18))) &&
             (*(int *)(lVar16 + 0x1860) == 0)) {
            thunk_FUN_180063220((LPVOID)*puVar9);
            thunk_FUN_180063220((LPVOID)*puVar17);
            thunk_FUN_180063220((LPVOID)*puVar19);
            uVar1 = *(uint *)(lVar16 + 0x1878);
            uVar12 = 0;
            if (uVar1 != 0) {
              uVar13 = uVar1;
              do {
                uVar3 = uVar13 + uVar12 >> 1;
                uVar10 = (ulonglong)uVar3;
                uVar14 = *(ulonglong *)(*(longlong *)(lVar16 + 0x1870) + uVar10 * 0x40);
                if (uVar14 <= uVar20) {
                  if (uVar20 <= uVar14) break;
                  uVar12 = uVar3 + 1;
                  uVar10 = (ulonglong)uVar12;
                  uVar3 = uVar13;
                }
                uVar13 = uVar3;
              } while (uVar13 != uVar12);
              if (((uint)uVar10 != uVar1) &&
                 (*(ulonglong *)(*(longlong *)(lVar16 + 0x1870) + uVar10 * 0x40) == uVar20)) {
                uVar12 = (uint)uVar10 + 1;
                if (uVar12 < uVar1) {
                  do {
                    puVar9 = (undefined8 *)
                             (*(longlong *)(lVar16 + 0x1870) + (ulonglong)(uVar12 - 1) * 0x40);
                    puVar17 = (undefined8 *)
                              (*(longlong *)(lVar16 + 0x1870) + (ulonglong)uVar12 * 0x40);
                    uVar12 = uVar12 + 1;
                    uVar23 = *puVar17;
                    uVar22 = puVar17[3];
                    uVar21 = puVar17[2];
                    puVar9[1] = puVar17[1];
                    *puVar9 = uVar23;
                    puVar9[3] = uVar22;
                    puVar9[2] = uVar21;
                    uVar23 = puVar17[4];
                    uVar22 = puVar17[7];
                    uVar21 = puVar17[6];
                    puVar9[5] = puVar17[5];
                    puVar9[4] = uVar23;
                    puVar9[7] = uVar22;
                    puVar9[6] = uVar21;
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

