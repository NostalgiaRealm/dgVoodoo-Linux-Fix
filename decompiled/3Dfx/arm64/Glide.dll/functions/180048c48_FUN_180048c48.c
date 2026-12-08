/*
 * FUN_180048c48 at 180048c48
 * undefined __cdecl FUN_180048c48(longlong param_1, uint param_2)
 * Address ranges: 180048c48-18004965b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048c48(longlong param_1,uint param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  uint uVar13;
  LPVOID pvVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  uVar11 = (ulonglong)param_2;
  lVar2 = param_1 + uVar11 * 0x28;
  iVar4 = *(int *)(lVar2 + 0x28) + -1;
  *(int *)(lVar2 + 0x28) = iVar4;
  if (iVar4 == 0) {
    lVar2 = param_1 + uVar11 * 0x20;
    lVar8 = param_1 + uVar11 * 0x1b00;
    if (*(char *)(lVar8 + 0x1e03) != '\0') {
      *(undefined1 *)(lVar8 + 0x1e02) = 1;
      SignalObjectAndWait(*(HANDLE *)(lVar8 + 0x1c80),*(HANDLE *)(lVar8 + 0x1c78),0xffffffff,0);
      CloseHandle(*(HANDLE *)(lVar8 + 0x1c78));
      CloseHandle(*(HANDLE *)(lVar8 + 0x1c80));
      lVar9 = 0;
      do {
        CloseHandle(*(HANDLE *)(lVar8 + 0x1ca8 + lVar9 * 0x28));
        thunk_FUN_180060b48(*(LPVOID *)(lVar8 + 0x1ca0 + lVar9 * 0x28));
        lVar3 = lVar8 + lVar9 * 0x28;
        lVar9 = lVar9 + 1;
        *(undefined8 *)(lVar3 + 0x1c90) = 0;
        *(undefined8 *)(lVar3 + 0x1c88) = 0;
        *(undefined8 *)(lVar3 + 0x1ca0) = 0;
        *(undefined8 *)(lVar3 + 0x1c98) = 0;
        *(undefined8 *)(lVar3 + 0x1ca8) = 0;
      } while (lVar9 != 8);
      *(undefined8 *)(lVar8 + 0x1c78) = 0;
      *(undefined8 *)(lVar8 + 0x1c80) = 0;
      FreeLibrary(*(HMODULE *)(lVar8 + 0x1c40));
      *(undefined8 *)(lVar8 + 0x1c50) = 0;
      *(undefined8 *)(lVar8 + 0x1c58) = 0;
      FreeLibrary(*(HMODULE *)(lVar8 + 0x1c48));
      *(undefined8 *)(lVar8 + 0x1c60) = 0;
      *(undefined8 *)(lVar8 + 0x1c40) = 0;
      *(undefined8 *)(lVar8 + 0x1c48) = 0;
      thunk_FUN_180060b48(*(LPVOID *)(lVar8 + 0x1de0));
      *(undefined8 *)(lVar8 + 0x1dd0) = 0;
      *(undefined8 *)(lVar8 + 0x1dc8) = 0;
      *(undefined8 *)(lVar8 + 0x1de0) = 0;
      *(undefined8 *)(lVar8 + 0x1dd8) = 0;
      *(undefined8 *)(lVar8 + 0x1de8) = 0;
      *(undefined1 *)(lVar8 + 0x1e03) = 0;
    }
    FUN_18004bc20(*(longlong *)(lVar8 + 0x1e48) + 8,0);
    FUN_18004bc20(*(longlong *)(lVar8 + 0x1e58) + 8,0);
    uVar10 = 0;
    if (*(int *)(param_1 + 0x6c8) != 0) {
      do {
        plVar5 = *(longlong **)(*(longlong *)(param_1 + 0x6c0) + uVar10 * 8);
        (**(code **)(*plVar5 + 0x18))(plVar5,uVar11);
        uVar1 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0x6c8));
    }
    uVar10 = 0;
    if (*(int *)(lVar8 + 0x2394) != 0) {
      do {
        FUN_180045140(lVar8 + 0x2388,
                      *(LPVOID *)(*(longlong *)(lVar8 + 0x2388) + uVar10 * 0x48 + 0x40));
        uVar1 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar8 + 0x2394));
    }
    *(undefined4 *)(lVar8 + 0x2394) = 0;
    FUN_180048598(param_1,uVar11);
    FUN_180058da8(lVar8 + 0x1e60);
    FUN_180058da8(lVar8 + 0x1ef0);
    FUN_180058da8(lVar8 + 0x1f80);
    FUN_180058da8(lVar8 + 0x2010);
    FUN_180058da8(lVar8 + 0x20a0);
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar8 + 0x2130));
    uVar11 = 0;
    if (*(int *)(lVar8 + 0x2178) != 0) {
      if (*(int *)(lVar8 + 0x2178) == 0) {
        puVar12 = (undefined8 *)&DAT_00000008;
        puVar16 = (undefined8 *)&DAT_00000018;
        puVar15 = (undefined8 *)&DAT_00000020;
        goto LAB_180048edc;
      }
      do {
        lVar9 = *(longlong *)(lVar8 + 0x2170);
        uVar10 = uVar11 << 6;
        puVar12 = (undefined8 *)((uVar10 | 0x10) + lVar9);
        puVar16 = (undefined8 *)((uVar10 | 0x20) + lVar9);
        puVar15 = (undefined8 *)((uVar10 | 0x28) + lVar9);
LAB_180048edc:
        thunk_FUN_180060b48((LPVOID)*puVar12);
        thunk_FUN_180060b48((LPVOID)*puVar16);
        thunk_FUN_180060b48((LPVOID)*puVar15);
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar8 + 0x2178));
    }
    thunk_FUN_180060b48(*(LPVOID *)(lVar8 + 0x2168));
    *(undefined8 *)(lVar8 + 0x2168) = 0;
    *(undefined8 *)(lVar8 + 0x2170) = 0;
    *(undefined4 *)(lVar8 + 0x2178) = 0;
    *(undefined4 *)(lVar8 + 0x217c) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar8 + 0x2130));
    DeleteCriticalSection((LPCRITICAL_SECTION)(lVar8 + 0x2130));
    uVar11 = 0;
    if (*(int *)(lVar8 + 0x21d8) != 0) {
      if (*(int *)(lVar8 + 0x21d8) == 0) {
        puVar12 = (undefined8 *)&DAT_00000008;
        goto LAB_180048f70;
      }
      do {
        puVar12 = (undefined8 *)(*(longlong *)(lVar8 + 0x21d0) + uVar11 * 0x18 + 0x10);
LAB_180048f70:
        plVar5 = (longlong *)*puVar12;
        if ((int)plVar5[1] != 0) {
          uVar10 = 0;
          do {
            (**(code **)(*(longlong *)(lVar8 + 0x2180) + 8))
                      (lVar8 + 0x2180,*(undefined8 *)(*plVar5 + uVar10 * 0x10));
            plVar5 = (longlong *)*puVar12;
            uVar1 = (int)uVar10 + 1;
            uVar10 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(plVar5 + 1));
        }
        if (plVar5 != (longlong *)0x0) {
          thunk_FUN_180060b48((LPVOID)*plVar5);
          FUN_180060b48(plVar5);
        }
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar8 + 0x21d8));
    }
    thunk_FUN_180060b48(*(LPVOID *)(lVar8 + 0x21c8));
    *(undefined8 *)(lVar8 + 0x21c8) = 0;
    *(undefined8 *)(lVar8 + 0x21d0) = 0;
    *(undefined4 *)(lVar8 + 0x21d8) = 0;
    *(undefined4 *)(lVar8 + 0x21dc) = 0;
    thunk_FUN_180060b48(*(LPVOID *)(lVar8 + 0x21e0));
    *(undefined8 *)(lVar8 + 0x21e0) = 0;
    *(undefined8 *)(lVar8 + 0x21e8) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)(lVar8 + 0x2198));
    uVar11 = 0;
    if (*(int *)(lVar8 + 0x2250) != 0) {
      if (*(int *)(lVar8 + 0x2250) == 0) {
        puVar12 = (undefined8 *)&DAT_00000008;
        goto LAB_180049048;
      }
      do {
        puVar12 = (undefined8 *)(*(longlong *)(lVar8 + 0x2248) + uVar11 * 0x18 + 0x10);
LAB_180049048:
        plVar5 = (longlong *)*puVar12;
        if ((int)plVar5[1] != 0) {
          uVar10 = 0;
          do {
            (**(code **)(*(longlong *)(lVar8 + 0x21f8) + 8))
                      (lVar8 + 0x21f8,*(undefined8 *)(*plVar5 + uVar10 * 0x10));
            plVar5 = (longlong *)*puVar12;
            uVar1 = (int)uVar10 + 1;
            uVar10 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(plVar5 + 1));
        }
        if (plVar5 != (longlong *)0x0) {
          thunk_FUN_180060b48((LPVOID)*plVar5);
          FUN_180060b48(plVar5);
        }
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar8 + 0x2250));
    }
    thunk_FUN_180060b48(*(LPVOID *)(lVar8 + 0x2240));
    *(undefined8 *)(lVar8 + 0x2240) = 0;
    *(undefined8 *)(lVar8 + 0x2248) = 0;
    *(undefined4 *)(lVar8 + 0x2250) = 0;
    *(undefined4 *)(lVar8 + 0x2254) = 0;
    thunk_FUN_180060b48(*(LPVOID *)(lVar8 + 0x2258));
    *(undefined8 *)(lVar8 + 0x2258) = 0;
    *(undefined8 *)(lVar8 + 0x2260) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)(lVar8 + 0x2210));
    plVar5 = *(longlong **)(param_1 + 0x1b900);
    lVar9 = *(longlong *)(lVar8 + 0x1e48);
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar5 + 5));
    FUN_180046980(plVar5,0,lVar9);
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar5 + 5));
    plVar5 = *(longlong **)(param_1 + 0x1b900);
    lVar9 = *(longlong *)(lVar8 + 0x1e58);
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar5 + 5));
    FUN_180046980(plVar5,0,lVar9);
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar5 + 5));
    plVar5 = *(longlong **)(param_1 + 0x1b900);
    lVar9 = *(longlong *)(lVar8 + 0x1e40);
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar5 + 5));
    FUN_180046980(plVar5,lVar9,0);
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar5 + 5));
    plVar5 = *(longlong **)(param_1 + 0x1b900);
    lVar9 = *(longlong *)(lVar8 + 0x1e50);
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar5 + 5));
    FUN_180046980(plVar5,lVar9,0);
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar5 + 5));
    uVar6 = FUN_180060b48(*(LPVOID *)(lVar8 + 0x1ba8));
    *(undefined8 *)(lVar8 + 0x1ba8) = 0;
    *(undefined8 *)(lVar8 + 0x1bb0) = 0;
    uVar6 = FUN_180049eb0(uVar6,0x2b,lVar8 + 0x1a40);
    uVar6 = FUN_180049eb0(uVar6,2,lVar8 + 0x1b98);
    FUN_180049eb0(uVar6,4,lVar8 + 0x1a20);
    if (*(uint *)(lVar8 + 0x233c) != 0) {
      lVar9 = *(longlong *)(lVar8 + 0x918);
      uVar11 = (ulonglong)*(uint *)(lVar8 + 0x233c);
      do {
        uVar1 = (int)uVar11 - 1;
        uVar11 = (ulonglong)uVar1;
        lVar3 = *(longlong *)(lVar8 + 0x2330) + uVar11 * 0x18;
        plVar5 = *(longlong **)(lVar3 + 0x10);
        if (*(uint *)(plVar5 + 1) != 0) {
          uVar10 = (ulonglong)*(uint *)(plVar5 + 1);
          do {
            uVar13 = (int)uVar10 - 1;
            uVar10 = (ulonglong)uVar13;
            plVar7 = (longlong *)(*plVar5 + uVar10 * 0xa8);
            if (*plVar7 == lVar9) {
              FUN_180046ba8(*(longlong *)(lVar8 + 0x2318),plVar7[0x14],&LAB_180045c20,1);
              FUN_180045df8(plVar5,uVar13);
              *(int *)(lVar8 + 0x2340) = *(int *)(lVar8 + 0x2340) + -1;
            }
          } while (uVar13 != 0);
        }
        if ((int)plVar5[1] == 0) {
          FUN_180045c30((longlong *)(lVar8 + 0x2330),(ulonglong *)(lVar3 + 8));
        }
      } while (uVar1 != 0);
    }
    lVar9 = *(longlong *)(lVar8 + 0x9b8);
    uVar1 = *(uint *)(lVar8 + 0x2354);
    uVar11 = (ulonglong)uVar1;
    while (uVar10 = uVar11, uVar1 != 0) {
      uVar1 = (int)uVar10 - 1;
      uVar11 = (ulonglong)uVar1;
      lVar3 = *(longlong *)(lVar8 + 0x2348) + uVar11 * 0x28;
      if (*(longlong *)(lVar3 + 8) == lVar9) {
        plVar5 = *(longlong **)(lVar3 + 0x20);
        FUN_180046ba8(*(longlong *)(lVar8 + 0x2358),(ulonglong)plVar5,(undefined *)0x0,1);
        (**(code **)(*plVar5 + 0x10))(plVar5);
        while( true ) {
          uVar13 = (uint)uVar10;
          if (*(uint *)(lVar8 + 0x2354) <= uVar13) break;
          puVar12 = (undefined8 *)(*(longlong *)(lVar8 + 0x2348) + (ulonglong)(uVar13 - 1) * 0x28);
          puVar16 = (undefined8 *)(*(longlong *)(lVar8 + 0x2348) + uVar10 * 0x28);
          uVar18 = *puVar16;
          uVar17 = puVar16[3];
          uVar6 = puVar16[2];
          puVar12[1] = puVar16[1];
          *puVar12 = uVar18;
          puVar12[3] = uVar17;
          puVar12[2] = uVar6;
          puVar12[4] = puVar16[4];
          uVar10 = (ulonglong)(uVar13 + 1);
        }
        *(uint *)(lVar8 + 0x2354) = *(uint *)(lVar8 + 0x2354) - 1;
      }
    }
    if (*(ulonglong *)(lVar8 + 0x918) != 0) {
      FUN_180046ba8(*(longlong *)(param_1 + 0x1b900),*(ulonglong *)(lVar8 + 0x918),(undefined *)0x0,
                    1);
    }
    if (*(ulonglong *)(lVar8 + 0x9b8) != 0) {
      FUN_180046ba8(*(longlong *)(param_1 + 0x1b900),*(ulonglong *)(lVar8 + 0x9b8),(undefined *)0x0,
                    1);
    }
    uVar11 = 0;
    if (*(int *)(lVar8 + 0x22ac) != 0) {
      do {
        pvVar14 = *(LPVOID *)(*(longlong *)(lVar8 + 0x22a0) + uVar11 * 0x48 + 0x40);
        FUN_180045a90(*(longlong **)(lVar8 + 0x22b0),(longlong)pvVar14);
        FUN_180060b48(pvVar14);
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar8 + 0x22ac));
    }
    *(undefined4 *)(lVar8 + 0x22ac) = 0;
    uVar11 = 0;
    if (*(int *)(lVar8 + 0x22c4) != 0) {
      do {
        pvVar14 = *(LPVOID *)(*(longlong *)(lVar8 + 0x22b8) + uVar11 * 0x158 + 0x150);
        FUN_180045900(*(longlong **)(lVar8 + 0x22c8),(longlong)pvVar14);
        FUN_180060b48(pvVar14);
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar8 + 0x22c4));
    }
    *(undefined4 *)(lVar8 + 0x22c4) = 0;
    uVar11 = 0;
    if (*(int *)(lVar8 + 0x22dc) != 0) {
      do {
        pvVar14 = *(LPVOID *)(*(longlong *)(lVar8 + 0x22d0) + uVar11 * 0x158 + 0x150);
        FUN_180045900(*(longlong **)(lVar8 + 0x22e0),(longlong)pvVar14);
        FUN_180060b48(pvVar14);
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar8 + 0x22dc));
    }
    *(undefined4 *)(lVar8 + 0x22dc) = 0;
    uVar11 = 0;
    if (*(int *)(lVar8 + 0x22f4) != 0) {
      do {
        pvVar14 = *(LPVOID *)(*(longlong *)(lVar8 + 0x22e8) + uVar11 * 0x40 + 0x38);
        FUN_1800459c8(*(longlong **)(lVar8 + 0x22f8),(longlong)pvVar14);
        FUN_180060b48(pvVar14);
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar8 + 0x22f4));
    }
    *(undefined4 *)(lVar8 + 0x22f4) = 0;
    uVar11 = 0;
    if (*(int *)(lVar8 + 0x230c) != 0) {
      do {
        FUN_180044d80(lVar8 + 0x2300,
                      *(longlong **)(*(longlong *)(lVar8 + 0x2300) + uVar11 * 0x18 + 0x10));
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar8 + 0x230c));
    }
    *(undefined4 *)(lVar8 + 0x230c) = 0;
    uVar11 = 0;
    if (*(int *)(lVar8 + 0x233c) != 0) {
      do {
        uVar10 = 0;
        plVar5 = *(longlong **)(*(longlong *)(lVar8 + 0x2330) + uVar11 * 0x18 + 0x10);
        if ((int)plVar5[1] != 0) {
          do {
            FUN_180046ba8(*(longlong *)(lVar8 + 0x2318),
                          *(ulonglong *)(*plVar5 + uVar10 * 0xa8 + 0xa0),(undefined *)0x0,1);
            (**(code **)(**(longlong **)(*plVar5 + uVar10 * 0xa8 + 0xa0) + 0x10))();
            uVar1 = (int)uVar10 + 1;
            uVar10 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(plVar5 + 1));
        }
        uVar1 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar8 + 0x233c));
      uVar11 = 0;
      if (*(uint *)(lVar8 + 0x233c) != 0) {
        do {
          puVar12 = *(undefined8 **)(*(longlong *)(lVar8 + 0x2330) + uVar11 * 0x18 + 0x10);
          if (puVar12 != (undefined8 *)0x0) {
            thunk_FUN_180060b48((LPVOID)*puVar12);
            FUN_180060b48(puVar12);
          }
          uVar1 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(lVar8 + 0x233c));
      }
    }
    *(undefined8 *)(lVar8 + 0x233c) = 0;
    (**(code **)(**(longlong **)(lVar8 + 0x9b8) + 0x10))();
    *(undefined8 *)(lVar8 + 0x9b8) = 0;
    (**(code **)(**(longlong **)(lVar8 + 0x918) + 0x10))();
    *(undefined8 *)(lVar8 + 0x918) = 0;
    *(undefined8 *)(lVar8 + 0x22b0) = 0;
    *(undefined8 *)(lVar8 + 0x22c8) = 0;
    *(undefined8 *)(lVar8 + 0x22e0) = 0;
    *(undefined8 *)(lVar8 + 0x22f8) = 0;
    *(undefined8 *)(lVar8 + 0x2310) = 0;
    FUN_180048798(param_1,(ulonglong)param_2);
    if (*(longlong *)(lVar2 + 0x6d0) != 0) {
      (**(code **)(**(longlong **)(lVar2 + 0x6d8) + 0x10))();
      *(undefined8 *)(lVar2 + 0x6d8) = 0;
      (**(code **)(**(longlong **)(lVar2 + 0x6d0) + 0x10))();
      *(undefined8 *)(lVar2 + 0x6d0) = 0;
    }
  }
  return;
}

