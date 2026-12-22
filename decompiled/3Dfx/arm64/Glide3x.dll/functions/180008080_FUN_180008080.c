/*
 * FUN_180008080 at 180008080
 * undefined __cdecl FUN_180008080(undefined8 param_1, HWND param_2, longlong param_3, int param_4, int param_5, ulonglong param_6)
 * Address ranges: 180008080-18000828b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180008080(undefined8 param_1,HWND param_2,longlong param_3,int param_4,int param_5,
                  ulonglong param_6)

{
  int iVar1;
  DWORD dwExStyle;
  DWORD dwStyle;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  HMONITOR hMonitor;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int dx;
  tagRECT local_70;
  tagMONITORINFO local_60;
  
  local_70.left = 0;
  local_70.top = 0;
  local_70.right = param_4;
  local_70.bottom = param_5;
  if ((param_4 == 0) || (param_5 == 0)) {
    GetWindowRect(param_2,&local_70);
    uVar6 = 0x615;
  }
  else {
    MapWindowPoints(param_2,(HWND)0x0,(LPPOINT)&local_70,2);
    dwExStyle = GetWindowLongW(param_2,-0x14);
    dwStyle = GetWindowLongW(param_2,-0x10);
    AdjustWindowRectEx(&local_70,dwStyle,0,dwExStyle);
    uVar6 = 0x614;
  }
  iVar5 = 0;
  if ((param_6 & 1) == 0) {
    iVar3 = GetSystemMetrics(0x4c);
    iVar4 = GetSystemMetrics(0x4d);
    iVar1 = iVar3 - local_70.left;
    dx = 0;
    if (iVar1 != 0 && local_70.left <= iVar3) {
      dx = iVar1;
    }
    uVar7 = (uint)(iVar1 == 0 || iVar3 < local_70.left);
    if (iVar4 <= local_70.top) goto LAB_18000822c;
    iVar5 = iVar4 - local_70.top;
LAB_180008228:
    uVar7 = 0;
  }
  else {
    dx = 0;
    hMonitor = MonitorFromWindow(param_2,2);
    if (hMonitor != (HMONITOR)0x0) {
      local_60.cbSize = 0x28;
      local_60.rcMonitor.right = 0;
      local_60.rcMonitor.bottom = 0;
      local_60.rcMonitor.left = 0;
      local_60.rcMonitor.top = 0;
      local_60.rcWork.right = 0;
      local_60.rcWork.bottom = 0;
      local_60.rcWork.left = 0;
      local_60.rcWork.top = 0;
      local_60.dwFlags = 0;
      BVar2 = GetMonitorInfoW(hMonitor,&local_60);
      if (BVar2 != 0) {
        iVar5 = local_60.rcMonitor.left +
                ((local_60.rcMonitor.right - local_60.rcMonitor.left) -
                (local_70.right - local_70.left)) / 2;
        local_70.right = iVar5 + (local_70.right - local_70.left);
        iVar1 = local_60.rcMonitor.top +
                ((local_60.rcMonitor.bottom - local_60.rcMonitor.top) -
                (local_70.bottom - local_70.top)) / 2;
        local_70.bottom = iVar1 + (local_70.bottom - local_70.top);
        local_70.top = iVar1;
        local_70.left = iVar5;
        dx = 0;
        if (local_60.rcMonitor.left - iVar5 != 0 && iVar5 <= local_60.rcMonitor.left) {
          dx = local_60.rcMonitor.left - iVar5;
        }
        iVar5 = 0;
        if (local_60.rcMonitor.top - iVar1 != 0 && iVar1 <= local_60.rcMonitor.top) {
          iVar5 = local_60.rcMonitor.top - iVar1;
        }
        goto LAB_180008228;
      }
    }
    uVar7 = 1;
  }
LAB_18000822c:
  OffsetRect(&local_70,dx,iVar5);
  if (*(char *)(param_3 + 0x54) != '\0') {
    uVar7 = 1;
  }
  SetWindowPos(param_2,(HWND)0x0,local_70.left,local_70.top,local_70.right - local_70.left,
               local_70.bottom - local_70.top,uVar6 | uVar7 << 1);
  return;
}

