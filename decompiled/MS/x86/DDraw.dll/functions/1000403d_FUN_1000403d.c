/*
 * FUN_1000403d at 1000403d
 * undefined __thiscall FUN_1000403d(void * this, LPWSTR param_1, int param_2)
 * Address ranges: 1000403d-10004059
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000403d(void *this,LPWSTR param_1,int param_2)

{
  HWND hWnd;
  
  hWnd = (HWND)(**(code **)(*(int *)this + 0x14))();
  if (hWnd != (HWND)0x0) {
    GetWindowTextW(hWnd,param_1,param_2);
  }
  return;
}

