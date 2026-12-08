/*
 * FUN_10004600 at 10004600
 * undefined __thiscall FUN_10004600(void * this, char param_1)
 * Address ranges: 10004600-1000463b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10004600(void *this,char param_1)

{
  char cVar1;
  HWND hWnd;
  
  if (param_1 == '\0') {
    cVar1 = FUN_10004292(this);
  }
  else {
    cVar1 = '\0';
  }
  FUN_10004419(this,'\x01',cVar1);
  hWnd = (HWND)(**(code **)(*(int *)this + 0x14))();
  if (hWnd != (HWND)0x0) {
    PostMessageW(hWnd,0x20,0,0);
  }
  return;
}

