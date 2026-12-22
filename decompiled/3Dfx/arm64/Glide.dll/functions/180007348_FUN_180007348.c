/*
 * FUN_180007348 at 180007348
 * ulonglong __cdecl FUN_180007348(longlong param_1, HWND param_2, undefined8 param_3, WPARAM param_4, HWND param_5, int * param_6, longlong param_7, undefined4 * param_8)
 * Address ranges: 180007348-1800076e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180007348(longlong param_1,HWND param_2,undefined8 param_3,WPARAM param_4,HWND param_5
                       ,int *param_6,longlong param_7,undefined4 *param_8)

{
  uint uVar1;
  UINT Msg;
  char cVar2;
  BOOL BVar3;
  ulonglong uVar4;
  HANDLE hTargetProcessHandle;
  HANDLE hSourceProcessHandle;
  longlong *plVar5;
  HANDLE hSourceHandle;
  WPARAM WVar6;
  HWND pHVar7;
  DWORD local_460 [2];
  HANDLE local_458;
  undefined **local_450;
  undefined8 uStack_448;
  undefined1 local_440;
  ulonglong local_430;
  wchar_t awStack_428 [508];
  
  Msg = (UINT)param_3;
  WVar6 = param_4;
  pHVar7 = param_5;
  uVar4 = FUN_1800072c0(param_1);
  local_460[0] = 0;
  GetWindowThreadProcessId(param_5,local_460);
  switch(Msg) {
  case 0x401:
    if ((*(longlong *)(param_1 + 0x3b0) == 0) && (param_5 != (HWND)0x0)) {
      if (((uVar4 & 0xff) == 0) &&
         (BVar3 = CreatePipe((PHANDLE)(param_1 + 0x3c0),(PHANDLE)(param_1 + 0x3c8),
                             (LPSECURITY_ATTRIBUTES)0x0,0), BVar3 != 0)) {
        *(HWND *)(param_1 + 0x3b0) = param_5;
        *(DWORD *)(param_1 + 0x3b8) = local_460[0];
        thunk_FUN_180001270((undefined8 *)(param_1 + 0x5dc),(undefined8 *)(param_1 + 0x800),0x20c);
        thunk_FUN_180001270((undefined8 *)(param_1 + 0x3d0),(undefined8 *)(param_1 + 0x5dc),0x20c);
        *(char *)(param_1 + 0x7e9) = (char)uVar4;
      }
      return uVar4 & 0xff ^ 1;
    }
    break;
  case 0x402:
    if ((*(HWND *)(param_1 + 0x3b0) == param_5) && (*(DWORD *)(param_1 + 0x3b8) == local_460[0])) {
      FUN_180007240(param_1,(ulonglong)(param_4 == 0));
      return 1;
    }
    break;
  case 0x403:
    if ((*(HWND *)(param_1 + 0x3b0) == param_5) && (*(DWORD *)(param_1 + 0x3b8) == local_460[0])) {
      hTargetProcessHandle = OpenProcess(0x40,0,(DWORD)param_4);
      local_458 = (HANDLE)0x0;
      hSourceProcessHandle = GetCurrentProcess();
      hSourceHandle = *(HANDLE *)(param_1 + 0x3c0);
LAB_1800074a4:
      DuplicateHandle(hSourceProcessHandle,hSourceHandle,hTargetProcessHandle,&local_458,0,0,2);
      CloseHandle(hTargetProcessHandle);
      return (ulonglong)local_458;
    }
    break;
  case 0x404:
    if ((*(HWND *)(param_1 + 0x3b0) == param_5) && (*(DWORD *)(param_1 + 0x3b8) == local_460[0])) {
      hTargetProcessHandle = OpenProcess(0x40,0,(DWORD)param_4);
      local_458 = (HANDLE)0x0;
      hSourceProcessHandle = GetCurrentProcess();
      hSourceHandle = *(HANDLE *)(param_1 + 0x3c8);
      goto LAB_1800074a4;
    }
    break;
  case 0x405:
    if ((*(HWND *)(param_1 + 0x3b0) == param_5) && (*(DWORD *)(param_1 + 0x3b8) == local_460[0])) {
      uStack_448 = *(undefined8 *)(param_1 + 0x3c8);
      local_440 = 0;
      local_450 = &PTR_FUN_180062a40;
      FUN_1800121f8(param_1 + 0x800,(longlong *)&local_450);
      FUN_180009160(&local_450);
      return 1;
    }
    break;
  case 0x406:
    if ((*(HWND *)(param_1 + 0x3b0) == param_5) && (*(DWORD *)(param_1 + 0x3b8) == local_460[0])) {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x388));
      FUN_18000a268((int *)(param_1 + 0x5dc),*(undefined8 *)(param_1 + 0x3c0),param_3,WVar6,pHVar7,
                    param_6,param_7,param_8);
      *(undefined1 *)(param_1 + 0x7e9) = 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x388));
      return 1;
    }
    break;
  case 0x407:
    local_430 = local_430 & 0xffffffffffff0000;
    if (*(int *)(param_1 + 0x138) == 0) {
      builtin_wcsncpy(awStack_428,L"nown, inactive)",0x10);
      local_430._0_2_ = L'(';
      local_430._2_2_ = L'U';
      local_430._4_2_ = L'n';
      local_430._6_2_ = L'k';
    }
    else {
      uVar4 = 0;
      do {
        cVar2 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x130) + uVar4 * 0x70 + 0x10) +
                            8))();
        if (cVar2 != '\0') goto LAB_180007614;
        uVar1 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0x138));
      uVar4 = 0;
LAB_180007614:
      plVar5 = *(longlong **)(*(longlong *)(param_1 + 0x130) + uVar4 * 0x70 + 0x10);
      (**(code **)(*plVar5 + 0x18))(plVar5,&local_430,0x200);
    }
    SetWindowTextW(param_2,(LPCWSTR)&local_430);
    return 1;
  default:
    uVar4 = DefWindowProcW(param_2,Msg,param_4,(LPARAM)param_5);
    return uVar4;
  case 0x409:
    if ((*(HWND *)(param_1 + 0x3b0) == param_5) && (*(DWORD *)(param_1 + 0x3b8) == local_460[0])) {
      thunk_FUN_180001270((undefined8 *)(param_1 + 0x3d0),(undefined8 *)(param_1 + 0x5dc),0x20c);
      return 1;
    }
    break;
  case 0x40a:
    return *(ulonglong *)(param_1 + 0x3b0);
  }
  return 0;
}

