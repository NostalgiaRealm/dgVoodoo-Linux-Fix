/*
 * FUN_14000a764 at 14000a764
 * LPWSTR __fastcall FUN_14000a764(longlong param_1)
 * Address ranges: 14000a764-14000a7ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LPWSTR FUN_14000a764(longlong param_1)

{
  LPWSTR pszPath;
  uint uVar1;
  HWND hWnd;
  ulonglong uVar2;
  
  pszPath = (LPWSTR)(param_1 + 0x1930);
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
  uVar2 = SendMessageA(hWnd,0x147,0,0);
  uVar1 = FUN_14000e5c0(param_1,0x402,uVar2);
  FUN_140024fd0((undefined8 *)pszPath,
                (undefined8 *)(*(longlong *)(param_1 + 0x1b38) + 0x10 + (ulonglong)uVar1 * 0x218),
                0x104);
  PathAppendW(pszPath,L"dgVoodoo.conf");
  return pszPath;
}

