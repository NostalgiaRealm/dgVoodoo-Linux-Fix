/*
 * FUN_14000b548 at 14000b548
 * longlong __cdecl FUN_14000b548(longlong param_1)
 * Address ranges: 14000b548-14000b5db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_14000b548(longlong param_1)

{
  HWND hWnd;
  ulonglong uVar1;
  
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
  uVar1 = SendMessageA(hWnd,0x147,0,0);
  uVar1 = FUN_140010798(param_1,0x402,uVar1);
  thunk_FUN_140001000((undefined8 *)(param_1 + 0x1930),
                      (undefined8 *)
                      (*(longlong *)(param_1 + 0x1b38) + (uVar1 & 0xffffffff) * 0x218 + 0x10),0x104)
  ;
  PathAppendW((LPWSTR)(param_1 + 0x1930),L"dgVoodoo.conf");
  return param_1 + 0x1930;
}

