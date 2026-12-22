/*
 * FUN_100044be at 100044be
 * undefined __thiscall FUN_100044be(void * this, char param_1)
 * Address ranges: 100044be-100044f9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100044be(void *this,char param_1)

{
  char cVar1;
  HWND hWnd;
  
  if (param_1 == '\0') {
    cVar1 = FUN_10004150(this);
  }
  else {
    cVar1 = '\0';
  }
  FUN_100042d7(this,'\x01',cVar1);
  hWnd = (HWND)(**(code **)(*(int *)this + 0x14))();
  if (hWnd != (HWND)0x0) {
    PostMessageW(hWnd,0x20,0,0);
  }
  return;
}

