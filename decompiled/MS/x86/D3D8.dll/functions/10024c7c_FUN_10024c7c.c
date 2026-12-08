/*
 * FUN_10024c7c at 10024c7c
 * undefined __fastcall FUN_10024c7c(int * param_1)
 * Address ranges: 10024c7c-10024cab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10024c7c(int *param_1)

{
  char cVar1;
  HWND hWnd;
  
  cVar1 = FUN_100249b1(param_1);
  FUN_10024b38(param_1,'\x01',cVar1);
  hWnd = (HWND)(**(code **)(*param_1 + 0x14))();
  if (hWnd != (HWND)0x0) {
    PostMessageW(hWnd,0x20,0,0);
  }
  return;
}

