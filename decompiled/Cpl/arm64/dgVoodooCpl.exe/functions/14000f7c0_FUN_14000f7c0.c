/*
 * FUN_14000f7c0 at 14000f7c0
 * ATOM __cdecl FUN_14000f7c0(void)
 * Address ranges: 14000f7c0-14000f8ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ATOM FUN_14000f7c0(void)

{
  ATOM AVar1;
  BOOL BVar2;
  tagWNDCLASSEXW local_68;
  
  DAT_14002c2e0 = LoadLibraryW(L"comctl32.dll");
  if (DAT_14002c2e0 != (HMODULE)0x0) {
    DAT_14002c2f0 = GetProcAddress(DAT_14002c2e0,"InitCommonControlsEx");
    if (DAT_14002c2f0 != (FARPROC)0x0) {
      (*DAT_14002c2f0)();
    }
  }
  DAT_14002c2d0 = LoadLibraryW(L"user32.dll");
  if (DAT_14002c2d0 != (HMODULE)0x0) {
    DAT_14002c2d8 = GetProcAddress(DAT_14002c2d0,"EnableNonClientDpiScaling");
    DAT_14002c2e8 = GetProcAddress(DAT_14002c2d0,"SetDialogDpiChangeBehavior");
  }
  local_68.cbSize = 0x50;
  local_68.lpfnWndProc._4_4_ = 0;
  local_68.cbClsExtra = 0;
  local_68.style = 0;
  local_68.lpfnWndProc._0_4_ = 0;
  local_68._28_8_ = 0;
  local_68._20_8_ = 0;
  local_68._44_8_ = 0;
  local_68._36_8_ = 0;
  local_68._60_8_ = 0;
  local_68._52_8_ = 0;
  local_68._68_8_ = 0;
  local_68.hIconSm._4_4_ = 0;
  BVar2 = GetClassInfoExW((HINSTANCE)0x0,L"#32770",&local_68);
  AVar1 = 0;
  if (BVar2 != 0) {
    DAT_14002c2f8 = CONCAT44(local_68.lpfnWndProc._4_4_,local_68.lpfnWndProc._0_4_);
    local_68.lpfnWndProc._0_4_ = 0x4000f8f8;
    local_68.lpfnWndProc._4_4_ = 1;
    AVar1 = RegisterClassExW(&local_68);
  }
  return AVar1;
}

