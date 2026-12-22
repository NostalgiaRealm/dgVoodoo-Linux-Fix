/*
 * FUN_18000fea4 at 18000fea4
 * HWND __fastcall FUN_18000fea4(void)
 * Address ranges: 18000fea4-18000ffda
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

HWND FUN_18000fea4(void)

{
  HINSTANCE hInstance;
  HWND hWnd;
  HANDLE lParam;
  WNDCLASSW local_58;
  
  hInstance = DAT_18006c9d0;
  local_58.style = 3;
  local_58.lpfnWndProc = DefWindowProcW_exref;
  local_58.hInstance = DAT_18006c9d0;
  local_58.hIcon = (HICON)0x0;
  local_58.hCursor = (HCURSOR)0x0;
  local_58.cbClsExtra = 0;
  local_58.cbWndExtra = 0;
  local_58.hbrBackground = GetStockObject(4);
  local_58.lpszMenuName = (LPCWSTR)0x0;
  local_58.lpszClassName = L"DGVOODOO";
  RegisterClassW(&local_58);
  hWnd = CreateWindowExW(0x40000,L"DGVOODOO",L"dgVoodoo 2.87",0x10cf0000,-0x80000000,-0x80000000,100
                         ,100,(HWND)0x0,(HMENU)0x0,hInstance,(LPVOID)0x0);
  lParam = LoadImageW(hInstance,(LPCWSTR)0x65,1,0,0,0x8040);
  SendMessageW(hWnd,0x80,1,(LPARAM)lParam);
  SendMessageW(hWnd,0x80,0,(LPARAM)lParam);
  return hWnd;
}

