/*
 * FUN_1800e0d9c at 1800e0d9c
 * undefined8 __fastcall FUN_1800e0d9c(LPCRITICAL_SECTION param_1, undefined8 * param_2, int param_3, int param_4)
 * Address ranges: 1800e0d9c-1800e136c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800e0d9c(LPCRITICAL_SECTION param_1,undefined8 *param_2,int param_3,int param_4)

{
  DEVMODEW *lpDevMode;
  uint uVar1;
  char cVar2;
  int iVar3;
  BOOL BVar4;
  HMONITOR hMonitor;
  ulonglong uVar5;
  undefined8 extraout_RAX;
  LONG_PTR LVar6;
  undefined8 uVar7;
  LPCRITICAL_SECTION p_Var8;
  undefined1 uVar9;
  int iVar10;
  undefined4 uVar11;
  longlong *local_res8;
  LPCRITICAL_SECTION local_res10;
  undefined4 local_res18;
  undefined8 in_stack_fffffffffffffd28;
  undefined4 uVar12;
  tagRECT local_2b8;
  undefined4 local_2a0;
  uint local_298;
  uint local_294;
  uint local_290;
  uint local_28c;
  undefined4 local_288;
  undefined4 local_280;
  undefined4 local_270;
  int local_25c;
  undefined4 local_258;
  tagMONITORINFO local_248;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  DEVMODEW local_1d8;
  undefined1 local_f8 [64];
  RECT local_b8;
  HMONITOR local_a0;
  undefined1 local_98 [88];
  HMONITOR local_40;
  
  p_Var8 = (LPCRITICAL_SECTION)&param_1[0x27].LockCount;
  local_res10 = p_Var8;
  EnterCriticalSection(p_Var8);
  uVar1 = *(uint *)(param_2 + 2);
  local_res8 = (longlong *)0x0;
  if (((param_3 != 0) && (param_4 != 0)) &&
     (p_Var8 = param_1, cVar2 = (*(code *)param_1->DebugInfo->CriticalSection)(), cVar2 == '\0')) {
    p_Var8 = param_1[uVar1].LockSemaphore;
    iVar3 = (*(code *)p_Var8->DebugInfo[1].CriticalSection)(p_Var8,param_4 + -1);
    if (iVar3 < 0) {
      local_res8 = (longlong *)0x0;
    }
  }
  uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffd28 >> 0x20);
  uVar11 = *(undefined4 *)((longlong)param_2 + 0x3c);
  uVar9 = 1;
  local_res18 = uVar11;
  if (param_3 - 2U < 2) {
    *(int *)((longlong)param_2 + 0x3c) = param_3;
    FUN_1800dfe14((longlong *)param_1,param_2,local_res8,'\0');
    GetWindowRect((HWND)*param_2,(LPRECT)(param_2 + 0x1a6));
    uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffd28 >> 0x20);
    if (local_res8 == (longlong *)0x0) {
      hMonitor = MonitorFromRect((LPRECT)(param_2 + 0x1a6),2);
      iVar10 = 0;
      iVar3 = (**(code **)(*(longlong *)param_1[uVar1].LockSemaphore + 0x38))
                        (param_1[uVar1].LockSemaphore,0,&local_res8);
      while (uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffd28 >> 0x20),
            uVar11 = local_res18, -1 < iVar3) {
        (**(code **)(*local_res8 + 0x38))(local_res8,local_f8);
        uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffd28 >> 0x20);
        uVar11 = local_res18;
        if (local_a0 == hMonitor) break;
        (**(code **)(*local_res8 + 0x10))();
        local_res8 = (longlong *)0x0;
        iVar10 = iVar10 + 1;
        iVar3 = (**(code **)(*(longlong *)param_1[uVar1].LockSemaphore + 0x38))
                          (param_1[uVar1].LockSemaphore,iVar10,&local_res8);
      }
    }
    else {
      (**(code **)(*local_res8 + 0x38))(local_res8,local_98);
      hMonitor = local_40;
    }
    local_248.cbSize = 0x68;
    if ((local_res8 != (longlong *)0x0) &&
       (BVar4 = GetMonitorInfoW(hMonitor,&local_248), BVar4 != 0)) {
      (**(code **)(*(longlong *)param_2[1] + 0x60))((longlong *)param_2[1],&local_298);
      iVar3 = (**(code **)(*local_res8 + 0x48))(local_res8,&local_298,&local_2b8,0);
      if (iVar3 < 0) {
        local_2b8.right = local_290;
        local_2b8.bottom = local_28c;
        local_2a0 = local_280;
        local_2b8.left = local_298;
        local_2b8.top = local_294;
      }
      SetWindowPos((HWND)*param_2,(HWND)0xfffffffffffffffe,local_248.rcMonitor.left | 0x80000000,
                   local_248.rcMonitor.top | 0x80000000,local_2b8.left | 0x80000000,
                   local_2b8.top | 0x80000000,0x21f);
      if (*(int *)((longlong)param_2 + 0x3c) != 3) {
        iVar3 = (**(code **)(*(longlong *)param_2[1] + 0x50))((longlong *)param_2[1],1,local_res8);
        goto LAB_1800e1026;
      }
      LVar6 = GetWindowLongPtrW((HWND)*param_2,-0x10);
      param_2[0x1a8] = LVar6;
      LVar6 = GetWindowLongPtrW((HWND)*param_2,-0x14);
      lpDevMode = (DEVMODEW *)((longlong)param_2 + 0xc54);
      param_2[0x1a9] = LVar6;
      FUN_1800fc580((undefined1 *)lpDevMode,0,0xdc);
      BVar4 = EnumDisplaySettingsW((LPCWSTR)&local_220,0xffffffff,lpDevMode);
      if (BVar4 == 0) goto LAB_1800e1036;
      *(undefined8 *)lpDevMode->dmDeviceName = local_220;
      *(undefined8 *)((longlong)param_2 + 0xc5c) = uStack_218;
      *(undefined8 *)((longlong)param_2 + 0xc64) = local_210;
      *(undefined8 *)((longlong)param_2 + 0xc6c) = uStack_208;
      *(undefined8 *)((longlong)param_2 + 0xc74) = local_200;
      *(undefined8 *)((longlong)param_2 + 0xc7c) = uStack_1f8;
      *(undefined8 *)((longlong)param_2 + 0xc84) = local_1f0;
      *(undefined8 *)((longlong)param_2 + 0xc8c) = uStack_1e8;
      local_1d8.dmDeviceName._0_8_ = *(undefined8 *)lpDevMode->dmDeviceName;
      local_1d8.dmDeviceName._8_8_ = *(undefined8 *)((longlong)param_2 + 0xc5c);
      local_1d8.dmDeviceName._16_8_ = *(undefined8 *)((longlong)param_2 + 0xc64);
      local_1d8.dmDeviceName._24_8_ = *(undefined8 *)((longlong)param_2 + 0xc6c);
      local_1d8.dmDeviceName._32_8_ = *(undefined8 *)((longlong)param_2 + 0xc74);
      local_1d8.dmDeviceName._40_8_ = *(undefined8 *)((longlong)param_2 + 0xc7c);
      local_1d8.dmDeviceName._48_8_ = *(undefined8 *)((longlong)param_2 + 0xc84);
      local_1d8.dmDeviceName._56_8_ = *(undefined8 *)((longlong)param_2 + 0xc8c);
      local_1d8._64_8_ = *(undefined8 *)((longlong)param_2 + 0xc94);
      local_1d8.field6_0x4c._4_8_ = *(undefined8 *)((longlong)param_2 + 0xca4);
      local_1d8._88_8_ = *(undefined8 *)((longlong)param_2 + 0xcac);
      local_1d8._96_8_ = *(undefined8 *)((longlong)param_2 + 0xcb4);
      local_1d8.dmFormName._2_8_ = *(undefined8 *)((longlong)param_2 + 0xcbc);
      local_1d8.dmFormName._10_8_ = *(undefined8 *)((longlong)param_2 + 0xcc4);
      local_1d8.dmFormName._18_8_ = *(undefined8 *)((longlong)param_2 + 0xccc);
      local_1d8.dmFormName._26_8_ = *(undefined8 *)((longlong)param_2 + 0xcd4);
      local_1d8.dmFormName._34_8_ = *(undefined8 *)((longlong)param_2 + 0xcdc);
      local_1d8.dmFormName._42_8_ = *(undefined8 *)((longlong)param_2 + 0xce4);
      local_1d8.dmFormName._50_8_ = *(undefined8 *)((longlong)param_2 + 0xcec);
      local_1d8._160_8_ = *(undefined8 *)((longlong)param_2 + 0xcf4);
      local_1d8.dmICMIntent = *(DWORD *)((longlong)param_2 + 0xd14);
      local_1d8.dmMediaType = *(DWORD *)(param_2 + 0x1a3);
      local_1d8.dmDitherType = *(DWORD *)((longlong)param_2 + 0xd1c);
      local_1d8.dmReserved1 = *(DWORD *)(param_2 + 0x1a4);
      local_1d8.dmReserved2 = *(DWORD *)((longlong)param_2 + 0xd24);
      local_1d8.dmPanningWidth = *(DWORD *)(param_2 + 0x1a5);
      local_1d8.dmPanningHeight = *(DWORD *)((longlong)param_2 + 0xd2c);
      if (local_2b8.bottom == 0) {
        local_1d8.dmDisplayFrequency = 0;
      }
      else {
        local_1d8.dmDisplayFrequency = (uint)local_2b8.right / (uint)local_2b8.bottom;
      }
      local_1d8.dmICMMethod = (DWORD)((ulonglong)*(undefined8 *)((longlong)param_2 + 0xd0c) >> 0x20)
      ;
      local_1d8.dmBitsPerPel = (DWORD)*(undefined8 *)((longlong)param_2 + 0xcfc);
      local_1d8.dmPelsWidth = local_2b8.left;
      local_1d8.field17_0xb4.dmDisplayFlags =
           (DWORD)((ulonglong)*(undefined8 *)((longlong)param_2 + 0xd04) >> 0x20);
      local_1d8.dmPelsHeight = local_2b8.top;
      uVar12 = 0;
      local_1d8.field6_0x4c.field1.dmPosition.x =
           (LONG)((ulonglong)*(undefined8 *)((longlong)param_2 + 0xc9c) >> 0x20);
      local_1d8.dmFields = (-(uint)(local_1d8.dmDisplayFrequency != 0) & 0x400000) + 0x180000;
      ChangeDisplaySettingsExW((LPCWSTR)&local_220,&local_1d8,(HWND)0x0,4,(LPVOID)0x0);
      GetMonitorInfoW(hMonitor,&local_248);
      SetWindowLongPtrW((HWND)*param_2,-0x10,0x90000000);
      SetWindowLongPtrW((HWND)*param_2,-0x14,0x40000);
      SetWindowPos((HWND)*param_2,(HWND)0xfffffffffffffffe,local_248.rcMonitor.left,
                   local_248.rcMonitor.top,local_248.rcMonitor.right - local_248.rcMonitor.left,
                   local_248.rcMonitor.bottom - local_248.rcMonitor.top,0x10);
      goto LAB_1800e12e8;
    }
  }
  else {
    iVar3 = FUN_1800dff54(p_Var8,param_2);
    FUN_1800dfe14((longlong *)param_1,param_2,local_res8,'\0');
LAB_1800e1026:
    if (-1 < iVar3) {
LAB_1800e12e8:
      p_Var8 = (LPCRITICAL_SECTION)param_2[1];
      iVar3 = (**(code **)(p_Var8->DebugInfo + 2))(p_Var8,&local_298);
      if ((-1 < iVar3) && (local_25c == 3 || local_25c == 4)) {
        (**(code **)&param_1->DebugInfo->EntryCount)(param_1,param_2);
        (**(code **)(*(longlong *)param_2[1] + 0x68))
                  ((longlong *)param_2[1],local_270,local_298,local_294,CONCAT44(uVar12,local_288),
                   local_258);
        p_Var8 = param_1;
        (*(code *)(param_1->DebugInfo->ProcessLocksList).Blink)(param_1,param_2,0);
      }
      uVar7 = FUN_1800dfc50((ulonglong)p_Var8,(longlong)param_2);
      *(char *)((longlong)param_2 + 0xd6d) = (char)uVar7;
      *(undefined1 *)((longlong)param_2 + 0xd6e) = 0;
      (*(code *)param_1->DebugInfo[2].ProcessLocksList.Flink)(param_1,param_2);
      goto LAB_1800e10c0;
    }
  }
LAB_1800e1036:
  *(undefined4 *)((longlong)param_2 + 0x3c) = uVar11;
  if ((((param_3 == 2) && (local_res8 != (longlong *)0x0)) &&
      (iVar3 = (**(code **)(*local_res8 + 0x38))(local_res8,local_f8), -1 < iVar3)) &&
     (uVar5 = GetWindowLongPtrW((HWND)*param_2,-0x10), (uVar5 & 0x80c80000) == 0x80000000)) {
    GetWindowRect((HWND)*param_2,&local_2b8);
    BVar4 = EqualRect(&local_2b8,&local_b8);
    if (BVar4 == 0) goto LAB_1800e10a3;
  }
  else {
LAB_1800e10a3:
    FUN_1800dfe14((longlong *)param_1,param_2,local_res8,'\0');
    (*(code *)param_1->DebugInfo[2].ProcessLocksList.Flink)(param_1,param_2);
  }
  uVar9 = 0;
LAB_1800e10c0:
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x10))();
  }
  LeaveCriticalSection(local_res10);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),uVar9);
}

