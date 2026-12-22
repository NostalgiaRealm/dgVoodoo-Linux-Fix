/*
 * FUN_100512df at 100512df
 * WNDPROC __fastcall FUN_100512df(undefined4 param_1, undefined4 * param_2)
 * Address ranges: 100512df-10051324
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

WNDPROC __fastcall FUN_100512df(undefined4 param_1,undefined4 *param_2)

{
  HMODULE hInstance;
  BOOL BVar1;
  LPCSTR lpszClass;
  tagWNDCLASSEXA *lpwcx;
  tagWNDCLASSEXA local_34;
  
  lpwcx = &local_34;
  lpszClass = (LPCSTR)*param_2;
  hInstance = GetModuleHandleW((LPCWSTR)0x0);
  BVar1 = GetClassInfoExA(hInstance,lpszClass,lpwcx);
  if (BVar1 == 0) {
    local_34.lpfnWndProc = (WNDPROC)0x0;
  }
  if ((local_34.lpfnWndProc == (WNDPROC)0x0) &&
     (local_34.lpfnWndProc = (WNDPROC)(*(code *)param_2[1])(param_1,0),
     local_34.lpfnWndProc == (WNDPROC)0x0)) {
    return (WNDPROC)0x0;
  }
  LOCK();
  *(int *)(local_34.lpfnWndProc + 8) = *(int *)(local_34.lpfnWndProc + 8) + 1;
  UNLOCK();
  return local_34.lpfnWndProc;
}

