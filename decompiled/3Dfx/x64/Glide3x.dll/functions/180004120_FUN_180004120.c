/*
 * FUN_180004120 at 180004120
 * ulonglong __fastcall FUN_180004120(longlong param_1, HWND param_2, ulonglong param_3, WPARAM param_4, HWND param_5)
 * Address ranges: 180004120-18000450b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180004120(longlong param_1,HWND param_2,ulonglong param_3,WPARAM param_4,HWND param_5)

{
  longlong *plVar1;
  char cVar2;
  UINT Msg;
  BOOL BVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  HANDLE hTargetProcessHandle;
  HANDLE hSourceProcessHandle;
  HANDLE hSourceHandle;
  uint uVar6;
  DWORD local_res18 [4];
  HANDLE local_448;
  longlong local_440 [3];
  WCHAR local_428;
  wchar_t local_426 [511];
  
  uVar5 = param_3;
  uVar4 = FUN_1800040a8(param_1);
  local_res18[0] = 0;
  GetWindowThreadProcessId(param_5,local_res18);
  Msg = (UINT)param_3;
  if (Msg == 0x401) {
    if ((*(longlong *)(param_1 + 0x3b0) == 0) && (param_5 != (HWND)0x0)) {
      if (((char)uVar4 == '\0') &&
         (BVar3 = CreatePipe((PHANDLE)(param_1 + 0x3c0),(PHANDLE)(param_1 + 0x3c8),
                             (LPSECURITY_ATTRIBUTES)0x0,0), BVar3 != 0)) {
        *(HWND *)(param_1 + 0x3b0) = param_5;
        *(DWORD *)(param_1 + 0x3b8) = local_res18[0];
        FUN_180060130((undefined8 *)(param_1 + 0x5dc),(undefined8 *)(param_1 + 0x800),0x20c);
        FUN_180060130((undefined8 *)(param_1 + 0x3d0),(undefined8 *)(param_1 + 0x5dc),0x20c);
        *(undefined1 *)(param_1 + 0x7e9) = 0;
      }
      return uVar4 & 0xff ^ 1;
    }
  }
  else if (Msg == 0x402) {
    if ((*(HWND *)(param_1 + 0x3b0) == param_5) && (*(DWORD *)(param_1 + 0x3b8) == local_res18[0]))
    {
      FUN_180004010(param_1,param_4 == 0);
      return 1;
    }
  }
  else if (Msg == 0x403) {
    if ((*(HWND *)(param_1 + 0x3b0) == param_5) && (*(DWORD *)(param_1 + 0x3b8) == local_res18[0]))
    {
      hTargetProcessHandle = OpenProcess(0x40,0,(DWORD)param_4);
      local_448 = (HANDLE)0x0;
      hSourceProcessHandle = GetCurrentProcess();
      hSourceHandle = *(HANDLE *)(param_1 + 0x3c0);
      goto LAB_1800043f6;
    }
  }
  else {
    if (Msg != 0x404) {
      if (Msg == 0x405) {
        if (*(HWND *)(param_1 + 0x3b0) != param_5) {
          return 0;
        }
        if (*(DWORD *)(param_1 + 0x3b8) != local_res18[0]) {
          return 0;
        }
        FUN_18005f130(local_440,*(undefined8 *)(param_1 + 0x3c8));
        FUN_18003b5b4((undefined8 *)(param_1 + 0x800),local_440,uVar5);
        FUN_18005f250(local_440);
      }
      else if (Msg == 0x406) {
        if (*(HWND *)(param_1 + 0x3b0) != param_5) {
          return 0;
        }
        if (*(DWORD *)(param_1 + 0x3b8) != local_res18[0]) {
          return 0;
        }
        EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x388));
        FUN_1800333b8((int *)(param_1 + 0x5dc),*(undefined8 *)(param_1 + 0x3c0));
        *(undefined1 *)(param_1 + 0x7e9) = 1;
        LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x388));
      }
      else if (Msg == 0x407) {
        local_428 = L'\0';
        if (*(int *)(param_1 + 0x138) == 0) {
          local_428 = L'(';
          builtin_wcsncpy(local_426,L"Unknown, inactive)",0x13);
        }
        else {
          uVar5 = 0;
          do {
            cVar2 = (**(code **)(**(longlong **)
                                   (*(longlong *)(param_1 + 0x130) + 0x10 + uVar5 * 0x70) + 8))();
            if (cVar2 != '\0') goto LAB_18000425a;
            uVar6 = (int)uVar5 + 1;
            uVar5 = (ulonglong)uVar6;
          } while (uVar6 < *(uint *)(param_1 + 0x138));
          uVar5 = 0;
LAB_18000425a:
          plVar1 = *(longlong **)(uVar5 * 0x70 + 0x10 + *(longlong *)(param_1 + 0x130));
          (**(code **)(*plVar1 + 0x18))(plVar1,&local_428,0x200);
        }
        SetWindowTextW(param_2,&local_428);
      }
      else {
        if (Msg != 0x409) {
          if (Msg == 0x40a) {
            return *(ulonglong *)(param_1 + 0x3b0);
          }
          uVar5 = DefWindowProcW(param_2,Msg,param_4,(LPARAM)param_5);
          return uVar5;
        }
        if (*(HWND *)(param_1 + 0x3b0) != param_5) {
          return 0;
        }
        if (*(DWORD *)(param_1 + 0x3b8) != local_res18[0]) {
          return 0;
        }
        FUN_180060130((undefined8 *)(param_1 + 0x3d0),(undefined8 *)(param_1 + 0x5dc),0x20c);
      }
      return 1;
    }
    if ((*(HWND *)(param_1 + 0x3b0) == param_5) && (*(DWORD *)(param_1 + 0x3b8) == local_res18[0]))
    {
      hTargetProcessHandle = OpenProcess(0x40,0,(DWORD)param_4);
      local_448 = (HANDLE)0x0;
      hSourceProcessHandle = GetCurrentProcess();
      hSourceHandle = *(HANDLE *)(param_1 + 0x3c8);
LAB_1800043f6:
      DuplicateHandle(hSourceProcessHandle,hSourceHandle,hTargetProcessHandle,&local_448,0,0,2);
      CloseHandle(hTargetProcessHandle);
      return (ulonglong)local_448;
    }
  }
  return 0;
}

