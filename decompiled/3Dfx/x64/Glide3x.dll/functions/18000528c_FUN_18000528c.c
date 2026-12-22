/*
 * FUN_18000528c at 18000528c
 * undefined __fastcall FUN_18000528c(undefined8 param_1, HWND param_2, longlong param_3, int param_4, int param_5, char param_6)
 * Address ranges: 18000528c-18000547c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000528c(undefined8 param_1,HWND param_2,longlong param_3,int param_4,int param_5,
                  char param_6)

{
  DWORD dwExStyle;
  DWORD dwStyle;
  BOOL BVar1;
  int iVar2;
  int iVar3;
  HMONITOR hMonitor;
  uint uVar4;
  int dx;
  uint uVar5;
  uint uVar7;
  tagRECT local_88;
  tagMONITORINFO local_78;
  int iVar6;
  
  iVar6 = 0;
  uVar5 = 0;
  local_88.left = 0;
  local_88.top = 0;
  local_88.bottom = param_5;
  local_88.right = param_4;
  if ((param_4 == 0) || (param_5 == 0)) {
    GetWindowRect(param_2,&local_88);
    uVar7 = 0x615;
  }
  else {
    MapWindowPoints(param_2,(HWND)0x0,(LPPOINT)&local_88,2);
    dwExStyle = GetWindowLongW(param_2,-0x14);
    dwStyle = GetWindowLongW(param_2,-0x10);
    AdjustWindowRectEx(&local_88,dwStyle,0,dwExStyle);
    uVar7 = 0x614;
  }
  if (param_6 == '\0') {
    iVar2 = GetSystemMetrics(0x4c);
    iVar3 = GetSystemMetrics(0x4d);
    dx = iVar2 - local_88.left;
    if (iVar2 <= local_88.left) {
      dx = iVar6;
    }
    uVar5 = (uint)(iVar2 <= local_88.left);
    iVar2 = 0;
    if (local_88.top < iVar3) {
      uVar5 = 0;
      iVar2 = iVar3 - local_88.top;
    }
  }
  else {
    hMonitor = MonitorFromWindow(param_2,2);
    if (hMonitor != (HMONITOR)0x0) {
      local_78.cbSize = 0x28;
      local_78.dwFlags = 0;
      local_78.rcMonitor.left = 0;
      local_78.rcMonitor.top = 0;
      local_78.rcMonitor.right = 0;
      local_78.rcMonitor.bottom = 0;
      local_78.rcWork.left = 0;
      local_78.rcWork.top = 0;
      local_78.rcWork.right = 0;
      local_78.rcWork.bottom = 0;
      BVar1 = GetMonitorInfoW(hMonitor,&local_78);
      if (BVar1 != 0) {
        local_88.right = local_88.right - local_88.left;
        local_88.bottom = local_88.bottom - local_88.top;
        local_88.left =
             ((local_78.rcMonitor.right - local_78.rcMonitor.left) - local_88.right) / 2 +
             local_78.rcMonitor.left;
        dx = local_78.rcMonitor.left - local_88.left;
        if (local_78.rcMonitor.left <= local_88.left) {
          dx = iVar6;
        }
        local_88.top = ((local_78.rcMonitor.bottom - local_78.rcMonitor.top) - local_88.bottom) / 2
                       + local_78.rcMonitor.top;
        local_88.right = local_88.left + local_88.right;
        local_88.bottom = local_88.top + local_88.bottom;
        iVar2 = local_78.rcMonitor.top - local_88.top;
        if (local_78.rcMonitor.top <= local_88.top) {
          iVar2 = iVar6;
        }
        goto LAB_18000541e;
      }
    }
    uVar5 = 1;
    dx = iVar6;
    iVar2 = iVar6;
  }
LAB_18000541e:
  OffsetRect(&local_88,dx,iVar2);
  uVar4 = 1;
  if (*(char *)(param_3 + 0x54) == '\0') {
    uVar4 = uVar5;
  }
  SetWindowPos(param_2,(HWND)0x0,local_88.left,local_88.top,local_88.right - local_88.left,
               local_88.bottom - local_88.top,uVar4 * 2 | uVar7);
  return;
}

