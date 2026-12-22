/*
 * FUN_10049c8c at 10049c8c
 * undefined __stdcall FUN_10049c8c(HWND param_1, uint param_2, uint param_3, uint param_4, uint param_5)
 * Address ranges: 10049c8c-10049cbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10049c8c(HWND param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  SetWindowPos(param_1,(HWND)0xfffffffe,param_2 | 0x80000000,param_3 | 0x80000000,
               param_4 | 0x80000000,param_5 | 0x80000000,0x21f);
  return;
}

