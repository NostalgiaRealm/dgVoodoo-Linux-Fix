/*
 * FUN_14000dd00 at 14000dd00
 * undefined __fastcall FUN_14000dd00(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * Address ranges: 14000dd00-14000dd69
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14000dd00(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  if (param_2 == 0x81) {
    if (DAT_14002c2d8 != (code *)0x0) {
      (*DAT_14002c2d8)();
    }
    if (DAT_14002c2e8 != (code *)0x0) {
      (*DAT_14002c2e8)(param_1,7,1);
    }
  }
  CallWindowProcW(DAT_14002c2f8,param_1,param_2,param_3,param_4);
  return;
}

