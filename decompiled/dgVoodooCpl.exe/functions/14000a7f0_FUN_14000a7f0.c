/*
 * FUN_14000a7f0 at 14000a7f0
 * undefined __fastcall FUN_14000a7f0(longlong param_1)
 * Address ranges: 14000a7f0-14000abd9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14000a7f0(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  DWORD DVar5;
  HWND pHVar6;
  ulonglong uVar7;
  LRESULT LVar8;
  undefined8 *puVar9;
  HWND hWnd;
  char *lpText;
  uint local_4f8 [132];
  undefined8 local_2e8 [8];
  undefined4 local_2a8;
  undefined8 local_2a4;
  undefined4 local_29c;
  WCHAR local_238 [264];
  
  if (*(char *)(param_1 + 0x1e28) == '\0') {
    return;
  }
  if (*(HWND *)(param_1 + 0x1b48) != (HWND)0x0) {
    SendMessageW(*(HWND *)(param_1 + 0x1b48),0x402,0,*(LPARAM *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x1b50) = 0;
    *(undefined8 *)(param_1 + 7000) = 0;
    *(undefined8 *)(param_1 + 0x1b48) = 0;
  }
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
  uVar7 = SendMessageA(pHVar6,0x147,0,0);
  uVar4 = FUN_14000e5c0(param_1,0x402,uVar7);
  iVar2 = *(int *)((ulonglong)uVar4 * 0x218 + *(longlong *)(param_1 + 0x1b38));
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fb);
  EnableWindow(pHVar6,(uint)(iVar2 == 0));
  FUN_140009d74((undefined8 *)local_4f8);
  local_2a4 = 0xffffffffffffffff;
  local_29c = 0xffffffff;
  FUN_140025ac8((undefined1 *)local_2e8,0,0x40);
  FUN_140009f34((longlong)local_4f8);
  local_2a8 = *(undefined4 *)(param_1 + 0x1db0);
  FUN_140024fd0(local_2e8,(undefined8 *)(param_1 + 0x1d70),0x40);
  cVar3 = '\0';
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
  uVar7 = SendMessageA(pHVar6,0x147,0,0);
  uVar4 = FUN_14000e5c0(param_1,0x402,uVar7);
  pHVar6 = *(HWND *)((ulonglong)uVar4 * 0x218 + 8 + *(longlong *)(param_1 + 0x1b38));
  if (pHVar6 == (HWND)0x0) {
LAB_14000aa4b:
    if (cVar3 != '\0') goto LAB_14000ab62;
  }
  else {
    LVar8 = SendMessageW(pHVar6,0x40a,0,0);
    hWnd = *(HWND *)(param_1 + 0x18);
    if ((int)LVar8 == 0) {
      LVar8 = SendMessageW(pHVar6,0x401,0,(LPARAM)hWnd);
      if (LVar8 != 0) {
        DVar5 = GetCurrentProcessId();
        LVar8 = SendMessageW(pHVar6,0x403,(ulonglong)DVar5,*(LPARAM *)(param_1 + 0x18));
        *(LRESULT *)(param_1 + 0x1b50) = LVar8;
        DVar5 = GetCurrentProcessId();
        LVar8 = SendMessageW(pHVar6,0x404,(ulonglong)DVar5,*(LPARAM *)(param_1 + 0x18));
        *(LRESULT *)(param_1 + 7000) = LVar8;
        if ((*(longlong *)(param_1 + 0x1b50) != 0) && (LVar8 != 0)) {
          *(HWND *)(param_1 + 0x1b48) = pHVar6;
          LVar8 = SendMessageW(pHVar6,0x405,0,*(LPARAM *)(param_1 + 0x18));
          if (LVar8 != 0) {
            cVar3 = FUN_140014a80((int *)local_4f8,*(undefined8 *)(param_1 + 0x1b50),
                                  (undefined4 *)(-(ulonglong)(param_1 != 0) & param_1 + 0x88U));
          }
          goto LAB_14000aa4b;
        }
      }
      hWnd = *(HWND *)(param_1 + 0x18);
      lpText = "Cannot attach to the specified application!";
    }
    else {
      lpText = "Another instance of setup is already attached to this application!";
    }
    MessageBoxA(hWnd,lpText,(LPCSTR)0x0,0x10);
    FUN_14000e7b0(param_1,0x402,0);
  }
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
  uVar7 = SendMessageA(pHVar6,0x147,0,0);
  uVar4 = FUN_14000e5c0(param_1,0x402,uVar7);
  FUN_140024fd0((undefined8 *)local_238,
                (undefined8 *)((ulonglong)uVar4 * 0x218 + *(longlong *)(param_1 + 0x1b38) + 0x10),
                0x104);
  PathAppendW(local_238,L"dgVoodoo.conf");
  cVar3 = FUN_140014908((int *)local_4f8,local_238,
                        (undefined4 *)(-(ulonglong)(param_1 != 0) & param_1 + 0x88U));
  if (cVar3 == '\0') {
    FUN_140025ac8((undefined1 *)local_238,0,0x20c);
    puVar9 = FUN_140009d74((undefined8 *)local_238);
    FUN_140024fd0((undefined8 *)local_4f8,puVar9,0x20c);
  }
  else {
    FUN_14001e73c(local_4f8);
  }
LAB_14000ab62:
  if (*(int *)(param_1 + 0x1db8) != -1) {
    (**(code **)(**(longlong **)(param_1 + 0x1d70 + (longlong)*(int *)(param_1 + 0x1db8) * 8) + 0x20
                ))();
  }
  FUN_140024fd0((undefined8 *)(param_1 + 0x1b60),(undefined8 *)local_4f8,0x2c0);
  plVar1 = (longlong *)(param_1 + 0x80);
  (**(code **)*plVar1)(plVar1);
  (**(code **)(*plVar1 + 8))(plVar1);
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ed);
  EnableWindow(pHVar6,0);
  *(undefined1 *)(param_1 + 0x1e1c) = 1;
  return;
}

