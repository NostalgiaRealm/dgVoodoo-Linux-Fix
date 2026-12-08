/*
 * FUN_1002489e at 1002489e
 * undefined __thiscall FUN_1002489e(void * this, LPWSTR param_1, int param_2)
 * Address ranges: 1002489e-100248ba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002489e(void *this,LPWSTR param_1,int param_2)

{
  HWND hWnd;
  
  hWnd = (HWND)(**(code **)(*(int *)this + 0x14))();
  if (hWnd != (HWND)0x0) {
    GetWindowTextW(hWnd,param_1,param_2);
  }
  return;
}

