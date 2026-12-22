/*
 * FUN_140001418 at 140001418
 * bool __cdecl FUN_140001418(longlong param_1, int param_2, HDC param_3)
 * Address ranges: 140001418-140001557
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_140001418(longlong param_1,int param_2,HDC param_3)

{
  LONG LVar1;
  int iVar2;
  HWND hWnd;
  HBRUSH pHVar3;
  RECT local_50;
  RECT local_40;
  tagRECT local_30;
  
  if (param_2 == 0x14) {
    hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),1);
    GetWindowRect(hWnd,&local_30);
    MapWindowPoints((HWND)0x0,*(HWND *)(param_1 + 0x18),(LPPOINT)&local_30,2);
    LVar1 = local_30.top;
    iVar2 = MulDiv(8,*(int *)(param_1 + 0x100),0x60);
    GetClientRect(*(HWND *)(param_1 + 0x18),&local_30);
    GetClientRect(*(HWND *)(param_1 + 0x18),&local_30);
    pHVar3 = GetStockObject(0);
    local_40.left = 0;
    local_40.top = 0;
    local_40.right = local_30.right - local_30.left;
    local_40.bottom = LVar1 - iVar2;
    FillRect(param_3,&local_40,pHVar3);
    local_50.left = 0;
    local_50.bottom = local_30.bottom - local_30.top;
    local_50.top = LVar1 - iVar2;
    local_50.right = local_30.right - local_30.left;
    pHVar3 = GetSysColorBrush(0xf);
    FillRect(param_3,&local_50,pHVar3);
  }
  return param_2 == 0x14;
}

