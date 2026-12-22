/*
 * FUN_10014590 at 10014590
 * undefined4 __fastcall FUN_10014590(void * param_1)
 * Address ranges: 10014590-10014a83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10014590(void *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  HMODULE pHVar4;
  BOOL BVar5;
  int iVar6;
  undefined4 extraout_EAX;
  uint uVar7;
  int *piVar8;
  int **ppiVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piStack_100;
  undefined4 *puStack_fc;
  int **ppiStack_f8;
  int *piStack_f4;
  int *piStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  int *piStack_e0;
  undefined1 *puStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  int *piStack_d0;
  LPCSTR lpszClass;
  tagWNDCLASSEXA *lpwcx;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  tagWNDCLASSEXA local_38;
  
  lpwcx = &local_38;
  piStack_d0 = (int *)0x100145bd;
  lpszClass = PTR_s_DGD3D11ROOT_10062c50;
  pHVar4 = GetModuleHandleW((LPCWSTR)0x0);
  piStack_d0 = (int *)0x100145c4;
  BVar5 = GetClassInfoExA(pHVar4,lpszClass,lpwcx);
  if (BVar5 == 0) {
    local_38.lpfnWndProc = (WNDPROC)0x0;
  }
  if (local_38.lpfnWndProc == (WNDPROC)0x0) {
    local_38.lpfnWndProc = (WNDPROC)(*(code *)PTR_FUN_10062c54)();
    uVar7 = 0;
    if (local_38.lpfnWndProc == (WNDPROC)0x0) goto LAB_10014a73;
  }
  LOCK();
  *(int *)(local_38.lpfnWndProc + 8) = *(int *)(local_38.lpfnWndProc + 8) + 1;
  UNLOCK();
  *(WNDPROC *)((int)param_1 + 0x1d50) = local_38.lpfnWndProc;
  iVar6 = FUN_1005cbb9(0x20000);
  *(int *)((int)param_1 + 0x18) = iVar6;
  uVar7 = 0;
  if (iVar6 != 0) {
    iVar6 = FUN_1005cbb9(0x2000);
    *(int *)((int)param_1 + 0x1c) = iVar6;
    if (iVar6 != 0) {
      puVar11 = (undefined4 *)((int)param_1 + 0x20);
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar11 = 0;
        puVar11 = puVar11 + 1;
      }
      iVar6 = *(int *)((int)param_1 + 0x1d50);
      puVar11 = (undefined4 *)((int)param_1 + 0x1d74);
      iVar3 = *(int *)((int)param_1 + 0x10);
      *(int *)((int)param_1 + 0x1d7c) = iVar6;
      *(int *)((int)param_1 + 0x1db0) = iVar6;
      *(int *)((int)param_1 + 0x1d80) = iVar3;
      puVar10 = (undefined4 *)(iVar6 + 0x510 + iVar3 * 0x1510);
      *(int *)((int)param_1 + 0x1db4) = iVar3;
      *(undefined1 *)((int)param_1 + 0x1db8) = *(undefined1 *)((int)param_1 + 0xc);
      *(undefined4 **)((int)param_1 + 0x1d54) = puVar10;
      uStack_88 = 0;
      uStack_84 = 0;
      piStack_d0 = (int *)*puVar10;
      piStack_d4 = (int *)0x100146b7;
      iVar6 = (**(code **)(*piStack_d0 + 0xc))();
      if (-1 < iVar6) {
        puVar10 = (undefined4 *)((int)param_1 + 0x1d70);
        uStack_80 = 0x4000;
        uStack_7c = 2;
        uStack_78 = 2;
        uStack_74 = 0x10000;
        uStack_70 = 0;
        uStack_6c = 0;
        piStack_d0 = (int *)**(undefined4 **)((int)param_1 + 0x1d54);
        piStack_d4 = (int *)0x1001470b;
        iVar6 = (**(code **)(*piStack_d0 + 0xc))();
        if (-1 < iVar6) {
          piStack_d4 = (int *)&stack0xffffff3c;
          puStack_dc = &stack0xffffff40;
          piStack_e0 = (int *)**(undefined4 **)((int)param_1 + 0x1d54);
          uStack_d8 = 0;
          piStack_e4 = (int *)0x10014765;
          iVar6 = (**(code **)(*piStack_e0 + 0xc))();
          piVar8 = piStack_d4;
          if (iVar6 < 0) {
            piVar8 = (int *)0x0;
          }
          *(int **)((int)param_1 + 0x1d64) = piVar8;
          if (piVar8 != (int *)0x0) {
            piStack_e4 = (int *)((int)param_1 + 0x1d6c);
            uStack_88 = 0x410;
            puStack_ec = &uStack_88;
            uStack_84 = 0;
            uStack_80 = 4;
            uStack_7c = 0;
            uStack_78 = 0;
            uStack_74 = 0x410;
            piStack_f0 = (int *)**(undefined4 **)((int)param_1 + 0x1d54);
            uStack_e8 = 0;
            piStack_f4 = (int *)0x100147bd;
            iVar6 = (**(code **)(*piStack_f0 + 0xc))();
            if (-1 < iVar6) {
              piStack_f4 = (int *)((int)param_1 + 0x1d68);
              ppiStack_f8 = &piStack_e0;
              uStack_80 = 0x970;
              uStack_7c = 1;
              puStack_fc = &uStack_80;
              uStack_78 = 4;
              uStack_74 = 0;
              uStack_70 = 0;
              uStack_6c = 0x970;
              piStack_e0 = &DAT_10062288;
              puStack_dc = (undefined1 *)0x0;
              uStack_d8 = 0;
              piStack_100 = (int *)**(undefined4 **)((int)param_1 + 0x1d54);
              iVar6 = (**(code **)(*piStack_100 + 0xc))();
              if (-1 < iVar6) {
                iVar6 = (**(code **)(*(int *)**(undefined4 **)((int)param_1 + 0x1d54) + 0x5c))
                                  ((int *)**(undefined4 **)((int)param_1 + 0x1d54),&DAT_10062124,
                                   (int)param_1 + 0x1d78);
                if (-1 < iVar6) {
                  ppiVar9 = &piStack_100;
                  *(undefined4 *)((int)param_1 + 0x1da0) = *(undefined4 *)((int)param_1 + 0x1d50);
                  *(undefined4 *)((int)param_1 + 0x1da4) = *(undefined4 *)((int)param_1 + 0x10);
                  uStack_84 = 0x440;
                  uStack_80 = 2;
                  uStack_7c = 4;
                  uStack_78 = 0x10000;
                  uStack_74 = 0;
                  uStack_70 = 0x440;
                  piStack_100 = (int *)0x0;
                  iVar6 = (**(code **)(*(int *)**(undefined4 **)((int)param_1 + 0x1d54) + 0xc))
                                    ((int *)**(undefined4 **)((int)param_1 + 0x1d54),&uStack_84,0);
                  if (iVar6 < 0) {
                    ppiVar9 = (int **)0x0;
                  }
                  *(int ***)((int)param_1 + 0x1dcc) = ppiVar9;
                  if (ppiVar9 != (int **)0x0) {
                    *(undefined4 *)((int)param_1 + 0x1dd0) =
                         *(undefined4 *)
                          (*(int *)((int)param_1 + 0x10) * 0x1510 + 0x520 +
                          *(int *)((int)param_1 + 0x1d50));
                    FUN_10028a80((int)param_1);
                    FUN_1005cdfc((int *)((int)param_1 + 0x1dd4),0,0x4a0);
                    *(undefined4 *)((int)param_1 + 0x1ef8) = *puVar11;
                    iVar6 = *(int *)((int)param_1 + 0x1d50);
                    *(undefined4 *)((int)param_1 + 0x1f38) = *puVar10;
                    *(undefined1 *)((int)param_1 + 0x2270) = 1;
                    EnterCriticalSection((LPCRITICAL_SECTION)(iVar6 + 0x4a0));
                    if (param_1 != (void *)0x0) {
                      *(void **)(iVar6 + 0x49c) = param_1;
                    }
                    FUN_10017330(param_1,1,1,0);
                    LeaveCriticalSection
                              ((LPCRITICAL_SECTION)(*(int *)((int)param_1 + 0x1d50) + 0x4a0));
                    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
                  }
                  (**(code **)(**(int **)((int)param_1 + 0x1d78) + 8))
                            (*(int **)((int)param_1 + 0x1d78));
                  *(undefined4 *)((int)param_1 + 0x1d78) = 0;
                }
                (**(code **)(**(int **)((int)param_1 + 0x1d68) + 8))
                          (*(int **)((int)param_1 + 0x1d68));
                *(undefined4 *)((int)param_1 + 0x1d68) = 0;
              }
              (**(code **)(**(int **)((int)param_1 + 0x1d6c) + 8))(*(int **)((int)param_1 + 0x1d6c))
              ;
              *(undefined4 *)((int)param_1 + 0x1d6c) = 0;
            }
            piStack_f4 = *(int **)((int)param_1 + 0x1d64);
            ppiStack_f8 = (int **)0x100149da;
            (**(code **)(*piStack_f4 + 8))();
            *(undefined4 *)((int)param_1 + 0x1d64) = 0;
          }
          piStack_e4 = (int *)*puVar10;
          uStack_e8 = 0x100149ec;
          (**(code **)(*piStack_e4 + 8))();
          *puVar10 = 0;
        }
        piStack_d4 = (int *)*puVar11;
        uStack_d8 = 0x100149fa;
        (**(code **)(*piStack_d4 + 8))();
        *puVar11 = 0;
      }
      thunk_FUN_1005cb9c(*(LPVOID *)((int)param_1 + 0x1c));
      *(undefined4 *)((int)param_1 + 0x1c) = 0;
    }
    uVar7 = thunk_FUN_1005cb9c(*(LPVOID *)((int)param_1 + 0x18));
    *(undefined4 *)((int)param_1 + 0x18) = 0;
  }
  piVar8 = *(int **)((int)param_1 + 0x1d50);
  if (piVar8 != (int *)0x0) {
    puVar1 = (uint *)(piVar8 + 2);
    LOCK();
    uVar2 = *puVar1;
    uVar7 = *puVar1;
    *puVar1 = uVar2 - 1;
    UNLOCK();
    if (uVar2 - 1 == 0) {
      if ((short)piVar8[3] != 0) {
        pHVar4 = GetModuleHandleW((LPCWSTR)0x0);
        UnregisterClassW((LPCWSTR)(uint)*(ushort *)(piVar8 + 3),pHVar4);
        if ((HMODULE)piVar8[4] != (HMODULE)0x0) {
          FreeLibrary((HMODULE)piVar8[4]);
          piVar8[4] = 0;
        }
      }
      uVar7 = (**(code **)(*piVar8 + 0x44))();
    }
  }
LAB_10014a73:
  *(undefined4 *)((int)param_1 + 0x1d50) = 0;
  return uVar7 & 0xffffff00;
}

