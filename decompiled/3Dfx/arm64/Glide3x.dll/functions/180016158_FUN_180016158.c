/*
 * FUN_180016158 at 180016158
 * undefined __cdecl FUN_180016158(longlong param_1)
 * Address ranges: 180016158-180016adf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_180016158(longlong param_1)

{
  DEVMODEW *lpDevMode;
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  LONG LVar5;
  LONG LVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  BOOL BVar13;
  ulonglong extraout_x0;
  HMONITOR hMonitor;
  LONG_PTR LVar14;
  longlong *plVar15;
  undefined8 uVar16;
  uint xLeft;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  uint uVar20;
  longlong *plVar21;
  longlong lVar22;
  uint uVar23;
  longlong lVar24;
  uint uVar25;
  ulonglong uVar26;
  longlong lVar27;
  longlong *local_2f0 [2];
  tagRECT local_2e0;
  undefined4 local_2c8;
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  LONG LStack_2b8;
  LONG LStack_2b4;
  undefined4 local_2b0;
  undefined4 local_2a8;
  undefined4 local_298;
  int local_284;
  undefined4 local_280;
  HMONITOR local_268;
  tagMONITORINFO local_260;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  DEVMODEW local_1f0;
  undefined1 auStack_110 [88];
  HMONITOR local_b8;
  undefined1 auStack_b0 [64];
  RECT RStack_70;
  HMONITOR local_58;
  
  lVar22 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x29f0);
  lVar24 = **(longlong **)(param_1 + 0x10);
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar22 + 0x620));
  lVar27 = 0;
  if (*(uint *)(lVar22 + 0x650) != 0) {
    uVar19 = 0;
    do {
      plVar21 = *(longlong **)(*(longlong *)(lVar22 + 0x648) + uVar19 * 8);
      if (*plVar21 == lVar24) {
        lVar27 = plVar21[0x1ae];
        break;
      }
      uVar23 = (int)uVar19 + 1;
      uVar19 = (ulonglong)uVar23;
    } while (uVar23 < *(uint *)(lVar22 + 0x650));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(lVar22 + 0x620));
  if (lVar27 != param_1) {
    return;
  }
  bVar8 = FUN_180057010(*(longlong *)(*(longlong *)(param_1 + 8) + 0x29f0),
                        *(longlong *)(param_1 + 0x10));
  if (!bVar8) {
    lVar22 = *(longlong *)(*(longlong *)(param_1 + 8) + 8);
    uVar23 = *(uint *)(lVar22 + 0x37);
    if ((0xfffffff7 < uVar23) &&
       (uVar23 == *(uint *)(lVar22 + 0x3b) && uVar23 != 0xfffffff9 ||
        *(uint *)(lVar22 + 0x3b) < 0x100)) {
      if (*(int *)(lVar22 + 8) == 0) {
        lVar22 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x29f0);
        uVar19 = 0;
        lVar24 = *(longlong *)(param_1 + 0x10);
        EnterCriticalSection((LPCRITICAL_SECTION)(lVar22 + 0x620));
        plVar21 = *(longlong **)(lVar24 + 8);
        local_2e0._0_8_ = (longlong *)0x0;
        (**(code **)(*plVar21 + 0x78))(plVar21,&local_2e0);
        if ((longlong *)local_2e0._0_8_ != (longlong *)0x0) {
          iVar11 = (**(code **)(*(longlong *)local_2e0._0_8_ + 0x38))(local_2e0._0_8_,&local_2c0);
          if (-1 < iVar11) {
            uVar23 = *(uint *)(lVar24 + 0x10);
            bVar9 = false;
            local_2f0[0] = (longlong *)0x0;
            uVar26 = 0;
            do {
              plVar21 = *(longlong **)(lVar22 + (ulonglong)uVar23 * 0x28 + 0x18);
              iVar11 = (**(code **)(*plVar21 + 0x38))(plVar21,uVar26,local_2f0);
              if (iVar11 < 0) break;
              if (local_2f0[0] != (longlong *)0x0) {
                iVar11 = (**(code **)(*local_2f0[0] + 0x38))(local_2f0[0],auStack_110);
                if ((-1 < iVar11) && (local_b8 == local_268)) {
                  bVar9 = true;
                  uVar19 = uVar26;
                }
                (**(code **)(*local_2f0[0] + 0x10))();
              }
              uVar26 = (ulonglong)((int)uVar26 + 1);
            } while (!bVar9);
          }
          (**(code **)(*(longlong *)local_2e0._0_8_ + 0x10))();
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(lVar22 + 0x620));
      }
      else {
        uVar19 = (ulonglong)(*(int *)(lVar22 + 8) - 1);
      }
      lVar22 = *(longlong *)(param_1 + 8);
      FUN_18000d680(lVar22,(uint *)&local_2e0,(uint)uVar19,0);
      lVar24 = *(longlong *)(lVar22 + 8);
      LVar5 = local_2e0.left;
      LVar6 = local_2e0.top;
      uVar23 = *(uint *)(lVar24 + 0xa2);
      uVar3 = *(uint *)(lVar24 + 0xa6);
      if ((uVar23 == 0) || (uVar25 = uVar3, uVar3 == 0)) {
        lVar27 = lVar22 + (uVar19 & 0xffffffff) * 8;
        if (local_2e0.left == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x18001636c);
          (*pcVar7)();
        }
        uVar20 = 0;
        if (local_2e0.left != 0) {
          uVar20 = *(uint *)(lVar27 + 0x20) / (uint)local_2e0.left;
        }
        if (local_2e0.top == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x18001637c);
          (*pcVar7)();
        }
        uVar17 = 0;
        if (local_2e0.top != 0) {
          uVar17 = *(uint *)(lVar27 + 0x24) / (uint)local_2e0.top;
        }
        if (uVar20 == 0) {
          uVar20 = 1;
        }
        if (uVar17 == 0) {
          uVar17 = 1;
        }
        if (uVar23 == uVar3) {
          uVar23 = uVar20;
          uVar25 = uVar20;
          if (uVar17 <= uVar20) {
            uVar23 = uVar17;
            uVar25 = uVar17;
          }
        }
        else {
          uVar25 = uVar17;
          if (uVar23 == 0) {
            uVar23 = uVar20;
            uVar25 = uVar3;
          }
        }
      }
      uVar20 = *(uint *)(lVar24 + 0xb6);
      uVar3 = *(uint *)(lVar24 + 0xba);
      uVar17 = *(uint *)(lVar24 + 0xb2);
      xLeft = *(uint *)(lVar24 + 0xae);
      uVar18 = uVar3;
      if (uVar20 == 0xffffffff) {
        uVar4 = uVar3 >> 0x10;
        uVar20 = 0;
        uVar18 = 0;
        if ((uVar4 != 0) && (uVar3 = uVar3 & 0xffff, uVar3 != 0)) {
          uVar18 = 0;
          if (uVar4 != 0) {
            uVar18 = (uVar3 * local_2e0.left) / uVar4;
          }
          uVar20 = local_2e0.left;
          if ((uint)local_2e0.top <= uVar18) {
            if (uVar3 == 0) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x180016408);
              (*pcVar7)();
            }
            uVar20 = 0;
            uVar18 = local_2e0.top;
            if (uVar3 != 0) {
              uVar20 = (uVar4 * local_2e0.top) / uVar3;
            }
          }
        }
      }
      if (xLeft == 0xffffffff && uVar17 == 0xffffffff) {
        xLeft = local_2e0.left - uVar20 >> 1;
        uVar17 = local_2e0.top - uVar18 >> 1;
      }
      iVar11 = xLeft + uVar20;
      if ((iVar11 <= (int)xLeft) || (iVar12 = uVar17 + uVar18, iVar12 <= (int)uVar17)) {
        iVar12 = 0;
        uVar17 = 0;
        iVar11 = 0;
        xLeft = 0;
      }
      SetRect((LPRECT)(lVar22 + 0xcc),xLeft,uVar17,iVar11,iVar12);
      lVar22 = *(longlong *)(param_1 + 8);
      if ((((LVar5 != *(uint *)(lVar22 + 0xb0)) || (LVar6 != *(uint *)(lVar22 + 0xb4))) ||
          (uVar23 != *(uint *)(lVar22 + 0xb8))) || (uVar25 != *(uint *)(lVar22 + 0xbc))) {
        *(LONG *)(lVar22 + 0xb0) = LVar5;
        *(LONG *)(*(longlong *)(param_1 + 8) + 0xb4) = LVar6;
        *(uint *)(*(longlong *)(param_1 + 8) + 0xb8) = uVar23;
        *(uint *)(*(longlong *)(param_1 + 8) + 0xbc) = uVar25;
        FUN_1800140b0(*(longlong **)(param_1 + 8));
      }
    }
  }
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  lVar22 = *(longlong *)(*(longlong *)(param_1 + 8) + 8);
  iVar11 = *(int *)(lVar22 + 8);
  plVar21 = *(longlong **)(*(longlong *)(param_1 + 8) + 0x29f0);
  uVar23 = *(uint *)(lVar22 + 0xc6) & 1 | 2;
  if (bVar8) {
    uVar23 = *(uint *)(lVar22 + 0xc2) >> 2 & 1;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(plVar21 + 0xc4));
  uVar3 = *(uint *)(puVar1 + 2);
  local_2f0[0] = (longlong *)0x0;
  uVar19 = extraout_x0;
  if (((uVar23 != 0) && (iVar11 != 0)) &&
     ((uVar19 = (**(code **)(*plVar21 + 8))(plVar21), (uVar19 & 0xff) == 0 &&
      (uVar19 = (**(code **)(*(longlong *)plVar21[(ulonglong)uVar3 * 5 + 3] + 0x38))
                          ((longlong *)plVar21[(ulonglong)uVar3 * 5 + 3],iVar11 + -1,local_2f0),
      (int)uVar19 < 0)))) {
    local_2f0[0] = (longlong *)0x0;
  }
  uVar2 = *(undefined4 *)((longlong)puVar1 + 0x3c);
  if (uVar23 - 2 < 2) {
    *(uint *)((longlong)puVar1 + 0x3c) = uVar23;
    FUN_180055ca0(plVar21,puVar1,local_2f0[0],'\0');
    GetWindowRect((HWND)*puVar1,(LPRECT)(puVar1 + 0x1a6));
    if (local_2f0[0] == (longlong *)0x0) {
      hMonitor = MonitorFromRect((LPCRECT)(puVar1 + 0x1a6),2);
      iVar11 = 0;
      while ((iVar12 = (**(code **)(*(longlong *)plVar21[(ulonglong)uVar3 * 5 + 3] + 0x38))
                                 ((longlong *)plVar21[(ulonglong)uVar3 * 5 + 3],iVar11,local_2f0),
             -1 < iVar12 &&
             ((**(code **)(*local_2f0[0] + 0x38))(local_2f0[0],auStack_b0), local_58 != hMonitor)))
      {
        (**(code **)(*local_2f0[0] + 0x10))();
        iVar11 = iVar11 + 1;
        local_2f0[0] = (longlong *)0x0;
      }
    }
    else {
      (**(code **)(*local_2f0[0] + 0x38))(local_2f0[0],auStack_110);
      hMonitor = local_b8;
    }
    local_260.cbSize = 0x68;
    if ((local_2f0[0] == (longlong *)0x0) ||
       (BVar13 = GetMonitorInfoW(hMonitor,&local_260), BVar13 == 0)) goto LAB_180016964;
    (**(code **)(*(longlong *)puVar1[1] + 0x60))((longlong *)puVar1[1],&local_2c0);
    iVar11 = (**(code **)(*local_2f0[0] + 0x48))(local_2f0[0],&local_2c0,&local_2e0,0);
    if (iVar11 < 0) {
      local_2e0._0_8_ = CONCAT44(uStack_2bc,local_2c0);
      local_2e0.right = LStack_2b8;
      local_2e0.bottom = LStack_2b4;
      local_2c8 = local_2a8;
    }
    SetWindowPos((HWND)*puVar1,(HWND)0xfffffffffffffffe,local_260.rcMonitor.left | 0x80000000,
                 local_260.rcMonitor.top | 0x80000000,local_2e0.left | 0x80000000,
                 local_2e0.top | 0x80000000,0x21f);
    if (*(int *)((longlong)puVar1 + 0x3c) != 3) {
      iVar11 = (**(code **)(*(longlong *)puVar1[1] + 0x50))((longlong *)puVar1[1],1,local_2f0[0]);
      goto LAB_1800168b8;
    }
    LVar14 = GetWindowLongPtrW((HWND)*puVar1,-0x10);
    puVar1[0x1a8] = LVar14;
    LVar14 = GetWindowLongPtrW((HWND)*puVar1,-0x14);
    lpDevMode = (DEVMODEW *)((longlong)puVar1 + 0xc54);
    puVar1[0x1a9] = LVar14;
    *(undefined8 *)((longlong)puVar1 + 0xc5c) = 0;
    lpDevMode->dmDeviceName[0] = L'\0';
    lpDevMode->dmDeviceName[1] = L'\0';
    lpDevMode->dmDeviceName[2] = L'\0';
    lpDevMode->dmDeviceName[3] = L'\0';
    *(undefined8 *)((longlong)puVar1 + 0xc6c) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xc64) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xc7c) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xc74) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xc8c) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xc84) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xc9c) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xc94) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xcac) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xca4) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xcbc) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xcb4) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xccc) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xcc4) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xcdc) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xcd4) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xcec) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xce4) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xcfc) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xcf4) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xd0c) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xd04) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xd1c) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xd14) = 0;
    *(undefined8 *)((longlong)puVar1 + 0xd24) = 0;
    *(undefined4 *)((longlong)puVar1 + 0xd2c) = 0;
    BVar13 = EnumDisplaySettingsW((LPCWSTR)&local_238,0xffffffff,lpDevMode);
    if (BVar13 == 0) goto LAB_180016964;
    *(undefined8 *)((longlong)puVar1 + 0xc5c) = uStack_230;
    *(undefined8 *)lpDevMode->dmDeviceName = local_238;
    *(undefined8 *)((longlong)puVar1 + 0xc6c) = uStack_220;
    *(undefined8 *)((longlong)puVar1 + 0xc64) = uStack_228;
    *(undefined8 *)((longlong)puVar1 + 0xc7c) = uStack_210;
    *(undefined8 *)((longlong)puVar1 + 0xc74) = local_218;
    *(undefined8 *)((longlong)puVar1 + 0xc8c) = uStack_200;
    *(undefined8 *)((longlong)puVar1 + 0xc84) = uStack_208;
    local_1f0.dmDeviceName._8_8_ = *(undefined8 *)((longlong)puVar1 + 0xc5c);
    local_1f0.dmDeviceName._0_8_ = *(undefined8 *)lpDevMode->dmDeviceName;
    local_1f0.dmDeviceName._24_8_ = *(undefined8 *)((longlong)puVar1 + 0xc6c);
    local_1f0.dmDeviceName._16_8_ = *(undefined8 *)((longlong)puVar1 + 0xc64);
    local_1f0._208_8_ = *(undefined8 *)((longlong)puVar1 + 0xd24);
    local_1f0.dmDeviceName._40_8_ = *(undefined8 *)((longlong)puVar1 + 0xc7c);
    local_1f0.dmDeviceName._32_8_ = *(undefined8 *)((longlong)puVar1 + 0xc74);
    local_1f0.dmDeviceName._56_8_ = *(undefined8 *)((longlong)puVar1 + 0xc8c);
    local_1f0.dmDeviceName._48_8_ = *(undefined8 *)((longlong)puVar1 + 0xc84);
    local_1f0.dmPanningHeight = *(DWORD *)((longlong)puVar1 + 0xd2c);
    local_1f0._64_8_ = *(undefined8 *)((longlong)puVar1 + 0xc94);
    local_1f0._88_8_ = *(undefined8 *)((longlong)puVar1 + 0xcac);
    local_1f0.field6_0x4c._4_8_ = *(undefined8 *)((longlong)puVar1 + 0xca4);
    local_1f0.dmFormName._2_8_ = *(undefined8 *)((longlong)puVar1 + 0xcbc);
    local_1f0._96_8_ = *(undefined8 *)((longlong)puVar1 + 0xcb4);
    local_1f0.dmFormName._18_8_ = *(undefined8 *)((longlong)puVar1 + 0xccc);
    local_1f0.dmFormName._10_8_ = *(undefined8 *)((longlong)puVar1 + 0xcc4);
    local_1f0.dmFormName._34_8_ = *(undefined8 *)((longlong)puVar1 + 0xcdc);
    local_1f0.dmFormName._26_8_ = *(undefined8 *)((longlong)puVar1 + 0xcd4);
    local_1f0.dmFormName._50_8_ = *(undefined8 *)((longlong)puVar1 + 0xcec);
    local_1f0.dmFormName._42_8_ = *(undefined8 *)((longlong)puVar1 + 0xce4);
    local_1f0._160_8_ = *(undefined8 *)((longlong)puVar1 + 0xcf4);
    local_1f0._200_8_ = *(undefined8 *)((longlong)puVar1 + 0xd1c);
    local_1f0._192_8_ = *(undefined8 *)((longlong)puVar1 + 0xd14);
    if (local_2e0.bottom == 0) {
      local_1f0.dmDisplayFrequency = 0;
    }
    else {
      local_1f0.dmDisplayFrequency = 0;
      if (local_2e0.bottom != 0) {
        local_1f0.dmDisplayFrequency = (uint)local_2e0.right / (uint)local_2e0.bottom;
      }
    }
    local_1f0.dmICMMethod = (DWORD)((ulonglong)*(undefined8 *)((longlong)puVar1 + 0xd0c) >> 0x20);
    local_1f0.dmBitsPerPel = (DWORD)*(undefined8 *)((longlong)puVar1 + 0xcfc);
    local_1f0.dmPelsWidth = local_2e0.left;
    local_1f0.field17_0xb4.dmDisplayFlags =
         (DWORD)((ulonglong)*(undefined8 *)((longlong)puVar1 + 0xd04) >> 0x20);
    local_1f0.dmPelsHeight = local_2e0.top;
    local_1f0.dmFields = 0x580000;
    if (local_1f0.dmDisplayFrequency == 0) {
      local_1f0.dmFields = 0x180000;
    }
    local_1f0.field6_0x4c.field1.dmPosition.x =
         (LONG)((ulonglong)*(undefined8 *)((longlong)puVar1 + 0xc9c) >> 0x20);
    ChangeDisplaySettingsExW((LPCWSTR)&local_238,&local_1f0,(HWND)0x0,4,(LPVOID)0x0);
    GetMonitorInfoW(hMonitor,&local_260);
    SetWindowLongPtrW((HWND)*puVar1,-0x10,0x90000000);
    SetWindowLongPtrW((HWND)*puVar1,-0x14,0x40000);
    SetWindowPos((HWND)*puVar1,(HWND)0xfffffffffffffffe,local_260.rcMonitor.left,
                 local_260.rcMonitor.top,local_260.rcMonitor.right - local_260.rcMonitor.left,
                 local_260.rcMonitor.bottom - local_260.rcMonitor.top,0x10);
  }
  else {
    iVar11 = FUN_180056060(uVar19,puVar1);
    FUN_180055ca0(plVar21,puVar1,local_2f0[0],'\0');
LAB_1800168b8:
    if (iVar11 < 0) {
LAB_180016964:
      *(undefined4 *)((longlong)puVar1 + 0x3c) = uVar2;
      if ((((uVar23 == 2) && (local_2f0[0] != (longlong *)0x0)) &&
          (iVar11 = (**(code **)(*local_2f0[0] + 0x38))(local_2f0[0],auStack_b0), -1 < iVar11)) &&
         (uVar19 = GetWindowLongPtrW((HWND)*puVar1,-0x10), (uVar19 & 0x80c80000) == 0x80000000)) {
        GetWindowRect((HWND)*puVar1,&local_2e0);
        BVar13 = EqualRect(&local_2e0,&RStack_70);
        if (BVar13 == 0) goto LAB_1800169e4;
      }
      else {
LAB_1800169e4:
        FUN_180055ca0(plVar21,puVar1,local_2f0[0],'\0');
        (**(code **)(*plVar21 + 0x70))(plVar21,puVar1);
      }
      bVar9 = false;
      goto LAB_180016a0c;
    }
  }
  plVar15 = (longlong *)puVar1[1];
  uVar16 = (**(code **)(*plVar15 + 0x60))(plVar15,&local_2c0);
  if ((-1 < (int)uVar16) && (local_284 - 3U < 2)) {
    (**(code **)(*plVar21 + 0x20))(plVar21,puVar1);
    plVar15 = (longlong *)puVar1[1];
    (**(code **)(*plVar15 + 0x68))(plVar15,local_298,local_2c0,uStack_2bc,local_2b0,local_280);
    uVar16 = (**(code **)(*plVar21 + 0x18))(plVar21,puVar1,0);
  }
  bVar9 = FUN_180055c30(uVar16,(longlong)puVar1);
  *(undefined1 *)((longlong)puVar1 + 0xd6e) = 0;
  *(bool *)((longlong)puVar1 + 0xd6d) = bVar9;
  (**(code **)(*plVar21 + 0x70))(plVar21,puVar1);
  bVar9 = true;
LAB_180016a0c:
  if (local_2f0[0] != (longlong *)0x0) {
    (**(code **)(*local_2f0[0] + 0x10))();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(plVar21 + 0xc4));
  if (bVar9) {
    if (bVar8 == 0) {
      lVar24 = *(longlong *)(param_1 + 8);
      lVar22 = 0x1de8;
      if (*(char *)(*(longlong *)(lVar24 + 8) + 0x50) != '\0') {
        lVar22 = 0x11e8;
      }
      FUN_180057088(*(undefined8 *)(lVar24 + 0x29f0),*(undefined8 *)(param_1 + 0x10),lVar24 + lVar22
                    ,(undefined8 *)(lVar24 + 0x29e8));
    }
    uVar23 = bVar8 ^ 1;
    FUN_18000d560(*(longlong *)(param_1 + 8),uVar23);
    cVar10 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 8) + 0x10) + 8))();
    if (cVar10 != '\0') {
      *(bool *)(*(longlong *)(*(longlong *)(param_1 + 8) + 8) + 0x20) = bVar8;
      (**(code **)**(undefined8 **)(*(longlong *)(param_1 + 8) + 0x10))();
    }
    *(char *)(param_1 + 0x12e) = (char)uVar23;
  }
  FUN_180015720(param_1);
  return;
}

