/*
 * FUN_1004ad6d at 1004ad6d
 * undefined __stdcall FUN_1004ad6d(HWND param_1, uint param_2, uint param_3, uint param_4, uint param_5)
 * Address ranges: 1004ad6d-1004ada0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004ad6d(HWND param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  SetWindowPos(param_1,(HWND)0xfffffffe,param_2 | 0x80000000,param_3 | 0x80000000,
               param_4 | 0x80000000,param_5 | 0x80000000,0x21f);
  return;
}

