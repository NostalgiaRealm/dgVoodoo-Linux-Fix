/*
 * FUN_10044e5b at 10044e5b
 * undefined __stdcall FUN_10044e5b(HWND param_1, uint param_2, uint param_3, uint param_4, uint param_5)
 * Address ranges: 10044e5b-10044e8e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10044e5b(HWND param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  SetWindowPos(param_1,(HWND)0xfffffffe,param_2 | 0x80000000,param_3 | 0x80000000,
               param_4 | 0x80000000,param_5 | 0x80000000,0x21f);
  return;
}

