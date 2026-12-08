/*
 * FUN_14000da90 at 14000da90
 * undefined __fastcall FUN_14000da90(void)
 * Address ranges: 14000da90-14000db97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14000da90(void)

{
  BOOL BVar1;
  undefined4 local_res8;
  undefined4 local_resc;
  tagWNDCLASSEXW local_58;
  
  DAT_14002c2e0 = LoadLibraryW(L"comctl32.dll");
  if (DAT_14002c2e0 != (HMODULE)0x0) {
    _DAT_14002c2f0 = GetProcAddress(DAT_14002c2e0,"InitCommonControlsEx");
    if (_DAT_14002c2f0 != (FARPROC)0x0) {
      local_res8 = 8;
      local_resc = 0x426f;
      (*_DAT_14002c2f0)(&local_res8);
    }
  }
  DAT_14002c2d0 = LoadLibraryW(L"user32.dll");
  if (DAT_14002c2d0 != (HMODULE)0x0) {
    DAT_14002c2d8 = GetProcAddress(DAT_14002c2d0,"EnableNonClientDpiScaling");
    DAT_14002c2e8 = GetProcAddress(DAT_14002c2d0,"SetDialogDpiChangeBehavior");
  }
  local_58.cbSize = 0x50;
  local_58._52_8_ = 0;
  local_58.lpszMenuName._4_4_ = 0;
  local_58.lpszClassName._0_4_ = 0;
  local_58.lpszClassName._4_4_ = 0;
  local_58.hIconSm = (HICON)0x0;
  local_58.style = 0;
  local_58.lpfnWndProc._0_4_ = 0;
  local_58.lpfnWndProc._4_4_ = 0;
  local_58.cbClsExtra = 0;
  local_58._20_8_ = 0;
  local_58._28_8_ = 0;
  local_58._36_8_ = 0;
  local_58._44_8_ = 0;
  BVar1 = GetClassInfoExW((HINSTANCE)0x0,L"#32770",&local_58);
  if (BVar1 != 0) {
    DAT_14002c2f8 = CONCAT44(local_58.lpfnWndProc._4_4_,local_58.lpfnWndProc._0_4_);
    local_58.lpfnWndProc._0_4_ = 0x4000dba0;
    local_58.lpfnWndProc._4_4_ = 1;
    RegisterClassExW(&local_58);
  }
  return;
}

