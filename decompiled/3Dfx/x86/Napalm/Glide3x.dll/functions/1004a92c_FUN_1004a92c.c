/*
 * FUN_1004a92c at 1004a92c
 * undefined1 __thiscall FUN_1004a92c(void * this, int * param_1, int param_2, HMONITOR param_3)
 * Address ranges: 1004a92c-1004ad6c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_1004a92c(void *this,int *param_1,int param_2,HMONITOR param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  LONG LVar6;
  uint uVar7;
  BOOL BVar8;
  undefined1 uVar9;
  uint *puVar10;
  WCHAR *pWVar11;
  DEVMODEW *pDVar12;
  uint *puVar13;
  DEVMODEW *pDVar14;
  uint cy;
  undefined1 local_280 [88];
  HMONITOR local_228;
  DEVMODEW local_220;
  undefined1 local_140 [64];
  RECT local_100;
  HMONITOR local_e8;
  tagMONITORINFO local_e0;
  WCHAR local_b8 [32];
  uint local_78 [4];
  undefined4 local_68;
  undefined4 local_50;
  int local_44;
  undefined4 local_40;
  uint local_3c [3];
  tagRECT local_30;
  LPCRITICAL_SECTION local_20;
  int local_1c;
  DEVMODEW *local_18;
  int *local_14;
  int local_10;
  int *local_c [2];
  
  local_20 = (LPCRITICAL_SECTION)((int)this + 0x4a0);
  local_14 = this;
  EnterCriticalSection(local_20);
  local_c[0] = (int *)0x0;
  local_10 = param_1[2] * 0x28;
  iVar5 = local_10;
  if ((((param_2 != 0) && (param_3 != (HMONITOR)0x0)) &&
      (cVar2 = (**(code **)(*(int *)this + 4))(param_1[2]), iVar5 = local_10, cVar2 == '\0')) &&
     (piVar1 = *(int **)(local_10 + 0x18 + (int)this),
     iVar4 = (**(code **)(*piVar1 + 0x1c))
                       (piVar1,(undefined1 *)((int)&param_3[-1].unused + 3),local_c),
     iVar5 = local_10, iVar4 < 0)) {
    local_c[0] = (int *)0x0;
  }
  local_1c = param_1[0xd];
  local_10 = -0x7785ffde;
  if ((param_2 == 2) || (param_2 == 3)) {
    param_1[0xd] = param_2;
    FUN_10049b2c(param_1,local_c[0],'\0');
    GetWindowRect((HWND)*param_1,(LPRECT)(param_1 + 0x34a));
    if (local_c[0] == (int *)0x0) {
      param_3 = MonitorFromRect((LPCRECT)(param_1 + 0x34a),2);
      piVar1 = *(int **)(iVar5 + 0x18 + (int)this);
      local_18 = (DEVMODEW *)0x0;
      iVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,0,local_c);
      pDVar12 = local_18;
      while ((-1 < iVar4 &&
             ((**(code **)(*local_c[0] + 0x1c))(local_c[0],local_140), local_e8 != param_3))) {
        (**(code **)(*local_c[0] + 8))(local_c[0]);
        local_c[0] = (int *)0x0;
        piVar1 = *(int **)(iVar5 + 0x18 + (int)this);
        pDVar12 = (DEVMODEW *)((int)pDVar12->dmDeviceName + 1);
        iVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,pDVar12,local_c);
      }
    }
    else {
      (**(code **)(*local_c[0] + 0x1c))(local_c[0],local_280);
      param_3 = local_228;
    }
    local_e0.cbSize = 0x68;
    if ((local_c[0] == (int *)0x0) || (BVar8 = GetMonitorInfoW(param_3,&local_e0), BVar8 == 0))
    goto LAB_1004a9cf;
    (**(code **)(*(int *)param_1[1] + 0x30))((int *)param_1[1],local_78);
    iVar5 = (**(code **)(*local_c[0] + 0x24))(local_c[0],local_78,local_3c,0);
    if (iVar5 < 0) {
      puVar10 = local_78;
      puVar13 = local_3c;
      for (iVar5 = 7; this = local_14, iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar13 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar13 = puVar13 + 1;
      }
    }
    if (param_1[0xd] != 3) {
      FUN_1004ad6d((HWND)*param_1,local_e0.rcMonitor.left,local_e0.rcMonitor.top,local_3c[0],
                   local_3c[1]);
      local_10 = (**(code **)(*(int *)param_1[1] + 0x28))((int *)param_1[1],1,local_c[0]);
      goto LAB_1004a9cf;
    }
    LVar6 = GetWindowLongW((HWND)*param_1,-0x10);
    param_1[0x34e] = LVar6;
    LVar6 = GetWindowLongW((HWND)*param_1,-0x14);
    pDVar12 = (DEVMODEW *)(param_1 + 0x313);
    param_1[0x34f] = LVar6;
    local_18 = pDVar12;
    FUN_10056aff((int *)pDVar12,0,0xdc);
    BVar8 = EnumDisplaySettingsW(local_b8,0xffffffff,pDVar12);
    if (BVar8 == 0) goto LAB_1004a9cf;
    bVar3 = local_30.left == 0;
    pWVar11 = local_b8;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined4 *)pDVar12->dmDeviceName = *(undefined4 *)pWVar11;
      pWVar11 = pWVar11 + 2;
      pDVar12 = (DEVMODEW *)(pDVar12->dmDeviceName + 2);
    }
    pDVar12 = local_18;
    pDVar14 = &local_220;
    for (iVar5 = 0x37; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined4 *)pDVar14->dmDeviceName = *(undefined4 *)pDVar12->dmDeviceName;
      pDVar12 = (DEVMODEW *)(pDVar12->dmDeviceName + 2);
      pDVar14 = (DEVMODEW *)(pDVar14->dmDeviceName + 2);
    }
    if (bVar3) {
      local_220.dmDisplayFrequency = 0;
    }
    else {
      local_220.dmDisplayFrequency = local_3c[2] / (uint)local_30.left;
    }
    local_220.dmPelsWidth = local_3c[0];
    local_220.dmPelsHeight = local_3c[1];
    local_220.dmFields = 0x180000;
    if (local_220.dmDisplayFrequency != 0) {
      local_220.dmFields = 0x580000;
    }
    ChangeDisplaySettingsExW(local_b8,&local_220,(HWND)0x0,4,(LPVOID)0x0);
    GetMonitorInfoW(param_3,&local_e0);
    cy = local_e0.rcMonitor.bottom - local_e0.rcMonitor.top;
    uVar7 = local_e0.rcMonitor.right - local_e0.rcMonitor.left;
    FUN_1004ad6d((HWND)*param_1,local_e0.rcMonitor.left,local_e0.rcMonitor.top,uVar7,cy);
    SetWindowLongW((HWND)*param_1,-0x10,-0x70000000);
    SetWindowLongW((HWND)*param_1,-0x14,0x40000);
    SetWindowPos((HWND)*param_1,(HWND)0xfffffffe,local_e0.rcMonitor.left,local_e0.rcMonitor.top,
                 uVar7,cy,0x10);
  }
  else {
    local_10 = FUN_10049c49(param_1);
    FUN_10049b2c(param_1,local_c[0],'\0');
LAB_1004a9cf:
    if (local_10 < 0) {
      param_1[0xd] = local_1c;
      if ((((param_2 == 2) && (local_c[0] != (int *)0x0)) &&
          (iVar5 = (**(code **)(*local_c[0] + 0x1c))(local_c[0],local_140), -1 < iVar5)) &&
         (uVar7 = GetWindowLongW((HWND)*param_1,-0x10), (uVar7 & 0x80c80000) == 0x80000000)) {
        GetWindowRect((HWND)*param_1,&local_30);
        BVar8 = EqualRect(&local_30,&local_100);
        if (BVar8 == 0) goto LAB_1004ad39;
      }
      else {
LAB_1004ad39:
        FUN_10049b2c(param_1,local_c[0],'\0');
        (**(code **)(*(int *)this + 0x38))(param_1);
      }
      uVar9 = 0;
      goto LAB_1004ad4e;
    }
  }
  iVar5 = (**(code **)(*(int *)param_1[1] + 0x30))((int *)param_1[1],local_78);
  piVar1 = local_14;
  if ((-1 < iVar5) && ((local_44 == 4 || (local_44 == 3)))) {
    (**(code **)(*local_14 + 0x10))(param_1);
    (**(code **)(*(int *)param_1[1] + 0x34))
              ((int *)param_1[1],local_50,local_78[0],local_78[1],local_68,local_40);
    (**(code **)(*piVar1 + 0xc))(param_1,0);
  }
  bVar3 = FUN_100499c9(param_1);
  *(bool *)((int)param_1 + 0xd5d) = bVar3;
  *(undefined1 *)((int)param_1 + 0xd5e) = 0;
  (**(code **)(*piVar1 + 0x38))(param_1);
  uVar9 = 1;
LAB_1004ad4e:
  if (local_c[0] != (int *)0x0) {
    (**(code **)(*local_c[0] + 8))(local_c[0]);
  }
  LeaveCriticalSection(local_20);
  return uVar9;
}

