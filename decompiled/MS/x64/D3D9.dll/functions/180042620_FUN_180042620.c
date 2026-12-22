/*
 * FUN_180042620 at 180042620
 * undefined __fastcall FUN_180042620(longlong * param_1)
 * Address ranges: 180042620-180042d57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180042620(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  HMODULE hInstance;
  uint uVar4;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar5;
  
  if (param_1[0x1edb] != 0) {
    FUN_1800f91e0(param_1[0x1edc] + 0x12c0);
    (**(code **)(*param_1 + 0x1d8))(param_1);
    FUN_1800e0ec4(*(longlong *)(param_1[0x1edc] + 0x1548) + 8,'\0');
    uVar9 = 0;
    LOCK();
    if (param_1 == *(longlong **)(param_1[0x1edb] + 0x618)) {
      *(longlong *)(param_1[0x1edb] + 0x618) = 0;
    }
    UNLOCK();
    uVar10 = *(uint *)(param_1 + 0x1f19);
    if (uVar10 != 0xffffffff) {
      lVar3 = *(longlong *)(param_1[0x1edc] + 0x1978);
      EnterCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
      FUN_1800df8a8(lVar3,uVar10,1);
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
    }
    FUN_180056144((longlong)(param_1 + 0x1f01));
    FUN_18004c010((longlong)param_1);
    *(undefined4 *)((longlong)param_1 + 0xf784) = 0;
    FUN_1800586b8((longlong)(param_1 + 0x1ef2));
    FUN_180055cc8((longlong)(param_1 + 0x1ee9));
    uVar8 = uVar9;
    do {
      iVar7 = (int)uVar8;
      uVar10 = *(uint *)((longlong)param_1 + uVar8 * 4 + 0xfa18);
      if (uVar10 != 0xffffffff) {
        uVar11 = *(uint *)(param_1[0x1edc] + 0x1a80);
        if (uVar11 != 0) {
          lVar3 = *(longlong *)(param_1[0x1edc] + 0x1a78);
          uVar12 = (ulonglong)uVar10;
          uVar8 = uVar9;
          uVar10 = uVar11;
          do {
            uVar4 = uVar10 + (int)uVar8 >> 1;
            uVar5 = (ulonglong)uVar4;
            uVar6 = *(ulonglong *)(lVar3 + uVar5 * 0x18);
            if (uVar6 <= uVar12) {
              if (uVar12 <= uVar6) break;
              uVar5 = (ulonglong)(uVar4 + 1);
              uVar8 = uVar5;
              uVar4 = uVar10;
            }
            uVar10 = uVar4;
          } while (uVar10 != (uint)uVar8);
          if ((((uint)uVar5 != uVar11) && (*(ulonglong *)(lVar3 + uVar5 * 0x18) == uVar12)) &&
             (plVar2 = (longlong *)(lVar3 + 0x10 + uVar5 * 0x18), plVar2 != (longlong *)0x0)) {
            *(undefined1 *)(*plVar2 + 0x20) = 0;
          }
        }
      }
      uVar10 = *(uint *)((longlong)param_1 + (ulonglong)(iVar7 + 1) * 4 + 0xfa18);
      if (uVar10 != 0xffffffff) {
        uVar11 = *(uint *)(param_1[0x1edc] + 0x1a80);
        if (uVar11 != 0) {
          lVar3 = *(longlong *)(param_1[0x1edc] + 0x1a78);
          uVar12 = (ulonglong)uVar10;
          uVar8 = uVar9;
          uVar10 = uVar11;
          do {
            uVar4 = uVar10 + (int)uVar8 >> 1;
            uVar5 = (ulonglong)uVar4;
            uVar6 = *(ulonglong *)(lVar3 + uVar5 * 0x18);
            if (uVar6 <= uVar12) {
              if (uVar12 <= uVar6) break;
              uVar5 = (ulonglong)(uVar4 + 1);
              uVar8 = uVar5;
              uVar4 = uVar10;
            }
            uVar10 = uVar4;
          } while (uVar10 != (uint)uVar8);
          if ((((uint)uVar5 != uVar11) && (*(ulonglong *)(lVar3 + uVar5 * 0x18) == uVar12)) &&
             (plVar2 = (longlong *)(lVar3 + 0x10 + uVar5 * 0x18), plVar2 != (longlong *)0x0)) {
            *(undefined1 *)(*plVar2 + 0x20) = 0;
          }
        }
      }
      uVar10 = *(uint *)((longlong)param_1 + (ulonglong)(iVar7 + 2) * 4 + 0xfa18);
      if (uVar10 != 0xffffffff) {
        uVar11 = *(uint *)(param_1[0x1edc] + 0x1a80);
        if (uVar11 != 0) {
          lVar3 = *(longlong *)(param_1[0x1edc] + 0x1a78);
          uVar12 = (ulonglong)uVar10;
          uVar8 = uVar9;
          uVar10 = uVar11;
          do {
            uVar4 = uVar10 + (int)uVar8 >> 1;
            uVar5 = (ulonglong)uVar4;
            uVar6 = *(ulonglong *)(lVar3 + uVar5 * 0x18);
            if (uVar6 <= uVar12) {
              if (uVar12 <= uVar6) break;
              uVar5 = (ulonglong)(uVar4 + 1);
              uVar8 = uVar5;
              uVar4 = uVar10;
            }
            uVar10 = uVar4;
          } while (uVar10 != (uint)uVar8);
          if ((((uint)uVar5 != uVar11) && (*(ulonglong *)(lVar3 + uVar5 * 0x18) == uVar12)) &&
             (plVar2 = (longlong *)(lVar3 + 0x10 + uVar5 * 0x18), plVar2 != (longlong *)0x0)) {
            *(undefined1 *)(*plVar2 + 0x20) = 0;
          }
        }
      }
      uVar10 = *(uint *)((longlong)param_1 + (ulonglong)(iVar7 + 3) * 4 + 0xfa18);
      if (uVar10 != 0xffffffff) {
        uVar11 = *(uint *)(param_1[0x1edc] + 0x1a80);
        if (uVar11 != 0) {
          lVar3 = *(longlong *)(param_1[0x1edc] + 0x1a78);
          uVar12 = (ulonglong)uVar10;
          uVar8 = uVar9;
          uVar10 = uVar11;
          do {
            uVar4 = uVar10 + (int)uVar8 >> 1;
            uVar5 = (ulonglong)uVar4;
            uVar6 = *(ulonglong *)(lVar3 + uVar5 * 0x18);
            if (uVar6 <= uVar12) {
              if (uVar12 <= uVar6) break;
              uVar5 = (ulonglong)(uVar4 + 1);
              uVar8 = uVar5;
              uVar4 = uVar10;
            }
            uVar10 = uVar4;
          } while (uVar10 != (uint)uVar8);
          if ((((uint)uVar5 != uVar11) && (*(ulonglong *)(lVar3 + uVar5 * 0x18) == uVar12)) &&
             (plVar2 = (longlong *)(lVar3 + 0x10 + uVar5 * 0x18), plVar2 != (longlong *)0x0)) {
            *(undefined1 *)(*plVar2 + 0x20) = 0;
          }
        }
      }
      uVar8 = (ulonglong)(iVar7 + 4U);
    } while (iVar7 + 4U < 0x10);
    if (*(uint *)(param_1 + 0x1f78) != 0xffffffff) {
      uVar10 = *(uint *)(param_1[0x1edc] + 0x1a80);
      if (uVar10 != 0) {
        lVar3 = *(longlong *)(param_1[0x1edc] + 0x1a78);
        uVar12 = (ulonglong)*(uint *)(param_1 + 0x1f78);
        uVar8 = uVar9;
        uVar11 = uVar10;
        do {
          uVar4 = uVar11 + (int)uVar8 >> 1;
          uVar5 = (ulonglong)uVar4;
          uVar6 = *(ulonglong *)(lVar3 + uVar5 * 0x18);
          if (uVar6 <= uVar12) {
            if (uVar12 <= uVar6) break;
            uVar5 = (ulonglong)(uVar4 + 1);
            uVar8 = uVar5;
            uVar4 = uVar11;
          }
          uVar11 = uVar4;
        } while (uVar11 != (uint)uVar8);
        if ((((uint)uVar5 != uVar10) && (*(ulonglong *)(lVar3 + uVar5 * 0x18) == uVar12)) &&
           (plVar2 = (longlong *)(lVar3 + 0x10 + uVar5 * 0x18), plVar2 != (longlong *)0x0)) {
          *(undefined1 *)(*plVar2 + 0x20) = 0;
        }
      }
    }
    if (*(uint *)((longlong)param_1 + 0xfbc4) != 0xffffffff) {
      uVar10 = *(uint *)(param_1[0x1edc] + 0x1a80);
      if (uVar10 != 0) {
        lVar3 = *(longlong *)(param_1[0x1edc] + 0x1a78);
        uVar12 = (ulonglong)*(uint *)((longlong)param_1 + 0xfbc4);
        uVar8 = uVar9;
        uVar11 = uVar10;
        do {
          uVar4 = uVar11 + (int)uVar8 >> 1;
          uVar5 = (ulonglong)uVar4;
          uVar6 = *(ulonglong *)(lVar3 + uVar5 * 0x18);
          if (uVar6 <= uVar12) {
            if (uVar12 <= uVar6) break;
            uVar5 = (ulonglong)(uVar4 + 1);
            uVar8 = uVar5;
            uVar4 = uVar11;
          }
          uVar11 = uVar4;
        } while (uVar11 != (uint)uVar8);
        if ((((uint)uVar5 != uVar10) && (*(ulonglong *)(lVar3 + uVar5 * 0x18) == uVar12)) &&
           (plVar2 = (longlong *)(lVar3 + 0x10 + uVar5 * 0x18), plVar2 != (longlong *)0x0)) {
          *(undefined1 *)(*plVar2 + 0x20) = 0;
        }
      }
    }
    if (*(uint *)(param_1 + 0x1f79) != 0xffffffff) {
      uVar10 = *(uint *)(param_1[0x1edc] + 0x1a80);
      if (uVar10 != 0) {
        lVar3 = *(longlong *)(param_1[0x1edc] + 0x1a78);
        uVar12 = (ulonglong)*(uint *)(param_1 + 0x1f79);
        uVar8 = uVar9;
        uVar11 = uVar10;
        do {
          uVar4 = uVar11 + (int)uVar8 >> 1;
          uVar5 = (ulonglong)uVar4;
          uVar6 = *(ulonglong *)(lVar3 + uVar5 * 0x18);
          if (uVar6 <= uVar12) {
            if (uVar12 <= uVar6) break;
            uVar5 = (ulonglong)(uVar4 + 1);
            uVar8 = uVar5;
            uVar4 = uVar11;
          }
          uVar11 = uVar4;
        } while (uVar11 != (uint)uVar8);
        if ((((uint)uVar5 != uVar10) && (*(ulonglong *)(lVar3 + uVar5 * 0x18) == uVar12)) &&
           (plVar2 = (longlong *)(lVar3 + 0x10 + uVar5 * 0x18), plVar2 != (longlong *)0x0)) {
          *(undefined1 *)(*plVar2 + 0x20) = 0;
        }
      }
    }
    if (*(uint *)((longlong)param_1 + 0xfbcc) != 0xffffffff) {
      uVar10 = *(uint *)(param_1[0x1edc] + 0x1a80);
      if (uVar10 != 0) {
        lVar3 = *(longlong *)(param_1[0x1edc] + 0x1a78);
        uVar12 = (ulonglong)*(uint *)((longlong)param_1 + 0xfbcc);
        uVar8 = uVar9;
        uVar11 = uVar10;
        do {
          uVar4 = uVar11 + (int)uVar8 >> 1;
          uVar5 = (ulonglong)uVar4;
          uVar6 = *(ulonglong *)(lVar3 + uVar5 * 0x18);
          if (uVar6 <= uVar12) {
            if (uVar12 <= uVar6) break;
            uVar5 = (ulonglong)(uVar4 + 1);
            uVar8 = uVar5;
            uVar4 = uVar11;
          }
          uVar11 = uVar4;
        } while (uVar11 != (uint)uVar8);
        if ((((uint)uVar5 != uVar10) && (*(ulonglong *)(lVar3 + uVar5 * 0x18) == uVar12)) &&
           (plVar2 = (longlong *)(lVar3 + 0x10 + uVar5 * 0x18), plVar2 != (longlong *)0x0)) {
          *(undefined1 *)(*plVar2 + 0x20) = 0;
        }
      }
    }
    if (*(uint *)(param_1 + 0x1f7a) != 0xffffffff) {
      uVar10 = *(uint *)(param_1[0x1edc] + 0x1a80);
      if (uVar10 != 0) {
        lVar3 = *(longlong *)(param_1[0x1edc] + 0x1a78);
        uVar8 = (ulonglong)*(uint *)(param_1 + 0x1f7a);
        uVar11 = uVar10;
        do {
          uVar4 = uVar11 + (int)uVar9 >> 1;
          uVar6 = (ulonglong)uVar4;
          uVar12 = *(ulonglong *)(lVar3 + uVar6 * 0x18);
          if (uVar12 <= uVar8) {
            if (uVar8 <= uVar12) break;
            uVar6 = (ulonglong)(uVar4 + 1);
            uVar9 = uVar6;
            uVar4 = uVar11;
          }
          uVar11 = uVar4;
        } while (uVar11 != (uint)uVar9);
        if ((((uint)uVar6 != uVar10) && (*(ulonglong *)(lVar3 + uVar6 * 0x18) == uVar8)) &&
           (plVar2 = (longlong *)(lVar3 + 0x10 + uVar6 * 0x18), plVar2 != (longlong *)0x0)) {
          *(undefined1 *)(*plVar2 + 0x20) = 0;
        }
      }
    }
    plVar2 = (longlong *)param_1[0x1ee6];
    if (plVar2 != (longlong *)0x0) {
      FUN_1800e840c(*(longlong **)(param_1[0x1edb] + 0x1b900),(ulonglong)plVar2,'\x01');
      (**(code **)(*plVar2 + 0x10))(plVar2);
    }
    param_1[0x1ee6] = 0;
    if ((undefined8 *)param_1[0x1ee7] != (undefined8 *)0x0) {
      FUN_1800423f0((undefined8 *)param_1[0x1ee7],1);
    }
    param_1[0x1ee7] = 0;
    if ((undefined8 *)param_1[0x1ee5] != (undefined8 *)0x0) {
      FUN_1800423f0((undefined8 *)param_1[0x1ee5],1);
    }
    param_1[0x1ee5] = 0;
    if (param_1[0x1ee2] != 0) {
      FUN_1800e8274(*(longlong *)(param_1[0x1edb] + 0x1b900),param_1[0x1ee2],(undefined *)0x0,'\x01'
                   );
    }
    if (param_1[0x1ee3] != 0) {
      FUN_1800e8274(*(longlong *)(param_1[0x1edb] + 0x1b900),param_1[0x1ee3],(undefined *)0x0,'\x01'
                   );
    }
    if ((undefined8 *)param_1[0x1ee2] != (undefined8 *)0x0) {
      FUN_1800423f0((undefined8 *)param_1[0x1ee2],1);
    }
    param_1[0x1ee2] = 0;
    if ((undefined8 *)param_1[0x1ee3] != (undefined8 *)0x0) {
      FUN_1800423f0((undefined8 *)param_1[0x1ee3],1);
    }
    param_1[0x1ee3] = 0;
    if ((undefined8 *)param_1[0x1ee1] != (undefined8 *)0x0) {
      FUN_180042530((undefined8 *)param_1[0x1ee1]);
    }
    param_1[0x1ee1] = 0;
    if ((undefined8 *)param_1[0x1ee0] != (undefined8 *)0x0) {
      FUN_180042530((undefined8 *)param_1[0x1ee0]);
    }
    param_1[0x1ee0] = 0;
    FUN_1800f9cf0((LPVOID)param_1[5]);
    param_1[5] = 0;
    FUN_1800f9cf0((LPVOID)param_1[4]);
    plVar2 = (longlong *)param_1[0x1edb];
    param_1[4] = 0;
    if (plVar2 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar2 + 1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)*plVar1 == 0) {
        if (*(short *)((longlong)plVar2 + 0xc) != 0) {
          hInstance = GetModuleHandleW((LPCWSTR)0x0);
          UnregisterClassW((LPCWSTR)(ulonglong)*(ushort *)((longlong)plVar2 + 0xc),hInstance);
          if ((HMODULE)plVar2[2] != (HMODULE)0x0) {
            FreeLibrary((HMODULE)plVar2[2]);
            plVar2[2] = 0;
          }
        }
        (**(code **)(*plVar2 + 0x88))(plVar2);
      }
    }
    param_1[0x1edb] = 0;
  }
  return;
}

