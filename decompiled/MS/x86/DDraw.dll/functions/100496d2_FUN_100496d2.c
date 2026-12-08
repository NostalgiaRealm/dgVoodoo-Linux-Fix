/*
 * FUN_100496d2 at 100496d2
 * undefined1 __thiscall FUN_100496d2(void * this, int * param_1, int param_2, HMONITOR param_3)
 * Address ranges: 100496d2-10049af2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_100496d2(void *this,int *param_1,int param_2,HMONITOR param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  LONG LVar5;
  uint uVar6;
  BOOL BVar7;
  undefined1 uVar8;
  int iVar9;
  uint *puVar10;
  WCHAR *pWVar11;
  int *piVar12;
  uint *puVar13;
  DEVMODEW *pDVar14;
  undefined1 local_280 [88];
  HMONITOR local_228;
  DEVMODEW local_220;
  undefined1 local_140 [64];
  RECT local_100;
  HMONITOR local_e8;
  tagMONITORINFO local_e0;
  WCHAR local_b8 [34];
  uint local_74 [4];
  undefined4 local_64;
  undefined4 local_4c;
  int local_40;
  undefined4 local_3c;
  uint local_38 [3];
  tagRECT local_2c;
  LPCRITICAL_SECTION local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int *local_c [2];
  
  local_1c = (LPCRITICAL_SECTION)((int)this + 0x4a0);
  local_14 = this;
  EnterCriticalSection(local_1c);
  local_10 = param_1[2] * 0x28;
  local_c[0] = (int *)0x0;
  if ((((param_2 != 0) && (param_3 != (HMONITOR)0x0)) &&
      (cVar1 = (**(code **)(*(int *)this + 4))(param_1[2]), cVar1 == '\0')) &&
     (piVar12 = *(int **)(local_10 + 0x18 + (int)this),
     iVar3 = (**(code **)(*piVar12 + 0x1c))
                       (piVar12,(undefined1 *)((int)&param_3[-1].unused + 3),local_c), iVar3 < 0)) {
    local_c[0] = (int *)0x0;
  }
  iVar3 = local_10;
  local_18 = param_1[0xd];
  if ((param_2 == 2) || (param_2 == 3)) {
    param_1[0xd] = param_2;
    FUN_100489a2(param_1,local_c[0],(int *)0x0);
    GetWindowRect((HWND)*param_1,(LPRECT)(param_1 + 0x34a));
    if (local_c[0] == (int *)0x0) {
      param_3 = MonitorFromRect((LPCRECT)(param_1 + 0x34a),2);
      piVar12 = *(int **)(iVar3 + 0x18 + (int)this);
      local_10 = 0;
      iVar4 = (**(code **)(*piVar12 + 0x1c))(piVar12,0,local_c);
      iVar9 = local_10;
      while ((-1 < iVar4 &&
             ((**(code **)(*local_c[0] + 0x1c))(local_c[0],local_140), local_e8 != param_3))) {
        (**(code **)(*local_c[0] + 8))(local_c[0]);
        local_c[0] = (int *)0x0;
        piVar12 = *(int **)(iVar3 + 0x18 + (int)this);
        iVar9 = iVar9 + 1;
        iVar4 = (**(code **)(*piVar12 + 0x1c))(piVar12,iVar9,local_c);
      }
    }
    else {
      (**(code **)(*local_c[0] + 0x1c))(local_c[0],local_280);
      param_3 = local_228;
    }
    local_e0.cbSize = 0x68;
    if ((local_c[0] != (int *)0x0) && (BVar7 = GetMonitorInfoW(param_3,&local_e0), BVar7 != 0)) {
      (**(code **)(*(int *)param_1[1] + 0x30))((int *)param_1[1],local_74);
      iVar3 = (**(code **)(*local_c[0] + 0x24))(local_c[0],local_74,local_38,0);
      if (iVar3 < 0) {
        puVar10 = local_74;
        puVar13 = local_38;
        for (iVar3 = 7; this = local_14, iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar13 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar13 = puVar13 + 1;
        }
      }
      SetWindowPos((HWND)*param_1,(HWND)0xfffffffe,local_e0.rcMonitor.left | 0x80000000,
                   local_e0.rcMonitor.top | 0x80000000,local_38[0] | 0x80000000,
                   local_38[1] | 0x80000000,0x21f);
      if (param_1[0xd] == 3) {
        LVar5 = GetWindowLongW((HWND)*param_1,-0x10);
        param_1[0x34e] = LVar5;
        LVar5 = GetWindowLongW((HWND)*param_1,-0x14);
        pDVar14 = (DEVMODEW *)(param_1 + 0x313);
        param_1[0x34f] = LVar5;
        FUN_10061055((int *)pDVar14,0,0xdc);
        BVar7 = EnumDisplaySettingsW(local_b8,0xffffffff,pDVar14);
        if (BVar7 == 0) goto LAB_10049a64;
        bVar2 = local_2c.left == 0;
        pWVar11 = local_b8;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pDVar14->dmDeviceName = *(undefined4 *)pWVar11;
          pWVar11 = pWVar11 + 2;
          pDVar14 = (DEVMODEW *)(pDVar14->dmDeviceName + 2);
        }
        piVar12 = param_1 + 0x313;
        pDVar14 = &local_220;
        for (iVar3 = 0x37; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(int *)pDVar14->dmDeviceName = *piVar12;
          piVar12 = piVar12 + 1;
          pDVar14 = (DEVMODEW *)(pDVar14->dmDeviceName + 2);
        }
        if (bVar2) {
          local_220.dmDisplayFrequency = 0;
        }
        else {
          local_220.dmDisplayFrequency = local_38[2] / (uint)local_2c.left;
        }
        local_220.dmPelsWidth = local_38[0];
        local_220.dmPelsHeight = local_38[1];
        local_220.dmFields = 0x180000;
        if (local_220.dmDisplayFrequency != 0) {
          local_220.dmFields = 0x580000;
        }
        ChangeDisplaySettingsExW(local_b8,&local_220,(HWND)0x0,4,(LPVOID)0x0);
        GetMonitorInfoW(param_3,&local_e0);
        SetWindowLongW((HWND)*param_1,-0x10,-0x70000000);
        SetWindowLongW((HWND)*param_1,-0x14,0x40000);
        SetWindowPos((HWND)*param_1,(HWND)0xfffffffe,local_e0.rcMonitor.left,local_e0.rcMonitor.top,
                     local_e0.rcMonitor.right - local_e0.rcMonitor.left,
                     local_e0.rcMonitor.bottom - local_e0.rcMonitor.top,0x10);
        iVar3 = 0;
        this = local_14;
      }
      else {
        iVar3 = (**(code **)(*(int *)param_1[1] + 0x28))((int *)param_1[1],1,local_c[0]);
        this = local_14;
      }
      goto LAB_100499f6;
    }
  }
  else {
    iVar3 = FUN_10048ac4(param_1);
    FUN_100489a2(param_1,local_c[0],(int *)0x0);
LAB_100499f6:
    if (-1 < iVar3) {
      iVar3 = (**(code **)(*(int *)param_1[1] + 0x30))((int *)param_1[1],local_74);
      if ((-1 < iVar3) && ((local_40 == 4 || (local_40 == 3)))) {
        (**(code **)(*(int *)this + 0x10))(param_1);
        (**(code **)(*(int *)param_1[1] + 0x34))
                  ((int *)param_1[1],local_4c,local_74[0],local_74[1],local_64,local_3c);
        (**(code **)(*(int *)this + 0xc))(param_1,0);
      }
      bVar2 = FUN_1004883f(param_1);
      *(bool *)((int)param_1 + 0xd5d) = bVar2;
      *(undefined1 *)((int)param_1 + 0xd5e) = 0;
      (**(code **)(*(int *)this + 0x38))(param_1);
      uVar8 = 1;
      goto LAB_10049ad4;
    }
  }
LAB_10049a64:
  param_1[0xd] = local_18;
  if ((((param_2 == 2) && (local_c[0] != (int *)0x0)) &&
      (iVar3 = (**(code **)(*local_c[0] + 0x1c))(local_c[0],local_140), -1 < iVar3)) &&
     (uVar6 = GetWindowLongW((HWND)*param_1,-0x10), (uVar6 & 0x80c80000) == 0x80000000)) {
    GetWindowRect((HWND)*param_1,&local_2c);
    BVar7 = EqualRect(&local_2c,&local_100);
    if (BVar7 == 0) goto LAB_10049abf;
  }
  else {
LAB_10049abf:
    FUN_100489a2(param_1,local_c[0],(int *)0x0);
    (**(code **)(*(int *)this + 0x38))(param_1);
  }
  uVar8 = 0;
LAB_10049ad4:
  if (local_c[0] != (int *)0x0) {
    (**(code **)(*local_c[0] + 8))(local_c[0]);
  }
  LeaveCriticalSection(local_1c);
  return uVar8;
}

