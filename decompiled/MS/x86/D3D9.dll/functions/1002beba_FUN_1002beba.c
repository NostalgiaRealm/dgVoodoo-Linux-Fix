/*
 * FUN_1002beba at 1002beba
 * undefined __thiscall FUN_1002beba(void * this, LPWSTR param_1, int param_2)
 * Address ranges: 1002beba-1002bed6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002beba(void *this,LPWSTR param_1,int param_2)

{
  HWND hWnd;
  
  hWnd = (HWND)(**(code **)(*(int *)this + 0x14))();
  if (hWnd != (HWND)0x0) {
    GetWindowTextW(hWnd,param_1,param_2);
  }
  return;
}

