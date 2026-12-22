/*
 * FUN_180046778 at 180046778
 * undefined __cdecl FUN_180046778(longlong param_1, uint param_2)
 * Address ranges: 180046778-1800472c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180046778(longlong param_1,uint param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong *plVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  uint uVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  LPVOID pvVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  uVar15 = (ulonglong)param_2;
  lVar2 = param_1 + 0x9b8;
  lVar4 = param_1 + uVar15 * 0x28;
  lVar3 = param_1 + 0x918;
  iVar6 = *(int *)(lVar4 + 0x28) + -1;
  *(int *)(lVar4 + 0x28) = iVar6;
  if (iVar6 == 0) {
    lVar4 = param_1 + uVar15 * 0x20;
    lVar17 = uVar15 * 0x1b00;
    lVar5 = lVar17 + param_1;
    if (*(char *)(lVar5 + 0x1e03) != '\0') {
      *(undefined1 *)(lVar5 + 0x1e02) = 1;
      SignalObjectAndWait(*(HANDLE *)(lVar5 + 0x1c80),*(HANDLE *)(lVar5 + 0x1c78),0xffffffff,0);
      CloseHandle(*(HANDLE *)(lVar5 + 0x1c78));
      CloseHandle(*(HANDLE *)(lVar5 + 0x1c80));
      lVar14 = 0;
      do {
        CloseHandle(*(HANDLE *)(lVar5 + 0x1ca8 + lVar14 * 0x28));
        thunk_FUN_18005fca0(*(LPVOID *)(lVar5 + 0x1ca0 + lVar14 * 0x28));
        puVar16 = (undefined8 *)(lVar5 + 0x1c88 + lVar14 * 0x28);
        lVar14 = lVar14 + 1;
        puVar16[1] = 0;
        *puVar16 = 0;
        puVar16[3] = 0;
        puVar16[2] = 0;
        puVar16[4] = 0;
      } while (lVar14 != 8);
      *(undefined8 *)(lVar5 + 0x1c78) = 0;
      *(undefined8 *)(lVar5 + 0x1c80) = 0;
      FreeLibrary(*(HMODULE *)(lVar5 + 0x1c40));
      *(undefined8 *)(lVar5 + 0x1c50) = 0;
      *(undefined8 *)(lVar5 + 0x1c58) = 0;
      FreeLibrary(*(HMODULE *)(lVar5 + 0x1c48));
      *(undefined8 *)(lVar5 + 0x1c60) = 0;
      *(undefined8 *)(lVar5 + 0x1c40) = 0;
      *(undefined8 *)(lVar5 + 0x1c48) = 0;
      thunk_FUN_18005fca0(*(LPVOID *)(lVar5 + 0x1de0));
      *(undefined8 *)(lVar5 + 0x1dd0) = 0;
      *(undefined8 *)(lVar5 + 0x1dc8) = 0;
      *(undefined8 *)(lVar5 + 0x1de0) = 0;
      *(undefined8 *)(lVar5 + 0x1dd8) = 0;
      *(undefined8 *)(lVar5 + 0x1de8) = 0;
      *(undefined1 *)(lVar5 + 0x1e03) = 0;
    }
    FUN_1800498e0(*(longlong *)(lVar5 + 0x1e48) + 8,0);
    FUN_1800498e0(*(longlong *)(lVar5 + 0x1e58) + 8,0);
    uVar11 = 0;
    if (*(int *)(param_1 + 0x6c8) != 0) {
      do {
        plVar7 = *(longlong **)(*(longlong *)(param_1 + 0x6c0) + uVar11 * 8);
        (**(code **)(*plVar7 + 0x18))(plVar7,uVar15);
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0x6c8));
    }
    uVar11 = 0;
    if (*(int *)(lVar5 + 0x2394) != 0) {
      do {
        FUN_180042690(lVar5 + 0x2388,
                      *(LPVOID *)(*(longlong *)(lVar5 + 0x2388) + uVar11 * 0x48 + 0x40));
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar5 + 0x2394));
    }
    *(undefined4 *)(lVar5 + 0x2394) = 0;
    FUN_1800460a8(param_1,uVar15);
    FUN_180057f30(lVar5 + 0x1e60);
    FUN_180057f30(lVar5 + 0x1ef0);
    FUN_180057f30(lVar5 + 0x1f80);
    FUN_180057f30(lVar5 + 0x2010);
    FUN_180057f30(lVar5 + 0x20a0);
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar5 + 0x2130));
    uVar15 = 0;
    if (*(int *)(lVar5 + 0x2178) != 0) {
      if (*(int *)(lVar5 + 0x2178) == 0) {
        puVar16 = (undefined8 *)&DAT_00000008;
        puVar19 = (undefined8 *)&DAT_00000018;
        puVar12 = (undefined8 *)&DAT_00000020;
        goto LAB_180046a40;
      }
      do {
        lVar14 = *(longlong *)(lVar5 + 0x2170);
        uVar11 = uVar15 << 6;
        puVar16 = (undefined8 *)((uVar11 | 0x10) + lVar14);
        puVar19 = (undefined8 *)((uVar11 | 0x20) + lVar14);
        puVar12 = (undefined8 *)((uVar11 | 0x28) + lVar14);
LAB_180046a40:
        thunk_FUN_18005fca0((LPVOID)*puVar16);
        thunk_FUN_18005fca0((LPVOID)*puVar19);
        thunk_FUN_18005fca0((LPVOID)*puVar12);
        uVar1 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar5 + 0x2178));
    }
    thunk_FUN_18005fca0(*(LPVOID *)(lVar5 + 0x2168));
    *(undefined8 *)(lVar5 + 0x2168) = 0;
    *(undefined8 *)(lVar5 + 0x2170) = 0;
    *(undefined4 *)(lVar5 + 0x2178) = 0;
    *(undefined4 *)(lVar5 + 0x217c) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar5 + 0x2130));
    DeleteCriticalSection((LPCRITICAL_SECTION)(lVar5 + 0x2130));
    uVar15 = 0;
    if (*(int *)(lVar5 + 0x21d8) != 0) {
      if (*(int *)(lVar5 + 0x21d8) == 0) {
        puVar16 = (undefined8 *)&DAT_00000008;
        goto LAB_180046adc;
      }
      do {
        puVar16 = (undefined8 *)(*(longlong *)(lVar5 + 0x21d0) + uVar15 * 0x18 + 0x10);
LAB_180046adc:
        plVar7 = (longlong *)*puVar16;
        uVar11 = 0;
        if ((int)plVar7[1] != 0) {
          do {
            (**(code **)(*(longlong *)(lVar5 + 0x2180) + 8))
                      (lVar5 + 0x2180,*(undefined8 *)(*plVar7 + uVar11 * 0x10));
            plVar7 = (longlong *)*puVar16;
            uVar1 = (int)uVar11 + 1;
            uVar11 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(plVar7 + 1));
        }
        if (plVar7 != (longlong *)0x0) {
          thunk_FUN_18005fca0((LPVOID)*plVar7);
          FUN_18005fca0(plVar7);
        }
        uVar1 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar5 + 0x21d8));
    }
    thunk_FUN_18005fca0(*(LPVOID *)(lVar5 + 0x21c8));
    *(undefined8 *)(lVar5 + 0x21c8) = 0;
    *(undefined8 *)(lVar5 + 0x21d0) = 0;
    *(undefined4 *)(lVar5 + 0x21d8) = 0;
    *(undefined4 *)(lVar5 + 0x21dc) = 0;
    thunk_FUN_18005fca0(*(LPVOID *)(lVar5 + 0x21e0));
    *(undefined8 *)(lVar5 + 0x21e0) = 0;
    *(undefined8 *)(lVar5 + 0x21e8) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)(lVar5 + 0x2198));
    uVar15 = 0;
    if (*(int *)(lVar5 + 0x2250) != 0) {
      if (*(int *)(lVar5 + 0x2250) == 0) {
        puVar16 = (undefined8 *)&DAT_00000008;
        goto LAB_180046bc0;
      }
      do {
        puVar16 = (undefined8 *)(*(longlong *)(lVar5 + 0x2248) + uVar15 * 0x18 + 0x10);
LAB_180046bc0:
        plVar7 = (longlong *)*puVar16;
        uVar11 = 0;
        if ((int)plVar7[1] != 0) {
          do {
            (**(code **)(*(longlong *)(lVar5 + 0x21f8) + 8))
                      (lVar5 + 0x21f8,*(undefined8 *)(*plVar7 + uVar11 * 0x10));
            plVar7 = (longlong *)*puVar16;
            uVar1 = (int)uVar11 + 1;
            uVar11 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(plVar7 + 1));
        }
        if (plVar7 != (longlong *)0x0) {
          thunk_FUN_18005fca0((LPVOID)*plVar7);
          FUN_18005fca0(plVar7);
        }
        uVar1 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar5 + 0x2250));
    }
    thunk_FUN_18005fca0(*(LPVOID *)(lVar5 + 0x2240));
    *(undefined8 *)(lVar5 + 0x2240) = 0;
    *(undefined8 *)(lVar5 + 0x2248) = 0;
    *(undefined4 *)(lVar5 + 0x2250) = 0;
    *(undefined4 *)(lVar5 + 0x2254) = 0;
    thunk_FUN_18005fca0(*(LPVOID *)(lVar5 + 0x2258));
    *(undefined8 *)(lVar5 + 0x2258) = 0;
    *(undefined8 *)(lVar5 + 0x2260) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)(lVar5 + 0x2210));
    plVar7 = *(longlong **)(param_1 + 0x1b900);
    lVar14 = *(longlong *)(lVar5 + 0x1e48);
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar7 + 5));
    FUN_180044490(plVar7,0,lVar14);
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar7 + 5));
    plVar7 = *(longlong **)(param_1 + 0x1b900);
    lVar14 = *(longlong *)(lVar5 + 0x1e58);
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar7 + 5));
    FUN_180044490(plVar7,0,lVar14);
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar7 + 5));
    plVar7 = *(longlong **)(param_1 + 0x1b900);
    lVar14 = *(longlong *)(lVar5 + 0x1e40);
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar7 + 5));
    FUN_180044490(plVar7,lVar14,0);
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar7 + 5));
    plVar7 = *(longlong **)(param_1 + 0x1b900);
    lVar14 = *(longlong *)(lVar5 + 0x1e50);
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar7 + 5));
    FUN_180044490(plVar7,lVar14,0);
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar7 + 5));
    uVar8 = FUN_18005fca0(*(LPVOID *)(lVar5 + 0x1ba8));
    *(undefined8 *)(lVar5 + 0x1ba8) = 0;
    *(undefined8 *)(lVar5 + 0x1bb0) = 0;
    uVar8 = FUN_180047b28(uVar8,0x2b,lVar5 + 0x1a40);
    uVar8 = FUN_180047b28(uVar8,2,lVar5 + 0x1b98);
    FUN_180047b28(uVar8,4,lVar5 + 0x1a20);
    if (*(uint *)(lVar5 + 0x233c) != 0) {
      lVar14 = *(longlong *)(lVar3 + lVar17);
      uVar15 = (ulonglong)*(uint *)(lVar5 + 0x233c);
      do {
        uVar1 = (int)uVar15 - 1;
        uVar15 = (ulonglong)uVar1;
        lVar10 = *(longlong *)(lVar5 + 0x2330) + uVar15 * 0x18;
        plVar7 = *(longlong **)(lVar10 + 0x10);
        if (*(uint *)(plVar7 + 1) != 0) {
          uVar11 = (ulonglong)*(uint *)(plVar7 + 1);
          do {
            uVar13 = (int)uVar11 - 1;
            uVar11 = (ulonglong)uVar13;
            plVar9 = (longlong *)(*plVar7 + uVar11 * 0xa8);
            if (*plVar9 == lVar14) {
              FUN_1800446c0(*(longlong *)(lVar5 + 0x2318),plVar9[0x14],&LAB_1800433e8,1);
              FUN_1800435b8(plVar7,uVar13);
              *(int *)(lVar5 + 0x2340) = *(int *)(lVar5 + 0x2340) + -1;
            }
          } while (uVar13 != 0);
        }
        if ((int)plVar7[1] == 0) {
          FUN_1800433f8((longlong *)(lVar5 + 0x2330),(ulonglong *)(lVar10 + 8));
        }
      } while (uVar1 != 0);
    }
    lVar14 = *(longlong *)(lVar2 + lVar17);
    uVar1 = *(uint *)(lVar5 + 0x2354);
    uVar15 = (ulonglong)uVar1;
    while (uVar11 = uVar15, uVar1 != 0) {
      uVar1 = (int)uVar11 - 1;
      uVar15 = (ulonglong)uVar1;
      lVar10 = *(longlong *)(lVar5 + 0x2348) + uVar15 * 0x28;
      if (*(longlong *)(lVar10 + 8) == lVar14) {
        plVar7 = *(longlong **)(lVar10 + 0x20);
        FUN_1800446c0(*(longlong *)(lVar5 + 0x2358),(ulonglong)plVar7,(undefined *)0x0,1);
        (**(code **)(*plVar7 + 0x10))(plVar7);
        while( true ) {
          uVar13 = (uint)uVar11;
          if (*(uint *)(lVar5 + 0x2354) <= uVar13) break;
          puVar16 = (undefined8 *)(*(longlong *)(lVar5 + 0x2348) + (ulonglong)(uVar13 - 1) * 0x28);
          puVar19 = (undefined8 *)(*(longlong *)(lVar5 + 0x2348) + uVar11 * 0x28);
          uVar22 = *puVar19;
          uVar21 = puVar19[3];
          uVar8 = puVar19[2];
          puVar16[1] = puVar19[1];
          *puVar16 = uVar22;
          puVar16[3] = uVar21;
          puVar16[2] = uVar8;
          puVar16[4] = puVar19[4];
          uVar11 = (ulonglong)(uVar13 + 1);
        }
        *(uint *)(lVar5 + 0x2354) = *(uint *)(lVar5 + 0x2354) - 1;
      }
    }
    if (*(ulonglong *)(lVar3 + lVar17) != 0) {
      FUN_1800446c0(*(longlong *)(param_1 + 0x1b900),*(ulonglong *)(lVar3 + lVar17),(undefined *)0x0
                    ,1);
    }
    if (*(ulonglong *)(lVar2 + lVar17) != 0) {
      FUN_1800446c0(*(longlong *)(param_1 + 0x1b900),*(ulonglong *)(lVar2 + lVar17),(undefined *)0x0
                    ,1);
    }
    uVar15 = 0;
    if (*(int *)(lVar5 + 0x22ac) != 0) {
      do {
        plVar7 = *(longlong **)(lVar5 + 0x22b0);
        pvVar20 = *(LPVOID *)(*(longlong *)(lVar5 + 0x22a0) + uVar15 * 0x48 + 0x40);
        if (*(uint *)((longlong)plVar7 + 0x24) != 0) {
          uVar11 = (ulonglong)*(uint *)((longlong)plVar7 + 0x24);
          do {
            uVar1 = (int)uVar11 - 1;
            uVar11 = (ulonglong)uVar1;
            lVar14 = plVar7[3] + uVar11 * 0x18;
            plVar9 = *(longlong **)(lVar14 + 0x10);
            if (*(uint *)(plVar9 + 1) != 0) {
              uVar18 = (ulonglong)*(uint *)(plVar9 + 1);
              do {
                uVar13 = (int)uVar18 - 1;
                uVar18 = (ulonglong)uVar13;
                lVar10 = *plVar9 + uVar18 * 0xa8;
                if (*(LPVOID *)(lVar10 + 0x50) == pvVar20) {
                  FUN_1800446c0(*plVar7,*(ulonglong *)(lVar10 + 0xa0),&LAB_1800433e8,1);
                  FUN_1800435b8(plVar9,uVar13);
                  *(int *)(plVar7 + 5) = (int)plVar7[5] + -1;
                }
              } while (uVar13 != 0);
            }
            if ((int)plVar9[1] == 0) {
              FUN_1800433f8(plVar7 + 3,(ulonglong *)(lVar14 + 8));
            }
          } while (uVar1 != 0);
        }
        FUN_18005fca0(pvVar20);
        uVar1 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar5 + 0x22ac));
    }
    *(undefined4 *)(lVar5 + 0x22ac) = 0;
    uVar15 = 0;
    if (*(int *)(lVar5 + 0x22c4) != 0) {
      do {
        pvVar20 = *(LPVOID *)(*(longlong *)(lVar5 + 0x22b8) + uVar15 * 0x158 + 0x150);
        FUN_180043190(*(longlong **)(lVar5 + 0x22c8),(longlong)pvVar20);
        FUN_18005fca0(pvVar20);
        uVar1 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar5 + 0x22c4));
    }
    *(undefined4 *)(lVar5 + 0x22c4) = 0;
    uVar15 = 0;
    if (*(int *)(lVar5 + 0x22dc) != 0) {
      do {
        pvVar20 = *(LPVOID *)(*(longlong *)(lVar5 + 0x22d0) + uVar15 * 0x158 + 0x150);
        FUN_180043190(*(longlong **)(lVar5 + 0x22e0),(longlong)pvVar20);
        FUN_18005fca0(pvVar20);
        uVar1 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar5 + 0x22dc));
    }
    *(undefined4 *)(lVar5 + 0x22dc) = 0;
    uVar15 = 0;
    if (*(int *)(lVar5 + 0x22f4) != 0) {
      do {
        pvVar20 = *(LPVOID *)(*(longlong *)(lVar5 + 0x22e8) + uVar15 * 0x40 + 0x38);
        FUN_180043258(*(longlong **)(lVar5 + 0x22f8),(longlong)pvVar20);
        FUN_18005fca0(pvVar20);
        uVar1 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar5 + 0x22f4));
    }
    *(undefined4 *)(lVar5 + 0x22f4) = 0;
    uVar15 = 0;
    if (*(int *)(lVar5 + 0x230c) != 0) {
      do {
        FUN_1800422c8(lVar5 + 0x2300,
                      *(longlong **)(*(longlong *)(lVar5 + 0x2300) + uVar15 * 0x18 + 0x10));
        uVar1 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar5 + 0x230c));
    }
    *(undefined4 *)(lVar5 + 0x230c) = 0;
    uVar15 = 0;
    if (*(int *)(lVar5 + 0x233c) != 0) {
      do {
        uVar11 = 0;
        plVar7 = *(longlong **)(*(longlong *)(lVar5 + 0x2330) + uVar15 * 0x18 + 0x10);
        if ((int)plVar7[1] != 0) {
          do {
            FUN_1800446c0(*(longlong *)(lVar5 + 0x2318),
                          *(ulonglong *)(*plVar7 + uVar11 * 0xa8 + 0xa0),(undefined *)0x0,1);
            (**(code **)(**(longlong **)(*plVar7 + uVar11 * 0xa8 + 0xa0) + 0x10))();
            uVar1 = (int)uVar11 + 1;
            uVar11 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(plVar7 + 1));
        }
        uVar1 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar5 + 0x233c));
      uVar15 = 0;
      if (*(uint *)(lVar5 + 0x233c) != 0) {
        do {
          puVar16 = *(undefined8 **)(*(longlong *)(lVar5 + 0x2330) + uVar15 * 0x18 + 0x10);
          if (puVar16 != (undefined8 *)0x0) {
            thunk_FUN_18005fca0((LPVOID)*puVar16);
            FUN_18005fca0(puVar16);
          }
          uVar1 = (int)uVar15 + 1;
          uVar15 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(lVar5 + 0x233c));
      }
    }
    *(undefined8 *)(lVar5 + 0x233c) = 0;
    (**(code **)(**(longlong **)(lVar2 + lVar17) + 0x10))();
    *(undefined8 *)(lVar2 + lVar17) = 0;
    (**(code **)(**(longlong **)(lVar3 + lVar17) + 0x10))();
    *(undefined8 *)(lVar3 + lVar17) = 0;
    *(undefined8 *)(lVar5 + 0x22b0) = 0;
    *(undefined8 *)(lVar5 + 0x22c8) = 0;
    *(undefined8 *)(lVar5 + 0x22e0) = 0;
    *(undefined8 *)(lVar5 + 0x22f8) = 0;
    *(undefined8 *)(lVar5 + 0x2310) = 0;
    FUN_1800462a8(param_1,(ulonglong)param_2);
    if (*(longlong *)(lVar4 + 0x6d0) != 0) {
      (**(code **)(**(longlong **)(lVar4 + 0x6d8) + 0x10))();
      *(undefined8 *)(lVar4 + 0x6d8) = 0;
      (**(code **)(**(longlong **)(lVar4 + 0x6d0) + 0x10))();
      *(undefined8 *)(lVar4 + 0x6d0) = 0;
    }
  }
  return;
}

