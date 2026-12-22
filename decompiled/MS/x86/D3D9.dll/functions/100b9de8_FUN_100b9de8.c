/*
 * FUN_100b9de8 at 100b9de8
 * undefined __stdcall FUN_100b9de8(HWND param_1, uint param_2, uint param_3, uint param_4, uint param_5)
 * Address ranges: 100b9de8-100b9e1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b9de8(HWND param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  SetWindowPos(param_1,(HWND)0xfffffffe,param_2 | 0x80000000,param_3 | 0x80000000,
               param_4 | 0x80000000,param_5 | 0x80000000,0x21f);
  return;
}

