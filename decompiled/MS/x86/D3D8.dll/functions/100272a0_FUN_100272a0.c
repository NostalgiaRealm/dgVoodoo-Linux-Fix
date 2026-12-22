/*
 * FUN_100272a0 at 100272a0
 * undefined4 __thiscall FUN_100272a0(void * this, int * param_1)
 * Address ranges: 100272a0-10027760
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_100272a0(void *this,int *param_1)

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
  lpszClass = PTR_s_DGD3D11ROOT_100baf90;
  pHVar6 = GetModuleHandleW((LPCWSTR)0x0);
  BVar7 = GetClassInfoExA(pHVar6,lpszClass,lpwcx);
  if (BVar7 == 0) {
    local_38.lpfnWndProc = (WNDPROC)0x0;
  }
  if (local_38.lpfnWndProc == (WNDPROC)0x0) {
    local_38.lpfnWndProc = (WNDPROC)(*(code *)PTR_FUN_100baf94)();
    uVar8 = 0;
    if (local_38.lpfnWndProc == (WNDPROC)0x0) goto LAB_100276bb;
  }
  LOCK();
  *(int *)(local_38.lpfnWndProc + 8) = *(int *)(local_38.lpfnWndProc + 8) + 1;
  UNLOCK();
  *(WNDPROC *)((int)this + 0xd9b0) = local_38.lpfnWndProc;
  uVar8 = FUN_10041410(this,param_1);
  if ((char)uVar8 != '\0') {
    iVar9 = *(int *)((int)this + 0xd9b0);
    puVar2 = (undefined4 *)((int)this + 0xd9d4);
    iVar4 = *(int *)((int)this + 0x10);
    *(int *)((int)this + 0xd9dc) = iVar9;
    *(int *)((int)this + 0xda10) = iVar9;
    *(int *)((int)this + 0xd9e0) = iVar4;
    puVar10 = (undefined4 *)(iVar9 + 0x510 + iVar4 * 0x1510);
    *(int *)((int)this + 0xda14) = iVar4;
    *(undefined1 *)((int)this + 0xda18) = *(undefined1 *)((int)this + 0xc);
    *(undefined4 **)((int)this + 0xd9b4) = puVar10;
    iVar9 = (**(code **)(*(int *)*puVar10 + 0xc))();
    if (-1 < iVar9) {
      puVar10 = (undefined4 *)((int)this + 0xd9d0);
      uStack_60 = 2;
      uStack_5c = 0x10000;
      uStack_58 = 0;
      uStack_54 = 0;
      iVar9 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xd9b4) + 0xc))();
      if (-1 < iVar9) {
        iVar9 = FUN_10027c90(this,0xbc0);
        *(int *)((int)this + 0xd9c4) = iVar9;
        if (iVar9 != 0) {
          uStack_60 = 0x8010;
          uStack_5c = 0;
          uStack_58 = 4;
          uStack_54 = 0;
          uStack_50 = 0;
          uStack_4c = 0x8010;
          iVar9 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xd9b4) + 0xc))
                            ((int *)**(undefined4 **)((int)this + 0xd9b4),&uStack_60,0);
          if (-1 < iVar9) {
            uStack_58 = 0x970;
            uStack_54 = 1;
            uStack_50 = 4;
            uStack_4c = 0;
            uStack_48 = 0;
            uStack_44 = 0x970;
            iVar9 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xd9b4) + 0xc))
                              ((int *)**(undefined4 **)((int)this + 0xd9b4),&uStack_58,
                               &stack0xffffff54,(int)this + 0xd9c8);
            if (-1 < iVar9) {
              iVar9 = (**(code **)(*(int *)**(undefined4 **)((int)this + 0xd9b4) + 0x5c))
                                ((int *)**(undefined4 **)((int)this + 0xd9b4),&DAT_100b9e34,
                                 (int)this + 0xd9d8);
              if (-1 < iVar9) {
                *(undefined4 *)((int)this + 0xda00) = *(undefined4 *)((int)this + 0xd9b0);
                *(undefined4 *)((int)this + 0xda04) = *(undefined4 *)((int)this + 0x10);
                iVar9 = FUN_10027c90(this,0xa0);
                *(int *)((int)this + 0xda30) = iVar9;
                if (iVar9 != 0) {
                  iVar9 = FUN_10027c90(this,0x440);
                  *(int *)((int)this + 0xda40) = iVar9;
                  if (iVar9 != 0) {
                    iVar9 = FUN_10027c90(this,0x80);
                    *(int *)((int)this + 0xda38) = iVar9;
                    if (iVar9 != 0) {
                      iVar9 = FUN_10027c90(this,*(int *)((int)this + 0x7c));
                      *(int *)((int)this + 0xda34) = iVar9;
                      if (iVar9 != 0) {
                        iVar9 = FUN_10027c90(this,1);
                        *(int *)((int)this + 0xda3c) = iVar9;
                        if (iVar9 != 0) {
                          *(undefined4 *)((int)this + 0xda44) =
                               *(undefined4 *)
                                (*(int *)((int)this + 0x10) * 0x1510 + 0x520 +
                                *(int *)((int)this + 0xd9b0));
                          FUN_100414c0((int)this);
                          FUN_100aedcc((int *)((int)this + 0xda48),0,0x4c0);
                          *(undefined4 *)((int)this + 0xdb8c) = *puVar2;
                          iVar9 = *(int *)((int)this + 0xd9b0);
                          *(undefined4 *)((int)this + 0xdbcc) = *puVar10;
                          *(undefined1 *)((int)this + 0xdf04) = 1;
                          EnterCriticalSection((LPCRITICAL_SECTION)(iVar9 + 0x4a0));
                          if (this != (void *)0x0) {
                            *(void **)(iVar9 + 0x49c) = this;
                          }
                          FUN_1002a260(this,1,1,0);
                          LeaveCriticalSection
                                    ((LPCRITICAL_SECTION)(*(int *)((int)this + 0xd9b0) + 0x4a0));
                          return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
                        }
                        (**(code **)(**(int **)((int)this + 0xda34) + 8))
                                  (*(int **)((int)this + 0xda34));
                        *(undefined4 *)((int)this + 0xda34) = 0;
                      }
                      (**(code **)(**(int **)((int)this + 0xda38) + 8))
                                (*(int **)((int)this + 0xda38));
                      *(undefined4 *)((int)this + 0xda38) = 0;
                    }
                    (**(code **)(**(int **)((int)this + 0xda40) + 8))(*(int **)((int)this + 0xda40))
                    ;
                    *(undefined4 *)((int)this + 0xda40) = 0;
                  }
                  (**(code **)(**(int **)((int)this + 0xda30) + 8))(*(int **)((int)this + 0xda30));
                  *(undefined4 *)((int)this + 0xda30) = 0;
                }
                (**(code **)(**(int **)((int)this + 0xd9d8) + 8))(*(int **)((int)this + 0xd9d8));
                *(undefined4 *)((int)this + 0xd9d8) = 0;
              }
              (**(code **)(**(int **)((int)this + 0xd9c8) + 8))(*(int **)((int)this + 0xd9c8));
              *(undefined4 *)((int)this + 0xd9c8) = 0;
            }
            (**(code **)(**(int **)((int)this + 0xd9cc) + 8))(*(int **)((int)this + 0xd9cc));
            *(undefined4 *)((int)this + 0xd9cc) = 0;
          }
          (**(code **)(**(int **)((int)this + 0xd9c4) + 8))(*(int **)((int)this + 0xd9c4));
          *(undefined4 *)((int)this + 0xd9c4) = 0;
        }
        (**(code **)(*(int *)*puVar10 + 8))();
        *puVar10 = 0;
      }
      (**(code **)(*(int *)*puVar2 + 8))();
      *puVar2 = 0;
    }
    thunk_FUN_100ae36c(*(LPVOID *)((int)this + 0x1c));
    *(undefined4 *)((int)this + 0x1c) = 0;
    uVar8 = thunk_FUN_100ae36c(*(LPVOID *)((int)this + 0x18));
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  piVar5 = *(int **)((int)this + 0xd9b0);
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
LAB_100276bb:
  *(undefined4 *)((int)this + 0xd9b0) = 0;
  return uVar8 & 0xffffff00;
}

