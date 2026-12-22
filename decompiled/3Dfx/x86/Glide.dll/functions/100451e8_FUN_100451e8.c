/*
 * FUN_100451e8 at 100451e8
 * undefined __stdcall FUN_100451e8(HWND param_1, uint param_2, uint param_3, uint param_4, uint param_5)
 * Address ranges: 100451e8-1004521b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100451e8(HWND param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  SetWindowPos(param_1,(HWND)0xfffffffe,param_2 | 0x80000000,param_3 | 0x80000000,
               param_4 | 0x80000000,param_5 | 0x80000000,0x21f);
  return;
}

