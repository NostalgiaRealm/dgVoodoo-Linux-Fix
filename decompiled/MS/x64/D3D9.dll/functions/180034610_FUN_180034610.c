/*
 * FUN_180034610 at 180034610
 * undefined8 __fastcall FUN_180034610(longlong param_1, int * param_2)
 * Address ranges: 180034610-180034d5c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180034610(longlong param_1,int *param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined *lpszClass;
  BOOL BVar6;
  int iVar7;
  HMODULE pHVar8;
  ulonglong uVar9;
  undefined8 extraout_RAX;
  WNDPROC pWVar10;
  undefined8 *puVar11;
  WNDPROC pWVar12;
  WNDPROC local_res8 [4];
  uint local_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined8 local_11c;
  uint local_114;
  int local_110 [12];
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined *local_b0;
  undefined8 local_a8;
  tagWNDCLASSEXA local_98;
  
  uVar5 = DAT_1801101b0;
  lpszClass = PTR_s_DGD3D11ROOT_18010e708;
  pHVar8 = GetModuleHandleW((LPCWSTR)0x0);
  BVar6 = GetClassInfoExA(pHVar8,lpszClass,&local_98);
  pWVar12 = (WNDPROC)0x0;
  if (BVar6 == 0) {
    local_98.lpfnWndProc = pWVar12;
  }
  if (local_98.lpfnWndProc == (WNDPROC)0x0) {
    local_98.lpfnWndProc = (WNDPROC)(*(code *)PTR_FUN_18010e710)(uVar5,0);
    uVar9 = 0;
    if (local_98.lpfnWndProc == (WNDPROC)0x0) goto LAB_180034bd9;
  }
  LOCK();
  *(int *)(local_98.lpfnWndProc + 8) = *(int *)(local_98.lpfnWndProc + 8) + 1;
  UNLOCK();
  *(WNDPROC *)(param_1 + 0xf6d0) = local_98.lpfnWndProc;
  uVar9 = FUN_180058b50(param_1,param_2);
  if ((char)uVar9 != '\0') {
    uVar2 = *(uint *)(param_1 + 0x18);
    lVar3 = *(longlong *)(param_1 + 0xf6d0);
    *(uint *)(param_1 + 0xf730) = uVar2;
    puVar11 = (undefined8 *)(lVar3 + 0x6b0 + (ulonglong)uVar2 * 0x18c0);
    *(uint *)(param_1 + 0xf788) = uVar2;
    *(undefined1 *)(param_1 + 0xf78c) = *(undefined1 *)(param_1 + 0x10);
    *(undefined8 **)(param_1 + 0xf6d8) = puVar11;
    local_110[0] = *(int *)(param_1 + 0x9c) << 0xc;
    *(longlong *)(param_1 + 0xf728) = lVar3;
    *(longlong *)(param_1 + 0xf780) = lVar3;
    local_110[1] = 2;
    local_110[2] = 1;
    local_110[3] = 0x10000;
    local_110[4] = 0;
    local_110[5] = 0;
    plVar4 = (longlong *)*puVar11;
    iVar7 = (**(code **)(*plVar4 + 0x18))(plVar4,local_110,0,param_1 + 0xf718);
    if (-1 < iVar7) {
      local_110[6] = 0x4000;
      local_110[7] = 2;
      local_110[8] = 2;
      local_110[9] = 0x10000;
      local_110[10] = 0;
      local_110[0xb] = 0;
      iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0xf6d8) + 0x18))
                        ((longlong *)**(undefined8 **)(param_1 + 0xf6d8),local_110 + 6,0,
                         param_1 + 0xf710);
      if (-1 < iVar7) {
        local_128 = 0xc20;
        uStack_124 = 2;
        local_120 = 4;
        local_11c = 0x10000;
        local_114 = 0xc20;
        local_res8[0] = (WNDPROC)0x0;
        iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0xf6d8) + 0x18))
                          ((longlong *)**(undefined8 **)(param_1 + 0xf6d8),&local_128,0,local_res8);
        pWVar10 = local_res8[0];
        if (iVar7 < 0) {
          pWVar10 = pWVar12;
        }
        *(WNDPROC *)(param_1 + 0xf6f8) = pWVar10;
        if (pWVar10 != (WNDPROC)0x0) {
          local_e0 = 0x8010;
          local_d8 = 4;
          local_d0 = 0;
          local_cc = 0x8010;
          iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0xf6d8) + 0x18))
                            ((longlong *)**(undefined8 **)(param_1 + 0xf6d8),&local_e0,0,
                             param_1 + 0xf708);
          if (-1 < iVar7) {
            local_c8 = 0x970;
            local_b0 = &DAT_18010d430;
            local_c4 = 1;
            local_c0 = 4;
            local_b8 = 0;
            local_b4 = 0x970;
            local_a8 = 0;
            iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0xf6d8) + 0x18))
                              ((longlong *)**(undefined8 **)(param_1 + 0xf6d8),&local_c8,&local_b0,
                               param_1 + 0xf700);
            if (-1 < iVar7) {
              iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0xf6d8) + 0xb8))
                                ((longlong *)**(undefined8 **)(param_1 + 0xf6d8),&DAT_18010d2b0,
                                 param_1 + 0xf720);
              if (-1 < iVar7) {
                *(undefined8 *)(param_1 + 0xf760) = *(undefined8 *)(param_1 + 0xf6d0);
                *(undefined4 *)(param_1 + 0xf768) = *(undefined4 *)(param_1 + 0x18);
                local_128 = 0x2f0;
                uStack_124 = 2;
                local_120 = 4;
                local_11c = 0x10000;
                local_114 = 0x2f0;
                local_res8[0] = (WNDPROC)0x0;
                iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0xf6d8) + 0x18))
                                  ((longlong *)**(undefined8 **)(param_1 + 0xf6d8),&local_128,0,
                                   local_res8);
                pWVar10 = local_res8[0];
                if (iVar7 < 0) {
                  pWVar10 = pWVar12;
                }
                *(WNDPROC *)(param_1 + 0xf7b0) = pWVar10;
                if (pWVar10 != (WNDPROC)0x0) {
                  local_128 = 0x4d0;
                  uStack_124 = 2;
                  local_120 = 4;
                  local_11c = 0x10000;
                  local_114 = 0x4d0;
                  local_res8[0] = (WNDPROC)0x0;
                  iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0xf6d8) + 0x18))
                                    ((longlong *)**(undefined8 **)(param_1 + 0xf6d8),&local_128,0,
                                     local_res8);
                  pWVar10 = local_res8[0];
                  if (iVar7 < 0) {
                    pWVar10 = pWVar12;
                  }
                  *(WNDPROC *)(param_1 + 0xf7d8) = pWVar10;
                  if (pWVar10 != (WNDPROC)0x0) {
                    local_128 = 0xec0;
                    uStack_124 = 2;
                    local_120 = 4;
                    local_11c = 0x10000;
                    local_114 = 0xec0;
                    local_res8[0] = (WNDPROC)0x0;
                    iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0xf6d8) + 0x18))
                                      ((longlong *)**(undefined8 **)(param_1 + 0xf6d8),&local_128,0,
                                       local_res8);
                    pWVar10 = local_res8[0];
                    if (iVar7 < 0) {
                      pWVar10 = pWVar12;
                    }
                    *(WNDPROC *)(param_1 + 0xf7c0) = pWVar10;
                    if (pWVar10 != (WNDPROC)0x0) {
                      uStack_124 = 2;
                      local_128 = *(int *)(param_1 + 0xa4) + 0xfU & 0xfffffff0;
                      local_120 = 4;
                      local_11c = 0x10000;
                      local_res8[0] = (WNDPROC)0x0;
                      local_114 = local_128;
                      iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0xf6d8) + 0x18))
                                        ((longlong *)**(undefined8 **)(param_1 + 0xf6d8),&local_128,
                                         0,local_res8);
                      pWVar10 = local_res8[0];
                      if (iVar7 < 0) {
                        pWVar10 = pWVar12;
                      }
                      *(WNDPROC *)(param_1 + 0xf7b8) = pWVar10;
                      if (pWVar10 != (WNDPROC)0x0) {
                        local_128 = 0x100;
                        uStack_124 = 2;
                        local_120 = 4;
                        local_11c = 0x10000;
                        local_114 = 0x100;
                        local_res8[0] = (WNDPROC)0x0;
                        iVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0xf6d8) + 0x18
                                            ))((longlong *)**(undefined8 **)(param_1 + 0xf6d8),
                                               &local_128,0,local_res8);
                        pWVar10 = local_res8[0];
                        if (iVar7 < 0) {
                          pWVar10 = pWVar12;
                        }
                        *(WNDPROC *)(param_1 + 0xf7c8) = pWVar10;
                        if (pWVar10 != (WNDPROC)0x0) {
                          *(undefined4 *)(param_1 + 0xf7e0) =
                               *(undefined4 *)
                                ((ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0 + 0x6cc +
                                *(longlong *)(param_1 + 0xf6d0));
                          FUN_180058c20(param_1);
                          FUN_1800fa68c((undefined1 *)(param_1 + 0xf7e8),0,0xda8);
                          lVar3 = *(longlong *)(param_1 + 0xf6d0);
                          *(undefined8 *)(param_1 + 0xfcd8) = *(undefined8 *)(param_1 + 0xf718);
                          *(undefined8 *)(param_1 + 0xfd58) = *(undefined8 *)(param_1 + 0xf710);
                          *(undefined1 *)(param_1 + 0x10588) = 1;
                          *(undefined4 *)(param_1 + 0x10458) = 1;
                          EnterCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x620));
                          if (param_1 != 0) {
                            *(longlong *)(lVar3 + 0x618) = param_1;
                          }
                          plVar4 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
                          iVar7 = (**(code **)(*plVar4 + 0x70))
                                            (plVar4,*(undefined8 *)(param_1 + 0xf718),0,4,0,
                                             &local_128);
                          if (-1 < iVar7) {
                            uVar5 = CONCAT44(uStack_124,local_128);
                            plVar4 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
                            iVar7 = (**(code **)(*plVar4 + 0x70))
                                              (plVar4,*(undefined8 *)(param_1 + 0xf710),0,4,0,
                                               &local_128);
                            if (iVar7 < 0) {
                              plVar4 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
                              (**(code **)(*plVar4 + 0x78))
                                        (plVar4,*(undefined8 *)(param_1 + 0xf718),0);
                            }
                            else {
                              if (*(longlong *)(param_1 + 0x68) != *(longlong *)(param_1 + 0x60)) {
                                *(int *)(param_1 + 0x78) =
                                     (int)*(longlong *)(param_1 + 0x68) - *(int *)(param_1 + 0x58);
                              }
                              *(undefined8 *)(param_1 + 0x68) = uVar5;
                              *(undefined8 *)(param_1 + 0x58) = uVar5;
                              *(ulonglong *)(param_1 + 0x88) = CONCAT44(uStack_124,local_128);
                              *(undefined8 *)(param_1 + 0x70) = 0;
                              *(undefined8 *)(param_1 + 0x78) = 0;
                              *(undefined8 *)(param_1 + 0x60) = uVar5;
                              *(undefined8 *)(param_1 + 0x90) = 0;
                            }
                          }
                          LeaveCriticalSection
                                    ((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0xf6d0) + 0x620));
                          return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
                        }
                        (**(code **)(**(longlong **)(param_1 + 0xf7b8) + 0x10))();
                        *(undefined8 *)(param_1 + 0xf7b8) = 0;
                      }
                      (**(code **)(**(longlong **)(param_1 + 0xf7c0) + 0x10))();
                      *(undefined8 *)(param_1 + 0xf7c0) = 0;
                    }
                    (**(code **)(**(longlong **)(param_1 + 0xf7d8) + 0x10))();
                    *(undefined8 *)(param_1 + 0xf7d8) = 0;
                  }
                  (**(code **)(**(longlong **)(param_1 + 0xf7b0) + 0x10))();
                  *(undefined8 *)(param_1 + 0xf7b0) = 0;
                }
                (**(code **)(**(longlong **)(param_1 + 0xf720) + 0x10))();
                *(undefined8 *)(param_1 + 0xf720) = 0;
              }
              (**(code **)(**(longlong **)(param_1 + 0xf700) + 0x10))();
              *(undefined8 *)(param_1 + 0xf700) = 0;
            }
            (**(code **)(**(longlong **)(param_1 + 0xf708) + 0x10))();
            *(undefined8 *)(param_1 + 0xf708) = 0;
          }
          (**(code **)(**(longlong **)(param_1 + 0xf6f8) + 0x10))();
          *(undefined8 *)(param_1 + 0xf6f8) = 0;
        }
        (**(code **)(**(longlong **)(param_1 + 0xf710) + 0x10))();
        *(undefined8 *)(param_1 + 0xf710) = 0;
      }
      (**(code **)(**(longlong **)(param_1 + 0xf718) + 0x10))();
      *(undefined8 *)(param_1 + 0xf718) = 0;
    }
    FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x28));
    *(undefined8 *)(param_1 + 0x28) = 0;
    uVar9 = FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  plVar4 = *(longlong **)(param_1 + 0xf6d0);
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar4 + 1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)*plVar1 == 0) {
      if (*(short *)((longlong)plVar4 + 0xc) != 0) {
        pHVar8 = GetModuleHandleW((LPCWSTR)0x0);
        UnregisterClassW((LPCWSTR)(ulonglong)*(ushort *)((longlong)plVar4 + 0xc),pHVar8);
        if ((HMODULE)plVar4[2] != (HMODULE)0x0) {
          FreeLibrary((HMODULE)plVar4[2]);
          plVar4[2] = 0;
        }
      }
      uVar9 = (**(code **)(*plVar4 + 0x88))(plVar4);
    }
  }
LAB_180034bd9:
  *(undefined8 *)(param_1 + 0xf6d0) = 0;
  return uVar9 & 0xffffffffffffff00;
}

