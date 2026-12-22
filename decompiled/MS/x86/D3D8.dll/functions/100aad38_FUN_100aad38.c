/*
 * FUN_100aad38 at 100aad38
 * uint __fastcall FUN_100aad38(void * param_1, HWND param_2, UINT param_3, HANDLE param_4, HWND param_5)
 * Address ranges: 100aad38-100ab06d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_100aad38(void *param_1,HWND param_2,UINT param_3,HANDLE param_4,HWND param_5)

{
  HWND lParam;
  wchar_t *pwVar1;
  char cVar2;
  BOOL BVar3;
  HANDLE hSourceProcessHandle;
  HANDLE hObject;
  uint uVar4;
  wchar_t *pwVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  HANDLE hSourceHandle;
  HANDLE hTargetProcessHandle;
  LPHANDLE lpTargetHandle;
  DWORD dwDesiredAccess;
  DWORD dwOptions;
  WCHAR local_41c [512];
  HWND local_1c;
  undefined **local_18;
  HANDLE local_14;
  char local_10;
  DWORD local_c;
  byte local_5;
  
  local_1c = param_2;
  local_5 = FUN_100aacd9(param_1);
  lParam = param_5;
  local_c = 0;
  GetWindowThreadProcessId(param_5,&local_c);
  switch(param_3) {
  case 0x401:
    if ((*(int *)((int)param_1 + 0x330) == 0) && (lParam != (HWND)0x0)) {
      if ((local_5 == 0) &&
         (BVar3 = CreatePipe((PHANDLE)((int)param_1 + 0x338),(PHANDLE)((int)param_1 + 0x33c),
                             (LPSECURITY_ATTRIBUTES)0x0,0), BVar3 != 0)) {
        *(HWND *)((int)param_1 + 0x330) = lParam;
        *(DWORD *)((int)param_1 + 0x334) = local_c;
        puVar7 = (undefined4 *)((int)param_1 + 0x764);
        puVar8 = (undefined4 *)((int)param_1 + 0x54c);
        for (iVar6 = 0x83; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        puVar7 = (undefined4 *)((int)param_1 + 0x54c);
        puVar8 = (undefined4 *)((int)param_1 + 0x340);
        for (iVar6 = 0x83; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        *(byte *)((int)param_1 + 0x759) = local_5;
      }
      return (uint)(local_5 ^ 1);
    }
    break;
  case 0x402:
    if ((*(HWND *)((int)param_1 + 0x330) == lParam) && (*(DWORD *)((int)param_1 + 0x334) == local_c)
       ) {
      FUN_100aac6c(param_1,param_4 == (HANDLE)0x0);
      return 1;
    }
    break;
  case 0x403:
    if ((*(HWND *)((int)param_1 + 0x330) == lParam) && (*(DWORD *)((int)param_1 + 0x334) == local_c)
       ) {
      hObject = OpenProcess(0x40,0,(DWORD)param_4);
      hSourceHandle = *(HANDLE *)((int)param_1 + 0x338);
LAB_100aae73:
      lpTargetHandle = &param_4;
      dwOptions = 2;
      BVar3 = 0;
      dwDesiredAccess = 0;
      param_4 = (HANDLE)0x0;
      hTargetProcessHandle = hObject;
      hSourceProcessHandle = GetCurrentProcess();
      DuplicateHandle(hSourceProcessHandle,hSourceHandle,hTargetProcessHandle,lpTargetHandle,
                      dwDesiredAccess,BVar3,dwOptions);
      CloseHandle(hObject);
      return (uint)param_4;
    }
    break;
  case 0x404:
    if ((*(HWND *)((int)param_1 + 0x330) == lParam) && (*(DWORD *)((int)param_1 + 0x334) == local_c)
       ) {
      hObject = OpenProcess(0x40,0,(DWORD)param_4);
      hSourceHandle = *(HANDLE *)((int)param_1 + 0x33c);
      goto LAB_100aae73;
    }
    break;
  case 0x405:
    if ((*(HWND *)((int)param_1 + 0x330) == lParam) && (*(DWORD *)((int)param_1 + 0x334) == local_c)
       ) {
      local_14 = *(HANDLE *)((int)param_1 + 0x33c);
      local_18 = &PTR_FUN_100b6f10;
      local_10 = '\0';
      FUN_100896ba((undefined4 *)((int)param_1 + 0x764),(int *)&local_18);
      local_18 = &PTR_FUN_100b6f10;
      if (local_14 == (HANDLE)0x0) {
        return 1;
      }
      if (local_10 == '\0') {
        return 1;
      }
      CloseHandle(local_14);
      return 1;
    }
    break;
  case 0x406:
    if ((*(HWND *)((int)param_1 + 0x330) == lParam) && (*(DWORD *)((int)param_1 + 0x334) == local_c)
       ) {
      EnterCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x318));
      FUN_10083148((int *)((int)param_1 + 0x54c),*(HANDLE *)((int)param_1 + 0x338));
      *(undefined1 *)((int)param_1 + 0x759) = 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)((int)param_1 + 0x318));
      return 1;
    }
    break;
  case 0x407:
    local_41c[0] = L'\0';
    if (*(int *)((int)param_1 + 0xd4) == 0) {
      pwVar1 = L"(Unknown, inactive)";
      do {
        pwVar5 = pwVar1;
        pwVar1 = pwVar5 + 1;
      } while (*pwVar5 != L'\0');
      FUN_100aee10((undefined4 *)local_41c,(undefined4 *)L"(Unknown, inactive)",
                   ((int)(pwVar5 + -0x805b72e) >> 1) * 2 + 2);
    }
    else {
      uVar4 = 0;
      do {
        cVar2 = (**(code **)(**(int **)(*(int *)((int)param_1 + 0xd0) + 8 + uVar4 * 0x58) + 4))();
        uVar9 = uVar4;
        if (cVar2 != '\0') break;
        uVar4 = uVar4 + 1;
        uVar9 = 0;
      } while (uVar4 < *(uint *)((int)param_1 + 0xd4));
      (**(code **)(**(int **)(uVar9 * 0x58 + 8 + *(int *)((int)param_1 + 0xd0)) + 0xc))
                (local_41c,0x200);
      param_2 = local_1c;
    }
    SetWindowTextW(param_2,local_41c);
    return 1;
  default:
    uVar4 = DefWindowProcW(param_2,param_3,(WPARAM)param_4,(LPARAM)lParam);
    return uVar4;
  case 0x409:
    if ((*(HWND *)((int)param_1 + 0x330) == lParam) && (*(DWORD *)((int)param_1 + 0x334) == local_c)
       ) {
      puVar7 = (undefined4 *)((int)param_1 + 0x54c);
      puVar8 = (undefined4 *)((int)param_1 + 0x340);
      for (iVar6 = 0x83; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      return 1;
    }
    break;
  case 0x40a:
    return *(uint *)((int)param_1 + 0x330);
  }
  return 0;
}

