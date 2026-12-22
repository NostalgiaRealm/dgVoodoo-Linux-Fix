/*
 * FUN_180055dd8 at 180055dd8
 * undefined8 __cdecl FUN_180055dd8(longlong * param_1, undefined8 * param_2, int param_3, int param_4)
 * Address ranges: 180055dd8-1800563a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180055dd8(longlong *param_1,undefined8 *param_2,int param_3,int param_4)

{
  DEVMODEW *lpDevMode;
  uint uVar1;
  undefined4 uVar2;
  uint cx;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  BOOL BVar7;
  ulonglong extraout_x0;
  ulonglong uVar8;
  HMONITOR hMonitor;
  LONG_PTR LVar9;
  undefined8 uVar10;
  longlong *local_2e0 [2];
  tagRECT local_2d0;
  undefined4 local_2b8;
  LONG local_2b0;
  LONG LStack_2ac;
  LONG LStack_2a8;
  LONG LStack_2a4;
  undefined4 local_2a0;
  undefined4 local_298;
  undefined4 local_288;
  int local_274;
  undefined4 local_270;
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
  undefined1 auStack_110 [64];
  RECT RStack_d0;
  HMONITOR local_b8;
  undefined1 auStack_b0 [88];
  HMONITOR local_58;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc4));
  uVar1 = *(uint *)(param_2 + 2);
  local_2e0[0] = (longlong *)0x0;
  uVar8 = extraout_x0;
  if ((((param_3 != 0) && (param_4 != 0)) &&
      (uVar8 = (**(code **)(*param_1 + 8))(param_1), (uVar8 & 0xff) == 0)) &&
     (uVar8 = (**(code **)(*(longlong *)param_1[(ulonglong)uVar1 * 5 + 3] + 0x38))
                        ((longlong *)param_1[(ulonglong)uVar1 * 5 + 3],param_4 + -1,local_2e0),
     (int)uVar8 < 0)) {
    local_2e0[0] = (longlong *)0x0;
  }
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x3c);
  if (param_3 - 2U < 2) {
    *(int *)((longlong)param_2 + 0x3c) = param_3;
    iVar4 = -0x7785ffde;
    FUN_180054a18(param_1,param_2,local_2e0[0],'\0');
    GetWindowRect((HWND)*param_2,(LPRECT)(param_2 + 0x1a6));
    if (local_2e0[0] == (longlong *)0x0) {
      hMonitor = MonitorFromRect((LPCRECT)(param_2 + 0x1a6),2);
      iVar6 = 0;
      while ((iVar5 = (**(code **)(*(longlong *)param_1[(ulonglong)uVar1 * 5 + 3] + 0x38))
                                ((longlong *)param_1[(ulonglong)uVar1 * 5 + 3],iVar6,local_2e0),
             -1 < iVar5 &&
             ((**(code **)(*local_2e0[0] + 0x38))(local_2e0[0],auStack_110), local_b8 != hMonitor)))
      {
        (**(code **)(*local_2e0[0] + 0x10))();
        iVar6 = iVar6 + 1;
        local_2e0[0] = (longlong *)0x0;
      }
    }
    else {
      (**(code **)(*local_2e0[0] + 0x38))(local_2e0[0],auStack_b0);
      hMonitor = local_58;
    }
    local_260.cbSize = 0x68;
    if ((local_2e0[0] == (longlong *)0x0) ||
       (BVar7 = GetMonitorInfoW(hMonitor,&local_260), BVar7 == 0)) goto LAB_180056210;
    (**(code **)(*(longlong *)param_2[1] + 0x60))((longlong *)param_2[1],&local_2b0);
    iVar6 = (**(code **)(*local_2e0[0] + 0x48))(local_2e0[0],&local_2b0,&local_2d0,0);
    if (iVar6 < 0) {
      local_2d0.top = LStack_2ac;
      local_2d0.left = local_2b0;
      local_2d0.right = LStack_2a8;
      local_2d0.bottom = LStack_2a4;
      local_2b8 = local_298;
    }
    if (*(int *)((longlong)param_2 + 0x3c) != 3) {
      SetWindowPos((HWND)*param_2,(HWND)0xfffffffffffffffe,local_260.rcMonitor.left | 0x80000000,
                   local_260.rcMonitor.top | 0x80000000,local_2d0.left | 0x80000000,
                   local_2d0.top | 0x80000000,0x21f);
      iVar4 = (**(code **)(*(longlong *)param_2[1] + 0x50))((longlong *)param_2[1],1,local_2e0[0]);
      goto LAB_180056210;
    }
    LVar9 = GetWindowLongPtrW((HWND)*param_2,-0x10);
    param_2[0x1a8] = LVar9;
    LVar9 = GetWindowLongPtrW((HWND)*param_2,-0x14);
    lpDevMode = (DEVMODEW *)((longlong)param_2 + 0xc54);
    param_2[0x1a9] = LVar9;
    *(undefined8 *)((longlong)param_2 + 0xc5c) = 0;
    lpDevMode->dmDeviceName[0] = L'\0';
    lpDevMode->dmDeviceName[1] = L'\0';
    lpDevMode->dmDeviceName[2] = L'\0';
    lpDevMode->dmDeviceName[3] = L'\0';
    *(undefined8 *)((longlong)param_2 + 0xc6c) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc64) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc7c) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc74) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc8c) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc84) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc9c) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc94) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcac) = 0;
    *(undefined8 *)((longlong)param_2 + 0xca4) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcbc) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcb4) = 0;
    *(undefined8 *)((longlong)param_2 + 0xccc) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcc4) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcdc) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcd4) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcec) = 0;
    *(undefined8 *)((longlong)param_2 + 0xce4) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcfc) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcf4) = 0;
    *(undefined8 *)((longlong)param_2 + 0xd0c) = 0;
    *(undefined8 *)((longlong)param_2 + 0xd04) = 0;
    *(undefined8 *)((longlong)param_2 + 0xd1c) = 0;
    *(undefined8 *)((longlong)param_2 + 0xd14) = 0;
    *(undefined8 *)((longlong)param_2 + 0xd24) = 0;
    *(undefined4 *)((longlong)param_2 + 0xd2c) = 0;
    BVar7 = EnumDisplaySettingsW((LPCWSTR)&local_238,0xffffffff,lpDevMode);
    if (BVar7 == 0) goto LAB_180056210;
    *(undefined8 *)((longlong)param_2 + 0xc5c) = uStack_230;
    *(undefined8 *)lpDevMode->dmDeviceName = local_238;
    *(undefined8 *)((longlong)param_2 + 0xc6c) = uStack_220;
    *(undefined8 *)((longlong)param_2 + 0xc64) = uStack_228;
    *(undefined8 *)((longlong)param_2 + 0xc7c) = uStack_210;
    *(undefined8 *)((longlong)param_2 + 0xc74) = local_218;
    *(undefined8 *)((longlong)param_2 + 0xc8c) = uStack_200;
    *(undefined8 *)((longlong)param_2 + 0xc84) = uStack_208;
    local_1f0.dmDeviceName._8_8_ = *(undefined8 *)((longlong)param_2 + 0xc5c);
    local_1f0.dmDeviceName._0_8_ = *(undefined8 *)lpDevMode->dmDeviceName;
    local_1f0.dmDeviceName._24_8_ = *(undefined8 *)((longlong)param_2 + 0xc6c);
    local_1f0.dmDeviceName._16_8_ = *(undefined8 *)((longlong)param_2 + 0xc64);
    local_1f0._208_8_ = *(undefined8 *)((longlong)param_2 + 0xd24);
    local_1f0.dmDeviceName._40_8_ = *(undefined8 *)((longlong)param_2 + 0xc7c);
    local_1f0.dmDeviceName._32_8_ = *(undefined8 *)((longlong)param_2 + 0xc74);
    local_1f0.dmDeviceName._56_8_ = *(undefined8 *)((longlong)param_2 + 0xc8c);
    local_1f0.dmDeviceName._48_8_ = *(undefined8 *)((longlong)param_2 + 0xc84);
    local_1f0.dmPanningHeight = *(DWORD *)((longlong)param_2 + 0xd2c);
    local_1f0._64_8_ = *(undefined8 *)((longlong)param_2 + 0xc94);
    local_1f0._88_8_ = *(undefined8 *)((longlong)param_2 + 0xcac);
    local_1f0.field6_0x4c._4_8_ = *(undefined8 *)((longlong)param_2 + 0xca4);
    local_1f0.dmFormName._2_8_ = *(undefined8 *)((longlong)param_2 + 0xcbc);
    local_1f0._96_8_ = *(undefined8 *)((longlong)param_2 + 0xcb4);
    local_1f0.dmFormName._18_8_ = *(undefined8 *)((longlong)param_2 + 0xccc);
    local_1f0.dmFormName._10_8_ = *(undefined8 *)((longlong)param_2 + 0xcc4);
    local_1f0.dmFormName._34_8_ = *(undefined8 *)((longlong)param_2 + 0xcdc);
    local_1f0.dmFormName._26_8_ = *(undefined8 *)((longlong)param_2 + 0xcd4);
    local_1f0.dmFormName._50_8_ = *(undefined8 *)((longlong)param_2 + 0xcec);
    local_1f0.dmFormName._42_8_ = *(undefined8 *)((longlong)param_2 + 0xce4);
    local_1f0._160_8_ = *(undefined8 *)((longlong)param_2 + 0xcf4);
    local_1f0._200_8_ = *(undefined8 *)((longlong)param_2 + 0xd1c);
    local_1f0._192_8_ = *(undefined8 *)((longlong)param_2 + 0xd14);
    if (local_2d0.bottom == 0) {
      local_1f0.dmDisplayFrequency = 0;
    }
    else {
      local_1f0.dmDisplayFrequency = 0;
      if (local_2d0.bottom != 0) {
        local_1f0.dmDisplayFrequency = (uint)local_2d0.right / (uint)local_2d0.bottom;
      }
    }
    local_1f0.dmICMMethod = (DWORD)((ulonglong)*(undefined8 *)((longlong)param_2 + 0xd0c) >> 0x20);
    local_1f0.dmBitsPerPel = (DWORD)*(undefined8 *)((longlong)param_2 + 0xcfc);
    local_1f0.dmPelsWidth = local_2d0.left;
    local_1f0.field17_0xb4.dmDisplayFlags =
         (DWORD)((ulonglong)*(undefined8 *)((longlong)param_2 + 0xd04) >> 0x20);
    local_1f0.dmPelsHeight = local_2d0.top;
    local_1f0.dmFields = 0x580000;
    if (local_1f0.dmDisplayFrequency == 0) {
      local_1f0.dmFields = 0x180000;
    }
    local_1f0.field6_0x4c.field1.dmPosition.x =
         (LONG)((ulonglong)*(undefined8 *)((longlong)param_2 + 0xc9c) >> 0x20);
    ChangeDisplaySettingsExW((LPCWSTR)&local_238,&local_1f0,(HWND)0x0,4,(LPVOID)0x0);
    GetMonitorInfoW(hMonitor,&local_260);
    uVar1 = local_260.rcMonitor.bottom - local_260.rcMonitor.top;
    cx = local_260.rcMonitor.right - local_260.rcMonitor.left;
    SetWindowPos((HWND)*param_2,(HWND)0xfffffffffffffffe,local_260.rcMonitor.left | 0x80000000,
                 local_260.rcMonitor.top | 0x80000000,cx | 0x80000000,uVar1 | 0x80000000,0x21f);
    SetWindowLongPtrW((HWND)*param_2,-0x10,0x90000000);
    SetWindowLongPtrW((HWND)*param_2,-0x14,0x40000);
    SetWindowPos((HWND)*param_2,(HWND)0xfffffffffffffffe,local_260.rcMonitor.left,
                 local_260.rcMonitor.top,cx,uVar1,0x10);
  }
  else {
    iVar4 = FUN_180054dd8(uVar8,param_2);
    FUN_180054a18(param_1,param_2,local_2e0[0],'\0');
LAB_180056210:
    if (iVar4 < 0) {
      *(undefined4 *)((longlong)param_2 + 0x3c) = uVar2;
      if ((((param_3 == 2) && (local_2e0[0] != (longlong *)0x0)) &&
          (iVar4 = (**(code **)(*local_2e0[0] + 0x38))(local_2e0[0],auStack_110), -1 < iVar4)) &&
         (uVar8 = GetWindowLongPtrW((HWND)*param_2,-0x10), (uVar8 & 0x80c80000) == 0x80000000)) {
        GetWindowRect((HWND)*param_2,&local_2d0);
        BVar7 = EqualRect(&local_2d0,&RStack_d0);
        if (BVar7 == 0) goto LAB_180056334;
      }
      else {
LAB_180056334:
        FUN_180054a18(param_1,param_2,local_2e0[0],'\0');
        (**(code **)(*param_1 + 0x70))(param_1,param_2);
      }
      uVar10 = 0;
      goto LAB_18005635c;
    }
  }
  uVar10 = (**(code **)(*(longlong *)param_2[1] + 0x60))((longlong *)param_2[1],&local_2b0);
  if ((-1 < (int)uVar10) && (local_274 - 3U < 2)) {
    (**(code **)(*param_1 + 0x20))(param_1,param_2);
    (**(code **)(*(longlong *)param_2[1] + 0x68))
              ((longlong *)param_2[1],local_288,local_2b0,LStack_2ac,local_2a0,local_270);
    uVar10 = (**(code **)(*param_1 + 0x18))(param_1,param_2,0);
  }
  bVar3 = FUN_1800549a8(uVar10,(longlong)param_2);
  *(undefined1 *)((longlong)param_2 + 0xd6e) = 0;
  *(bool *)((longlong)param_2 + 0xd6d) = bVar3;
  (**(code **)(*param_1 + 0x70))(param_1,param_2);
  uVar10 = 1;
LAB_18005635c:
  if (local_2e0[0] != (longlong *)0x0) {
    (**(code **)(*local_2e0[0] + 0x10))();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc4));
  return uVar10;
}

