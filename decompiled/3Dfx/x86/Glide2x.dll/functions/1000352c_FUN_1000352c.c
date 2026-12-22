/*
 * FUN_1000352c at 1000352c
 * undefined4 __stdcall FUN_1000352c(void * param_1)
 * Address ranges: 1000352c-10003654
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1000352c(void *param_1)

{
  HANDLE pvVar1;
  ATOM AVar2;
  HWND pHVar3;
  BOOL BVar4;
  int iVar5;
  WCHAR *pWVar6;
  WNDCLASSW local_68;
  WCHAR local_40 [16];
  tagMSG local_20;
  
  local_68.style = 3;
  local_68.lpfnWndProc = FUN_10003443;
  local_68.cbClsExtra = 0;
  local_68.cbWndExtra = 0;
  local_68.hInstance = (HINSTANCE)0x0;
  local_68.hIcon = (HICON)0x0;
  local_68.hCursor = (HCURSOR)0x0;
  local_68.hbrBackground = GetStockObject(4);
  local_68.lpszMenuName = (LPCWSTR)0x0;
  local_68.lpszClassName = L"DGVOODOOCOMM";
  AVar2 = RegisterClassW(&local_68);
  if (AVar2 != 0) {
    pWVar6 = local_40;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      pWVar6[0] = L'\0';
      pWVar6[1] = L'\0';
      pWVar6 = pWVar6 + 2;
    }
    pHVar3 = CreateWindowExW(0,L"DGVOODOOCOMM",local_40,0,-0x80000000,-0x80000000,-0x80000000,
                             -0x80000000,(HWND)0xfffffffd,(HMENU)0x0,(HINSTANCE)0x0,(LPVOID)0x0);
    *(HWND *)((int)param_1 + 0x314) = pHVar3;
    PeekMessageW(&local_20,(HWND)0x0,0,0,0);
    pvVar1 = DAT_10059760;
    if (*(int *)((int)param_1 + 0x314) != 0) {
      *(undefined1 *)((int)param_1 + 0x758) = 1;
      SetEvent(pvVar1);
      while( true ) {
        BVar4 = GetMessageW(&local_20,(HWND)0x0,0,0);
        if (BVar4 < 1) break;
        TranslateMessage(&local_20);
        DispatchMessageW(&local_20);
      }
      FUN_10003084(param_1);
      DestroyWindow(*(HWND *)((int)param_1 + 0x314));
      *(undefined4 *)((int)param_1 + 0x314) = 0;
    }
    UnregisterClassW((LPCWSTR)(uint)AVar2,(HINSTANCE)0x0);
  }
  pvVar1 = DAT_10059760;
  *(undefined1 *)((int)param_1 + 0x758) = 0;
  SetEvent(pvVar1);
  return 1;
}

