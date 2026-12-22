/*
 * FUN_1002edd0 at 1002edd0
 * undefined4 __thiscall FUN_1002edd0(void * this, int * param_1)
 * Address ranges: 1002edd0-1002f29d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1002edd0(void *this,int *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  HMODULE pHVar6;
  BOOL BVar7;
  uint uVar8;
  int iVar9;
  undefined4 extraout_EAX;
  undefined4 *puVar10;
  LPCSTR lpszClass;
  tagWNDCLASSEXA *lpwcx;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  tagWNDCLASSEXA local_38;
  
  lpwcx = &local_38;
  lpszClass = PTR_s_DGD3D11ROOT_100df540;
  pHVar6 = GetModuleHandleW((LPCWSTR)0x0);
  BVar7 = GetClassInfoExA(pHVar6,lpszClass,lpwcx);
  if (BVar7 == 0) {
    local_38.lpfnWndProc = (WNDPROC)0x0;
  }
  if (local_38.lpfnWndProc == (WNDPROC)0x0) {
    local_38.lpfnWndProc = (WNDPROC)(*(code *)PTR_FUN_100df544)();
    uVar8 = 0;
    if (local_38.lpfnWndProc == (WNDPROC)0x0) goto LAB_1002f1ee;
  }
  LOCK();
  *(int *)(local_38.lpfnWndProc + 8) = *(int *)(local_38.lpfnWndProc + 8) + 1;
  UNLOCK();
  *(WNDPROC *)((int)this + 0xf6b0) = local_38.lpfnWndProc;
  uVar8 = FUN_1004f0e0(this,param_1);
  if ((char)uVar8 != '\0') {
    iVar9 = *(int *)((int)this + 0xf6b0);
    puVar2 = (undefined4 *)((int)this + 0xf6d4);
    iVar4 = *(int *)((int)this + 0x10);
    *(int *)((int)this + 0xf6dc) = iVar9;
    *(int *)((int)this + 0xf710) = iVar9;
    *(int *)((int)this + 0xf6e0) = iVar4;
    puVar10 = (undefined4 *)(iVar9 + 0x510 + iVar4 * 0x1510);
    *(int *)((int)this + 0xf714) = iVar4;
    *(undefined1 *)((int)this + 0xf718) = *(undefined1 *)((int)this + 0xc);
    *(undefined4 **)((int)this + 0xf6b4) = puVar10;
    iVar9 = (**(code **)(*(int *)*puVar10 + 0xc))();
    if (-1 < iVar9) {
      puVar10 = (undefined4 *)((int)this + 0xf6d0);
      uStack_60 = 2;
      uStack_5c = 0x10000;
      uStack_58 = 0;
      uStack_54 = 0;
      iVar9 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xf6b4) + 0xc))();
      if (-1 < iVar9) {
        iVar9 = FUN_1002fa70(this,0xc20);
        *(int *)((int)this + 0xf6c4) = iVar9;
        if (iVar9 != 0) {
          uStack_60 = 0x8010;
          uStack_5c = 0;
          uStack_58 = 4;
          uStack_54 = 0;
          uStack_50 = 0;
          uStack_4c = 0x8010;
          iVar9 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xf6b4) + 0xc))
                            ((int *)**(undefined4 **)((int)this + 0xf6b4),&uStack_60,0);
          if (-1 < iVar9) {
            uStack_58 = 0x970;
            uStack_54 = 1;
            uStack_50 = 4;
            uStack_4c = 0;
            uStack_48 = 0;
            uStack_44 = 0x970;
            iVar9 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xf6b4) + 0xc))
                              ((int *)**(undefined4 **)((int)this + 0xf6b4),&uStack_58,
                               &stack0xffffff54,(int)this + 0xf6c8);
            if (-1 < iVar9) {
              iVar9 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xf6b4) + 0x5c))
                                ((int *)**(undefined4 **)((int)this + 0xf6b4),&DAT_100de15c,
                                 (int)this + 0xf6d8);
              if (-1 < iVar9) {
                *(undefined4 *)((int)this + 0xf700) = *(undefined4 *)((int)this + 0xf6b0);
                *(undefined4 *)((int)this + 0xf704) = *(undefined4 *)((int)this + 0x10);
                iVar9 = FUN_1002fa70(this,0x2f0);
                *(int *)((int)this + 0xf730) = iVar9;
                if (iVar9 != 0) {
                  iVar9 = FUN_1002fa70(this,0x4d0);
                  *(int *)((int)this + 0xf744) = iVar9;
                  if (iVar9 != 0) {
                    iVar9 = FUN_1002fa70(this,0xec0);
                    *(int *)((int)this + 0xf738) = iVar9;
                    if (iVar9 != 0) {
                      iVar9 = FUN_1002fa70(this,*(int *)((int)this + 0x7c));
                      *(int *)((int)this + 0xf734) = iVar9;
                      if (iVar9 != 0) {
                        iVar9 = FUN_1002fa70(this,0x100);
                        *(int *)((int)this + 0xf73c) = iVar9;
                        if (iVar9 != 0) {
                          *(undefined4 *)((int)this + 0xf748) =
                               *(undefined4 *)
                                (*(int *)((int)this + 0x10) * 0x1510 + 0x520 +
                                *(int *)((int)this + 0xf6b0));
                          FUN_1004f190((int)this);
                          FUN_100d150c((int *)((int)this + 0xf74c),0,0xae8);
                          *(undefined4 *)((int)this + 0xf9d8) = *puVar2;
                          iVar9 = *(int *)((int)this + 0xf6b0);
                          *(undefined4 *)((int)this + 0xfa18) = *puVar10;
                          *(undefined1 *)((int)this + 0x10230) = 1;
                          *(undefined4 *)((int)this + 0x10104) = 1;
                          EnterCriticalSection((LPCRITICAL_SECTION)(iVar9 + 0x4a0));
                          if (this != (void *)0x0) {
                            *(void **)(iVar9 + 0x49c) = this;
                          }
                          FUN_10032780(this,1,1,0);
                          LeaveCriticalSection
                                    ((LPCRITICAL_SECTION)(*(int *)((int)this + 0xf6b0) + 0x4a0));
                          return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
                        }
                        (**(code **)(**(int **)((int)this + 0xf734) + 8))
                                  (*(int **)((int)this + 0xf734));
                        *(undefined4 *)((int)this + 0xf734) = 0;
                      }
                      (**(code **)(**(int **)((int)this + 0xf738) + 8))
                                (*(int **)((int)this + 0xf738));
                      *(undefined4 *)((int)this + 0xf738) = 0;
                    }
                    (**(code **)(**(int **)((int)this + 0xf744) + 8))(*(int **)((int)this + 0xf744))
                    ;
                    *(undefined4 *)((int)this + 0xf744) = 0;
                  }
                  (**(code **)(**(int **)((int)this + 0xf730) + 8))(*(int **)((int)this + 0xf730));
                  *(undefined4 *)((int)this + 0xf730) = 0;
                }
                (**(code **)(**(int **)((int)this + 0xf6d8) + 8))(*(int **)((int)this + 0xf6d8));
                *(undefined4 *)((int)this + 0xf6d8) = 0;
              }
              (**(code **)(**(int **)((int)this + 0xf6c8) + 8))(*(int **)((int)this + 0xf6c8));
              *(undefined4 *)((int)this + 0xf6c8) = 0;
            }
            (**(code **)(**(int **)((int)this + 0xf6cc) + 8))(*(int **)((int)this + 0xf6cc));
            *(undefined4 *)((int)this + 0xf6cc) = 0;
          }
          (**(code **)(**(int **)((int)this + 0xf6c4) + 8))(*(int **)((int)this + 0xf6c4));
          *(undefined4 *)((int)this + 0xf6c4) = 0;
        }
        (**(code **)(*(int *)*puVar10 + 8))();
        *puVar10 = 0;
      }
      (**(code **)(*(int *)*puVar2 + 8))();
      *puVar2 = 0;
    }
    thunk_FUN_100d0aac(*(LPVOID *)((int)this + 0x1c));
    *(undefined4 *)((int)this + 0x1c) = 0;
    uVar8 = thunk_FUN_100d0aac(*(LPVOID *)((int)this + 0x18));
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  piVar5 = *(int **)((int)this + 0xf6b0);
  if (piVar5 != (int *)0x0) {
    puVar1 = (uint *)(piVar5 + 2);
    LOCK();
    uVar3 = *puVar1;
    uVar8 = *puVar1;
    *puVar1 = uVar3 - 1;
    UNLOCK();
    if (uVar3 - 1 == 0) {
      if ((short)piVar5[3] != 0) {
        pHVar6 = GetModuleHandleW((LPCWSTR)0x0);
        UnregisterClassW((LPCWSTR)(uint)*(ushort *)(piVar5 + 3),pHVar6);
        if ((HMODULE)piVar5[4] != (HMODULE)0x0) {
          FreeLibrary((HMODULE)piVar5[4]);
          piVar5[4] = 0;
        }
      }
      uVar8 = (**(code **)(*piVar5 + 0x44))();
    }
  }
LAB_1002f1ee:
  *(undefined4 *)((int)this + 0xf6b0) = 0;
  return uVar8 & 0xffffff00;
}

